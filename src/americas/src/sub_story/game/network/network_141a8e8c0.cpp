#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a8e8c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_14010fb80.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/streaming/streaming_14025daf0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/system/system_140327520.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/network/network_140422dc0.h"
#include "americas/src/sub_story/game/network/network_140423060.h"
#include "americas/src/sub_story/game/network/network_1404230e0.h"
#include "americas/src/sub_story/game/network/network_1404239e0.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/renderer/renderer_140686420.h"
#include "americas/src/sub_story/game/task/ai_1406b89f0.h"
#include "americas/src/sub_story/game/stats/stats_1406d7320.h"
#include "americas/src/sub_story/game/network/network_1406fdbf0.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/task/ai_1408afd00.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/frontend/frontend_140c7fc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb90e0.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/task/ai_140e5b240.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/system/system_140f23030.h"
#include "americas/src/sub_story/game/renderer/renderer_141121170.h"
#include "americas/src/sub_story/game/control/control_14112c3a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1412822f0.h"
#include "americas/src/sub_story/game/frontend/frontend_14168af30.h"
#include "americas/src/sub_story/game/renderer/renderer_1418048c0.h"
#include "americas/src/sub_story/game/audio/audio_1419ebec0.h"
#include "americas/src/sub_story/game/audio/audio_1419ebf10.h"
#include "americas/src/sub_story/game/audio/audio_1419ec110.h"
#include "americas/src/sub_story/game/stats/stats_141a90b30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4c1e0.h"
#include "americas/src/sub_story/game/peds/peds_142068160.h"
#include "americas/src/sub_story/game/scene/scene_1421375b0.h"
#include "americas/src/sub_story/game/scene/scene_142137640.h"
#include "americas/src/sub_story/game/scene/scene_1421376c0.h"
#include "americas/src/sub_story/game/scene/scene_142137760.h"
#include "americas/src/sub_story/game/scene/scene_1421377b0.h"
#include "americas/src/sub_story/game/task/ai_142d07310.h"
#include "americas/src/sub_story/game/peds/peds_142db5250.h"
#include "americas/src/sub_story/game/task/ai_142e95280.h"
#include "americas/src/sub_story/game/task/ai_144a2e240.h"
#include "americas/src/sub_story/game/streaming/streaming_144a2f080.h"
#include "americas/src/sub_story/game/control/control_144a47870.h"
#include "americas/src/sub_story/game/camera/camera_144a479a0.h"
#include "americas/src/sub_story/game/camera/camera_144a47c80.h"
#include "americas/src/sub_story/game/camera/camera_144a4be20.h"
#include "americas/src/sub_story/game/camera/camera_144a4c1d0.h"
#include "americas/src/sub_story/game/camera/camera_144a4c260.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144ed25e0.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/audio/audio_144f1fd30.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/audio/audio_144f874e0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/animation/animation_145002d10.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/task/ai_145255c10.h"
#include "americas/src/sub_story/game/camera/camera_14529f5b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/task/ai_145311f50.h"
#include "americas/src/sub_story/game/renderer/renderer_1453b5fd0.h"
#include "americas/src/sub_story/game/task/ai_1453b9a10.h"
#include "americas/src/sub_story/game/task/ai_1453b9a20.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/scene/scene_14542dd60.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/audio/audio_1457c3600.h"
#include "americas/src/sub_story/game/audio/audio_14581f1d0.h"
#include "americas/src/sub_story/game/vfx/vfx_14581f240.h"
#include "americas/src/sub_story/game/physics/physics_145b14300.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e8abf0.h"

