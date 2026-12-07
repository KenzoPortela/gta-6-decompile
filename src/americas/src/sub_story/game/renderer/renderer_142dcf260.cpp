#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142dcf260.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/frontend/frontend_142dcef00.h"
#include "americas/src/sub_story/game/renderer/renderer_145bf7100.h"

int8_t class_146380340::vf4()
{
    uint64_t rax;
    struct s_142dcf260_32 *v1;
    uint32_t v2, v4, v5, v6, v13;
    void *v3, *v10;
    uint64_t v7, v8, v9, v11, v12;
    bool v14;

    v1 = (struct s_142dcf260_32 *)this->f0x18_64;
    if (v1 != NULL) {
        if (v1->f0x4_32 != 0) {
            return (rax & 0xffffffffffffff00) | 1;
        }
    }
    v2 = this->f0x78_32;
    v3 = (void *)this->f0x80_64;
    v4 = v2 << 4;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v5 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v5 >> 4) * 1808 + (v5 & 0xf)))) break;
            v6 = v5 + 1;
            if (v4 == v6) {
                v5 = v4;
                break;
            }
            v5 = v6;
        }
    }
    v7 = (uint64_t)(v2 & 0xfffffff) * 1808;
    v8 = (uint64_t)(v5 >> 4) * 1808 + (v5 & 0xf) * 112;
    if (v8 == v7) {
        return 0;
    }
    v9 = v7 + 16;
    v10 = ((char *)(v3)) + 8;
    v11 = v8 + 16;
    for (;;) {
        v12 = sub_145bf7100(((struct s_140594db0_1 *)(((char *)(v10)) + v11)));
        if ((uint8_t)v12 != 0) {
            return v12;
        }
        if (v5 == v4) {
            v13 = v4;
            goto continue_b20;
        }
        v13 = v5 + 1;
        for (;;) {
            v14 = v13 == v4;
            if (v13 >= v4) {
                if (v14) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v13 >> 4) * 1808 + (v13 & 0xf)))) goto continue_b20;
            v13 = v13 + 1;
        }
        v13 = v4;
    continue_b20:
        v11 = (uint64_t)(v13 >> 4) * 1808 + (v13 & 0xf) * 112 + 16;
        if (v11 == v9) {
            return v12;
        }
        v5 = v13;
    }
}
