#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1459b8cf0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/task/ai_14040bde0.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/task/ai_140c46310.h"
#include "americas/src/sub_story/game/network/network_1412c4d70.h"
#include "americas/src/sub_story/game/network/network_141a53810.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb6c10.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/network/network_145229b60.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"

void sub_1459b8cf0(struct class_1466c1120 *a1, struct s_1459b8cf0_1 *a2)
{
    struct s_1459b8cf0_32 *v1;
    int16_t v2;
    uint64_t v3, v8, v15, v16, v22, v27, v39;
    uint32_t v4, v5, v7, v12, v19, v25, v30, v31, v47;
    void *v6, *v26, *v32, *v50;
    struct s_1459b8cf0_34 *v9;
    struct s_1459b8cf0_33 *v10;
    uint16_t v11, v18, v24;
    uint8_t v13, v20, v21, v48, v49;
    bool v14;
    struct s_1459b8cf0_35 *v17;
    struct s_1459b8cf0_36 *v23;
    uint128_t v28, v29, v33, v34, v35, v36, v37, v38, v40, v41, v42, v43, v44, v45, v46;
    uint16_t local_9a;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    if (a1->f0x38d_8 != 1) {
        v1 = (struct s_1459b8cf0_32 *)sub_144e24670(a2->f0x9c_32);
        if ((uint8_t)sub_144eb5740(v1->f0x5d0_16, v1->f0x5d8_16) == 0) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 3); return;
        }
        v2 = v1->f0x6e8_16;
        v3 = sub_144eb6c10(((struct s_14000e2a0_36 *)(((char *)((void *)v1)) + 1488)));
        if (v2 < 1) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 3); return;
        }
        if ((int32_t)((uint32_t)v3 - 1) <= v2) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 3); return;
        }
        v4 = *(uint32_u *)(((char *)((void *)v1)) + 1488 + ((int64_t)v2 << 3) - 8);
        v5 = *(uint32_u *)(((char *)((void *)v1)) + 1488 + ((uint64_t)(uint16_t)v2 << 3));
        v6 = *(ptr_u *)&g_14a9e88c0;
        v7 = *(uint32_u *)(((char *)((void *)v1)) + 1488 + ((uint64_t)(uint32_t)(v2 < 33 ? (int32_t)v2 : 33) << 3) + 8);
        v8 = (uint64_t)v4 & 0xffff;
        if (v8 == 0xffff) {
            v9 = NULL;
        } else if ((uint32_t)v8 > 4799) {
            v9 = NULL;
        } else {
            v10 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v6)) + (v8 << 3) + 3120)));
            if (v10 == NULL) {
                v9 = NULL;
            } else {
                v11 = v10->f0x8_16;
                v12 = v4 >> 16;
                v13 = v11 != 0;
                v14 = v10->f0x48_16 != 0;
                if (v12 >= v11 || (v13 | v14) == 0) {
                    v9 = NULL;
                } else {
                    v9 = (struct s_1459b8cf0_34 *)((uint64_t)v12 * 52 + v10->f0x0_64);
                }
            }
        }
        v15 = (uint64_t)v5 & 0xffff;
        if (v15 == 0xffff) {
            v16 = 0;
        } else if ((uint32_t)v15 > 4799) {
            v16 = 0;
        } else {
            v17 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v6)) + (v15 << 3) + 3120)));
            if (v17 == NULL) {
                v16 = 0;
            } else {
                v18 = v17->f0x8_16;
                v19 = v5 >> 16;
                v20 = v18 != 0;
                v21 = v17->f0x48_16 != 0;
                if (v19 >= v18) {
                    v16 = 0;
                } else if ((v20 | v21) == 0) {
                    v16 = 0;
                } else {
                    v16 = (uint64_t)v19 * 52 + v17->f0x0_64;
                }
            }
        }
        v22 = (uint64_t)v7 & 0xffff;
        if (v22 == 0xffff || (uint32_t)v22 > 4799) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 3); return;
        }
        v23 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v6)) + (v22 << 3) + 3120)));
        if (v23 == NULL) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 3); return;
        }
        v24 = v23->f0x8_16;
        if (((v23->f0x48_16 != 0) | (v24 != 0)) != 1) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 3); return;
        }
        v25 = v7 >> 16;
        if (v25 >= v24 || v9 == NULL || v16 == 0) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 3); return;
        }
        v26 = (void *)v23->f0x0_64;
        if (v26 == NULL) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 3); return;
        }
        local_9a = 0xffff;
        if ((uint8_t)sub_140c46310(v6, v4, v5, &local_9a) == 0) {
            v27 = 3;
        } else {
            v28 = *(uint128_u *)v9;
            v29 = *(uint128_u *)v16;
            v30 = (int16_t)local_9a;
            v31 = (int16_t)v9->f0x26_16;
            v32 = *(ptr_u *)(*(uint64_u *)(((char *)(v6)) + ((uint64_t)v9->f0x14_16 << 3) + 3120) + 16);
            if (a1->f0x38e_8 == 0) {
                if ((int32_t)((uint32_t)(v29 >> 96) & *(uint32_u *)(((char *)(v26)) + (uint64_t)v25 * 52 + 12) & (uint32_t)(v28 >> 96)) > -1) {
                    return;
                }
            }
            a1->f0x38c_8 = 1;
            if (*(uint8_t *)(((char *)(v32)) + ((uint64_t)(v31 + v30) << 5) + 26) == 0) {
                v33 = v_shuffle32x4(v_fsub32x4(v29, v28), 0, 0, 1, 6, 3);
                v34 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
                v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
                v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
                v37 = rsqrtps(v36);
                v38 = v_fcmp_olt32x4(0, v36) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v37, v37), v36), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v37, v37), v33);
                sub_144f93c60(&local_98);
                local_88 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                sub_144dc3790(&local_88, &local_78);
                v39 = sub_1412c5350(((struct s_14006bfa0_0 *)(a2->f0x20_64)), a2->f0x9c_32);
                v40 = local_78;
                if ((uint8_t)v39 != 0) {
                    v41 = local_98;
                    v42 = v_fsub32x4(v41, v40);
                    v43 = v_shuffle32x4(v_fmul32x4(v42, v42), 0, 0, 1, 2, 7);
                    v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
                    if (1600.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7)))) {
                        v45 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v41, v28), v38), 0, 0, 1, 2, 7);
                        goto L_b46;
                    }
                }
                v45 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v40, v28), v38), 0, 0, 1, 2, 7);
            L_b46:
                v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7))) > 0.0f) {
                    a1->f0x38c_8 = 0;
                }
            }
            v47 = a1->f0x388_32;
            if (v47 != 2) {
                if (v47 == 1) {
                    v48 = 0;
                    a1->f0x38c_8 = v48;
                }
            } else {
                v49 = 1;
                a1->f0x38c_8 = v49;
            }
            v50 = ((char *)((void *)a1)) + 592;
            sub_14522a0c0(((struct s_14000e2a0_36 *)(v50)), ((struct s_14000e2a0_36 *)(((char *)((void *)v1)) + 1488)));
            ((struct class_1463cd510 *)((struct class_1463cd510 *)a1->f0x380_64))->vf6(((void *)(a1->f0x10_64)), ((struct s_14000e2a0_36 *)(v50)), 0);
            v27 = 1;
        }
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v27);
        return;
    }
    a1->f0x38d_8 = 0;
    return;
}