int32_t class_1466ca950::vf27(uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    if ((int32_t)a2 >= 0) {
        if (a2 > 19) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                return sub_141a8f7a0(this);
            }
            if (a3 != 0) {
                return 0;
            }
            sub_141a90170(this);
            return 0;
        case 1:
            if (a3 == 1) {
                return sub_141a8f360(this);
            }
            if (a3 == 2) {
                sub_14581f1d0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_14581f240(this);
            return 0;
        case 2:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                return sub_144a47c80(this);
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144a479a0(this);
            return 0;
        case 3:
            if (a3 == 2) {
                sub_142e979c0(*(uint32_u *)(this->f0x10_64 + 156));
                return 0;
            }
            if (a3 == 1) {
                sub_144a48080(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144a47f80(this);
            return 0;
        case 4:
            if (a3 == 1) {
                sub_141a8ecc0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_141a8fae0(this);
            return 0;
        case 5:
            if (a3 == 2) {
                sub_144a48160(this);
                return 0;
            }
            if (a3 == 1) {
                return sub_144a48110(this);
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144a480d0(this);
            return 0;
        case 6:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_144a48310(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            return sub_144a48190(this);
        case 7:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 != 1) {
                return 0;
            }
            sub_144a48350(this);
            return 0;
        case 8:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_144a48500(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144a483f0(this);
            return 0;
        case 9:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_144a48610(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144a48550(this);
            return 0;
        case 10:
            if (a3 == 1) {
                return sub_144a48680(this);
            }
            break;
        case 11:
            if (a3 == 2) {
                sub_144a48910(this);
                return 0;
            }
            if (a3 == 1) {
                sub_144a48870(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144a486e0(this);
            return 0;
        case 12:
            if (a3 == 2) {
                sub_144a48a90(*(uint32_u *)(this->f0x10_64 + 156));
                return 0;
            }
            if (a3 == 1) {
                sub_144a489f0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144a48940(this);
            return 0;
        case 13:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_144a48ce0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144a48ac0(this);
            return 0;
        case 14:
            if (a3 == 2) {
                sub_144a48f90(this);
                return 0;
            }
            if (a3 == 1) {
                sub_144a48f10(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144a48d30(this);
            return 0;
        case 15:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_144a49de0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144a49d30(this);
            return 0;
        case 16:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_144a490c0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144a48fd0(this);
            return 0;
        case 17:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_144a49c10(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144a491b0(this);
            return 0;
        case 18:
            if (a3 == 2) {
                sub_144a49fb0(this);
                return 0;
            }
            if (a3 == 1) {
                sub_144a49f10(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144a49e30(this);
            return 0;
        case 19:
            if (a3 == 1) {
                return 1;
            }
            break;
        default:
            __unreachable();
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

void sub_141a8ecc0(struct class_1466ca950 *a1)
{
    struct s_141a8ecc0_32 *v1;
    int32_t v2, v3, v5, v8, v51, v53, v57;
    uint64_t v4, v6, v9, v10, v18, v29, v52, v54, v58, v59, v62, v64;
    struct s_141a8ecc0_33 *v7;
    uint32_t v11, v19, v21, v22, v56, v63;
    struct s_140916bc0_0 *v12;
    uint8_t v13, v32, v49;
    uint128_t v14, v15, v17, v25, v26, v27, v28, v34, v35, v36, v37, v38, v39, v40, v42, v43, v44, v45,
        v46, v48, v61;
    float v16, v24, v33, v41;
    struct s_141a8ecc0_34 *v20;
    struct s_141a8ecc0_35 *v23;
    struct s_141a8ecc0_36 *v30;
    struct s_141a8ecc0_37 *v31, *v60;
    void *v47;
    struct s_141a8ecc0_38 *v50;
    struct s_141a8ecc0_39 *v55;
    uint8_t local_258[32];
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_141a8ecc0_32 *)a1->f0x10_64;
    v2 = a1->f0x68_32;
    if (v2 < 1) {
        sub_142068160(v1);
        v3 = 20;
    } else {
        v4 = (int64_t)v2 + 1;
        v5 = 0;
        do {
            v6 = *(uint64_u *)(((char *)((void *)a1)) + (v4 << 3) + 16);
            if (v6 != 0) {
                *(uint64_u *)(local_258 + ((int64_t)v5 << 3) + 224) = v6;
                v5 = v5 + 1;
            }
            v4 = v4 - 1;
        } while (v4 > 1);
        if (v5 == 0) {
            sub_142068160(v1);
            v3 = 20;
        } else {
            for (;;) {
                v7 = ((struct s_141a8ecc0_33 *)(*(ptr_u *)(local_258 + ((int64_t)v5 << 3) + 216)));
                if ((v7->f0xd0_32 & 0x7ff) == 207) break;
                v8 = v7->f0x68_32;
                v5 = v5 - 1;
                if (v8 < 1) goto continue_b13;
                v9 = (int64_t)v8 + 1;
                do {
                    v10 = *(uint64_u *)(((char *)((void *)v7)) + (v9 << 3) + 16);
                    if (v10 != 0) {
                        *(uint64_u *)(local_258 + ((int64_t)v5 << 3) + 224) = v10;
                        v5 = v5 + 1;
                    }
                    v9 = v9 - 1;
                } while (v9 > 1);
            continue_b13:
                if (v5 == 0) {
                    sub_142068160(v1);
                    v3 = 20;
                    goto L_b15;
                }
            }
            v11 = (uint32_t)sub_144f1ffd0(v7->f0x2cc_32, v7->f0x480_8);
            if ((uint8_t)sub_142068160(v1) != 0 && v11 == 8) {
                v12 = (struct s_140916bc0_0 *)sub_144fa1860(v1->f0x9c_32);
                if (v12 != NULL) {
                    sub_140916bc0(v12);
                }
                v3 = 8;
                v13 = 0;
                goto L_b24;
            }
            v3 = v11;
        }
    }
L_b15:
    v13 = v3 != 8;
    if (v3 != 8) {
        if (a1->f0x7bc_f32 > 0.0f) {
            sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 1376)), &local_178);
            local_1d8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            sub_144dc3790(&local_1d8, &local_188);
            v14 = v_fsub32x4(local_178, local_188);
            v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
            v16 = a1->f0x7bc_f32;
            v17 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))) > v16 * v16) {
                v18 = 19;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v18);
                sub_144ecf9b0(); return;
            }
            v13 = 1;
        }
    }
L_b24:
    a1->f0x7b0_32 = *(uint32_u *)&g_14abbef40;
    if ((uint8_t)sub_140eccea0(((struct class_1463ca1c0 *)(a1)), 0) == 0) {
        if ((uint8_t)sub_141d4c1e0(a1) != 0) {
            a1->f0xca_8 = a1->f0xca_8 | 2;
            a1->f0xc4_8 = a1->f0xc4_8 | 1;
            sub_144ecf9b0(); return;
        }
        sub_1421376c0(((struct s_1400016d0_33 *)(a1->f0x10_64)));
        if (a1->f0x7a0_8 != 0) {
            sub_144ecf9b0(); return;
        }
        if ((uint8_t)sub_144a4b030(a1) != 0) {
            v18 = 12;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v18);
            sub_144ecf9b0(); return;
        }
        if ((uint8_t)sub_144a4b130(a1) != 0) {
            a1->f0x7ad_8 = 1;
            a1->f0x6c4_32 = 48;
            v18 = 2;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v18);
            sub_144ecf9b0(); return;
        }
        v19 = v1->f0x9c_32;
        v20 = (struct s_141a8ecc0_34 *)sub_144f03110(v19);
        if (v20 != NULL) {
            v21 = v20->f0x54_32;
            v22 = *(uint32_u *)(a1->f0x10_64 + 156);
            v23 = (struct s_141a8ecc0_35 *)sub_144a2f9a0(v22);
            if ((int32_t)v21 >= 1 && v23 != NULL) {
                if ((uint8_t)sub_144e52850(v23->f0x9c_32) != 0) {
                    v24 = *(float_u *)(g_14a9ae090 + ((uint64_t)(v21 > 1) << 2));
                    local_1e8 = *(uint128_t *)(((char *)((void *)v23)) + 112);
                    v25 = (uint128_t)as_u32(v24 * v24);
                    sub_144dc3790(&local_1e8, &local_198);
                    local_1f8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                    sub_144dc3790(&local_1f8, &local_1a8);
                    v26 = v_fsub32x4(local_1a8, local_198);
                    v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
                    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                    if ((v_fcmp_uge32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        v29 = v22;
                        v18 = (uint8_t)sub_145e8abf0(v29) != 0 ? (uint32_t)13 : 19;
                        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v18);
                        sub_144ecf9b0(); return;
                    }
                }
            }
        }
        v30 = (struct s_141a8ecc0_36 *)sub_144d9f7c0(v19);
        if (v30 != NULL) {
            if ((uint8_t)sub_144eada70(v30->f0x14_32, v30->f0x40_8, 4) != 0) {
                v31 = (struct s_141a8ecc0_37 *)a1->f0x6a0_64;
                v32 = 1;
                v33 = v31->f0x104_f32;
                if ((v13 & (v33 > 0.0f)) == 0) goto L_b53;
                v34 = *(uint128_t *)(((char *)((void *)a1)) + 1792);
                v35 = (uint128_t)as_u32(v33 * v33);
                local_208 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                ((uint128_t (*)(FD_ANYARGS))sub_144dc3790)(&local_208, &local_1b8, 4);
                v36 = v_fsub32x4(v34, local_1b8);
                v37 = v_fmul32x4(v36, v36);
                v38 = (uint32_t)v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
                v39 = v_shuffle32x4(v38, v38, 0, 0, 0, 0);
                v40 = v_shuffle32x4(v35, v35, 0, 0, 0, 0);
                goto L_b49;
            }
        }
        v31 = (struct s_141a8ecc0_37 *)a1->f0x6a0_64;
        v41 = v31->f0xd4_f32;
        if ((v13 & (v41 > 0.0f)) == 0) {
            v32 = 0;
            goto L_b53;
        }
        v42 = *(uint128_t *)(((char *)((void *)a1)) + 1792);
        v43 = (uint128_t)as_u32(v41 * v41);
        local_218 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_218, &local_1c8);
        v44 = v_fsub32x4(local_1c8, v42);
        v45 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
        v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
        v39 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
        v40 = v_shuffle32x4(v43, v43, 0, 0, 0, 0);
        v32 = 0;
    L_b49:
        if ((v_fcmp_uge32x4(v39, v40) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            sub_144ecf9b0(); return;
        }
        if ((uint8_t)sub_144a4b000(*(uint32_u *)(a1->f0x10_64 + 156)) != 0) {
            v18 = 3;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v18);
            sub_144ecf9b0(); return;
        }
    L_b53:
        v47 = ((char *)((void *)a1)) + 1376;
        ((void (*)(FD_ANYARGS))sub_1418048c0)(v31, v1, sub_144f200a0(a1->f0x588_32),   &v48);
        v49 = v13 ^ 1;
        if ((!(as_f32((uint32_t)v48) > 0.0f) | v49) == 0) {
            local_228 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            if ((uint8_t)sub_140423060(&local_228, ((struct s_1401013c0_1 *)(v47)), v48) == 0) goto L_b25;
        }
        if (((v3 < 1) | (v3 == 20)) == 0) {
            v50 = (struct s_141a8ecc0_38 *)sub_144d9f7c0(v1->f0x9c_32);
            if ((uint8_t)sub_144eada70(v50->f0x14_32, v50->f0x40_8, 4) == 0) {
                sub_144ecf9b0(); return;
            }
        }
        if (v32 != 0) {
            v51 = a1->f0x68_32;
            if (v51 >= 1) {
                v52 = (int64_t)v51 + 1;
                v53 = 0;
                do {
                    v54 = *(uint64_u *)(((char *)((void *)a1)) + (v52 << 3) + 16);
                    if (v54 != 0) {
                        *(uint64_u *)(local_258 + ((int64_t)v53 << 3) + 224) = v54;
                        v53 = v53 + 1;
                    }
                    v52 = v52 - 1;
                } while (v52 > 1);
                for (;;) {
                    if (v53 == 0) break;
                    v55 = ((struct s_1403e6e60_35 *)(*(ptr_u *)(local_258 + ((int64_t)v53 << 3) + 216)));
                    v56 = v55->f0xd0_32;
                    if ((v56 & 0x7ff) == 383) {
                        if ((v56 & 0x1fc0000) != 0x100000) break;
                        sub_144ecf9b0(); return;
                    }
                    v57 = v55->f0x68_32;
                    v53 = v53 - 1;
                    if (v57 < 1) continue;
                    v58 = (int64_t)v57 + 1;
                    do {
                        v59 = *(uint64_u *)(((char *)((void *)v55)) + (v58 << 3) + 16);
                        if (v59 != 0) {
                            *(uint64_u *)(local_258 + ((int64_t)v53 << 3) + 224) = v59;
                            v53 = v53 + 1;
                        }
                        v58 = v58 - 1;
                    } while (v58 > 1);
                }
            }
        }
        v60 = (struct s_141a8ecc0_37 *)a1->f0x6a0_64;
        if (v60->f0x16_8 == 1) {
            ((void (*)(FD_ANYARGS))sub_142d074d0)(v60, v1, sub_144f200a0(a1->f0x588_32),   &v61);
            if ((v49 | !(as_f32((uint32_t)v61) > 0.0f)) == 0) {
                local_238 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                if ((uint8_t)sub_140423060(&local_238, ((struct s_1401013c0_1 *)(v47)), v61) == 0) {
                    if ((uint8_t)sub_144a4b000(*(uint32_u *)(a1->f0x10_64 + 156)) != 0) {
                        v18 = 3;
                        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v18);
                        sub_144ecf9b0(); return;
                    }
                    v18 = 1;
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v18);
                    sub_144ecf9b0(); return;
                }
            }
        }
        v62 = sub_144e63d10(v1->f0x9c_32) + 547;
        *(uint8_t *)v62 = *(uint8_t *)v62 | 0x80;
        sub_144ecf9b0(); return;
    }
L_b25:
    v63 = *(uint32_u *)(a1->f0x10_64 + 156);
    if ((uint8_t)sub_144a4b000(v63) != 0) {
        v18 = 3;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v18);
        sub_144ecf9b0(); return;
    }
    v64 = v63;
    v18 = (uint8_t)sub_145e8abf0(v64) != 0 ? (uint32_t)13 : 19;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v18);
    sub_144ecf9b0(); return;
}

