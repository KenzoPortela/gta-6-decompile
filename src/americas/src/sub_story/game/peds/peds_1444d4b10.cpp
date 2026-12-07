#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1444d4b10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/task/ai_1414455f0.h"
#include "americas/src/sub_story/game/network/network_141a5f680.h"
#include "americas/src/sub_story/game/task/ai_144b14d70.h"
#include "americas/src/sub_story/game/task/ai_144b34870.h"

void sub_1444d4b10(void *a1, uint64_t a2, uint64_t a3, float a4, uint32_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint64_t a10)
{
    struct s_1444d4b10_32 *v1;
    uint32_t v2, v3, v4, v6, v13, v22, v24, v25, v28;
    void *v5, *v7, *v15, *v16, *v18, *v21;
    uint64_t v8, v9, v10, v11, v14, v26;
    bool v12;
    uint128_t v17, v19;
    struct s_1444d4b10_33 *v20;
    struct s_1444d4b10_35 *v23;
    struct s_1444d4b10_34 *v27;
    uint8_t local_98[16];
    uint128_t local_88;

    if (a2 == 0) {
        return;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = a8;
    v3 = a7;
    v4 = a5;
    v5 = (void *)a10;
    v6 = a9;
    v7 = (void *)a6;
    v8 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v8 == 0x1fffe) break;
        v9 = (uint64_t)(uint32_t)v8 << 2;
        v10 = (*(uint32_u *)(v1->f0x28_64 + v9) & 0x1ffff) | (v8 & 0xffffffff00000000);
        v11 = atomic_cas64((uint64_t)&v1->f0x20_64, v8, v10);
        v12 = v8 == v11;
        if (v8 == v11) {
            v13 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v14 = v1->f0x28_64 + v9;
            *(uint32_u *)v14 = *(uint32_u *)v14 | v1->f0x30_32;
            v15 = (void *)v1->f0x0_64;
            if (v15 == NULL) break;
            v16 = ((char *)(v15)) + v1->f0x8_32 * (uint32_t)v8;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v16);
            }
            ((struct class_1466d7400 *)((struct class_1466d7400 *)v16))->ctor(((void *)(a2)), a3, 1.5f);
            *(float_u *)(((char *)(v16)) + 1484) = a4;
            *(uint32_u *)(((char *)(v16)) + 1452) = v4;
            *(uint32_u *)(((char *)(v16)) + 1548) = v3;
            *(uint32_u *)(((char *)(v16)) + 1516) = v2;
            if (((uint8_t)a3 & 0x70) != 0) {
                v17 = *(uint128_t *)v7;
                v18 = ((char *)(v16)) + 1584;
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v17, *(uint128_u *)v18)) & 7) != 0) {
                    *(uint128_t *)v18 = v17;
                }
            }
            sub_144b34870(((struct class_1466d7400 *)(v16)), v6);
            v19 = *(uint128_u *)v5;
            if (v19 != 0) {
                *(uint64_u *)local_98 = v19;
                *(uint64_u *)&local_98[8] = (uint64_t)(v19 >> 64);
                if ((uint64_t)v19 != 0) {
                    v20 = (struct s_1444d4b10_33 *)sub_140350170(((struct s_1404372d0_0 *)(local_98)));
                    if (v20 != NULL && v20->f0x30_8 == 2) {
                        v21 = ((char *)(v16)) + 296;
                        v22 = *(uint32_u *)v21;
                        if (v22 != 0x1ffff) {
                            v23 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
                            v24 = v22 & 0x1ffff;
                            v25 = *(uint32_u *)(v23->f0x28_64 + ((uint64_t)v24 << 2));
                            if ((~v25 & v23->f0x30_32) != 0) {
                                v26 = 0;
                            } else if ((v25 & 0x7fe0000) != (v22 & 0xfffe0000)) {
                                v26 = 0;
                            } else {
                                v26 = v24 * v23->f0x8_32 + v23->f0x0_64;
                            }
                        } else {
                            v26 = 0;
                        }
                        if (v26 != (uint64_t)v20) {
                            v27 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
                            v28 = (uint32_t)(((uint64_t)v20 - v27->f0x0_64) / v27->f0x8_32) & 0x1ffff;
                            *(uint32_u *)v21 = (*(uint32_u *)(v27->f0x28_64 + ((uint64_t)v28 << 2)) & 0xfffe0000) | v28;
                        }
                    }
                }
            }
            local_88 = *(uint128_u *)a1;
            sub_141a5f680(((struct s_141322e40_0 *)(&local_88)), ((struct s_1400016d0_33 *)(v16)), 60, 0.0, 0, 0, 0, 0, 0);
            return;
        }
        v8 = v12 ? v8 : v11;
    }
    __trap("bp");
}
