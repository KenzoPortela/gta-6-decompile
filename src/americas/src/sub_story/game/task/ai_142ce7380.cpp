#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142ce7380.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/renderer/renderer_1413214e0.h"
#include "americas/src/sub_story/game/physics/physics_14139f6b0.h"
#include "americas/src/sub_story/game/stats/stats_142ce72c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/task/ai_1452444e0.h"
#include "americas/src/sub_story/game/frontend/frontend_145800c80.h"

uint64_t class_146359e70::vf20(struct s_14055b390_1 *a2)
{
    void *v1, *v14, *v24, *v25, *v27, *v30;
    uint32_t v2, v5, v6, v22;
    struct s_142ce7380_33 *v3;
    struct s_142ce7380_32 *v4;
    uint128_t v7, v8, v9, v10, v11, v12, v13;
    struct s_142ce7380_34 *v15;
    struct s_142ce7380_35 *v16;
    uint64_t v17, v18, v19, v20, v23, v28, v29;
    bool v21;
    uint16_t v26;
    struct s_1450cb0e0_0 *v31;
    struct s_1450cb0e0_0 *v32;
    struct s_1450cb0e0_0 *v33;
    uint8_t local_538[16];
    uint128_t local_528;
    uint128_t local_518;
    uint128_t local_508;
    uint128_t local_4f8;
    uint8_t local_4e8[760];
    uint64_t local_138;
    uint8_t local_130[20];

    v1 = (void *)a2->f0x108_64;
    if (v1 != NULL) {
        v2 = *(uint32_u *)v1;
        if (v2 == 0x1ffff) {
            v3 = NULL;
        } else {
            v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v5 = v2 & 0x1ffff;
            v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
            if ((~v6 & v4->f0x30_32) != 0) {
                v3 = NULL;
            } else if ((v6 & 0x7fe0000) != (v2 & 0xfffe0000)) {
                v3 = NULL;
            } else {
                v3 = (struct s_142ce7380_33 *)(v5 * v4->f0x8_32 + v4->f0x0_64);
            }
        }
        v7 = *(uint128_t *)(((char *)(v1)) + 4608);
        local_518 = *(uint128_t *)(((char *)((void *)v3)) + 112);
        sub_144dc3790(&local_518, &local_4f8);
        v8 = v_fsub32x4(v7, local_4f8);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v8, 0)) & 7) != 0) {
            v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            v12 = rsqrtps(v11);
            v13 = v_fcmp_olt32x4(0, v11) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v8);
            v14 = (void *)sub_144d9f7c0(v3->f0x9c_32);
            *(uint128_t *)local_4e8 = 0;
            *(uint64_u *)&local_4e8[16] = 0x3f00000000000000;
            *(uint8_t *)&local_4e8[24] = 2;
            local_528 = v13;
            sub_1452444e0(local_4e8, &local_528);
            sub_144e2c700(v14, ((struct s_144e2c710_1 *)(local_4e8)));
        }
        *(uint128_u *)local_538 = *(uint128_t *)&g_14a954e40;
        if (this->f0x24_8 == 1) {
            v15 = (struct s_142ce7380_34 *)sub_144d9f7c0(v3->f0x9c_32);
            if (v15 != NULL) {
                *(uint32_u *)local_538 = v15->f0x1490_32;
                *(uint32_u *)&local_538[4] = v15->f0x1494_32;
                *(uint64_u *)&local_538[8] = v15->f0x1498_64;
            }
        }
        local_508 = v7;
        ((struct class_1466e1680 *)((struct class_1466e1680 *)local_4e8))->ctor(((struct s_140007b80_0 *)(local_538)), &local_508);
        v16 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        *(uint32_u *)&local_4e8[756] = this->f0x20_32;
        v17 = v16->f0x20_64;
        for (;;) {
            if ((uint32_t)v17 == 0x1fffe) break;
            v18 = (uint64_t)(uint32_t)v17 << 2;
            v19 = (*(uint32_u *)(v16->f0x28_64 + v18) & 0x1ffff) | (v17 & 0xffffffff00000000);
            v20 = atomic_cas64((uint64_t)&v16->f0x20_64, v17, v19);
            v21 = v17 == v20;
            if (v17 == v20) {
                v22 = atomic_add32((uint64_t)&v16->f0x10_32, 1);
                v23 = v16->f0x28_64 + v18;
                *(uint32_u *)v23 = *(uint32_u *)v23 | v16->f0x30_32;
                v24 = (void *)v16->f0x0_64;
                if (v24 == NULL) break;
                v25 = ((char *)(v24)) + v16->f0x8_32 * (uint32_t)v17;
                if (v16->f0x18_64 != 0) {
                    sub_14004c030(v16, v25);
                }
                ((struct class_146414ec0 *)((struct class_146414ec0 *)v25))->ctor_21(((struct s_145800d60_1 *)(local_4e8)));
                *(ptr_u *)local_4e8 = (void *)&g_1466e1680;
                v26 = *(uint16_u *)&local_130[18];
                if (v26 != 0) {
                    v27 = *(ptr_u *)&local_130[8];
                    v28 = (uint32_t)v26 << 3;
                    v29 = 0;
                    do {
                        v30 = ((char *)(v27)) + v29;
                        v31 = ((struct s_1400016d0_33 *)(*(ptr_u *)v30));
                        if (v31 != NULL) {
                            sub_1450cb0e0(v31, v30);
                        }
                        v29 = v29 + 8;
                        *(uint64_u *)v30 = 0;
                    } while (v28 != v29);
                    if (v27 != NULL) {
                        sub_144d9c130(((uint64_t)(v27)));
                    }
                }
                v32 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_130));
                if (v32 != NULL) {
                    sub_1450cb0e0(v32, local_130);
                }
                *(uint64_u *)local_130 = 0;
                v33 = (struct s_1450cb0e0_0 *)local_138;
                if (v33 == NULL) {
                    return (uint64_t)v25;
                }
                sub_1450cb0e0(v33, &local_138);
                return (uint64_t)v25;
            }
            v17 = v21 ? v17 : v20;
        }
        __trap("bp");
    }
    return 0;
}