int32_t sub_141a8f360(struct class_1466ca950 *a1)
{
    struct s_141a8f360_32 *v1;
    uint64_t v2, v8, v14, v26, v27;
    struct s_141a8f360_33 *v3;
    uint32_t v4, v7, v12, v15, v16, v21, v23;
    uint128_t v5, v11;
    float v6, v18, v24, v25;
    void *v9;
    struct s_141a8f360_34 *v10;
    struct s_141a8f360_36 *v13;
    struct s_144a4be20_1 *v17;
    struct s_141a8f360_37 *v19;
    uint8_t v20;
    struct s_141a8f360_38 *v22;
    uint8_t local_4c[4];
    uint128_t local_48;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_141a8f360_32 *)a1->f0x10_64;
    if (a1->f0x7aa_8 == 1) {
        v2 = sub_144f3aef0(v1->f0x9c_32);
        if (v2 != 0) {
            sub_145478af0(((void *)(v2 + 16)), 76, *(uint32_u *)&g_14abbef40);
        }
    }
    if ((uint8_t)sub_140eccea0(((struct class_1463ca1c0 *)(a1)), 0) == 0) {
        v3 = (struct s_141a8f360_33 *)v1->f0x20_64;
        if (v3 != NULL && v3->f0x264_32 == 0xc17bca34) {
            if (sub_14529f5b0(v1->f0x9c_32) != 0) {
                v4 = 0;
                sub_144ecf9b0();
                return v4;
            }
        }
        if ((uint8_t)sub_141d4c1e0(a1) == 0) {
            if (a1->f0x7a0_8 != 0) {
                v4 = 0;
                sub_144ecf9b0();
                return v4;
            }
            if ((uint8_t)sub_1419ebec0(v3, v1->f0x9c_32, a1->f0x588_32) != 0) {
                if ((uint8_t)sub_144a4a080(a1) != 0) {
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 14);
                    v4 = 0;
                    sub_144ecf9b0();
                    return v4;
                }
            }
            v5 = sub_1421377b0(a1);
            v6 = a1->f0xd4_f32;
            if (as_f32((uint32_t)v5) > 0.0f && v6 > as_f32((uint32_t)v5)) {
                v7 = v1->f0x9c_32;
                if ((uint8_t)sub_145b14300(v7) == 0) {
                    v8 = sub_144f3aef0(v7);
                    if (v8 == 0) {
                        v4 = 1;
                        sub_144ecf9b0();
                        return v4;
                    }
                    sub_145478af0(((void *)(v8 + 16)), 31, *(uint32_u *)&g_14abbef40);
                    v4 = 1;
                    sub_144ecf9b0();
                    return v4;
                }
            }
            v9 = ((char *)((void *)a1)) + 1376;
            if (v6 > 5.0f) {
                v10 = (struct s_141a8f360_34 *)a1->f0x6a0_64;
                ((void (*)(FD_ANYARGS))sub_1418048c0)(v10, v1, sub_144f200a0(a1->f0x588_32),   &v11);
                if (as_f32((uint32_t)v11) > 0.0f) {
                    local_48 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                    if ((uint8_t)sub_140423060(&local_48, ((struct s_1401013c0_1 *)(v9)), v11) == 0) {
                        if ((uint8_t)sub_145b14300(v1->f0x9c_32) == 0) {
                            v4 = 1;
                            sub_144ecf9b0();
                            return v4;
                        }
                    }
                }
            }
            v12 = v1->f0x9c_32;
            v13 = (struct s_141a8f360_36 *)sub_14073f790(((struct s_140001140_16 *)(*(uint64_u *)(((char *)(sub_144fab120(v12))) + 352))));
            if (v13 != NULL) {
                v14 = sub_1406d7320(v13->f0x40_32);
                if ((uint32_t)v14 < a1->f0x7b4_32) {
                    v4 = 0;
                    sub_144ecf9b0();
                    return v4;
                }
            }
            v15 = a1->f0x588_32;
            if (sub_144f200a0(v15) != 0 && a1->f0x7a7_8 == 1) {
                if ((uint8_t)sub_145b14300(v12) == 0) {
                    if (a1->f0x7a8_8 != 1) goto L_b61;
                    a1->f0x6d0_32 = 0;
                    goto L_b61;
                }
            }
            if (a1->f0x6e4_32 == -1) {
                v16 = v12;
            } else {
                v17 = (struct s_144a4be20_1 *)sub_144f200a0(v15);
                if (v17 == NULL) {
                    v16 = v12;
                } else {
                    if ((uint32_t)sub_144a4be20(v1, v17, 0) == 1) {
                        sub_142137640(a1, a1->f0x6e4_32);
                        a1->f0x6e4_32 = 0xffffffff;
                        v4 = 0;
                        sub_144ecf9b0();
                        return v4;
                    }
                    v16 = v1->f0x9c_32;
                }
            }
            v18 = *(float_u *)(a1->f0x6a0_64 + 188);
            v19 = (struct s_141a8f360_37 *)sub_144f03110(v16);
            v20 = 1;
            if (v19 != NULL) {
                v21 = v19->f0x50_32;
                if (v21 != 0x1ffff) {
                    v22 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
                    v23 = *(uint32_u *)(v22->f0x28_64 + ((uint64_t)(v21 & 0x1ffff) << 2));
                    if ((~v23 & v22->f0x30_32) == 0) {
                        if ((v23 & 0x7fe0000) == (v21 & 0xfffe0000)) {
                            v20 = v22->f0x0_64 == 0;
                        }
                    }
                }
            }
            if (v18 > 0.0f && v20 != 0) {
                if ((uint8_t)sub_144a4c1d0(a1) == 0) {
                    v24 = a1->f0xd4_f32;
                    if (a1->f0x548_32 != 0) {
                        v25 = v24;
                    } else if (!(v24 > v18 * 0.25f)) {
                        v25 = v24;
                    } else {
                        if ((uint32_t)sub_1404230e0(v1, ((struct s_1401013c0_1 *)(v9)), local_4c) == 3) {
                            a1->f0x540_32 = 0x7b4a;
                            a1->f0x544_32 = f32_to_i64_trunc(v18 * 1000.0f);
                            sub_1457c39b0(((struct s_1457c39b0_0 *)(((char *)((void *)a1)) + 1248)), v1, ((struct s_1401013c0_1 *)(v9)));
                        }
                        v25 = a1->f0xd4_f32;
                    }
                    if (v25 > v18) {
                        if ((uint8_t)sub_145b14300(v1->f0x9c_32) == 0) goto L_b61;
                    }
                }
            }
            if (a1->f0x7a1_8 == 1) {
                if ((uint8_t)sub_145b14300(v1->f0x9c_32) == 0) {
                    if ((uint8_t)sub_144a2e240(v1) != 0) goto L_b61;
                }
            }
            if (a1->f0x548_32 == 1) {
                sub_1457c3810(((struct class_146402ad0 *)(((char *)((void *)a1)) + 1248)), v1);
            }
            v4 = 0;
            sub_144ecf9b0();
            return v4;
        }
        if (a1->f0x628_32 != -1) {
            a1->f0x628_32 = 0xffffffff;
        }
        a1->f0x7d8_8 = 1;
        v26 = 0;
    } else {
        v26 = 19;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v26);
    v4 = 0;
    sub_144ecf9b0();
    return v4;
