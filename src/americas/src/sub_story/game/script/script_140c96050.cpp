#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140c96050.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/scene/scene_140038650.h"
#include "americas/src/sub_story/game/physics/physics_140039400.h"
#include "americas/src/sub_story/game/audio/audio_14005b0b0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140072810.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/physics/physics_140735f40.h"
#include "americas/src/sub_story/game/script/script_140aee4c0.h"
#include "americas/src/sub_story/game/script/script_140c96470.h"
#include "americas/src/sub_story/game/scene/scene_140c96c20.h"
#include "americas/src/sub_story/game/script/script_140c96df0.h"
#include "americas/src/sub_story/game/audio/audio_1412af1d0.h"
#include "americas/src/sub_story/game/peds/peds_144e3f970.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98ba0.h"
#include "americas/src/sub_story/game/task/ai_144efb5e0.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/peds/peds_1451edfd0.h"
#include "americas/src/sub_story/game/streaming/streaming_145411a60.h"

int32_t class_14653e240::vf47(void *a2, void *a3, uint32_t a4)
{
    uint64_t v1, v2, v6, v23, v30, v32, v33, v35;
    struct s_140c96050_33 *v3;
    struct s_140c96050_34 *v4;
    uint8_t v5, v7, v15, v21;
    uint32_t v8, v11, v22;
    struct s_140c96df0_0 *v9;
    struct s_140c96050_40 *v10;
    struct s_140c96c20_1 *v12;
    struct s_140c96050_35 *v13;
    struct s_140c96050_39 *v14, *v27;
    void *v16, *v31;
    uint128_t v17, v18, v19, v28;
    struct s_140c96c20_0 *v20;
    struct s_140c96050_36 *v24, *v29;
    struct s_140c96050_37 *v25, *v26;
    float v34;
    uint8_t local_88;
    uint8_t local_71;
    uint8_t local_70[24];

    if ((uint8_t)((struct class_146535450 *)((struct class_146535450 *)this))->vf47(a2, a3, a4) == 0) {
        *(uint64_u *)a3 = 0xffffffff00000000;
        return 0;
    }
    v1 = *(uint64_u *)a3;
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v1 << 4);
    if (*(uint16_u *)(v2 + 8) != (uint16_t)(v1 >> 16)) {
        *(uint64_u *)a3 = 0xffffffff00000000;
        return 0;
    }
    v3 = ((struct s_14002cd70_0 *)(*(ptr_u *)v2));
    if (v3 == NULL) {
        *(uint64_u *)a3 = 0xffffffff00000000;
        return 0;
    }
    if ((v3->f0x154_8 & 1) == 0) {
        *(uint64_u *)a3 = 0xffffffff00000000;
        return 0;
    }
    v4 = (struct s_140c96050_34 *)v3->f0x48_64;
    if (v4 == NULL) {
        *(uint64_u *)a3 = 0xffffffff00000000;
        return 0;
    }
    if (!(((uint32_t)28 >> (v4->f0x30_32 & 0x1f)) & 1)) {
        *(uint64_u *)a3 = 0xffffffff00000000;
        return 0;
    }
    if ((uint8_t)sub_140c96470(this, v4, v3, v1, 0, 0) == 0) {
        *(uint64_u *)a3 = 0xffffffff00000000;
        return 0;
    }
    if (v4->f0x30_8 != 4) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 22))(v3)   == 0) {
            v5 = 0;
        } else {
            v5 = (uint8_t)sub_144e3f970(((struct s_140007c20_0 *)(v3->f0x170_64)), 0);
        }
    } else {
        v5 = 1;
    }
    v6 = sub_1451edfd0(v3);
    v7 = v4->f0x30_8;
    local_71 = v6;
    if (v7 == 2) {
        v8 = (uint8_t)sub_144efb5e0(((struct class_1463e5de0 *)(v4->f0x20_64)), v4->f0xfa_8) == 0 ? (uint32_t)v5 : 1;
        v9 = (struct s_140c96df0_0 *)sub_144f1bf10(v4->f0x9c_32);
        if (v9 != NULL) {
            v10 = (struct s_140c96050_40 *)sub_140c96df0(v9, v1);
            if (v10 == NULL) {
                v5 = v8;
            } else {
                v5 = sub_1412b1fc0((uint8_t)v10->f0x58_32, v10->f0xb8_32) == 0 ? v8 : 1;
            }
        } else {
            v5 = v8;
        }
    }
    v11 = v4->f0x9c_32;
    v12 = ((struct s_14002cd70_0 *)(*(ptr_u *)((this->f0x8_64 & 0xfffffffffffffff0) + 56)));
    if ((uint64_t)v12 == this->f0x860_64) {
        v13 = (struct s_140c96050_35 *)sub_144e98ba0(v11);
        if (v13 != NULL && (v13->f0x10_8 & 0x20) != 0) {
            v14 = (struct s_140c96050_39 *)v3->f0x8_64;
            v15 = 1;
            if (v14 != NULL) {
                v16 = (void *)v14->f0x20_64;
                if (v16 != NULL) {
                    v17 = v_fadd32x4(v_fsub32x4(*(uint128_t *)(((char *)(v16)) + 32), *(uint128_u *)(((char *)(v16)) + 48)), u128(0xbf000000bf000000, 0xbf000000bf000000));
                    v18 = v_shuffle32x4(v_fcmp_une32x4(v17, 0) & ((v17 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f8000003f800000, 0x3f8000003f800000)), 0, 0, 1, 2, 7);
                    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                    v15 = (v_fcmp_ugt32x4(0, v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
                }
            }
            v5 = v5 & v15;
        }
    }
    v20 = (struct s_140c96c20_0 *)sub_1450da530(v11);
    if (v20 != NULL) {
        v21 = (uint8_t)sub_140c96c20(v20, v12);
        local_71 = local_71 & (v21 ^ 1);
        v5 = v21 == 0 ? (uint32_t)v5 : 0;
    }
    v22 = ((uint64_t)this & 0xffffffffffffff00) | 1;
    if (local_71 == 0 && v5 == 0) {
        return v22;
    }
    if (v5 != 0) {
        v23 = v1 >> 32;
        sub_145411a60(((struct s_1450f0720_0 *)(local_70)), v3);
        v24 = ((struct s_140c96050_36 *)(*(ptr_u *)&local_70[16]));
        if (v24 != NULL) {
            v25 = ((struct s_140c96050_37 *)(*(ptr_u *)v24->f0xa8_64));
            v26 = (*(uint8_t *)(v25->f0x80_64 + 26) & 0x20) == 0 ? v25 : NULL;
            if ((void *)v24 == v26) {
                sub_140735f40(((struct s_1400554e0_0 *)(local_70)));
            } else {
                do {
                    v27 = ((struct s_140038650_32 *)(*(ptr_u *)(v24->f0x80_64 + 8)));
                    v28 = VCALL(v27, 6)(v27);
                    v29 = (struct s_140c96050_36 *)v24->f0x88_64;
                    if (!(100.0f > as_f32((uint32_t)v28))) {
                        v24 = v29;
                        continue;
                    }
                    if (v29 == NULL) {
                        v24 = NULL;
                    } else {
                        v1 = v24->f0xb0_64;
                        v24 = v29;
                        v3 = (struct s_140c96050_33 *)v29->f0x80_64;
                        v23 = v1 >> 32;
                    }
                } while ((void *)v24 != v26);
                sub_140735f40(((struct s_1400554e0_0 *)(local_70)));
                if (v3 == NULL) goto L_b40;
            }
        } else {
            sub_140735f40(((struct s_1400554e0_0 *)(local_70)));
        }
        v30 = (uint32_t)v1;
        if ((v3->f0x1d_8 & 2) == 0 && (v4->f0xee_8 & 8) == 0) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 22))(v3)   == 0 || (v3->f0x1b8_8 & 1) != 0) {
                v31 = (void *)v3->f0x0_64;
                local_88 = 0;
                v32 = v30 + (v23 << 32);
                v33 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
                goto L_b25;
            }
        }
        sub_144e43930(v3, ((struct s_14016a100_0 *)(local_70)));
        v31 = (void *)v3->f0x0_64;
        v32 = *(uint64_u *)local_70;
        local_88 = 0;
        v33 = 0;
    L_b25:
        v34 = as_f32(((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)(((char *)(v31)) + 56)))(v3, v32, v33, 0));
        if (v34 != 3.4028235e38f && !(v34 >= 100.0f)) goto L_b28;
        *(uint64_u *)a3 = v30 | (v23 << 32);
        return v22;
    }
L_b40:
    if (local_71 == 0) {
        *(uint64_u *)a3 = 0xffffffff00000000;
        return 0;
    }
L_b28:
    sub_1402c5300(local_70, v3);
    v35 = *(uint64_u *)local_70;
    if ((uint8_t)sub_140039400(v35) != 0) {
        *(uint64_u *)a3 = v35;
        return v22;
    }
    *(uint64_u *)a3 = 0xffffffff00000000;
    return 0;
}
