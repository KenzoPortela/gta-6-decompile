#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_141beee00.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/text/text_141beefa0.h"
#include "americas/src/sub_story/game/text/text_1458d7e00.h"

void sub_141beee00(struct s_141beee00_0 *a1, struct s_141beee00_1 *a2)
{
    uint32_t v1, v3, v4, v5, v8, v10, v15;
    void *v2, *v7, *v9, *v12;
    uint64_t v6, v13, v14, v16;
    bool v11;

    v1 = a1->f0x0_32;
    v2 = (void *)a1->f0x8_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 208 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 208 + (v4 & 0xf) * 12;
    if (v6 == (uint64_t)(v1 & 0xfffffff) * 208) {
        return;
    }
    v7 = v2 + (v6 + 16);
    do {
        v8 = *(uint32_u *)v7;
        if ((uint8_t)sub_141beefa0(v8) != 0) {
            v9 = (void *)a1->f0x8_64;
            v10 = (uint32_t)sub_1458d7e00(a1->f0x0_32, v9, v8);
            v11 = v10 == -1;
            v12 = (void *)(v11 ? 0 : (v11 ? 0 : (uint64_t)(v10 >> 4) * 208 + (uint64_t)v9 + (uint64_t)(v10 & 0xf) * 12 + 16) + 4);
            if (!v11) {
                v13 = a2->f0x0_64;
                v14 = a2->f0x8_64;
                if (v13 == 0) {
                    ((fn_t)v14)(v8, v12);
                } else {
                    ((fn_t)v14)(v13, v8, v12);
                }
            }
        }
        if (v4 == v3) {
            v15 = v3;
            goto continue_b16;
        }
        v15 = v4 + 1;
        for (;;) {
            if (v15 >= v3) {
                if (v15 == v3) {
                    v15 = v3;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v15 >> 4) * 208 + (v15 & 0xf)))) break;
            v15 = v15 + 1;
        }
    continue_b16:
        v16 = (uint64_t)(v15 >> 4) * 208 + (uint64_t)v2 + (uint64_t)(v15 & 0xf) * 12;
        v7 = (void *)(v16 + 16);
        v4 = v15;
    } while (v16 != (uint64_t)(a1->f0x0_32 & 0xfffffff) * 208 + a1->f0x8_64);
    return;
}