L_b61:
    v27 = sub_1404230e0(v1, ((struct s_1401013c0_1 *)(v9)), ((char *)((void *)a1)) + 1732);
    sub_142137640(a1, (uint32_t)v27);
    v4 = 0;
    sub_144ecf9b0();
    return v4;
}

int32_t sub_141a8f7a0(struct class_1466ca950 *a1)
{
    struct s_141a8f7a0_32 *v1;
    uint32_t v2, v3, v6, v7, v8, v14, v16, v17, v21, v23, v24;
    uint64_t v4, v11, v13, v19, v20;
    struct s_141a8f7a0_33 *v5;
    struct s_141a8f7a0_34 *v9;
    struct s_141a8f7a0_35 *v10;
    struct s_1406b8d70_0 *v12;
    struct s_141a8f7a0_36 *v15;
    void *v18;
    struct s_141a8f7a0_38 *v22;
    struct s_141a8f7a0_39 *v25, *v26;

    v1 = (struct s_141a8f7a0_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_144e72530(v2) == 0) {
        return 1;
    }
    if (a1->f0x6a0_64 == 0) {
        return 1;
    }
    v3 = a1->f0x588_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 != 0x1ffff) {
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
        if (v5 != NULL) {
            v6 = v5->f0x30_32;
            v7 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
            if ((uint64_t)v1 == ((((v3 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v5->f0x8_32 * (uint32_t)v4 + v5->f0x0_64 : 0)) {
                return 1;
            }
        }
    }
    if ((uint8_t)sub_140686420(v2) == 0) {
        v8 = a1->f0x628_32;
        v9 = (struct s_141a8f7a0_34 *)sub_144f03110(v1->f0x9c_32);
        v10 = (struct s_141a8f7a0_35 *)sub_144f200a0(a1->f0x588_32);
        if (v8 != -1) {
            v11 = v8;
        } else {
            if (v10 == NULL) {
                v12 = NULL;
            } else {
                v12 = (struct s_1406b8d70_0 *)sub_144fab120(v10->f0x9c_32);
            }
            if (v9 == NULL) {
                v13 = __clobbered_r9;
            } else {
                v14 = v9->f0x50_32;
                if (v14 == 0x1ffff) {
                    v13 = __clobbered_r9;
                } else {
                    v15 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
                    v16 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)(v14 & 0x1ffff) << 2));
                    v17 = ~v16 & v15->f0x30_32;
                    if (v17 != 0) {
                        v13 = v17;
                    } else if ((v16 & 0x7fe0000) != (v14 & 0xfffe0000) || v12 == NULL || v15->f0x0_64 == 0) {
                        v13 = v17;
                    } else {
                        if (*(uint8_t *)(((char *)(sub_1406b8d70(v12))) + 41) != 0) {
                            v11 = 0;
                            goto L_b22;
                        }
                        v13 = __clobbered_r9;
                    }
                }
            }
            v18 = ((char *)((void *)a1)) + 1376;
            v19 = (v13 & 0xffffffffffffff00) | 1;
            if (a1->f0x7b9_8 == 0 && a1->f0x7d0_8 == 0) {
                v19 = (v13 & 0xffffffffffffff00) | a1->f0x7d8_8;
            }
            v11 = (uint32_t)sub_140422dc0(v1, ((struct s_1401013c0_1 *)(v18)), ((char *)((void *)a1)) + 1732, v19);
        }
    L_b22:
        if ((uint8_t)sub_142068160(v1) != 0) {
            if ((uint8_t)sub_1404239e0(v1->f0x9c_32) == 0) {
                if (((v10 == NULL) | (uint8_t)sub_1400825f0(v1)) == 0) {
                    if (sub_144f3aef0(v1->f0x9c_32) != 0) {
                        v20 = sub_140082c90(((struct s_1400016d0_33 *)(a1->f0x10_64)), 149, v10);
                        if ((int32_t)sub_144dc06c0((uint32_t)v20) <= 4999) {
                            a1->f0x6f0_32 = 8;
                            v11 = 3;
                        }
                    }
                }
            }
        }
        if (v9 != NULL && (uint32_t)(v11 - 3) <= 1) {
            v21 = v9->f0x50_32;
            if (v21 != 0x1ffff) {
                v22 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
                v23 = *(uint32_u *)(v22->f0x28_64 + ((uint64_t)(v21 & 0x1ffff) << 2));
                if ((~v23 & v22->f0x30_32) == 0) {
                    if ((v23 & 0x7fe0000) == (v21 & 0xfffe0000) && v10 != NULL && v22->f0x0_64 != 0) {
                        v24 = (uint32_t)sub_144a4be20(v1, v10, 0);
                        if (v24 == 2) {
                            return 0;
                        }
                        if (v24 == 0) {
                            a1->f0x6e4_32 = v11;
                            v25 = (struct s_141a8f7a0_39 *)a1->f0x6e8_64;
                            if (v25 == NULL || (v25->f0xd0_32 & 0x7ff) == 205) {
                                v11 = 0;
                            } else {
                                VCALL(v25, 0)(v25, 1);
                                if (a1->f0x6e8_64 != 0) {
                                    sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
                                    v26 = (struct s_141a8f7a0_39 *)a1->f0x6e8_64;
                                    if (v26 != NULL) {
                                        sub_1452dfd90(v26, ((char *)((void *)a1)) + 1768);
                                    }
                                    a1->f0x6e8_64 = 0;
                                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
                                    v11 = 0;
                                } else {
                                    v11 = 0;
                                }
                            }
                        }
                    }
                }
            }
        }
        if (*(uint8_t *)(a1->f0x6a0_64 + 105) == 1) {
            v11 = (uint8_t)sub_144f874e0(v1->f0x9c_32) != 0 ? (uint32_t)v11 : 6;
        }
        sub_142137640(a1, (uint32_t)v11);
    } else {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 15);
    }
    return 0;
}

