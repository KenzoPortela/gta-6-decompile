#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1456a92c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401160a0.h"
#include "americas/src/sub_story/game/peds/peds_1414aab90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void class_14630a370::sub_1456a92c0()
{
    uint32_t v1, v3, v4, v5, v11, v13, v16;
    void *v2, *v14, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32,
        *v33, *v34;
    uint64_t v6, v9, v10, v15, v17, v18;
    struct s_1456a92c0_32 *v7;
    struct s_1456a92c0_33 *v8;
    bool v12;

    v1 = this->f0x670_32;
    v2 = (void *)this->f0x678_64;
    v3 = v1 << 4;
    if (v3 != 0) {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    } else {
        v4 = 0;
    }
    v6 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (v6 != (uint64_t)(v1 & 0xfffffff) * 272) {
        v7 = ((struct s_1456a92c0_32 *)(((char *)(v2)) + (v6 + 16)));
        for (;;) {
            v8 = (struct s_1456a92c0_33 *)v7->f0x8_64;
            v9 = v8->f0x18_64;
            if (v9 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v9, 128);
            }
            v10 = v8->f0x8_64;
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 40);
            if (v4 != v3) {
                v11 = v4 + 1;
                for (;;) {
                    v12 = v11 == v3;
                    if (v11 >= v3) {
                        if (v12) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v11 >> 4) * 272 + (v11 & 0xf)))) goto L_b15;
                    v11 = v11 + 1;
                }
                v11 = v3;
            } else {
                v11 = v3;
            }
        L_b15:
            v13 = this->f0x670_32;
            v14 = (void *)this->f0x678_64;
            v15 = ((v11 & 0xf) << 4) + ((uint64_t)(v11 >> 4) * 272 + (uint64_t)v2);
            v7 = (struct s_1456a92c0_32 *)(v15 + 16);
            if (v15 == (uint64_t)(v13 & 0xfffffff) * 272 + (uint64_t)v14) {
                v16 = v13;
                v2 = v14;
                break;
            }
            v4 = v11;
        }
    } else {
        v16 = v1;
    }
    if (v16 == 0) {
        this->f0x674_32 = 0;
        return;
    }
    v17 = (uint64_t)v16 * 272;
    v18 = 0;
    for (;;) {
        v19 = ((char *)(v2)) + v18;
        if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
            *(uint8_t *)v19 = 128;
        }
        v20 = ((char *)(v19)) + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
            *(uint8_t *)v20 = 128;
        }
        v21 = ((char *)(v19)) + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
            *(uint8_t *)v21 = 128;
        }
        v22 = ((char *)(v19)) + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
            *(uint8_t *)v22 = 128;
        }
        v23 = ((char *)(v19)) + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
            *(uint8_t *)v23 = 128;
        }
        v24 = ((char *)(v19)) + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
            *(uint8_t *)v24 = 128;
        }
        v25 = ((char *)(v19)) + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
            *(uint8_t *)v25 = 128;
        }
        v26 = ((char *)(v19)) + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
            *(uint8_t *)v26 = 128;
        }
        v27 = ((char *)(v19)) + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
            *(uint8_t *)v27 = 128;
        }
        v28 = ((char *)(v19)) + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
            *(uint8_t *)v28 = 128;
        }
        v29 = ((char *)(v19)) + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
            *(uint8_t *)v29 = 128;
        }
        v30 = ((char *)(v19)) + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
            *(uint8_t *)v30 = 128;
        }
        v31 = ((char *)(v19)) + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
            *(uint8_t *)v31 = 128;
        }
        v32 = ((char *)(v19)) + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
            *(uint8_t *)v32 = 128;
        }
        v33 = ((char *)(v19)) + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
            *(uint8_t *)v33 = 128;
        }
        v34 = ((char *)(v19)) + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
            *(uint8_t *)v34 = 128;
        }
        v18 = v18 + 272;
        if (v17 == v18) break;
    }
    this->f0x674_32 = 0;
    return;
}
