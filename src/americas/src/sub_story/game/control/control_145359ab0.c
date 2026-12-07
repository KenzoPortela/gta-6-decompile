#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_145359ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"
#include "americas/src/sub_story/game/audio/audio_1406698e0.h"

void sub_145359ab0(struct s_145359ab0_0 *a1, uint64_t a2, uint64_t a3, struct s_145359ab0_3 *a4)
{
    int32_t v1, v6, v11, v18, v21;
    void *v2, *v5, *v8, *v9, *v20;
    uint32_t v3, v10, v12;
    int64_t v4, v7, v19;
    uint8_t v13, v16;
    uint16_t v14;
    bool v15;
    uint64_t v17;

    v1 = a1->f0x280_32;
    if (__builtin_expect(!!(v1 <= 0), 1)) {
        return;
    }
    v2 = (void *)a1 + 28;
    v3 = 0;
    v4 = (uint32_t)v1;
    for (;;) {
        v5 = (void *)a1 + (uint64_t)v3 * 20;
        if (*(uint32_u *)(v5 + 4) == 0) {
            if ((uint32_t)a2 - *(uint32_u *)(v5 + 12) >= 2001) {
                v6 = (uint32_t)v4 - 1;
                if ((int32_t)v3 >= v6) {
                    v4 = (uint32_t)v6;
                    a1->f0x280_32 = v4;
                    v3 = v3 - 1;
                } else {
                    v7 = (int32_t)v3;
                    v8 = v2 + v7 * 20;
                    for (;;) {
                        v7 = v7 + 1;
                        *(uint128_u *)(v8 - 28) = *(uint128_u *)(v8 - 8);
                        *(uint32_u *)(v8 - 12) = *(uint32_u *)(v8 + 8);
                        v8 = v8 + 20;
                        v4 = (int64_t)(int32_t)a1->f0x280_32 - 1;
                        if (v7 >= v4) break;
                    }
                    a1->f0x280_32 = v4;
                    v3 = v3 - 1;
                }
            }
        } else {
            v9 = v5 + 8;
            v10 = *(uint32_u *)v9;
            if ((uint8_t)a3 == 0) {
                v11 = v10;
            } else {
                v12 = v10 + 1;
                *(uint32_u *)v9 = v12;
                v11 = v12;
            }
            v13 = *(uint8_t *)(v5 + 18);
            v14 = *(uint16_u *)(v5 + 16);
            v15 = v14 != 0;
            v16 = (uint32_t)a2 - *(uint32_u *)(v5 + 12) > v14;
            if (((v13 != 0) & (v11 >= v13)) != 0 || (v15 & v16) != 0) {
                a2 = (uint32_t)a2;
                if (a1->f0x284_8 != 1) {
                    v17 = sub_14046df20(a4->f0x800_64, a4->f0x2458_64, v5, 0);
                } else {
                    v17 = sub_1406698e0(a4, v5, 0);
                }
                if ((uint8_t)v17 == 0) {
                    a3 = (uint32_t)a3;
                } else {
                    v18 = (uint32_t)v4 - 1;
                    a3 = (uint32_t)a3;
                    if ((int32_t)v3 < v18) {
                        v19 = (int32_t)v3;
                        v20 = v2 + v19 * 20;
                        for (;;) {
                            v19 = v19 + 1;
                            *(uint128_u *)(v20 - 28) = *(uint128_u *)(v20 - 8);
                            *(uint32_u *)(v20 - 12) = *(uint32_u *)(v20 + 8);
                            v20 = v20 + 20;
                            v4 = (int64_t)(int32_t)a1->f0x280_32 - 1;
                            if (v19 >= v4) break;
                        }
                        a1->f0x280_32 = v4;
                        v3 = v3 - 1;
                    } else {
                        v4 = (uint32_t)v18;
                        a1->f0x280_32 = v4;
                        v3 = v3 - 1;
                    }
                }
            }
        }
        v21 = v3 + 1;
        if (v21 >= (int32_t)v4) break;
        v3 = v21;
    }
    return;
}