void sub_141a8fae0(struct class_1466ca950 *a1)
{
    struct s_141a8fae0_32 *v1;
    uint32_t v2, v4, v14, v20, v28, v32, v39, v43, v44;
    struct s_141a8fae0_33 *v3;
    uint64_t v5, v7, v8, v12, v13, v23, v24, v25, v26, v29, v33, v40, v45, v46, v47, v48;
    void *v6, *v11, *v30;
    struct s_140e5ba30_1 *v9;
    struct s_141a8fae0_36 *v10, *v18;
    struct s_141a8fae0_37 *v15;
    bool v16, v27;
    struct s_140f204e0_0 *v17;
    struct s_141a8fae0_40 *v19;
    struct s_141a8fae0_39 *v21, *v41, *v42;
    struct s_141a8fae0_41 *v22;
    struct class_146404bd0 *v31;
    uint128_t v34, v35, v36, v37, v38, v49;
    uint64_t local_b0;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[32];

    v1 = (struct s_141a8fae0_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_141a8fae0_33 *)sub_144fab120(v2);
    if (*(uint8_t *)(((char *)(sub_1406b8d70(((struct s_1406b8d70_0 *)(v3))))) + 79) != 1) {
        v4 = v2;
    } else {
        a1->f0x6f4_32 = 8;
        v4 = v1->f0x9c_32;
    }
    v5 = sub_144ef6280(v4);
    if (v5 != 0) {
        if ((*(uint8_t *)(v5 + 150) & 8) != 0 || (*(uint8_t *)(v5 + 290) & 8) != 0) {
            a1->f0x6f4_32 = 8;
        }
    }
    a1->f0x6e0_32 = ~(uint32_t)f32_to_i64_trunc(*(float_u *)&g_14a02dc60 * 1000.0f) + *(uint32_u *)&g_14abbef40;
    v6 = ((char *)((void *)v1)) + 112;
    local_98 = *(uint128_t *)v6;
    sub_144dc3790(&local_98, local_78);
    *(uint128_t *)(((char *)((void *)a1)) + 1792) = *(uint128_t *)local_78;
    v7 = ((uint64_t)(sub_1406fe130(((struct s_14047fa70_32 *)(v3->f0x160_64)))));
    if (v7 != 0) {
        *(ptr_u *)local_78 = &local_b0;
        *(ptr_u *)&local_78[8] = (void *)sub_144a4b380;
        local_b0 = v7;
        *(ptr_u *)&local_78[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_78[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_78)));
    }
    v8 = sub_144e63d10(v1->f0x9c_32) + 547;
    *(uint8_t *)v8 = *(uint8_t *)v8 | 0x80;
    v9 = (struct s_140e5ba30_1 *)sub_144f200a0(a1->f0x588_32);
    if (v9 != NULL) {
        sub_141a90b30(v1, v9, __noarg, __noarg);
    }
    v10 = (struct s_141a8fae0_36 *)a1->f0x20_64;
    if (((v10 == NULL) | (a1->f0x68_32 == 0)) == 0) {
        if ((v10->f0xd0_32 & 0x7ff) == 207) {
            if ((a1->f0xd0_32 & 0xfe000000) == 0x14000000) {
                return;
            }
        }
    }
    v11 = ((char *)((void *)a1)) + 1376;
    a1->f0x63d_64 = a1->f0x56d_64;
    *(uint128_t *)(((char *)((void *)a1)) + 1584) = *(uint128_t *)v11;
    sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 1608)), ((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 1400)));
    a1->f0x660_64 = a1->f0x590_64;
    v12 = sub_144f3aef0(v1->f0x9c_32);
    if (v12 != 0) {
        v13 = sub_1450e52e0(((void *)(v12 + 16)), 109);
        if ((uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v13, 109)   < 5000) goto L_141a8fccb;
    }
    if ((uint8_t)sub_142137760(a1->f0x588_32) != 0) {
    L_141a8fccb:
        v14 = a1->f0x6f0_32;
        if (v14 <= 20 && ((uint32_t)0x100801 >> (v14 & 0x1f)) & 1) {
            a1->f0x6f0_32 = 5;
        }
    }
    v15 = (struct s_141a8fae0_37 *)sub_144d9f7c0(v1->f0x9c_32);
    v16 = v15 == NULL;
    if (!v16) {
        if ((uint8_t)sub_144eada70(v15->f0x14_32, v15->f0x40_8, 4) == 0) {
            if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144eada80)(v15, 4, 4)   == 0 && v15->f0x16f0_32 != 0xb283e4e4) goto L_b25;
        }
        if ((*(uint8_t *)(((char *)(((void * (*)(FD_ANYARGS))sub_144f1ffe0)(v1, a1->f0x6f0_32, 4)))   + 253) & 0x10) != 0) {
            a1->f0x6f0_32 = 4;
        }
    }
