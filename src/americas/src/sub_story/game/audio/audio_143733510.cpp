#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143733510.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/system/system_140327520.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/script/script_1408820a0.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141fee9e0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6380.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145338810.h"

int32_t class_1464ee970__vf6(uint64_t a1, struct s_14004dc20_0 *a2, void *a3)
{
    struct s_143733510_32 *v1;
    uint32_t v2, v6, v7, v9, v10, v18, v22, v24, v25, v26, v31, v33, v34, v36;
    struct s_143733510_34 *v3;
    struct s_143733510_35 *v4;
    struct s_143733510_36 *v5;
    struct s_143733510_37 *v8;
    void *v11, *v20, *v21, *v23, *v35, *v38;
    struct s_143733510_38 *v12;
    uint64_t v13, v14, v15, v16, v19, v27, v28, v29, v30, v39;
    bool v17, v37;
    struct s_143733510_39 *v32;
    uint64_t local_110;
    uint128_t local_108;
    uint8_t local_f8[16];
    uint8_t local_e8[16];
    uint8_t local_d8[64];
    uint8_t local_98[64];

    v1 = (struct s_143733510_32 *)sub_144e6ea00(a2, 0);
    v2 = v1->f0x9c_32;
    if (sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v2) + 1616))), 207) != 0) {
        return 0;
    }
    v3 = (struct s_143733510_34 *)sub_144ef6380(v2);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_143733510_35 *)v3->f0x40_64;
    if (v4 == NULL) {
        return 0;
    }
    v5 = (struct s_143733510_36 *)sub_1408820a0(v4->f0x7d0_32, ((void *)(v4->f0x7d8_64)), 0);
    local_108 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_108, local_e8);
    sub_14060d1c0(((struct s_14060d1c0_0 *)(local_d8)), local_e8);
    if (v5 == NULL) {
        v6 = 4;
    } else {
        v7 = v5->f0x100_32;
        if (v7 != 0x1ffff) {
            v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v9 = v7 & 0x1ffff;
            v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
            if ((~v10 & v8->f0x30_32) == 0) {
                if ((v10 & 0x7fe0000) == (v7 & 0xfffe0000)) {
                    v11 = (void *)v8->f0x0_64;
                    if (v11 != NULL) {
                        sub_145224ba0(((struct s_1401013c0_1 *)(local_d8)), ((struct s_1400016d0_33 *)(((char *)(v11)) + v9 * v8->f0x8_32)), 0);
                        goto L_b11;
                    }
                }
            }
        }
        VCALL(v5, 4)(v5, local_f8);
        sub_145338810(((struct s_1401013c0_1 *)(local_d8)), local_f8);
    L_b11:
        v6 = (uint64_t)((uint8_t)sub_141fee9e0(((void *)(v5->f0x150_64)), 0) ^ 1) * 3 + 1;
    }
    v12 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v13 = v12->f0x20_64;
    for (;;) {
        if ((uint32_t)v13 == 0x1fffe) break;
        v14 = (uint64_t)(uint32_t)v13 << 2;
        v15 = (*(uint32_u *)(v12->f0x28_64 + v14) & 0x1ffff) | (v13 & 0xffffffff00000000);
        v16 = atomic_cas64((uint64_t)&v12->f0x20_64, v13, v15);
        v17 = v13 == v16;
        if (v13 == v16) {
            v18 = atomic_add32((uint64_t)&v12->f0x10_32, 1);
            v19 = v12->f0x28_64 + v14;
            *(uint32_u *)v19 = *(uint32_u *)v19 | v12->f0x30_32;
            v20 = (void *)v12->f0x0_64;
            if (v20 == NULL) break;
            v21 = ((char *)(v20)) + v12->f0x8_32 * (uint32_t)v13;
            if (v12->f0x18_64 != 0) {
                sub_14004c030(v12, v21);
            }
            ((struct class_146404bd0 *)((struct class_146404bd0 *)v21))->ctor(((struct s_1401013c0_1 *)(local_d8)), -1.0f, 0xffffffff);
            sub_140d16ee0(((struct class_146404bd0 *)(v21)), v6);
            v22 = v4->f0x7d0_32;
            v23 = (void *)v4->f0x7d8_64;
            local_110 = (uint64_t)v5;
            v24 = v22 << 4;
            if (v24 == 0) {
                v25 = 0;
            } else {
                v25 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v23)) + (uint64_t)(v25 >> 4) * 7184 + (v25 & 0xf)))) break;
                    v26 = v25 + 1;
                    if (v24 == v26) {
                        v25 = v24;
                        break;
                    }
                    v25 = v26;
                }
            }
            v27 = (uint64_t)(v22 & 0xfffffff) * 7184;
            v28 = (uint64_t)(v25 >> 4) * 7184 + (v25 & 0xf) * 448;
            if (v28 != v27) {
                v29 = v27 + 16;
                v30 = v28 + 16;
                do {
                    v31 = *(uint32_u *)(((char *)(v23)) + v30 + 16);
                    if (v31 != 0x1ffff) {
                        v32 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                        v33 = v31 & 0x1ffff;
                        v34 = *(uint32_u *)(v32->f0x28_64 + ((uint64_t)v33 << 2));
                        if ((~v34 & v32->f0x30_32) == 0) {
                            if ((v34 & 0x7fe0000) == (v31 & 0xfffe0000)) {
                                v35 = (void *)v32->f0x0_64;
                                if (v35 != NULL) {
                                    sub_145224aa0(((struct s_1400ff690_0 *)(local_98)), ((struct s_1400016d0_33 *)(((char *)(v35)) + v33 * v32->f0x8_32)));
                                    sub_140d17a40(((struct class_1463ca1c0 *)(v21)), ((struct s_1401013c0_1 *)(local_98)), -1.0f, 0);
                                }
                            }
                        }
                    }
                    if (v25 == v24) {
                        v36 = v24;
                        goto continue_b40;
                    }
                    v36 = v25 + 1;
                    for (;;) {
                        v37 = v36 == v24;
                        if (v36 >= v24) {
                            if (v37) break;
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v23)) + (uint64_t)(v36 >> 4) * 7184 + (v36 & 0xf)))) goto continue_b40;
                        v36 = v36 + 1;
                    }
                    v36 = v24;
                continue_b40:
                    v30 = (uint64_t)(v36 >> 4) * 7184 + (v36 & 0xf) * 448 + 16;
                    v25 = v36;
                } while (v30 != v29);
                v5 = NULL;
            }
            if (local_110 == 0) {
                v38 = ((char *)(v21)) + 1976;
                v39 = *(uint64_u *)v38;
                if (!((v39 >> 46) & 1)) {
                    *(uint64_u *)v38 = v39 | 0x400000000000;
                }
            }
            *(ptr_u *)a3 = v21;
            return ((uint64_t)v5 & 0xffffffffffffff00) | 1;
        }
        v13 = v17 ? v13 : v16;
    }
    __trap("bp");
}
