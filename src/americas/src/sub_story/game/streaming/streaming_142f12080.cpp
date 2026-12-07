#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142f12080.h"
#include "americas/src/sub_story/game/script/script_1418abd90.h"
#include "americas/src/sub_story/game/script/script_144f61e40.h"

uint64_t class_14639f2f0::vf18(void *a2, void *a3, void *a4)
{
    uint64_t rax;
    uint8_t v1;
    uint64_t v2, v5, v6, v10, v12;
    uint16_t v3;
    void *v4, *v8, *v9, *v11;
    struct s_142f12080_32 *v7;

    v1 = this->f0x14_8;
    v2 = (rax & 0xffffffffffffff00) | v1;
    *(uint8_t *)a4 = *(uint8_t *)a4 | v1;
    v3 = this->f0x28_16;
    if (v3 == 0) {
        return v2;
    }
    v4 = (void *)this->f0x20_64;
    v5 = (uint32_t)v3 << 3;
    v6 = 0;
    do {
        v7 = ((struct s_142f12080_32 *)(*(ptr_u *)(((char *)(v4)) + v6)));
        if (v7 == NULL) goto continue_b15;
        v2 = sub_144f61e40((uint8_t)v7->f0x10_32);
        if ((uint8_t)v2 != 0) goto continue_b15;
        v8 = (void *)v7->f0x8_64;
        if (v8 == NULL) {
            v2 = 0;
        } else {
            v2 = VCALL(v8, 46)(v8);
            if ((uint32_t)v2 != 1) {
                v9 = (void *)v7->f0x8_64;
                if (v9 != NULL) {
                    v10 = VCALL(v9, 47)(v9);
                    v11 = (void *)v7->f0x8_64;
                    *(uint32_u *)a2 = *(uint32_u *)a2 + (uint32_t)v10;
                    if (v11 == NULL) {
                        v2 = (uint32_t)v2;
                    } else {
                        v12 = VCALL(v11, 50)(v11);
                        v2 = (uint32_t)v2;
                        if ((uint8_t)v12 != 0) {
                            *(uint32_u *)a2 = *(uint32_u *)a2 + 1;
                        }
                    }
                }
            } else if ((v7->f0x10_8 & 1) != 0) {
                v2 = 1;
                *(uint32_u *)a2 = *(uint32_u *)a2 + 1;
            } else {
                v2 = 1;
            }
        }
        *(uint32_u *)a3 = *(uint32_u *)a3 + (uint32_t)v2;
    continue_b15:
        v6 = v6 + 8;
    } while (v5 != v6);
    return v2;
}