L_b25:
    if ((uint8_t)sub_142068160(v1) != 0 && a1->f0x6f0_32 == 8) {
        v17 = (struct s_140f204e0_0 *)sub_144dd79f0(v1->f0x9c_32);
        if (((v17 == NULL) | v16) == 0) {
            if ((uint8_t)sub_144e63790(v15, 1) != 0) {
                sub_140f204e0(v17);
            }
        }
    }
    v18 = (struct s_141a8fae0_36 *)a1->f0x20_64;
    if (((v18 == NULL) | (a1->f0x68_32 == 0)) == 0 && (v18->f0xd0_32 & 0x7ff) == 207 && (a1->f0x7a9_8 & 1) == 0) {
        v19 = (struct s_141a8fae0_40 *)sub_144f1ffe0(v1, a1->f0x6f0_32);
        if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(((char *)((void *)v18)) + 768))) == 0 || (v19->f0xf8_8 & 8) != 0) {
            sub_140d17a40(v18, ((struct s_1401013c0_1 *)(v11)), -1.0f, 0);
        }
        v20 = a1->f0x6f4_32;
        if (v20 != 20) {
            sub_140d16ee0(((struct class_146404bd0 *)(v18)), v20);
        }
    } else {
        v21 = (struct s_141a8fae0_39 *)a1->f0x6e8_64;
        if (v21 == NULL || (v21->f0xd0_32 & 0x7ff) != 207) {
            v22 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v23 = v22->f0x20_64;
            for (;;) {
                if ((uint32_t)v23 == 0x1fffe) break;
                v24 = (uint64_t)(uint32_t)v23 << 2;
                v25 = (*(uint32_u *)(v22->f0x28_64 + v24) & 0x1ffff) | (v23 & 0xffffffff00000000);
                v26 = atomic_cas64((uint64_t)&v22->f0x20_64, v23, v25);
                v27 = v23 == v26;
                if (v23 == v26) {
                    v28 = atomic_add32((uint64_t)&v22->f0x10_32, 1);
                    v29 = v22->f0x28_64 + v24;
                    *(uint32_u *)v29 = *(uint32_u *)v29 | v22->f0x30_32;
                    v30 = (void *)v22->f0x0_64;
                    if (v30 == NULL) break;
                    v31 = ((struct class_146404bd0 *)(((char *)(v30)) + v22->f0x8_32 * (uint32_t)v23));
                    if (v22->f0x18_64 != 0) {
                        sub_14004c030(v22, v31);
                    }
                    ((struct class_146404bd0 *)(v31))->ctor(((struct s_1401013c0_1 *)(v11)), -1.0f, 0xffffffff);
                    v32 = a1->f0x6f4_32;
                    if (v32 != 20) {
                        v33 = v32;
                    } else {
                        v33 = a1->f0x6f0_32;
                    }
                    sub_140d16ee0(v31, v33);
                    if ((a1->f0xd0_32 & 0xfe000000) != 0x6000000) goto L_b58;
                    local_a8 = *(uint128_t *)v6;
                    sub_144dc3790(&local_a8, local_78);
                    v34 = *(uint128_t *)(((char *)((void *)v1)) + 80);
                    v35 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
                    v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
                    v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
                    v38 = rsqrtps(v37);
                    local_88 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v38, v38), v37), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38), v_fmul32x4(v34, u128(0xc0400000c0400000, 0xc0400000c0400000)), *(uint128_u *)local_78);
                    sub_14060d1c0(((struct s_14060d1c0_0 *)(local_78)), &local_88);
                    sub_140d17a40(((struct class_1463ca1c0 *)(v31)), ((struct s_1401013c0_1 *)(local_78)), 3.0f, 0);
                    goto L_b58;
                }
                v23 = v27 ? v23 : v26;
            }
            __trap("bp");
        }
        v31 = (struct class_146404bd0 *)VCALL(v21, 4)(v21);
        sub_140d17a40(((struct class_1463ca1c0 *)(v31)), ((struct s_1401013c0_1 *)(v11)), -1.0f, 0);
        v39 = a1->f0x6f4_32;
        if (v39 != 20) {
            v40 = v39;
        } else {
            v40 = a1->f0x6f0_32;
        }
        sub_140d16ee0(v31, v40);
        v41 = (struct s_141a8fae0_39 *)a1->f0x6e8_64;
        if (v41 != NULL) {
            VCALL(v41, 0)(v41, 1);
            if (a1->f0x6e8_64 != 0) {
                sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
                v42 = (struct s_141a8fae0_39 *)a1->f0x6e8_64;
                if (v42 != NULL) {
                    sub_1452dfd90(v42, ((char *)((void *)a1)) + 1768);
                }
                a1->f0x6e8_64 = 0;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
            }
        }
    L_b58:
        v43 = a1->f0x6c4_32;
        v44 = v43 - 4;
        if (v44 < 4 || v43 == 13) {
            v45 = v31->f0x7b8_64;
            if ((~v45 & 0x401000000) != 0) {
                v45 = v45 | 0x401000000;
                v31->f0x7b8_64 = v45;
            }
        } else {
            v45 = v44;
        }
        if ((uint8_t)sub_1419ec110((v45 & 0xffffffffffffff00) | *(uint8_t *)(a1->f0x6a0_64 + 18), v1->f0x9c_32) != 0) {
            v46 = v31->f0x7b8_64;
            if (((uint8_t)~(uint32_t)v46 & 0xa) != 0) {
                v31->f0x7b8_64 = v46 | 0xa;
            }
        }
        if (a1->f0x7a3_8 == 0) {
            v47 = v31->f0x7b8_64;
            if (!((v47 >> 41) & 1)) {
                v31->f0x7b8_64 = v47 | 0x20000000000;
            }
        }
        if (a1->f0x7ae_8 == 1) {
            v48 = v31->f0x7b8_64;
            if (!((v48 >> 18) & 1)) {
                v31->f0x7b8_64 = v48 | 0x40000;
            }
        }
        v31->f0xb72_8 = (v31->f0xb72_8 & 0x7f) | (a1->f0x7a6_8 << 7);
        sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v31)), 0);
    }
    v49 = sub_145255c10(v1->f0xf8_16, 0.0f, 1.0f);
    a1->f0x7ac_8 = *(float_u *)(a1->f0x6a0_64 + 268) > as_f32((uint32_t)v49);
    return;
}

