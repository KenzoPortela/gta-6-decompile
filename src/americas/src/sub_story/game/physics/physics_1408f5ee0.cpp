#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1408f5ee0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/system/system_1409d3ae0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0b00.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/peds/peds_144e72cf0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98ba0.h"
#include "americas/src/sub_story/game/scene/scene_144f809d0.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/audio/audio_1451a56d0.h"
#include "americas/src/sub_story/game/network/network_14522be80.h"
#include "americas/src/sub_story/game/peds/peds_14526c340.h"

int32_t class_1461f7650::vf127(uint64_t a2)
{
    uint8_t v1, v18;
    uint64_t v2;
    uint32_t v3, v10, v11, v16;
    struct s_1408f5ee0_32 *v4;
    struct s_1408f5ee0_33 *v5;
    struct s_1408f5ee0_34 *v6;
    struct s_1408f5ee0_35 *v7;
    struct s_1408f5ee0_36 *v8;
    struct s_1408f5ee0_37 *v9;
    struct s_1408f5ee0_38 *v12;
    struct s_1408f5ee0_39 *v13;
    struct s_1408f5ee0_40 *v14;
    struct s_1408f5ee0_41 *v15;
    struct s_1408f5ee0_42 *v17;
    uint128_t v19, v21, v22;
    float v20;
    uint8_t local_a8[12];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint32_t local_68;

    if ((uint32_t)a2 == 3) {
        return 0;
    }
    if ((this->f0xec_32 & 0x40) == 0) {
        return 0;
    }
    v1 = this->f0xfa_8;
    if (v1 > 6 || !(((uint32_t)98 >> ((uint32_t)v1 & 0x1f)) & 1)) {
        v2 = this->f0x9c_32;
    } else {
        if (((uint8_t (*)(FD_ANYARGS))this->vt->vf144)(this, 1)   != 0) {
            return 0;
        }
        v3 = this->f0x9c_32;
        v4 = (struct s_1408f5ee0_32 *)sub_144fe39f0(v3);
        if (v4 == NULL) {
            v2 = v3;
        } else {
            v5 = (struct s_1408f5ee0_33 *)sub_1451a56d0(((struct class_146628a10 *)(v4->f0x78_64)));
            if (v5 != NULL && (v5->f0x143_8 & 1) != 0) {
                return 0;
            }
            v2 = v3;
        }
    }
    if (sub_144de6230((uint32_t)v2) == 0) {
        if ((uint8_t)sub_14526c780((uint32_t)v2) != 0) {
            v6 = (struct s_1408f5ee0_34 *)sub_144e72cf0((uint32_t)v2);
            if (v6 != NULL) {
                v7 = (struct s_1408f5ee0_35 *)sub_14522be80(v6->f0x9c_32);
                if (v7 != NULL && (int32_t)v7->f0x15f0_32 > 0) {
                    return 0;
                }
            }
        }
        if ((uint8_t)sub_1409d3e70(0x3bab0a61, (__clobbered_rdx & 0xffffffffffffff00) | 1) != 0) {
            if ((uint8_t)sub_144dd0b00(((struct s_1400016d0_33 *)(this))) != 0) {
                v8 = (struct s_1408f5ee0_36 *)sub_144e72cf0(this->f0x9c_32);
                if (v8 != NULL) {
                    v9 = (struct s_1408f5ee0_37 *)sub_14522be80(v8->f0x9c_32);
                    if (v9 != NULL) {
                        if ((int32_t)v9->f0x15f0_32 > 0) {
                            return 0;
                        }
                        if (*(uint64_u *)&g_14ab760c8 != (uint64_t)this) {
                            v10 = a2;
                            v2 = 0;
                            goto L_b25;
                        }
                        return 0;
                    }
                }
            }
        }
        if (*(uint64_u *)&g_14ab760c8 == (uint64_t)this) {
            return 0;
        }
        v10 = a2;
    L_b25:
        v11 = this->f0x9c_32;
        if (v10 != 1) {
            v12 = (struct s_1408f5ee0_38 *)sub_14522be80(v11);
            if (v12 != NULL && (int32_t)v12->f0x15f0_32 > 0) {
                return 0;
            }
        }
        v13 = (struct s_1408f5ee0_39 *)sub_144db7a10(v11);
        if (v13 == NULL || (v13->f0x222_8 & 8) == 0) {
            v14 = (struct s_1408f5ee0_40 *)sub_144f80af0(v11);
            if (v14 != NULL) {
                if (v14->f0x688_f32 > 0.0f) {
                    return 0;
                }
            }
            v15 = (struct s_1408f5ee0_41 *)sub_144dd1230(v11);
            v16 = (v2 & 0xffffffffffffff00) | 1;
            if (v15 == NULL) {
                return v16;
            }
            v17 = (struct s_1408f5ee0_42 *)sub_144e98ba0(v11);
            if (v17 == NULL) {
                v18 = 0;
            } else {
                v18 = (v17->f0x10_8 & 0x20) >> 5;
            }
            if (((v17 != NULL) & (v18 ^ 1)) == 0 && (v15->f0x10_8 & 1) != 0) {
                v19 = *(uint128_t *)(((char *)((void *)this)) + 112);
                v20 = *(float_u *)(this->f0x20_64 + 56) + -2.0f;
                local_78 = v19;
                sub_144dc3790(&local_78, local_a8);
                v21 = *(uint32_u *)&local_a8[4];
                local_88 = v19;
                sub_144dc3790(&local_88, &local_68);
                ((void (*)(FD_ANYARGS))sub_144de4b40)(local_68, v21, __noarg, __noarg,   &v22);
                local_98 = v19;
                sub_144dc3790(&local_98, local_a8);
                if (v20 + *(float_u *)&local_a8[8] > as_f32((uint32_t)v22)) {
                    v16 = 0;
                }
            }
        } else {
            v16 = 0;
        }
    } else {
        v16 = 0;
    }
    return v16;
}
