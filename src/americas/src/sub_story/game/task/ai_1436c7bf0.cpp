#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436c7bf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117cd0.h"
#include "americas/src/sub_story/game/task/ai_140133280.h"
#include "americas/src/sub_story/game/task/ai_140133500.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/physics/physics_1403357d0.h"
#include "americas/src/sub_story/game/peds/peds_140c182c0.h"
#include "americas/src/sub_story/game/task/ai_140d80f20.h"
#include "americas/src/sub_story/game/renderer/renderer_1413eafb0.h"
#include "americas/src/sub_story/game/task/ai_143693510.h"
#include "americas/src/sub_story/game/task/ai_1436c5010.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/audio/audio_144ef63d0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6450.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/physics/physics_144feb630.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t class_146497840::vf50(struct s_14014d5f0_0 *a2)
{
    uint64_t v1, v5, v9, v10, v11, v12, v13, v22, v24, v26;
    struct s_1436c7bf0_33 *v2, *v14;
    struct s_1436c7bf0_34 *v3;
    uint32_t v4, v7, v8, v15, v23;
    void *v6;
    struct s_1436c7bf0_37 *v16;
    uint128_t v17, v18, v19;
    struct s_1436c7bf0_38 *v20;
    struct s_1436c7bf0_39 *v21;
    struct s_1436c7bf0_40 *v25;
    struct s_1436c7bf0_41 *v27;
    uint8_t local_ba[1];
    uint8_t local_b9;
    uint8_t local_b8[64];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[40];

    v1 = ((struct class_146495c20 *)((struct class_146495c20 *)this))->vf50(a2);
    if ((uint32_t)v1 != 1) {
        return v1;
    }
    v2 = (struct s_1436c7bf0_33 *)a2->f0x38_64;
    if (v2 == NULL) {
        v1 = 55;
    } else {
        if ((a2->f0x71_8 & 8) != 0) {
            return 375;
        }
        local_b9 = 0;
        sub_140d814c0(((struct s_1400016d0_33 *)(a2->f0x0_64)), &local_b9, local_ba);
        if (local_b9 != 1) {
            return 313;
        }
        v3 = (struct s_1436c7bf0_34 *)sub_144e59150(v2->f0x9c_32);
        if (v3 != NULL) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if ((*(uint8_t *)(((char *)(sub_144ef6450(v3->f0x15c_16))) + 153) & 8) == 0) {
                sub_140c182c0(((struct s_140081f60_0 *)(local_b8)));
                v4 = *(uint32_u *)&local_b8[36];
                if (v4 != *(uint32_u *)&local_b8[32]) {
                    v5 = v4;
                    v6 = *(ptr_u *)&local_b8[40];
                } else {
                    v7 = (v4 > 1 ? v4 >> 1 : 1) + v4;
                    v6 = (void *)sub_144d9c140(4, (uint64_t)v7 << 2);
                    v8 = *(uint32_u *)&local_b8[36];
                    if (v8 != 0) {
                        memcpy(v6, ((void *)(*(uint64_u *)&local_b8[40])), (uint64_t)v8 << 2);
                    }
                    v9 = *(uint64_u *)&local_b8[40];
                    if (v9 != 0) {
                        sub_144d9c130(v9);
                    }
                    *(ptr_u *)&local_b8[40] = v6;
                    *(uint32_u *)&local_b8[32] = v7;
                    v5 = *(uint32_u *)&local_b8[36];
                }
                *(uint32_u *)&local_b8[36] = v5 + 1;
                *(uint32_u *)(((char *)(v6)) + ((uint64_t)(uint32_t)v5 << 2)) = 0x720f12df;
                sub_144ef63d0(((struct s_144ef63d0_0 *)(local_48)), v3);
                v10 = sub_140081f60(((struct s_140081f60_0 *)(local_b8)), ((struct s_140081f60_1 *)(local_48)));
                *(uint32_u *)&local_b8[52] = 0;
                v11 = *(uint64_u *)&local_b8[56];
                if (v11 != 0) {
                    sub_144d9c130(v11);
                }
                *(uint32_u *)&local_b8[48] = 0;
                *(uint64_u *)&local_b8[56] = 0;
                *(uint32_u *)&local_b8[36] = 0;
                v12 = *(uint64_u *)&local_b8[40];
                if (v12 != 0) {
                    sub_144d9c130(v12);
                }
                *(uint32_u *)&local_b8[32] = 0;
                *(uint64_u *)&local_b8[40] = 0;
                *(uint32_u *)&local_b8[20] = 0;
                v13 = *(uint64_u *)&local_b8[24];
                if (v13 != 0) {
                    sub_144d9c130(v13);
                }
                if ((uint8_t)v10 == 0) {
                    return 378;
                }
            }
        }
        v14 = (struct s_1436c7bf0_33 *)a2->f0x38_64;
        v15 = v14->f0x9c_32;
        v16 = (struct s_1436c7bf0_37 *)sub_144ef6280(v15);
        if (v16 != NULL) {
            if ((int32_t)v16->f0x2c_32 < 0 || (int32_t)v16->f0xb8_32 < 0 || (v16->f0x3a_8 & 8) != 0 || (v16->f0xc6_8 & 8) != 0) {
                return 267;
            }
        }
        local_68 = *(uint128_t *)(a2->f0x0_64 + 112);
        sub_144dc3790(&local_68, local_b8);
        local_78 = *(uint128_t *)(((char *)((void *)v14)) + 112);
        sub_144dc3790(&local_78, &local_58);
        v17 = v_fsub32x4(*(uint128_t *)local_b8, local_58);
        v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7))) > 25.0f) {
            return 168;
        }
        v20 = (struct s_1436c7bf0_38 *)sub_144f013e0(v15);
        if (v20 != NULL && (v20->f0x5a1_8 & 1) != 0) {
            sub_140133280(local_b8, 1, 1);
            v21 = (struct s_1436c7bf0_39 *)sub_144f01450(v20);
            if (v21 == NULL) {
                sub_140133500(*(uint8_t *)local_b8, *(uint8_t *)&local_b8[1]);
            } else {
                v22 = ((uint64_t)(sub_144f200a0(v21->f0x68_32)));
                if (v22 == a2->f0x0_64) {
                    v23 = v21->f0x12d8_32;
                    sub_140133500(*(uint8_t *)local_b8, *(uint8_t *)&local_b8[1]);
                    if ((v23 >> 25) & 1) {
                        return 1;
                    }
                } else {
                    sub_140133500(*(uint8_t *)local_b8, *(uint8_t *)&local_b8[1]);
                }
            }
        }
        v24 = sub_140082c90(((struct s_1400016d0_33 *)(a2->f0x38_64)), 142, ((struct s_1400016d0_33 *)(a2->f0x0_64)));
        if ((uint32_t)v24 != 0) {
            if ((uint32_t)sub_144dc06c0((uint32_t)v24) < 0x15f90) {
                return 401;
            }
        }
        v25 = (struct s_1436c7bf0_40 *)sub_144e23bb0(*(uint32_u *)(a2->f0x38_64 + 156));
        if (v25 == NULL || (v25->f0x10_32 & 5) != 1) {
            v1 = 401;
        } else {
            v26 = ((uint64_t)(sub_144feb630(v25, 0)));
            v27 = (struct s_1436c7bf0_41 *)sub_144f1b9b0((uint16_t)v26);
            if (v27 == NULL) {
                v1 = 401;
            } else {
                v1 = (v27->f0x43_8 & 4) == 0 ? (uint32_t)401 : 1;
            }
        }
    }
    return v1;
}