void sub_141a90170(struct class_1466ca950 *a1)
{
    struct s_141a90170_33 *v1, *v82;
    struct s_141a90170_34 *v2;
    void *v3, *v4, *v12, *v15, *v18, *v21, *v24, *v27, *v30, *v33, *v36, *v39, *v42, *v45, *v48, *v73,
        *v75, *v76, *v81, *v88;
    struct s_141a90170_35 *v5;
    uint16_t v6, v11, v14, v17, v20, v23, v26, v29, v32, v35, v38, v41, v44, v47;
    uint64_t v7, v8, v9, v50, v63, v66, v67, v68, v69, v72, v80, v84, v86;
    struct s_14542dfb0_0 *v10;
    struct s_14542dfb0_0 *v13;
    struct s_14542dfb0_0 *v16;
    struct s_14542dfb0_0 *v19;
    struct s_14542dfb0_0 *v22;
    struct s_14542dfb0_0 *v25;
    struct s_14542dfb0_0 *v28;
    struct s_14542dfb0_0 *v31;
    struct s_14542dfb0_0 *v34;
    struct s_14542dfb0_0 *v37;
    struct s_14542dfb0_0 *v40;
    struct s_14542dfb0_0 *v43;
    struct s_14542dfb0_0 *v46;
    uint32_t v49, v53, v54, v57, v59, v60, v71, v77, v78, v87, v89;
    struct s_1408b0940_1 *v51;
    struct s_141a90170_36 *v52;
    struct s_140d152e0_1 *v55;
    bool v56, v70;
    struct s_141a90170_37 *v58;
    struct s_141a90170_38 *v61;
    uint8_t v62;
    struct s_1408b0940_0 *v64, *v74;
    struct s_141a90170_39 *v65;
    struct s_141a90170_42 *v79;
    float v83, v85;
    struct s_14112c960_0 *v90;
    struct s_1419ebf10_0 *v91;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_141a90170_33 *)a1->f0x10_64;
    v2 = (struct s_141a90170_34 *)sub_144fab120(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = ((char *)((void *)a1)) + 288;
    v4 = ((char *)((void *)a1)) + 256;
    if (a1->f0x138_64 != 0) {
        v5 = (struct s_141a90170_35 *)sub_1453b9a20(((struct class_1466dff70 *)(v3)));
        if (v5 != NULL) {
            v6 = a1->f0x130_16;
            if (v6 != 0) {
                v7 = 0;
                do {
                    sub_1453b5fd0(v5->f0x1790_32, ((void *)(v5->f0x1798_64)), *(uint32_u *)(a1->f0x128_64 + (v7 << 2)), a1->f0x138_64);
                    v7 = v7 + 1;
                } while (v6 != v7);
            }
        }
    }
    a1->f0x130_16 = 0;
    a1->f0x140_64 = (uint64_t)v1;
    a1->f0x138_64 = (uint64_t)v4;
    if (a1->f0x132_16 <= 12) {
        v8 = a1->f0x128_64;
        v9 = sub_144d9c140(4, 52);
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
        a1->f0x132_16 = 13;
        a1->f0x128_64 = v9;
        if (a1->f0x138_64 == 0) goto L_b48;
    }
    v10 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v3)));
    if (v10 != NULL) {
        v11 = a1->f0x130_16;
        v12 = (void *)a1->f0x128_64;
        a1->f0x130_16 = v11 + 1;
        *(uint32_u *)(((char *)(v12)) + ((uint64_t)v11 << 2)) = 32;
        sub_1453b9a10(v10, 32, a1->f0x138_64);
    }
    if (a1->f0x138_64 != 0) {
        v13 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v3)));
        if (v13 != NULL) {
            v14 = a1->f0x130_16;
            v15 = (void *)a1->f0x128_64;
            a1->f0x130_16 = v14 + 1;
            *(uint32_u *)(((char *)(v15)) + ((uint64_t)v14 << 2)) = 260;
            sub_1453b9a10(v13, 260, a1->f0x138_64);
        }
        if (a1->f0x138_64 != 0) {
            v16 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v3)));
            if (v16 != NULL) {
                v17 = a1->f0x130_16;
                v18 = (void *)a1->f0x128_64;
                a1->f0x130_16 = v17 + 1;
                *(uint32_u *)(((char *)(v18)) + ((uint64_t)v17 << 2)) = 259;
                sub_1453b9a10(v16, 259, a1->f0x138_64);
            }
            if (a1->f0x138_64 != 0) {
                v19 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v3)));
                if (v19 != NULL) {
                    v20 = a1->f0x130_16;
                    v21 = (void *)a1->f0x128_64;
                    a1->f0x130_16 = v20 + 1;
                    *(uint32_u *)(((char *)(v21)) + ((uint64_t)v20 << 2)) = 165;
                    sub_1453b9a10(v19, 165, a1->f0x138_64);
                }
                if (a1->f0x138_64 != 0) {
                    v22 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v3)));
                    if (v22 != NULL) {
                        v23 = a1->f0x130_16;
                        v24 = (void *)a1->f0x128_64;
                        a1->f0x130_16 = v23 + 1;
                        *(uint32_u *)(((char *)(v24)) + ((uint64_t)v23 << 2)) = 201;
                        sub_1453b9a10(v22, 201, a1->f0x138_64);
                    }
                    if (a1->f0x138_64 != 0) {
                        v25 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v3)));
                        if (v25 != NULL) {
                            v26 = a1->f0x130_16;
                            v27 = (void *)a1->f0x128_64;
                            a1->f0x130_16 = v26 + 1;
                            *(uint32_u *)(((char *)(v27)) + ((uint64_t)v26 << 2)) = 504;
                            sub_1453b9a10(v25, 504, a1->f0x138_64);
                        }
                        if (a1->f0x138_64 != 0) {
                            v28 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v3)));
                            if (v28 != NULL) {
                                v29 = a1->f0x130_16;
                                v30 = (void *)a1->f0x128_64;
                                a1->f0x130_16 = v29 + 1;
                                *(uint32_u *)(((char *)(v30)) + ((uint64_t)v29 << 2)) = 226;
                                sub_1453b9a10(v28, 226, a1->f0x138_64);
                            }
                            if (a1->f0x138_64 != 0) {
                                v31 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v3)));
                                if (v31 != NULL) {
                                    v32 = a1->f0x130_16;
                                    v33 = (void *)a1->f0x128_64;
                                    a1->f0x130_16 = v32 + 1;
                                    *(uint32_u *)(((char *)(v33)) + ((uint64_t)v32 << 2)) = 15;
                                    sub_1453b9a10(v31, 15, a1->f0x138_64);
                                }
                                if (a1->f0x138_64 != 0) {
                                    v34 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v3)));
                                    if (v34 != NULL) {
                                        v35 = a1->f0x130_16;
                                        v36 = (void *)a1->f0x128_64;
                                        a1->f0x130_16 = v35 + 1;
                                        *(uint32_u *)(((char *)(v36)) + ((uint64_t)v35 << 2)) = 13;
                                        sub_1453b9a10(v34, 13, a1->f0x138_64);
                                    }
                                    if (a1->f0x138_64 != 0) {
                                        v37 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v3)));
                                        if (v37 != NULL) {
                                            v38 = a1->f0x130_16;
                                            v39 = (void *)a1->f0x128_64;
                                            a1->f0x130_16 = v38 + 1;
                                            *(uint32_u *)(((char *)(v39)) + ((uint64_t)v38 << 2)) = 14;
                                            sub_1453b9a10(v37, 14, a1->f0x138_64);
                                        }
                                        if (a1->f0x138_64 != 0) {
                                            v40 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v3)));
                                            if (v40 != NULL) {
                                                v41 = a1->f0x130_16;
                                                v42 = (void *)a1->f0x128_64;
                                                a1->f0x130_16 = v41 + 1;
                                                *(uint32_u *)(((char *)(v42)) + ((uint64_t)v41 << 2)) = 17;
                                                sub_1453b9a10(v40, 17, a1->f0x138_64);
                                            }
                                            if (a1->f0x138_64 != 0) {
                                                v43 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v3)));
                                                if (v43 != NULL) {
                                                    v44 = a1->f0x130_16;
                                                    v45 = (void *)a1->f0x128_64;
                                                    a1->f0x130_16 = v44 + 1;
                                                    *(uint32_u *)(((char *)(v45)) + ((uint64_t)v44 << 2)) = 489;
                                                    sub_1453b9a10(v43, 489, a1->f0x138_64);
                                                }
                                                if (a1->f0x138_64 != 0) {
                                                    v46 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v3)));
                                                    if (v46 != NULL) {
                                                        v47 = a1->f0x130_16;
                                                        v48 = (void *)a1->f0x128_64;
                                                        a1->f0x130_16 = v47 + 1;
                                                        *(uint32_u *)(((char *)(v48)) + ((uint64_t)v47 << 2)) = 548;
                                                        sub_1453b9a10(v46, 548, a1->f0x138_64);
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
L_b48:
    v49 = a1->f0x588_32;
    v50 = (uint64_t)v49 & 0x1ffff;
    if (v50 == 0x1ffff) {
        v51 = NULL;
    } else {
        v52 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v49 >> 17) & 0x1f) << 3))));
        if (v52 == NULL) {
            v51 = NULL;
        } else {
            v53 = v52->f0x30_32;
            v54 = *(uint32_u *)(v52->f0x28_64 + (v50 << 2));
            v51 = (struct s_1408b0940_1 *)((((v49 >> 22) ^ ((v54 >> 17) & 0x3ff)) | ((v54 & v53) ^ v53)) == 0 ? v52->f0x8_32 * (uint32_t)v50 + v52->f0x0_64 : 0);
        }
    }
    v55 = (struct s_140d152e0_1 *)sub_144f200a0(v49);
    v56 = v55 == NULL;
    if (!v56) {
        a1->f0x7e0_8 = (uint8_t)sub_144fe0120(v1, v55, 0, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 1);
        v57 = v1->f0x9c_32;
        v58 = (struct s_141a90170_37 *)sub_145311f50(v57);
        if (v58 == NULL) {
            sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v1, v1->f0xc0_16, 0x20045, 1, 1, 1, 1, 5);
            v59 = v1->f0x9c_32;
            v58 = (struct s_141a90170_37 *)sub_145311f50(v59);
            if (v58 == NULL) goto L_b62;
            v60 = v59;
        } else {
            v60 = v57;
        }
        v61 = (struct s_141a90170_38 *)sub_144ef6110(v60);
        if (v61 == NULL) {
            v62 = 0;
        } else {
            v62 = v61->f0x158_32 == 12;
        }
        v63 = sub_141a90b30(v1, v55, __noarg, __noarg);
        if (v62 == 0 && (uint8_t)v63 == 0 && a1->f0x7e0_8 == 1) {
            sub_1412822f0(((struct class_146377de0 *)(v58)), v55, (__clobbered_r8 & 0xffffffffffffff00) | 1);
            sub_142db5250(((struct class_146377de0 *)(v58)), v55);
        }
        if ((a1->f0x6c2_8 & 1) != 0) {
            sub_142db5250(((struct class_146377de0 *)(v58)), v55);
            v58->f0x10_8 = v58->f0x10_8 | 1;
        }
    }
L_b62:
    if (v51 != NULL) {
        v64 = (struct s_1408b0940_0 *)a1->f0x5a0_64;
        if (v64 == NULL) {
            v65 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a02df88));
            v66 = v65->f0x20_64;
            for (;;) {
                if ((uint32_t)v66 == 0x1fffe) break;
                v67 = (uint64_t)(uint32_t)v66 << 2;
                v68 = (*(uint32_u *)(v65->f0x28_64 + v67) & 0x1ffff) | (v66 & 0xffffffff00000000);
                v69 = atomic_cas64((uint64_t)&v65->f0x20_64, v66, v68);
                v70 = v66 == v69;
                if (v66 == v69) {
                    v71 = atomic_add32((uint64_t)&v65->f0x10_32, 1);
                    v72 = v65->f0x28_64 + v67;
                    *(uint32_u *)v72 = *(uint32_u *)v72 | v65->f0x30_32;
                    v73 = (void *)v65->f0x0_64;
                    if (v73 == NULL) break;
                    v74 = ((struct s_14010fb80_33 *)(((char *)(v73)) + v65->f0x8_32 * (uint32_t)v66));
                    if (v65->f0x18_64 != 0) {
                        sub_14004c030(v65, v74);
                    }
                    *(uint64_u *)v74 = 0xffffffffffffffff;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                        *(uint32_u *)(((char *)((void *)v74)) + 8) = 0;
                    }
                    *(uint64_u *)(((char *)((void *)v74)) + 12) = 0x1ffff0001ffff;
                    *(uint32_u *)(((char *)((void *)v74)) + 20) = 0x1ffff;
                    v75 = ((char *)((void *)v74)) + 24;
                    *(uint8_t *)v75 = *(uint8_t *)v75 & 0xfc;
                    a1->f0x5a0_64 = (uint64_t)v74;
                    sub_14048b180(v74, v51, v1->f0x9c_32, 11);
                    goto L_141a908ad;
                }
                v66 = v70 ? v66 : v69;
            }
            __trap("bp");
        }
        sub_14048b180(v64, v51, v1->f0x9c_32, 11);
    }
L_141a908ad:
    v76 = ((char *)((void *)a1)) + 1376;
    if (!v56) {
        v77 = v1->f0x9c_32;
        if ((uint8_t)sub_144ed25e0(v77) != 0) {
            if ((uint8_t)sub_14003eee0(v77, v55) != 0) {
                v78 = v1->f0x9c_32;
                if ((uint8_t)sub_145002d10(v78) == 0) {
                    v79 = (struct s_141a90170_42 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v1, 53, 0, 1, 5);
                    if (v79 != NULL) {
                        v80 = v79->f0x70_64;
                        v81 = (void *)(((uint64_t)v79 + 31) & 0xfffffffffffffff0);
                        if (v80 != 0) {
                            ((fn_t)v80)(v81);
                        }
                        if (v81 != NULL) {
                            *(ptr_u *)v81 = v55;
                            *(ptr_u *)(((char *)(v81)) + 8) = v1;
                        }
                        v79->f0x60_64 = (uint64_t)sub_144a4c260;
                        v79->f0x68_64 = (uint64_t)sub_1408d04c0;
                        v79->f0x70_64 = (uint64_t)sub_140004380;
                    }
                } else {
                    sub_140d152e0(((struct s_140007210_32 *)(sub_140c7ff90(v78))), v55);
                }
                a1->f0x7b8_8 = 1;
            }
        }
    }
    sub_1421375b0(a1);
    v82 = (struct s_141a90170_33 *)a1->f0x10_64;
    sub_144a47870(v82, v55, v82);
    v83 = a1->f0x6c8_f32;
    v84 = *(uint64_u *)&g_146df5b88;
    v85 = (a1->f0x6cc_f32 - v83) * 3.051851e-5f;
    v86 = (uint64_t)(uint32_t)v84 * 0x5cdcfaa7 + (v84 >> 32);
    *(uint64_u *)&g_146df5b88 = v86;
    a1->f0x6d0_f32 = f32_fma((float)(int32_t)((uint32_t)v86 & 0x7fff), v85, v83);
    a1->f0x6a0_64 = ((uint64_t)(sub_1406b8d70(((struct s_1406b8d70_0 *)(v2)))));
    sub_144fa06a0(((struct s_1401013c0_1 *)(v76)), &local_68);
    *(uint128_t *)(((char *)((void *)a1)) + 1648) = local_68;
    local_58 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_58, &local_68);
    *(uint128_t *)(((char *)((void *)a1)) + 1664) = local_68;
    v87 = v1->f0x9c_32;
    v88 = (void *)sub_144fdf400(v87);
    if (v88 == NULL) {
        v89 = v87;
    } else if ((uint8_t)sub_141121c80(v88, 54) == 0) {
        v89 = v87;
    } else {
        v2->f0x132_8 = 1;
        v89 = v1->f0x9c_32;
    }
    v90 = (struct s_14112c960_0 *)sub_144f3aef0(v89);
    if (v90 != NULL) {
        v91 = (struct s_1419ebf10_0 *)sub_14112c960(v90, 1);
        if (v91 != NULL) {
            sub_1419ebf10(v91, v55, 3, -1.0f, 0x41f00000, 1, 1);
        }
    }
    return;
}
