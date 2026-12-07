#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1417184c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_140019b90.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/scene/scene_140039840.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140073f60.h"
#include "americas/src/sub_story/game/audio/audio_140075a70.h"
#include "americas/src/sub_story/game/audio/audio_140079270.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118050.h"
#include "americas/src/sub_story/game/scene/scene_14013fb30.h"
#include "americas/src/sub_story/game/physics/physics_14016a240.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a2b00.h"
#include "americas/src/sub_story/game/scene/scene_14030c4a0.h"
#include "americas/src/sub_story/game/script/script_1403113e0.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cbca0.h"
#include "americas/src/sub_story/game/animation/animation_14062ec80.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14072e590.h"
#include "americas/src/sub_story/game/control/control_140bda700.h"
#include "americas/src/sub_story/game/renderer/renderer_1411a0100.h"
#include "americas/src/sub_story/game/task/ai_14152fbc0.h"
#include "americas/src/sub_story/game/audio/audio_14171f2a0.h"
#include "americas/src/sub_story/game/camera/camera_1431a73b0.h"
#include "americas/src/sub_story/game/animation/animation_1431a77a0.h"
#include "americas/src/sub_story/game/animation/animation_1431a7b50.h"
#include "americas/src/sub_story/game/audio/audio_144ccef90.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/network/network_144db6760.h"
#include "americas/src/sub_story/game/network/network_144db6f00.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/system/system_144deb740.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/scene/scene_144e23510.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/system/system_144e3b430.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e710b0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/audio/audio_144ee2e80.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/audio/audio_144f212e0.h"
#include "americas/src/sub_story/game/peds/peds_144f62f60.h"
#include "americas/src/sub_story/game/renderer/renderer_144f632d0.h"
#include "americas/src/sub_story/game/peds/peds_144f63330.h"
#include "americas/src/sub_story/game/peds/peds_144f64580.h"
#include "americas/src/sub_story/game/peds/peds_144f7ac60.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97b70.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/physics/physics_144fbcfc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd5130.h"
#include "americas/src/sub_story/game/peds/peds_144fe4920.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/stats/stats_1450a1260.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/scene/scene_145145d00.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/task/ai_145247300.h"
#include "americas/src/sub_story/game/control/control_145281cc0.h"
#include "americas/src/sub_story/game/control/control_145281db0.h"
#include "americas/src/sub_story/game/task/ai_1452f0240.h"
#include "americas/src/sub_story/game/control/control_145358920.h"
#include "americas/src/sub_story/game/task/ai_1453d8fb0.h"
#include "americas/src/sub_story/game/peds/peds_1454060d0.h"
#include "americas/src/sub_story/game/physics/physics_14545b7b0.h"
#include "americas/src/sub_story/game/peds/peds_1457b8c40.h"

void class_1467232b0::vf8(struct class_146696f80 *a2)
{
    sub_1417184d0(this, a2); return;
}

void sub_1417184d0(struct class_1467232b0 *a1, struct s_141718550_1 *a2)
{
    uint16_t v1;
    uint64_t v2;

    v1 = a1->f0x360_16;
    if (((uint8_t)v1 & 0x10) == 0) {
        v2 = a1->f0x58_64 + 88;
        *(uint8_t *)v2 = *(uint8_t *)v2 | 2;
    } else {
        if (*(uint8_t *)&g_14abbe2e0 != 0) {
            return;
        }
        if ((uint8_t)sub_144f7b6a0() != 0 || *(uint8_t *)&g_14abbe2e1 != 0) {
            return;
        }
        if ((*(uint8_t *)(a1->f0x50_64 + 232) & 1) == 0) {
            if ((v1 >> 13) & 1) {
                sub_144ccf960(a1, a2); return;
            }
            sub_141718550(a1, a2); return;
        }
    }
    return;
}

void sub_141718550(struct class_1467232b0 *a1, struct s_141718550_1 *a2)
{
    uint16_t v1, v16, v17, v36, v37;
    uint64_t v2, v12, v18, v20, v47;
    struct s_141718550_33 *v3;
    struct s_141718550_34 *v4;
    bool v5;
    uint32_t v6, v7, v8, v9, v15, v22, v23, v32;
    struct s_141718550_43 *v10;
    uint8_t v11, v13, v19, v21, v35, v45, v46;
    struct s_141718550_44 *v14;
    struct s_141718550_35 *v24, *v28;
    void *v25, *v26, *v30, *v43, *v51, *v59;
    struct s_141718550_41 *v27;
    struct s_141718550_42 *v29;
    struct s_144d9e2f0_0 *v31;
    struct s_141718550_36 *v33;
    struct s_140079270_0 *v34;
    struct s_1400cb450_0 *v38;
    uint128_t v39, v40, v41, v42, v53, v54, v55, v61, v62, v63;
    struct s_144d9e2f0_0 *v44;
    struct s_1453d8fb0_0 *v48, *v56;
    struct s_141718550_37 *v49;
    struct s_141718550_38 *v50;
    v256_t v52, v60;
    struct s_141718550_39 *v57;
    struct s_141718550_40 *v58;
    uint128_t local_498;
    uint128_t local_488;
    uint128_t local_478;
    uint128_t local_468;
    uint128_t local_458;
    uint128_t local_448;
    uint8_t local_438[158];
    uint8_t local_398[48];
    uint8_t local_368[48];
    uint8_t local_338[48];
    uint8_t local_308[231];
    uint8_t local_218[48];
    uint8_t local_1e8[48];
    uint8_t local_1b8[48];
    uint8_t local_188[231];
    uint8_t local_98[64];

    v1 = a1->f0x360_16;
    if (((uint8_t)v1 & 0x10) == 0) {
        return;
    }
    v2 = a1->f0x50_64 + 156;
    v3 = (struct s_141718550_33 *)sub_144fa1860(*(uint32_u *)v2);
    a1->f0xd2_8 = 1;
    v4 = (struct s_141718550_34 *)a1->f0x40_64;
    v5 = v3 == NULL;
    if ((!v5 && (v3->f0xe63_8 & 1) != 0) || (int8_t)v4->f0x5a8_8 < 0) {
        a1->f0xd2_8 = 0;
    }
    if (v5) {
        v6 = *(uint32_u *)v2;
        if ((uint8_t)sub_144dd11b0(v6) == 0) goto L_b7;
        v7 = v6;
    } else {
        v8 = v3->f0xe58_64;
        if (__builtin_expect(!!((v8 >> 8) & 1), 1)) {
            if (!((v8 >> 27) & 1)) goto L_b7;
            a1->f0xd2_8 = 0;
            goto L_b7;
        }
        v9 = *(uint32_u *)v2;
        if ((uint8_t)sub_144dd11b0(v9) == 0 || (v3->f0xe40_8 & 0x20) != 0) goto L_b7;
        v7 = v9;
    }
    v10 = (struct s_141718550_43 *)sub_144de6230(v7);
    if (__builtin_expect(!!(v10 != NULL), 0)) {
        v11 = v10->f0x30_8;
        if ((v11 & 0xfe) != 2) {
            if (v5 || v11 != 4) goto L_b7;
        } else if (v3 == NULL) goto L_b7;
        if ((v3->f0xe5b_8 & 8) != 0 && (v3->f0xe67_8 & 0x20) == 0) {
            a1->f0xd2_8 = 0;
        }
    }
L_b7:
    v12 = a1->f0x58_64 + 88;
    v13 = *(uint8_t *)v12;
    if ((v13 & 1) != 0) {
        if (!(a1->f0x2d0_f32 > 0.0f) && !(a1->f0x1c0_f32 > 0.0f)) {
            if (__builtin_expect(!!(!(a1->f0xb4_f32 > 0.0f)), 0)) {
                *(uint8_t *)v12 = v13 | 2;
                return;
            }
        }
    }
    if (__builtin_expect(!!((v1 >> 11) & 1), 0)) {
        v14 = (struct s_141718550_44 *)v4->f0xd0_64;
        if (__builtin_expect(!!(v14 == NULL), 0)) {
            v15 = 1000;
        } else {
            v15 = f32_to_i64_trunc(v14->f0x58_f32 * 1000.0f);
        }
        if (*(uint32_u *)&g_14abbef40 > v15 + a1->f0x358_32) {
            a1->f0x358_32 = 0;
            v16 = (uint32_t)v1 & 0xf7ff;
            a1->f0x360_16 = v16;
        }
    } else if ((v4->f0x5a9_8 & 2) != 0) {
        a1->f0x358_32 = *(uint32_u *)&g_14abbef40;
        v17 = (uint32_t)v1 | 0x800;
        a1->f0x360_16 = v17;
    }
    sub_14171aa70(a1, a2);
    v18 = sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)(a1->f0x58_64 + 120));
    v19 = (uint8_t)(((uint32_t)a1->f0x360_16 >> 10) & 1) | (uint8_t)v18;
    *(uint8_t *)&local_438[155] = v19 << 6;
    if (v19 != 0) {
        sub_14171eef0(a1, a2);
    }
    sub_14171d8a0(a1, a2, ((struct s_14171d8a0_2 *)(local_438)));
    v20 = sub_144ef6280(*(uint32_u *)(a1->f0x50_64 + 156));
    if (v20 == 0) {
        v21 = (v4->f0x5a9_8 & 0x10) >> 4;
    } else {
        v21 = 1;
        if ((*(uint8_t *)(v20 + 28) & 0x10) == 0 && (*(uint8_t *)(v20 + 168) & 0x10) == 0) {
            v21 = (v4->f0x5a9_8 & 0x10) >> 4;
        }
    }
    v22 = a1->f0x360_16;
    v23 = (uint32_t)sub_141718f20(a1, v22 & 3, *(uint32_u *)&local_438[104], *(uint64_u *)&local_438[144], v21);
    a1->f0x360_16 = (v22 & 0xfffffffc) | v23;
    if (__builtin_expect(!!(v23 == 1), 0)) {
        sub_1457b8c40(a1, a2, ((char *)((void *)a1)) + 224, local_398, ((uint64_t)(local_438)));
    } else if (v23 == 0) {
        sub_144ccfb50(a1, a2, ((char *)((void *)a1)) + 224, ((struct s_144cd0230_2 *)(local_398)), ((uint64_t)(local_438)));
    } else {
        v24 = (struct s_141718550_35 *)a1->f0x68_64;
        v25 = ((char *)((void *)a1)) + 800;
        v26 = ((char *)((void *)a1)) + 224;
        if (v24 != NULL) {
            v27 = (struct s_141718550_41 *)v24->f0x0_64;
            if (v27->f0x20_32 != 0) {
                sub_144e710b0(v27);
            }
        }
        sub_141719c00(a1, a2, 0, v26, ((uint64_t)(local_398)), ((uint64_t)(v25)), ((uint64_t)(local_438)));
        a1->f0x1e4_8 = 0;
        v28 = (struct s_141718550_35 *)a1->f0x68_64;
        if (v28 != NULL) {
            v29 = (struct s_141718550_42 *)v28->f0x8_64;
            if (v29->f0x20_32 != 0) {
                sub_144e710b0(v29);
            }
        }
        sub_141719c00(a1, a2, 1, ((char *)((void *)a1)) + 496, ((uint64_t)(local_218)), ((uint64_t)(((char *)((void *)a1)) + 816)), ((uint64_t)(local_438)));
        a1->f0x2f4_8 = 0;
    }
    v30 = (void *)v4->f0x8_64;
    v31 = (struct s_144d9e2f0_0 *)sub_145146ef0(v30, 0x7f4d1753, 0, 1);
    if (__builtin_expect(!!(v31 != NULL), 0)) {
        *(uint8_t *)&local_308[230] = (uint8_t)sub_1431a77a0(v31);
        *(uint8_t *)&local_188[230] = (uint8_t)sub_1431a73b0(v31);
    }
    v32 = *(uint32_u *)(a1->f0x50_64 + 156);
    v33 = (struct s_141718550_36 *)sub_144f12500(v32);
    if (__builtin_expect(!!(v33 == NULL || (v33->f0x214_8 & 2) == 0), 1)) {
        if (__builtin_expect(!!((a1->f0x361_8 & 0x10) != 0), 0)) {
            v34 = (struct s_140079270_0 *)sub_144d9f7c0(v32);
            if (v34 == NULL) {
                v35 = 0;
            } else if ((uint8_t)sub_144eea730(v34, 1, 0) != 0) {
                v35 = 0;
            } else {
                a1->f0x1e5_8 = 0;
                a1->f0x2f5_8 = 0;
                v36 = (uint32_t)a1->f0x360_16 & 0xefff;
                v35 = 0;
                a1->f0x360_16 = v36;
            }
        } else {
            v35 = 0;
        }
    } else {
        v37 = a1->f0x360_32 | 0x1000;
        v35 = 1;
        a1->f0x360_16 = v37;
    }
    *(uint8_t *)&local_308[230] = *(uint8_t *)&local_308[230] | v35;
    *(uint8_t *)&local_188[230] = *(uint8_t *)&local_188[230] | v35;
    v38 = (struct s_1400cb450_0 *)sub_144f62f60(*(uint32_u *)(a1->f0x50_64 + 156));
    if (v38 != NULL) {
        if (*(uint8_t *)&local_308[224] == 1) {
            v39 = *(uint128_t *)&local_308[176];
            local_488 = *(uint128_t *)&local_308[208];
            v40 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v39, v39, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            local_498 = v_fmuladd32x4(v_shuffle64x2(v40, v40, 1, 3), 0x4200000042000000, v39);
            sub_1400cb450(v38, 0, 2, &local_498, ((uint64_t)(&local_488)));
        }
        if (*(uint8_t *)&local_188[224] == 1) {
            v41 = *(uint128_t *)&local_188[176];
            local_488 = *(uint128_t *)&local_188[208];
            v42 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v41, v41, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            local_498 = v_fmuladd32x4(v_shuffle64x2(v42, v42, 1, 3), 0x4200000042000000, v41);
            sub_1400cb450(v38, 1, 2, &local_498, ((uint64_t)(&local_488)));
        }
    }
    v43 = ((char *)((void *)a1)) + 224;
    a1->f0x1d4_8 = 0;
    a1->f0x2e4_8 = 0;
    v44 = (struct s_144d9e2f0_0 *)sub_145146ef0(v30, 0xeebc9b6e, 0, 1);
    if (v44 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_1431a7b50(v44) != 0), 0)) {
            v45 = (uint8_t)sub_1431a73b0(v44);
            *(uint8_t *)(v45 != 0 ? (uint64_t)&a1->f0x2e4_8 : (uint64_t)&a1->f0x1d4_8) = 1;
            a1->f0x354_32 = v45;
        }
    }
    *(uint128_t *)(((char *)((void *)a1)) + 288) = *(uint128_t *)&local_308[176];
    *(uint128_t *)(((char *)((void *)a1)) + 560) = *(uint128_t *)&local_188[176];
    sub_14171bb90(((struct class_1462e6510 *)(a1->f0x50_64)), v43);
    if ((uint8_t)sub_14171acd0(a1, *(uint8_t *)(a1->f0x58_64 + 88) & 1, *(uint8_t *)&local_308[224], *(uint8_t *)&local_188[224], ((uint64_t)(local_438))) != 0) {
        return;
    }
    v46 = *(uint8_t *)&local_438[154];
    if ((v46 & 1) != 0) {
        v47 = 1;
    } else if ((*(uint8_t *)&local_438[157] & 1) != 0) {
        v47 = ((uint64_t)((v46 & 0x40) == 0) << 1) + 5;
    } else if (*(uint8_t *)&local_308[227] != 0) {
        v47 = 1;
    } else {
        v47 = ((uint64_t)((uint32_t)*(uint8_t *)&local_188[227] ^ 1) << 2) + 1;
    }
    sub_14171a870(a1, a2, v47, ((struct s_14171a870_3 *)(local_398)), ((uint64_t)(local_218)));
    if (a1->f0xd2_8 == 0) {
        if (!(a1->f0xb4_f32 > 0.0f)) {
            a1->f0xc0_32 = 0;
            goto L_b44;
        }
    }
    if ((uint8_t)sub_14171b0e0(a1, a2, ((struct s_14171b0e0_2 *)(local_438)), ((struct s_14171b0e0_3 *)(local_398)), ((uint64_t)(local_218))) != 0) {
        sub_14171a0b0(a2, 0, local_438);
        v48 = (struct s_1453d8fb0_0 *)a1->f0x8_64;
        v49 = (struct s_141718550_37 *)sub_1453d8fb0(v48, 0);
        v50 = (struct s_141718550_38 *)sub_1453d8fb0(v48, 6);
        sub_14171a0b0(a2, v49->f0x20_32, local_368);
        sub_14171a0b0(a2, v49->f0x1c_32, local_398);
        sub_14171a0b0(a2, v50->f0x18_32, local_308);
        sub_14171a0b0(a2, v49->f0x24_32, local_338);
        if (__builtin_expect(!!(a1->f0x1c8_f32 > 0.0f), 0)) {
            v51 = (void *)a2->f0x10_64;
            v52 = *(v256_u *)v51;
            *(v256_u *)&local_98[16] = *(v256_u *)(((char *)(v51)) + 16);
            *(v256_u *)local_98 = v52;
            v53 = *(uint128_t *)(((char *)(v51)) + 48);
            v54 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v53, v53, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)&local_98[48] = v_fmuladd32x4(v_shuffle64x2(v54, v54, 1, 3), 0x4200000042000000, v53);
            v55 = *(uint128_t *)(((char *)((void *)a1)) + 432);
            local_448 = v55;
            local_458 = *(uint128_u *)&a1->f0x1c8_32;
            sub_144cd0010(local_398, &local_448, &local_458, local_98);
        }
        v56 = (struct s_1453d8fb0_0 *)a1->f0x8_64;
        v57 = (struct s_141718550_39 *)sub_1453d8fb0(v56, 1);
        v58 = (struct s_141718550_40 *)sub_1453d8fb0(v56, 7);
        sub_14171a0b0(a2, v57->f0x20_32, local_1e8);
        sub_14171a0b0(a2, v57->f0x1c_32, local_218);
        sub_14171a0b0(a2, v58->f0x18_32, local_188);
        sub_14171a0b0(a2, v57->f0x24_32, local_1b8);
        if (a1->f0x2d8_f32 > 0.0f) {
            v59 = (void *)a2->f0x10_64;
            v60 = *(v256_u *)v59;
            *(v256_u *)&local_98[16] = *(v256_u *)(((char *)(v59)) + 16);
            *(v256_u *)local_98 = v60;
            v61 = *(uint128_t *)(((char *)(v59)) + 48);
            v62 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v61, v61, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)&local_98[48] = v_fmuladd32x4(v_shuffle64x2(v62, v62, 1, 3), 0x4200000042000000, v61);
            v63 = *(uint128_t *)(((char *)((void *)a1)) + 704);
            local_468 = v63;
            local_478 = *(uint128_u *)&a1->f0x2d8_32;
            sub_144cd0010(local_218, &local_468, &local_478, local_98);
        }
    }
L_b44:
    sub_141718fe0(a1, a2, 0, ((struct s_1405cc510_0 *)(v43)), ((uint64_t)(local_398)), ((uint64_t)(local_438)));
    sub_141718fe0(a1, a2, 1, ((struct s_1405cc510_0 *)(((char *)((void *)a1)) + 496)), ((uint64_t)(local_218)), ((uint64_t)(local_438)));
    return;
}

int32_t sub_141718f20(struct class_1467232b0 *a1, uint32_t a2, float a3, uint64_t a4, uint8_t a5)
{
    uint8_t v1;
    int32_t v2;
    float v3;

    v1 = a5;
    v2 = (uint32_t)sub_140311760(*(uint32_u *)(a1->f0x40_64 + 1608));
    if (v2 != 1) {
        if (v2 - 2 < 2) {
            return 0;
        }
    } else {
        if (__builtin_expect(!!(v1 != 0), 0)) {
            return 1;
        }
        if (__builtin_expect(!!((a1->f0x360_8 & 0x40) != 0), 0)) {
            if (__builtin_expect(!!((((a4 & 0x8000000000000) != 0) | (uint8_t)sub_145146220(((struct s_1400c9040_32 *)(a1->f0x50_64)), 0)) != 0), 0)) {
                return 1;
            }
        } else if ((a4 & 0x8000000000000) != 0) {
            return 1;
        }
        if (a2 != 2) {
            if (a2 != 1) {
                return 2;
            }
            v3 = 0.92f;
        } else {
            v3 = 0.82f;
        }
        if (v3 > a3) {
            return 1;
        }
    }
    return 2;
}

void *sub_141718fe0(struct class_1467232b0 *a1, struct s_141718fe0_1 *a2, uint16_t a3, struct s_1417193b0_2 *a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v47;
    struct s_141719380_2 *v2;
    struct s_141718fe0_32 *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v48, v49, v50, v51, v52, v53, v54, v55, v57;
    void *v56;
    uint128_t local_b8;

    v1 = a6;
    v2 = (struct s_141719380_2 *)a5;
    sub_14171c4e0(a1, a3, ((struct s_14171c4e0_2 *)(a4)), ((struct s_14171c4e0_3 *)(v2)), v1);
    sub_141719380(a1, a4, v2, v1);
    a1->f0x360_16 = a1->f0x360_16 | (uint16_t)(((uint32_t)1 << ((uint8_t)a3 & 0x1f) << 2) & 0xc);
    v3 = (struct s_141718fe0_32 *)a2->f0x10_64;
    v4 = *(uint128_t *)v3;
    v5 = *(uint128_t *)(((char *)((void *)v3)) + 16);
    v6 = *(uint128_t *)(((char *)((void *)v3)) + 32);
    v7 = v3->f0x28_32;
    v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
    v9 = *(uint128_t *)(((char *)((void *)v3)) + 48);
    v10 = v_shuffle32x4(v6, v_shuffle32x4(v4, v5, 0, 5, 2, 3), 4, 5, 2, 3);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 2, 0, 5, 6), v_shuffle32x4(v10, v10, 1, 2, 4, 5));
    v12 = v_fadd32x4(v11, v_shuffle32x4(v10, v10, 0, 1, 6, 4));
    v13 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v10, v11), v12, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v14 = rsqrtps(v13);
    v15 = v_shuffle32x4(v_shuffle32x4(v5, v6, 4, 5, 2, 3), v4, 2, 0, 5, 4);
    v16 = v_shuffle32x4(v_shuffle32x4(v4, v5, 4, 5, 2, 3), v6, 0, 5, 2, 3);
    v17 = v_shuffle32x4(v16, v16, 1, 2, 4, 4);
    v18 = *(uint128_t *)(((char *)((void *)v2)) + 112);
    v19 = v_fadd32x4(v15, v17);
    v20 = v_fsub32x4(v15, v17);
    v21 = v_fadd32x4(v_shuffle32x4(v5, v_shuffle32x4(v6, v5, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v22 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v23 = v_shuffle32x4(v19, v20, 4, 1, 2, 3);
    v24 = v_shuffle32x4(v19, v20, 0, 5, 2, 3);
    v25 = (uint32_t)v22;
    v26 = v3->f0x0_32;
    v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
    v28 = v3->f0x14_32;
    v29 = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
    v30 = (uint32_t)v_fcmp_olt32x4(0, v12);
    v31 = v_select32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v22, v22, 3, 3, 7, 7), v_shuffle32x4(v20, v13, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v29, v8) & v_fcmp_olt32x4(v27, v8), v_fmul32x4(v_shuffle32x4(v22, v22, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v19, v20, 1, 0, 6, 6), v13, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v27, v29), v_fmul32x4(v_shuffle32x4(v22, v22, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v24, v24, 1, 2), v13, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v23, v23, 0, 2, 5, 4), v13, 4, 1, 2, 3), v_shuffle32x4(v25, v25, 0, 0, 0, 0)))));
    v32 = v_sub16x8(v18, v9);
    local_b8 = v32;
    v33 = v_shuffle32x4(v_fsub32x4(v18, v9), v32, 0, 1, 2, 7);
    v34 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v33, v33, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v35 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v34, v34, 1, 3), v33);
    v36 = v_shuffle32x4(v31 ^ u128(0x8000000080000000, 0x8000000080000000), v31, 0, 1, 2, 7);
    v37 = v_shuffle32x4(v36, v36, 1, 2, 4, 7);
    v38 = v_fneg32x4(v_shuffle32x4(v36, v36, 2, 0, 5, 7));
    v39 = v_fmuladd32x4(v38, v_shuffle32x4(v35, v35, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v35, v35, 2, 0, 5, 7), v37));
    v40 = v_fadd32x4(v39, v39);
    v41 = v_shuffle32x4(v31, v31, 3, 3, 7, 7);
    v42 = rcpps(v21);
    v43 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v42, v21, u128(0xbf800000bf800000, 0xbf800000bf800000))), v42, v42);
    v44 = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v41, v40, v35), v_fmuladd32x4(v38, v_shuffle32x4(v40, v40, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v40, v40, 2, 0, 5, 7), v37))), v43);
    v45 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v46 = v_fround_rtz32x4(v_fmul32x4(v44, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v45), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v45, v45)));
    v47 = v_truncsats32to16x4(v_ftosi_rtz32x4(v46));
    v48 = v_shuffle32x4(v_shuffle32x4(v44, v_fmuladd32x4(v_fneg32x4(v46), u128(0x4200000042000000, 0x4200000042000000), v44), 4, 5, 2, 3), ((uint128_t)v47 << 64) | v47, 0, 1, 2, 4);
    v49 = *(uint128_t *)(((char *)((void *)v2)) + 96);
    v50 = (uint32_t)v31;
    v51 = v49 ^ u128(0x8000000080000000, 0x8000000080000000);
    v52 = v_shuffle32x4(v51, v49, 0, 5, 2, 7);
    v53 = v_shuffle32x4(v51, v49, 4, 1, 2, 7);
    v54 = v_fmul32x4(v43, *(uint128_u *)(((char *)((void *)v2)) + 128));
    v55 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v31, v31, 2, 2, 6, 6)), v_shuffle32x4(v53, v53, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v31, v31, 1, 1, 5, 5), v_shuffle64x2(v49, v51, 1, 2), v_fmuladd32x4(v_shuffle32x4(v50, v50, 0, 0, 0, 0), v_shuffle32x4(v52, v52, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v41, v49))))));
    *(uint128_t *)a4 = v55;
    *(uint128_t *)(((char *)((void *)a4)) + 16) = v48;
    *(uint128_t *)(((char *)((void *)a4)) + 32) = v54;
    v56 = (void *)sub_144ee2e80(((struct s_14062ec80_32 *)(a1->f0x10_64)), ((void *)(a1->f0x18_64)), a3);
    v57 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v48, v48, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)(((char *)(v56)) + 240) = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v57, v57, 1, 3), v48);
    *(uint128_t *)(((char *)(v56)) + 320) = v55;
    return v56;
}

void sub_141719380(struct class_1467232b0 *a1, struct s_1417193b0_2 *a2, struct s_141719380_2 *a3, uint64_t a4)
{
    sub_1417193b0(a1, a3->f0x148_32, a2, ((struct s_1417193b0_3 *)(a3)), a4);
    return;
}

void sub_1417193b0(struct class_1467232b0 *a1, uint128_t a2, struct s_1417193b0_2 *a3, struct s_1417193b0_3 *a4, uint64_t a5)
{
    uint128_t v1, v4, v5, v6, v7, v9, v10, v12, v13;
    int32_t v2;
    struct s_1417193b0_32 *v3;
    void *v8, *v11;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a1->f0x348_32;
    v2 = a1->f0x34c_32;
    v3 = (struct s_1417193b0_32 *)a5;
    local_58 = *(uint128_u *)(((char *)((void *)a3)) + 252);
    v4 = sub_141719690(v1, v2, &local_58, a4, ((uint64_t)(v3)));
    ((void (*)(FD_ANYARGS))sub_141719500)(a2, a3, a4->f0x174_8, v3->f0x74_32, v3->f0x9a_8,   &v5);
    v6 = sub_141719550(((struct class_1462e6510 *)(a1->f0x50_64)), v5, v4, ((struct s_141719550_3 *)(v3)));
    ((void (*)(FD_ANYARGS))sub_1417198b0)(a1, v5, sub_1417195a0(v6, ((struct s_1417195a0_1 *)(a3)), a4->f0x78_32, a4->f0x176_8, ((uint64_t)(v3))), a3, a4, v3,   &v7);
    a3->f0xec_32 = v7;
    v8 = ((char *)((void *)a4)) + 112;
    v9 = *(uint128_t *)v8;
    v10 = (uint128_t)as_u32(as_f32((uint32_t)v7) + a4->f0x78_f32);
    local_68 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
    *(uint128_t *)v8 = v_shuffle32x4(v9, local_68, 0, 1, 6, 3);
    v11 = ((char *)((void *)a4)) + 160;
    v12 = *(uint128_t *)v11;
    v13 = (uint128_t)as_u32(as_f32((uint32_t)v7) + a4->f0xa8_f32);
    local_78 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
    *(uint128_t *)v11 = v_shuffle32x4(v12, local_78, 0, 1, 6, 3);
    return;
}

void sub_141719500(float a1, struct s_141719500_1 *a2, uint8_t a3, float a4, uint8_t a5)
{
    if ((a5 & 2) == 0) {
        if (a4 == 0.0f) goto L_141719534;
    }
    if (__builtin_expect(!!(a2->f0xf4_8 == 1 && a2->f0xf5_8 == 1 && (a3 & 1) != 0), 0)) {
        return;
    }
L_141719534:
    a2->f0xf8_32 = as_u32(a1);
    a2->f0xf5_8 = 1;
    return;
}

float sub_141719550(struct s_1417195f0_0 *a1, float a2, float a3, struct s_141719550_3 *a4)
{
    float v1, v2, v3;

    v2 = a3 + a2;
    v1 = a4->f0x18_f32;
    v3 = f32_min_x86(v2, v1 - as_f32((uint32_t)sub_1417195f0(a1, a4->f0x9c_8, a4->f0x9d_8)));
    return v3;
}

float sub_1417195a0(uint128_t a1, struct s_1417195a0_1 *a2, float a3, uint8_t a4, uint64_t a5)
{
    void *v1;
    float v2, v3;
    uint8_t v4, v5;

    v1 = (void *)a5;
    v2 = as_f32((uint32_t)a1) - a3;
    v3 = v2;
    if (__builtin_expect(!!(!(0.0f > v2)), 0)) {
        a2->f0x105_8 = 0;
    } else {
        v4 = a2->f0x105_8 | a4;
        a2->f0x105_8 = v4;
        if (v4 != 0) {
            return v3 * a2->f0xe0_f32;
        }
        if ((*(uint8_t *)(((char *)(v1)) + 156) & 0x30) != 0) {
            return v3 * a2->f0xe0_f32;
        }
        v5 = *(uint8_t *)(((char *)(v1)) + 154);
        if (__builtin_expect(!!((v5 & 0x40) == 0 || (v5 & 1) != 0), 0)) {
            v3 = 0.0f;
        }
    }
    return v3 * a2->f0xe0_f32;
}

float sub_1417195f0(struct s_1417195f0_0 *a1, uint8_t a2, uint8_t a3)
{
    uint64_t v1, v4;
    struct s_1417195f0_32 *v2, *v3;
    int32_t v5, v6;

    if ((a2 & 0x20) != 0 && (a2 & 1) != 0) {
        v1 = (uint64_t)&g_14abbd824;
    } else {
        if ((a3 & 2) != 0) {
            return 0.25f;
        }
        v2 = (struct s_1417195f0_32 *)sub_145247300(((struct class_14651e490 *)(sub_144f12500(a1->f0x9c_32))));
        v3 = ((struct s_1417195f0_32 *)(*(ptr_u *)&g_14abbef18));
        if (v3 == v2) {
            v4 = v2->f0x60_64;
            v1 = v4 != 0 ? v4 : (uint64_t)&g_14abbe8c0;
            return *(float_u *)v1;
        }
        v1 = v2->f0x60_64;
        if (v1 != 0) {
            return *(float_u *)v1;
        }
        v5 = v2->f0x88_32;
        v6 = 0;
        for (;;) {
            if (v6 >= v5) break;
            v2 = (struct s_1417195f0_32 *)v2->f0x80_64;
            if (v2 == NULL) break;
            v1 = v2->f0x60_64;
            v6 = v6 + 1;
            if (v1 != 0) {
                return *(float_u *)v1;
            }
        }
        v2 = v3;
        v4 = v2->f0x60_64;
        v1 = v4 != 0 ? v4 : (uint64_t)&g_14abbe8c0;
    }
    return *(float_u *)v1;
}

float sub_141719690(uint128_t a1, float a2, void *a3, struct s_141719690_3 *a4, uint64_t a5)
{
    struct s_141719690_32 *v1;
    uint128_t v2, v5, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v24;
    float v3, v4, v7, v21, v22, v23;
    bool v25;

    v1 = (struct s_141719690_32 *)a5;
    if (__builtin_expect(!!((v1->f0x9a_8 & 2) != 0), 0)) {
        v2 = a4->f0x78_32;
        v3 = a4->f0xa8_f32;
        v4 = 0.0f;
    } else {
        v5 = *(uint128_t *)(((char *)((void *)a4)) + 160);
        v6 = *(uint128_t *)(((char *)((void *)a4)) + 112);
        v7 = as_f32((uint32_t)*(uint128_t *)a3);
        v8 = v_shuffle32x4(v_fsub32x4(v5, v6), v_sub16x8(v5, v6), 0, 1, 2, 7);
        v9 = (uint128_t)as_u32(v7 * 0.63661975f);
        v10 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v8, v8, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v11 = v_fround_rne32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0));
        v12 = v_fmuladd32x4(v_shuffle64x2(v10, v10, 1, 3), 0x4200000042000000, v8);
        v13 = v_fmuladd32x4(v11, u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb), v_shuffle32x4((uint128_t)as_u32(v7), (uint128_t)as_u32(v7), 0, 0, 0, 0));
        v14 = v_fmul32x4(v13, v13);
        v15 = v_fmul32x4(v12, v12);
        v16 = v_fmul32x4(v_fmuladd32x4(v14, u128(0xbdc433b8bdc433b8, 0xbdc433b8bdc433b8), u128(0x3f8000003f800000, 0x3f8000003f800000)), v13);
        v17 = v_fmuladd32x4(v14, v_fmuladd32x4(v14, u128(0x3c1f33743c1f3374, 0x3c1f33743c1f3374), u128(0xbedbb7afbedbb7af, 0xbedbb7afbedbb7af)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v18 = v_eq32x4(v_ftosi_rtz32x4(v11) & u128(0x100000001, 0x100000001), 0);
        v19 = v_select32x4(v18, v17, v16);
        v20 = rcpps(v19);
        v21 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)));
        v22 = as_f32(rsqrtss(as_u32(v21)));
        v2 = a4->f0x78_32;
        v3 = a4->f0xa8_f32;
        v4 = as_f32((uint32_t)~(int32_t)-(int32_t)(v7 == 0.0f) & as_u32(f32_fma(-as_f32((uint32_t)v_fmuladd32x4(v20, v19, u128(0xbf800000bf800000, 0xbf800000bf800000))), as_f32((uint32_t)v20), as_f32((uint32_t)v20)) * as_f32((uint32_t)v_select32x4(v18, v16, v17 ^ u128(0x8000000080000000, 0x8000000080000000))))) * as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v21) & as_u32(f32_fma(f32_fma(v22 * v22 * v21, -0.5f, 0.5f), v22, v22) * v21));
    }
    v23 = v1->f0x74_f32;
    v24 = *(uint128_t *)(((char *)((void *)v1)) + 80);
    v25 = f32_unordered(v23, 0.0f);
    if (f32_lessgreater(v23, 0.0f) || v25 || as_f32((uint32_t)v2) + a2 - (v3 + as_f32((uint32_t)a1)) >= as_f32(as_u32(v4) ^ 0x80000000)) {
        a1 = insert128(v2, as_u32(as_f32((uint32_t)v2) + v4 + a2 - v3), 0, 32);
    }
    return f32_max_x86(as_f32((uint32_t)a1), (as_f32((uint32_t)v2) - as_f32((uint32_t)v_shuffle64x2(v24, v24, 1, 2))) * 0.25f);
}

void sub_1417198b0(struct class_1467232b0 *a1, float a2, uint128_t a3, struct s_1417198b0_3 *a4, uint64_t a5, uint64_t a6)
{
    struct s_1417198b0_33 *v1;
    struct s_1417198b0_32 *v2;
    uint128_t v3, v4;
    void *v5;
    struct s_144f63330_0 *v6;
    uint32_t v7;
    uint8_t v8, v9;
    uint32_t local_48;
    uint32_t local_40;

    v1 = (struct s_1417198b0_33 *)a5;
    v2 = (struct s_1417198b0_32 *)a6;
    if ((v2->f0x9b_8 & 0x40) == 0) {
        v3 = sub_145027180(((struct s_1400cb560_0 *)(a1->f0x40_64)));
        if ((a1->f0x361_8 & 8) != 0) {
            v4 = a4->f0xec_32;
            local_48 = v3;
            local_40 = 0x3f800000;
            v5 = ((char *)((void *)a4)) + 240;
            v6 = (struct s_144f63330_0 *)&g_14abbd610;
        } else if (v2->f0x99_8 == 1) {
            v4 = a4->f0xec_32;
            local_48 = v3;
            local_40 = 0x3f800000;
            v5 = ((char *)((void *)a4)) + 240;
            v6 = (struct s_144f63330_0 *)&g_14abbd61c;
        } else if (v1->f0x173_8 == 1) {
            v4 = a4->f0xec_32;
            local_48 = v3;
            local_40 = 0x3f800000;
            v5 = ((char *)((void *)a4)) + 240;
            v6 = (struct s_144f63330_0 *)&g_14abbd5f8;
        } else {
            v7 = *(uint32_u *)(a1->f0x58_64 + 112);
            if (a2 > v1->f0x78_f32 - a1->f0x348_f32 || a2 > v1->f0xa8_f32 - a1->f0x34c_f32) {
                if ((v2->f0x9d_8 & 2) != 0) goto L_141719b67;
                v8 = v2->f0x9a_8;
                if ((v8 & 2) != 0) {
                    v4 = a4->f0xec_32;
                    v5 = ((char *)((void *)a4)) + 240;
                    if (v8 < 0) goto L_b34;
                    local_40 = v7;
                    local_48 = v3;
                    v6 = (struct s_144f63330_0 *)&g_14abbd6c4;
                    sub_144f63330(v6, v4, a3, v5, local_48, local_40);
                    return;
                }
                if ((v8 & 1) != 0) {
                    v4 = a4->f0xec_32;
                    local_40 = v7;
                    local_48 = v3;
                    v5 = ((char *)((void *)a4)) + 240;
                    v6 = (struct s_144f63330_0 *)&g_14abbd5ec;
                    sub_144f63330(v6, v4, a3, v5, local_48, local_40);
                    return;
                }
                if (v2->f0x84_f32 > *(float_u *)&g_14abbd808 || as_f32(v2->f0x88_32 & 0x7fffffff) > *(float_u *)&g_14abbd80c) {
                    v4 = a4->f0xec_32;
                    local_40 = v7;
                    local_48 = v3;
                    v5 = ((char *)((void *)a4)) + 240;
                    v6 = (struct s_144f63330_0 *)&g_14abbd5d4;
                    sub_144f63330(v6, v4, a3, v5, local_48, local_40);
                    return;
                }
            } else {
                if ((v2->f0x9d_8 & 2) != 0) goto L_141719b67;
                v9 = v2->f0x9a_8;
                if (__builtin_expect(!!((v9 & 2) != 0), 0)) {
                    v4 = a4->f0xec_32;
                    v5 = ((char *)((void *)a4)) + 240;
                    if (v9 < 0) goto L_b34;
                    local_40 = v7;
                    local_48 = v3;
                    v6 = (struct s_144f63330_0 *)&g_14abbd6b8;
                    sub_144f63330(v6, v4, a3, v5, local_48, local_40);
                    return;
                }
                if ((v9 & 1) != 0) {
                    v4 = a4->f0xec_32;
                    local_40 = v7;
                    local_48 = v3;
                    v5 = ((char *)((void *)a4)) + 240;
                    v6 = (struct s_144f63330_0 *)&g_14abbd5e0;
                    sub_144f63330(v6, v4, a3, v5, local_48, local_40);
                    return;
                }
                if (v2->f0x84_f32 > *(float_u *)&g_14abbd808 || as_f32(v2->f0x88_32 & 0x7fffffff) > *(float_u *)&g_14abbd80c) {
                    v4 = a4->f0xec_32;
                    local_40 = v7;
                    local_48 = v3;
                    v5 = ((char *)((void *)a4)) + 240;
                    v6 = (struct s_144f63330_0 *)&g_14abbd5c8;
                    sub_144f63330(v6, v4, a3, v5, local_48, local_40);
                    return;
                }
            }
            v4 = a4->f0xec_32;
            local_40 = v7;
            local_48 = v3;
            v5 = ((char *)((void *)a4)) + 240;
            v6 = (struct s_144f63330_0 *)&g_14abbd604;
        }
        sub_144f63330(v6, v4, a3, v5, local_48, local_40);
        return;
    }
    return;
L_b34:
    local_40 = v7;
    local_48 = v3;
    v6 = (struct s_144f63330_0 *)&g_14abbd6d0;
    sub_144f63330(v6, v4, a3, v5, local_48, local_40);
    return;
L_141719b67:
    v4 = a4->f0xec_32;
    local_40 = v7;
    local_48 = v3;
    v5 = ((char *)((void *)a4)) + 240;
    v6 = (struct s_144f63330_0 *)&g_14abbd628;
    sub_144f63330(v6, v4, a3, v5, local_48, local_40);
    return;
}

void sub_141719c00(struct class_1467232b0 *a1, struct s_141719c00_1 *a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    struct s_1453d8fb0_0 *v1;
    struct s_141719c00_32 *v2;
    struct s_141719c00_33 *v3;
    struct s_141719c00_34 *v4;
    struct s_141719c00_35 *v5;
    struct s_141719c00_36 *v6;
    float v7, v14, v33;
    void *v8, *v9, *v17, *v19, *v31;
    struct s_141719c00_38 *v10;
    struct s_141719c00_39 *v11;
    uint64_t v12;
    uint128_t v13, v18, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30;
    uint8_t v15, v32;
    uint32_t v16;
    uint8_t local_b8[80];
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_1453d8fb0_0 *)a1->f0x8_64;
    v2 = (struct s_141719c00_32 *)a5;
    v3 = (struct s_141719c00_33 *)sub_1453d8fb0(v1, (uint16_t)a3);
    v4 = (struct s_141719c00_34 *)sub_1453d8fb0(v1, (uint16_t)(a3 + 6));
    v5 = (struct s_141719c00_35 *)sub_1453d8fb0(v1, (uint16_t)(a3 + 4));
    sub_14171a0b0(a2, v3->f0x1c_32, v2);
    sub_14171a0b0(a2, v3->f0x20_32, ((char *)((void *)v2)) + 48);
    sub_14171a0b0(a2, v3->f0x24_32, ((char *)((void *)v2)) + 96);
    sub_14171a0b0(a2, v4->f0x18_32, ((char *)((void *)v2)) + 144);
    sub_14545b7b0(a2, v4->f0x18_32, ((char *)((void *)v2)) + 192);
    sub_141719fe0(a2, local_b8, v5->f0x18_32);
    *(uint128_t *)(((char *)((void *)v2)) + 256) = *(uint128_t *)local_b8;
    sub_144db6f00(a2, local_b8, v3->f0x24_32);
    *(uint128_t *)(((char *)((void *)v2)) + 272) = *(uint128_t *)local_b8;
    sub_144db6f00(a2, local_b8, v4->f0x18_32);
    *(uint128_t *)(((char *)((void *)v2)) + 288) = *(uint128_t *)local_b8;
    v6 = (struct s_141719c00_36 *)a7;
    sub_14171a410(a1, a3, ((void *)(a2->f0x10_64)), v2, v6->f0x9b_8);
    v7 = v2->f0xa8_f32;
    v8 = ((char *)((void *)v2)) + 336;
    v2->f0x130_f32 = v2->f0x78_f32 - v6->f0x58_f32;
    v2->f0x134_f32 = v7 - v6->f0x58_f32;
    v9 = ((char *)((void *)v6)) + 96;
    *(uint128_t *)v8 = *(uint128_t *)v9;
    *(uint128_t *)(((char *)((void *)v2)) + 352) = *(uint128_t *)v9;
    v10 = (struct s_141719c00_38 *)sub_144e63d10(*(uint32_u *)(a1->f0x50_64 + 156));
    if (__builtin_expect(!!(v10 == NULL), 0)) {
        v11 = (struct s_141719c00_39 *)a6;
        v11->f0x0_64 = 0;
        v12 = 0xffffffff00000000;
    } else {
        v11 = (struct s_141719c00_39 *)a6;
        v11->f0x0_64 = v10->f0x680_16;
        v12 = v10->f0x688_64;
    }
    v11->f0x8_64 = v12;
    v14 = v2->f0x158_f32;
    v13 = *(uint128_t *)v8;
    if ((v6->f0x9a_8 & 2) != 0) {
        v15 = 0;
    } else {
        v16 = movemask32x4(v_fcmp_oeq32x4(v13, 0));
        v15 = (~(uint8_t)v16 & 7) != 0;
    }
    v2->f0x175_8 = v15;
    v2->f0x176_8 = 0;
    v2->f0x171_16 = 0;
    v2->f0x173_8 = 0;
    v17 = ((char *)((void *)v2)) + 112;
    v18 = *(uint128_t *)v17;
    v19 = ((char *)((void *)v2)) + 320;
    *(uint128_t *)v19 = v18;
    *(uint128_t *)&local_b8[64] = 0;
    v20 = v_shuffle32x4(v18, *(uint128_u *)&local_b8[64], 0, 1, 6, 3);
    *(uint128_t *)v19 = v20;
    v21 = *(uint128_t *)(((char *)((void *)v6)) + 80);
    *(uint128_t *)&local_b8[48] = v_sub16x8(v21, v20);
    v22 = v_shuffle32x4(v_fsub32x4(v21, v20), *(uint128_u *)&local_b8[48], 0, 1, 2, 7);
    v23 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v22, v22, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v24 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_shuffle64x2(v23, v23, 1, 3), 0x4200000042000000, v22), v13), 0, 0, 1, 2, 7);
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    *(uint128_t *)&local_b8[32] = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v26 = v_shuffle32x4(v20, *(uint128_u *)&local_b8[32], 0, 1, 6, 3);
    *(uint128_t *)v19 = v26;
    if (v14 != 0.0f) {
        v27 = v_shuffle32x4(v13, v13, 2, 2, 6, 6);
        v28 = rcpps(v27);
        v29 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v28, v27, u128(0xbf800000bf800000, 0xbf800000bf800000))), v28, v28), v_shuffle32x4(v26, v26, 2, 2, 6, 6));
    } else {
        v30 = v6->f0x58_32;
        v29 = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
    }
    *(uint128_t *)&local_b8[16] = v29;
    v31 = ((char *)(a4)) + 48;
    *(uint128_t *)v19 = v_shuffle32x4(v26, *(uint128_u *)&local_b8[16], 0, 1, 6, 3);
    local_58 = *(uint128_t *)v31;
    local_68 = *(uint128_t *)v8;
    v32 = (v6->f0x9b_8 & 0x40) >> 6;
    sub_14171a530(((struct s_1400cb560_0 *)(a1->f0x40_64)), &local_68, &local_58, v31, v32);
    v2->f0x170_8 = v6->f0x98_8;
    if (__builtin_expect(!!(v6->f0x9c_8 > 191 && a1->f0xd2_8 == 0 && (v33 = v2->f0x134_f32, f32_max_x86(as_f32(as_u32(v33) ^ 0x80000000), v33) > *(float_u *)&g_14abbd848)), 0)) {
        v2->f0x170_8 = 0;
    }
    *(uint128_t *)(((char *)(a4)) + 144) = *(uint128_t *)v17;
    *(uint128_t *)(((char *)(a4)) + 160) = *(uint128_t *)(((char *)((void *)v2)) + 160);
    *(v256_u *)(((char *)(a4)) + 176) = v256(0, 0, 0, 0);
    return;
}

void sub_141719fe0(struct s_141719fe0_0 *a1, void *a2, uint32_t a3)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11;
    uint128_t local_38;

    sub_144db6f00(a1, &local_38, a3);
    v1 = (void *)a1->f0x10_64;
    v2 = *(uint128_t *)(((char *)(v1)) + 16);
    v3 = *(uint128_t *)(((char *)(v1)) + 32);
    v4 = *(uint128_t *)(((char *)(v1)) + 48);
    v5 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v2, v_shuffle32x4(v3, v2, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), local_38);
    v6 = (uint32_t)v5;
    v7 = v_fmuladd32x4(v3, v_shuffle32x4(v5, v5, 2, 2, 6, 6), v_fmuladd32x4(v2, v_shuffle32x4(v5, v5, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)v1, v4)));
    v8 = v_shuffle32x4(v7, v4, 0, 1, 2, 7);
    v9 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v10 = v_fround_rtz32x4(v_fmul32x4(v8, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v9), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v9, v9)));
    v11 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v10));
    *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(v7, v_fmuladd32x4(v_fneg32x4(v10), u128(0x4200000042000000, 0x4200000042000000), v8), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v4), 0, 1, 2, 7);
    return;
}

struct s_14171a0b0_16 *sub_14171a0b0(struct s_14171a0b0_0 *a1, int32_t a2, void *a3)
{
    struct s_14171a0b0_16 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49;
    uint64_t v13;
    uint128_t local_e8;
    uint8_t local_d8[32];

    sub_145281db0(a1, (uint32_t)a2, local_d8);
    v1 = (struct s_14171a0b0_16 *)a1->f0x10_64;
    v2 = *(uint128_t *)&local_d8[16];
    v3 = *(uint128_t *)local_d8;
    v4 = *(uint128_t *)v1;
    v5 = *(uint128_t *)(((char *)((void *)v1)) + 16);
    v6 = *(uint128_t *)(((char *)((void *)v1)) + 32);
    v7 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v8 = v_shuffle32x4(v6, v_shuffle32x4(v4, v5, 0, 5, 2, 3), 4, 5, 2, 3);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 2, 0, 5, 6), v_shuffle32x4(v8, v8, 1, 2, 4, 5));
    v10 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v7), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v7, v7);
    v11 = v_fadd32x4(v9, v_shuffle32x4(v8, v8, 0, 1, 6, 4));
    v12 = v_fround_rtz32x4(v_fmul32x4(v10, v2));
    v13 = v_truncsats32to16x4(v_ftosi_rtz32x4(v12));
    v14 = v_shuffle32x4(v_shuffle32x4(v2, v_fmuladd32x4(v_fneg32x4(v12), u128(0x4200000042000000, 0x4200000042000000), v2), 4, 5, 2, 3), ((uint128_t)v13 << 64) | v13, 0, 1, 2, 4);
    v15 = *(uint128_t *)(((char *)((void *)v1)) + 48);
    v16 = v_fadd32x4(v_shuffle32x4(v5, v_shuffle32x4(v6, v5, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v17 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v8, v9), v11, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v18 = rsqrtps(v17);
    v19 = v_shuffle32x4(v_shuffle32x4(v5, v6, 4, 5, 2, 3), v4, 2, 0, 5, 4);
    v20 = v_shuffle32x4(v_shuffle32x4(v4, v5, 4, 5, 2, 3), v6, 0, 5, 2, 3);
    v21 = v_shuffle32x4(v20, v20, 1, 2, 4, 4);
    v22 = v_fadd32x4(v19, v21);
    v23 = v_fsub32x4(v19, v21);
    v24 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v25 = v1->f0x28_32;
    v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
    v27 = v_shuffle32x4(v22, v23, 4, 1, 2, 3);
    v28 = v_shuffle32x4(v22, v23, 0, 5, 2, 3);
    v29 = (uint32_t)v24;
    v30 = v1->f0x0_32;
    v31 = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
    v32 = v1->f0x14_32;
    v33 = v_shuffle32x4(v32, v32, 0, 0, 0, 0);
    local_e8 = v15;
    v34 = (uint32_t)v_fcmp_olt32x4(0, v11);
    v35 = v_select32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v24, v24, 3, 3, 7, 7), v_shuffle32x4(v23, v17, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v31, v26) & v_fcmp_olt32x4(v33, v26), v_fmul32x4(v_shuffle32x4(v24, v24, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v22, v23, 1, 0, 6, 6), v17, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v31, v33), v_fmul32x4(v_shuffle32x4(v24, v24, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v28, v28, 1, 2), v17, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v27, v27, 0, 2, 5, 4), v17, 4, 1, 2, 3)))));
    v36 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v37 = v_fmul32x4(v_fmuladd32x4(v_shuffle64x2(v36, v36, 1, 3), 0x4200000042000000, v14), v16);
    v38 = v_shuffle32x4(v35, v35, 1, 2, 4, 7);
    v39 = v_fneg32x4(v_shuffle32x4(v35, v35, 2, 0, 5, 7));
    v40 = v_fmuladd32x4(v39, v_shuffle32x4(v37, v37, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v37, v37, 2, 0, 5, 7), v38));
    v41 = v_fadd32x4(v40, v40);
    v42 = v_shuffle32x4(v35, v35, 3, 3, 7, 7);
    v43 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v42, v41, v_fadd32x4(v37, v15)), v_fmuladd32x4(v39, v_shuffle32x4(v41, v41, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v41, v41, 2, 0, 5, 7), v38))), local_e8, 0, 1, 2, 7);
    v44 = v_fround_rtz32x4(v_fmul32x4(v43, v10));
    v45 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v44));
    v46 = (uint32_t)v35;
    *(uint128_t *)(((char *)(a3)) + 16) = v_shuffle32x4(v_shuffle32x4(v43, v_fmuladd32x4(v_fneg32x4(v44), u128(0x4200000042000000, 0x4200000042000000), v43), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v45, v45, 0, 0, 0, 0), v43), 0, 1, 2, 7);
    v47 = v3 ^ u128(0x8000000080000000, 0x8000000080000000);
    v48 = v_shuffle32x4(v47, v3, 0, 5, 2, 7);
    v49 = v_shuffle32x4(v47, v3, 4, 1, 2, 7);
    *(uint128_t *)a3 = v_fmuladd32x4(v_shuffle32x4(v35, v35, 2, 2, 6, 6), v_shuffle32x4(v49, v49, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v35, v35, 1, 1, 5, 5), v_shuffle64x2(v3, v47, 1, 2), v_fmuladd32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0), v_shuffle32x4(v48, v48, 3, 2, 5, 4), v_fmul32x4(v42, v3))));
    *(uint128_t *)(((char *)(a3)) + 32) = v16;
    return v1;
}

void sub_14171a410(struct class_1467232b0 *a1, uint32_t a2, void *a3, void *a4, uint8_t a5)
{
    uint64_t v1;
    uint128_t v2, v9, v10, v11;
    float v3, v6, v7;
    void *v4, *v5;
    v256_t v8;
    uint8_t local_89[1];
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[64];

    v1 = (uint64_t)a2 * 272;
    sub_144f97b70(((void *)(sub_144d9fa40(*(uint32_u *)(a1->f0x50_64 + 156)))), local_89);
    v2 = sub_145027180(((struct s_1400cb560_0 *)(a1->f0x40_64)));
    if ((a5 & 0x40) == 0) {
        v3 = *(float_u *)&g_14abbd7dc;
    } else {
        v3 = 1000.0f;
    }
    v4 = ((char *)((void *)a1)) + v1;
    v5 = ((char *)(v4)) + 456;
    v6 = f32_fma(-v3, as_f32((uint32_t)v2), *(float_u *)v5);
    v7 = as_f32((uint32_t)~(int32_t)-(int32_t)(v6 < 0.0f) & as_u32(f32_min_x86(1.0f, v6)));
    *(float_u *)v5 = v7;
    if (__builtin_expect(!!(v7 > 0.0f), 0)) {
        v8 = *(v256_u *)a3;
        *(v256_u *)&local_68[16] = *(v256_u *)(((char *)(a3)) + 16);
        *(v256_u *)local_68 = v8;
        v9 = *(uint128_t *)(((char *)(a3)) + 48);
        v10 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_68[48] = v_fmuladd32x4(v_shuffle64x2(v10, v10, 1, 3), 0x4200000042000000, v9);
        v11 = *(uint128_t *)(((char *)(v4)) + 432);
        local_78 = v11;
        local_88 = *(uint128_u *)v5;
        sub_144cd0010(a4, &local_78, &local_88, local_68);
    } else {
        *(uint128_t *)(((char *)(v4)) + 432) = 0;
    }
    return;
}

void sub_14171a530(struct s_145027180_0 *a1, void *a2, void *a3, void *a4, uint8_t a5)
{
    uint128_t v1, v2, v3, v4, v5, v6, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38;
    float v7, v8;
    uint128_t local_98;

    v1 = sub_145027180(a1);
    *(uint128_t *)a4 = *(uint128_t *)a3;
    v2 = *(uint128_t *)a3;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v2, 0)) & 7) != 0 && a5 == 0) {
        v3 = *(uint128_t *)a2;
        v4 = v_shuffle32x4(v_fmul32x4(v3, v2), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = as_f32((uint32_t)as_u128(acosf(~insert128(v6, (uint32_t)-(int32_t)(as_f32((uint32_t)v6) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v6))), 0, 32))));
        v8 = as_f32((uint32_t)v1) * 5.0f * v7;
        if (!(v8 > f32_max_x86(as_f32(as_u32(v7) ^ 0x80000000), v7))) {
            v9 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v2, v2, 2, 0, 5, 7)), v_shuffle32x4(v3, v3, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v3, v3, 2, 0, 5, 7), v_shuffle32x4(v2, v2, 1, 2, 4, 7)));
            v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            v13 = rsqrtps(v12);
            v14 = (uint128_t)as_u32(v8 * 0.31830987f);
            v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
            v16 = (uint128_t)as_u32(v8 * 0.5f);
            v17 = (v15 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v18 = v_ftosi_rtz32x4(v_fadd32x4(v15, v17));
            v19 = v_sitof32x4(v18);
            v20 = v_fmuladd32x4(v19, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v19, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v16, v16, 0, 0, 0, 0)));
            v21 = v_fmul32x4(v20, v20);
            v22 = v_fmuladd32x4(v_fmul32x4(v21, v20), v_fmuladd32x4(v21, v_fmuladd32x4(v21, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v20);
            v23 = v18 & u128(0x100000001, 0x100000001);
            v24 = *(uint128_t *)a4;
            v25 = v_fmuladd32x4(v21, v_fmuladd32x4(v21, v_fmuladd32x4(v21, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v26 = v_select32x4(v_eq32x4(v23, 0), v22, v25);
            v27 = v_select32x4(v_sub32x4(0, v23), v22, v25);
            v28 = v_select32x4(v_eq32x4(v_sub32x4(v18, v_eq32x4(v17, v17)) & u128(0x200000002, 0x200000002), 0), v27, v27 ^ u128(0x8000000080000000, 0x8000000080000000));
            v29 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v18 & u128(0x200000002, 0x200000002), 0), v26, v26 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fcmp_olt32x4(0, v12) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v9)), v28, 0, 1, 2, 7);
            v30 = v_shuffle32x4(v29, v29, 1, 2, 4, 7);
            v31 = v_fneg32x4(v_shuffle32x4(v29, v29, 2, 0, 5, 7));
            v32 = v_fmuladd32x4(v31, v_shuffle32x4(v24, v24, 1, 2, 4, 7), v_fmul32x4(v30, v_shuffle32x4(v24, v24, 2, 0, 5, 7)));
            v33 = v_fadd32x4(v32, v32);
            v34 = v_fadd32x4(v_fmuladd32x4(v33, v_shuffle32x4(v28, v28, 3, 3, 7, 7), v24), v_fmuladd32x4(v31, v_shuffle32x4(v33, v33, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v33, v33, 2, 0, 5, 7), v30)));
            sub_144f7ac60(&local_98);
            v35 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
            v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
            v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
            v38 = rsqrtps(v37);
            *(uint128_t *)a4 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v37), v_fmul32x4(v34, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v38, v38), v37), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38)), local_98);
            return;
        }
    }
    *(uint128_t *)a4 = *(uint128_t *)a2;
    return;
}

__regs_t sub_14171a870(struct class_1467232b0 *a1, struct s_144f64640_0 *a2, uint32_t a3, struct s_14171a870_3 *a4, uint64_t a5)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t r10;
    uint64_t r11;
    uint128_t xmm0;
    struct s_1453d8fb0_0 *v1;
    struct s_14171a870_32 *v2;
    struct s_14171a870_33 *v3;
    struct s_14171a870_34 *v4;
    uint64_t v5, v8;
    uint32_t v6, v7;
    float v9, v11, v12, v13, v14, v15, v16, v17, v18;
    bool v10;
    uint8_t local_b8[60];
    uint8_t local_78[60];
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = r15;
    local_10 = r14;
    local_18 = r13;
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbx;
    v1 = (struct s_1453d8fb0_0 *)a1->f0x8_64;
    v2 = (struct s_14171a870_32 *)a5;
    v3 = (struct s_14171a870_33 *)sub_1453d8fb0(v1, 2);
    v4 = (struct s_14171a870_34 *)sub_1453d8fb0(v1, 3);
    if (__builtin_expect(!!(a3 != 5), 0)) {
        v5 = a3 - 1;
        v6 = v3->f0x18_32;
        v7 = v4->f0x18_32;
        v8 = *(int32_u *)(g_146771980 + (v5 << 2)) + (uint64_t)g_146771980;
        switch (v5) {
        case 0:
            sub_145281cc0(a2, v6, local_78);
            ((int32_t (*)(FD_ANYARGS))sub_145281cc0)(a2, v7, local_b8,   &v4);
            v9 = *(float_u *)&local_78[52];
            xmm0 = (uint128_t)as_u32(v9);
            v10 = !(v9 > *(float_u *)&local_b8[52]);
            break;
        case 1:
            sub_145281cc0(a2, v6, local_78);
            ((int32_t (*)(FD_ANYARGS))sub_145281cc0)(a2, v7, local_b8,   &v4);
            v11 = *(float_u *)&local_78[56];
            xmm0 = (uint128_t)as_u32(v11);
            v10 = !(v11 > *(float_u *)&local_b8[56]);
            break;
        case 2:
            sub_145281cc0(a2, v6, local_78);
            ((int32_t (*)(FD_ANYARGS))sub_145281cc0)(a2, v7, local_b8,   &v4);
            v12 = *(float_u *)&local_b8[56];
            xmm0 = (uint128_t)as_u32(v12);
            v10 = !(v12 > *(float_u *)&local_78[56]);
            break;
        case 3:
            v13 = a4->f0x148_f32;
            if (!(v13 > v2->f0x148_f32)) {
                xmm0 = (uint128_t)as_u32(v13);
                goto L_b2;
            }
            xmm0 = (uint128_t)as_u32(v13);
            goto L_b10;
        case 4: case 5:
            if (a1->f0x354_32 != 0) goto L_b2;
            goto L_b10;
        case 6:
            v14 = a4->f0x130_f32;
            v15 = v2->f0x130_f32;
            v16 = a1->f0x348_f32 * 1.2f;
            if (v16 >= v14 && v16 >= v15) goto L_14171a8bb;
            if (v16 >= v14) {
                xmm0 = (uint128_t)as_u32(v16);
                goto L_b10;
            }
            if (v16 >= v15) {
                xmm0 = (uint128_t)as_u32(v16);
                goto L_b2;
            }
            sub_144db6f00(a2, local_78, v6);
            ((int32_t (*)(FD_ANYARGS))sub_144db6f00)(a2, local_b8, v7,   &v4);
            v17 = *(float_u *)&local_b8[8];
            xmm0 = (uint128_t)as_u32(v17);
            v10 = !(v17 > *(float_u *)&local_78[8]);
            break;
        default:
            __indirect_jump(__undef64(),   v4,   v8,   g_146771980,   v7,   a4,   a2,   v6,   a4,   r10,   r11,   v1,   v2,   a1,   v5);
        }
        v2->f0x174_8 = v10;
        a4->f0x174_8 = !v10;
        return __regs(  (uint64_t)v4,   xmm0);
    }
L_14171a8bb:
    v18 = v2->f0x148_f32;
    if (__builtin_expect(!!(v18 > a4->f0x148_f32), 0)) {
        xmm0 = (uint128_t)as_u32(v18);
    L_b10:
        a4->f0x174_8 = 1;
        v2->f0x174_8 = 0;
        return __regs(  (uint64_t)v4,   xmm0);
    }
    xmm0 = (uint128_t)as_u32(v18);
L_b2:
    a4->f0x174_8 = 0;
    v2->f0x174_8 = 1;
    return __regs(  (uint64_t)v4,   xmm0);
}

void sub_14171aa70(struct class_1467232b0 *a1, struct s_14171aa70_1 *a2)
{
    uint128_t v1, v6, v7, v8, v9, v10, v11, v13, v14, v15, v16, v17, v20, v21, v22, v23, v24, v25, v26;
    struct s_1453d8fb0_0 *v2;
    struct s_14171aa70_33 *v3;
    struct s_14171aa70_34 *v4;
    struct s_14171aa70_35 *v5;
    float v12, v18, v19, v27;
    uint32_t local_fc;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[48];

    local_fc = 0xffffffff;
    if (__builtin_expect(!!((uint8_t)sub_140019b90(((struct class_146699e40 *)(a2->f0x8_64)), 0x1e00df18, &local_fc) != 0), 0)) {
        v1 = sub_140bda800(*(uint32_u *)(a2->f0x10_64 + 28));
        v2 = (struct s_1453d8fb0_0 *)a1->f0x8_64;
        v3 = (struct s_14171aa70_33 *)sub_1453d8fb0(v2, 2);
        v4 = (struct s_14171aa70_34 *)sub_1453d8fb0(v2, 4);
        v5 = (struct s_14171aa70_35 *)sub_1453d8fb0(v2, 6);
        sub_145281cc0(a2, v4->f0x18_32, local_c8);
        sub_144db6f00(a2, &local_d8, v3->f0x18_32);
        sub_144db6f00(a2, &local_e8, v5->f0x18_32);
        sub_144db6f00(a2, &local_f8, local_fc);
        v6 = local_f8;
        v7 = *(uint128_t *)&local_c8[32];
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v6, local_d8), v7), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = 1.0f / as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
        v13 = v7 ^ u128(0x8000000080000000, 0x8000000080000000);
        v14 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))) * v12);
        v15 = v_fmul32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v13);
        v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)));
        v19 = as_f32(rsqrtss(as_u32(v18)));
        a1->f0x348_f32 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v18) & as_u32(f32_fma(f32_fma(-0.5f, v19 * v19 * v18, 0.5f), v19, v19) * v18)) * as_f32((uint32_t)v1);
        v20 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v6, local_e8), v7), 0, 0, 1, 2, 7);
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7))) * v12);
        v23 = v_fmul32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v13);
        v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        v27 = as_f32(rsqrtss((uint32_t)v26));
        a1->f0x34c_f32 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v26)), 0, 32) & insert128(v26, as_u32(f32_fma(f32_fma(-0.5f, v27 * v27 * as_f32((uint32_t)v26), 0.5f), v27, v27) * as_f32((uint32_t)v26)), 0, 32))) * as_f32((uint32_t)v1);
    }
    return;
}

int32_t sub_14171acd0(struct class_1467232b0 *a1, uint8_t a2, uint8_t a3, uint8_t a4, uint64_t a5)
{
    void *v1, *v4, *v28;
    struct s_14171acd0_32 *v2;
    uint128_t v3;
    int8_t v5, v7, v16, v26;
    uint64_t v6, v15, v29;
    bool v8, v10;
    float v9, v11, v12, v13, v17, v18, v19, v20, v21;
    struct s_144d9e2f0_0 *v14;
    struct s_144ee2e80_0 *v22;
    struct s_14171acd0_33 *v23;
    struct s_14171acd0_35 *v24;
    struct s_14171acd0_36 *v25;
    uint32_t v27;

    v1 = (void *)a5;
    v2 = (struct s_14171acd0_32 *)a1->f0x40_64;
    v3 = sub_145027180(v2);
    v4 = ((char *)(v1)) + 155;
    v5 = *(uint8_t *)v4;
    if (__builtin_expect(!!((v5 & 1) != 0 && (v5 & 0x10) == 0 && ((uint32_t)a1->f0x360_16 & 0x80) == 0), 0)) {
        a1->f0xcc_32 = 0x3f800000;
    } else {
        a1->f0xcc_f32 = f32_max_x86(f32_fma(as_f32((uint32_t)v3), -5.0f, a1->f0xcc_f32), 0.0f);
    }
    v6 = sub_140311760(v2->f0x648_32);
    v7 = *(uint8_t *)(((char *)(v1)) + 156);
    v8 = (uint32_t)v6 == 1;
    v9 = *(float_u *)(a1->f0x58_64 + 104);
    v10 = (int8_t)v7 < 0;
    if (v9 > 0.0f) {
        v11 = 1.0f / v9;
    } else {
        v11 = *(float_u *)(g_14617a8a0 + ((uint64_t)(v8 | v10) << 2));
    }
    if (((v7 < 192) | ((a3 & a4) | ((a1->f0x360_16 & 3) != 2))) == 0 && a1->f0xd2_8 == 0) {
        v11 = *(float_u *)&g_14abbd84c;
    }
    if ((*(uint8_t *)v4 & 0x40) != 0) {
        v12 = 1000.0f;
        v13 = 1000.0f;
    } else if ((uint8_t)sub_145146220(((struct s_1400c9040_32 *)(a1->f0x50_64)), 0) == 0) {
        v12 = 1000.0f;
        v13 = 1000.0f;
    } else {
        v12 = v11 * as_f32((uint32_t)v3);
        if (__builtin_expect(!!(v10), 0)) {
            v13 = v12 * *(float_u *)&g_14abbd818;
        } else {
            v13 = v12;
        }
    }
    v14 = (struct s_144d9e2f0_0 *)sub_145146ef0(((void *)(v2->f0x8_64)), 0xd56454b0, 0, 1);
    if (__builtin_expect(!!(v14 != NULL), 0)) {
        v15 = sub_14171b0b0(v14);
        v16 = (uint8_t)v15 ^ 1;
    } else {
        v16 = (v2->f0x5a8_8 & 8) >> 3;
    }
    v17 = a1->f0x1c0_f32;
    if (__builtin_expect(!!(a3 == 0 || a2 != 0 || v16 != 0), 0)) {
        v18 = f32_max_x86(v17 - v12, 0.0f);
    } else {
        v18 = f32_min_x86(v12 + v17, 1.0f);
    }
    a1->f0x1c0_f32 = v18;
    v19 = a1->f0x2d0_f32;
    if (((a4 ^ 1) | a2 | v16) == 1) {
        v20 = f32_max_x86(v19 - v12, 0.0f);
    } else {
        v20 = f32_min_x86(v12 + v19, 1.0f);
    }
    a1->f0x2d0_f32 = v20;
    if (__builtin_expect(!!(a2 != 0 || a1->f0xd2_8 != 1 || (v16 | ((a3 | a4 | ((*(uint8_t *)v4 & 8) == 0)) ^ 1)) == 1), 0)) {
        v21 = f32_max_x86(a1->f0xb4_f32 - v13, 0.0f);
    } else {
        v21 = f32_min_x86(v13 + a1->f0xb4_f32, 1.0f);
    }
    a1->f0xb4_f32 = v21;
    v22 = (struct s_144ee2e80_0 *)a1->f0x10_64;
    v23 = (struct s_14171acd0_33 *)sub_144ee2e80(v22, ((void *)(a1->f0x18_64)), 0);
    v23->f0x164_f32 = v18;
    v23->f0x428_32 = v3;
    *(uint32_u *)(((char *)(sub_144ee2e80(v22, ((void *)(a1->f0x18_64)), 4))) + 52) = (uint32_t)~(int32_t)-(int32_t)(v18 < 0.0f) & as_u32(f32_min_x86(1.0f, v18));
    v24 = (struct s_14171acd0_35 *)sub_144ee2e80(v22, ((void *)(a1->f0x18_64)), 1);
    v24->f0x164_f32 = v20;
    v24->f0x428_32 = v3;
    v25 = (struct s_14171acd0_36 *)sub_144ee2e80(v22, ((void *)(a1->f0x18_64)), 5);
    v25->f0x34_32 = (uint32_t)~(int32_t)-(int32_t)(v20 < 0.0f) & as_u32(f32_min_x86(1.0f, v20));
    v26 = !(a1->f0xb4_f32 > 0.0f) & !(a1->f0x2d0_f32 > 0.0f) & (a2 & !(a1->f0x1c0_f32 > 0.0f));
    v27 = ((uint64_t)v25 & 0xffffffffffffff00) | v26;
    if (__builtin_expect(!!(v26 == 1), 0)) {
        v28 = (void *)(uint64_t)a1->vt;
        ((struct class_1467232b0_vtbl *)v28)->vf14(a1, v28, 5);
        v2->f0x5a8_8 = v2->f0x5a8_8 & 0xe3;
        v29 = a1->f0x58_64 + 88;
        *(uint8_t *)v29 = *(uint8_t *)v29 | 2;
        v27 = v27;
    }
    return v27;
}

int32_t sub_14171b0b0(struct s_144d9e2f0_0 *a1)
{
    uint64_t local_10;

    sub_144debac0(&local_10, ((void *)(sub_144d9e2f0(a1, 0xa7c897b9))));
    return sub_144f21480(((struct s_140003a10_33 *)(local_10)), 0);
}

int8_t sub_14171b0e0(struct class_1467232b0 *a1, struct s_14171b0e0_1 *a2, struct s_14171b0e0_2 *a3, struct s_14171b0e0_3 *a4, uint64_t a5)
{
    struct s_14171b0e0_3 *v1, *v3;
    uint8_t v2, v4, v5, v14, v30, v33, v34, v36, v38, v39;
    uint128_t v6, v18, v19, v22, v23, v37, v40, v42, v57, v61, v62, v63, v64, v65, v66, v67;
    float v7, v8, v9, v10, v12, v15, v16, v20, v28, v29, v31, v32, v35, v41, v45, v58, v59;
    struct s_14171b0e0_32 *v11, *v27, *v47, *v48, *v52, *v53, *v55, *v56;
    bool v13, v21, v46, v51, v54;
    void *v17, *v60;
    struct s_14171b0e0_35 *v24;
    struct s_14171b0e0_34 *v25;
    struct s_14171b0e0_36 *v26;
    uint16_t v43;
    uint8_t v44, v50;
    int32_t v49;
    uint32_t local_11c;
    uint8_t local_118[12];
    uint8_t local_108[12];
    uint8_t local_f8[64];

    v1 = (struct s_14171b0e0_3 *)a5;
    sub_14171b890(a1, a3, a4, v1, ((uint64_t)(local_118)), ((uint64_t)(local_108)), ((uint64_t)(&local_11c)));
    v2 = a3->f0x9d_8;
    if (__builtin_expect(!!((v2 & 4) != 0), 1)) {
        v3 = a4->f0x174_8 != 0 ? a4 : v1;
        v4 = a3->f0x9a_8;
        v5 = !(v3->f0x114_f32 > v3->f0x124_f32);
        if ((v4 & 0x42) == 0) {
            if ((v5 & a3->f0x9c_8) == 0 && ((v4 & 4) == 0 || (v2 & 1) != 0)) {
                if ((v4 & 1) != 0 || (a3->f0x9b_8 & 0x10) == 0) goto L_b6;
                if ((uint32_t)sub_140311760(*(uint32_u *)(a1->f0x40_64 + 1608)) == 1) goto L_b6;
            }
        }
        v6 = (uint128_t)as_u32(*(float_u *)&local_118[8] + as_f32(local_11c));
        goto L_b7;
    }
L_b6:
    v7 = *(float_u *)&local_118[8];
    v8 = *(float_u *)&local_108[8];
    v9 = v7 + a3->f0x70_f32;
    if (v7 > v8) {
        v6 = (uint128_t)as_u32(v9 - v8 + v7);
    } else {
        v6 = (uint128_t)as_u32(v9);
    }
L_b7:
    v10 = as_f32((uint32_t)v6) - a3->f0x18_f32;
    if (__builtin_expect(!!((int32_t)(as_u32(v10) & 0x7fffffff) > 2139095039), 0)) {
        v10 = 0.0f;
    }
    a1->f0xc8_f32 = v10;
    v11 = (struct s_14171b0e0_32 *)sub_1453d8fb0(((struct s_14072e590_33 *)(a1->f0x8_64)), 9);
    v12 = *(float_u *)(a1->f0x58_64 + 116);
    v13 = f32_unordered(v12, 0.0f);
    if (__builtin_expect(!!(f32_lessgreater(v12, 0.0f) || v13), 0)) {
        v14 = v11->f0x12_8 & 0x20;
        a3->f0x9c_8 = (a3->f0x9c_8 & 0xef) | (v14 >> 1);
        v15 = a1->f0xb8_f32;
        if (v14 == 0 && v15 == 0.0f) {
            v16 = 0.0f;
            v17 = ((char *)((void *)a1)) + 184;
            goto L_b12;
        }
        if (v14 == 0) {
            v18 = (uint128_t)as_u32(v15);
            v17 = ((char *)((void *)a1)) + 184;
            v19 = insert128(v18, as_u32(as_f32((uint32_t)v18) + as_f32((uint32_t)v6)), 0, 32);
        } else {
            sub_1402a2b00(a2, local_f8, v11->f0x18_32);
            v19 = (uint128_t)as_u32(a3->f0x18_f32 - *(float_u *)&local_f8[8] + *(float_u *)(a1->f0x58_64 + 116));
            v17 = ((char *)((void *)a1)) + 184;
        }
    } else {
        a3->f0x9c_8 = a3->f0x9c_8 & 0xef;
        v20 = a1->f0xb8_f32;
        v21 = f32_unordered(v20, 0.0f);
        if (f32_lessgreater(v20, 0.0f)) {
            v22 = (uint128_t)as_u32(v20);
            v17 = ((char *)((void *)a1)) + 184;
            v19 = insert128(v22, as_u32(as_f32((uint32_t)v22) + as_f32((uint32_t)v6)), 0, 32);
        } else {
            if (__builtin_expect(!!(!v21), 0)) {
                v16 = 0.0f;
                v17 = ((char *)((void *)a1)) + 184;
                goto L_b12;
            }
            v23 = (uint128_t)as_u32(v20);
            v17 = ((char *)((void *)a1)) + 184;
            v19 = insert128(v23, as_u32(as_f32((uint32_t)v23) + as_f32((uint32_t)v6)), 0, 32);
        }
    }
    v24 = (struct s_14171b0e0_35 *)sub_144e15690(((void *)(a2->f0x8_64)));
    v25 = (struct s_14171b0e0_34 *)a1->f0x50_64;
    v26 = (struct s_14171b0e0_36 *)v24->f0x38_64;
    v27 = (struct s_14171b0e0_32 *)sub_144e63cf0(((struct class_1463e5de0 *)(v25->f0x20_64)), v25->f0x9c_32);
    v28 = f32_min_x86(a4->f0x148_f32, v1->f0x148_f32);
    v29 = f32_min_x86(f32_max_x86(as_f32((uint32_t)v19) - v28, 0.0f), v26->f0x38_f32 + v27->f0x28_f32) + v28;
    v16 = v29 - as_f32((uint32_t)v6);
    v6 = insert128(v19, as_u32(v29), 0, 32);
L_b12:
    a1->f0xbc_f32 = v16;
    v30 = a3->f0x9c_8;
    if (__builtin_expect(!!(a3->f0x99_8 == 1), 0)) {
        v31 = a3->f0x18_f32 - (*(float_u *)(g_14abbd840 + ((uint64_t)(a1->f0x360_8 >> 7) << 2)) + a3->f0x38_f32) + a3->f0x48_f32;
        v32 = f32_min_x86(as_f32((uint32_t)v6), v31);
        v33 = (v30 & 0xdf) | ((!f32_lessgreater(v32, v31) & !f32_unordered(v32, v31)) << 5);
        a3->f0x9c_8 = v33;
        v6 = insert128(v6, as_u32(v32), 0, 32);
        v34 = v33;
    } else {
        v34 = v30;
    }
    v35 = as_f32((uint32_t)v6) - a3->f0x18_f32;
    if (__builtin_expect(!!((v34 & 0x30) != 0), 0)) {
        v36 = a3->f0x9b_8;
        v37 = v_select32x4(insert128(v6, (uint32_t)-(int32_t)(v35 < -0.37f), 0, 32), u128(0xbebd70a4bebd70a4, 0xbebd70a4bebd70a4), insert128(0x3ebd70a4, as_u32(f32_min_x86(0.37f, v35)), 0, 32));
    } else {
        v38 = a3->f0x9b_8;
        v36 = v38;
        if ((v38 & 2) != 0) {
            v37 = 0;
        } else {
            v39 = a3->f0x9a_8;
            if (__builtin_expect(!!((v39 & 1) != 0), 0)) {
                if (((v39 & 2) | ((v34 & 0xc) ^ 4)) == 0) {
                    v37 = *(uint32_u *)v17;
                } else {
                    v40 = a1->f0xcc_32;
                    v41 = f32_max_x86(v35, as_f32((uint32_t)sub_14171b9a0(v40, v39, a3->f0x9c_8)));
                    v37 = insert128(v6, as_u32(f32_min_x86(v41, as_f32((uint32_t)sub_14171b850(v40, v39)))), 0, 32);
                }
            } else {
                v37 = insert128(v6, as_u32(f32_min_x86(f32_max_x86(v35, -0.37f), 0.37f)), 0, 32);
            }
        }
    }
    if (__builtin_expect(!!((v36 & 0x40) != 0), 0)) {
        a1->f0xc0_32 = v37;
    } else {
        v42 = sub_145027180(((struct s_1400cb560_0 *)(a1->f0x40_64)));
        v43 = a1->f0x360_16;
        v44 = a3->f0x9b_8;
        v45 = *(float_u *)(a1->f0x58_64 + 112);
        v46 = (int8_t)v43 < 0;
        if (__builtin_expect(!!(((v44 > -1) & v46) == 1), 1)) {
            if ((a3->f0x9a_8 & 0x20) == 0 && (v34 & 0x20) == 0) {
                v45 = v45 * 0.7f;
            }
        }
        v47 = (struct s_14171b0e0_32 *)sub_144e63d10(*(uint32_u *)(a1->f0x50_64 + 156));
        if (__builtin_expect(!!((v43 >> 11) & 1), 1)) {
            v48 = (struct s_14171b0e0_32 *)&g_14abbd5a4;
        } else if (a3->f0x99_8 != 0) {
            v48 = (struct s_14171b0e0_32 *)&g_14abbd5b0;
        } else {
            if (__builtin_expect(!!(v46), 1)) {
                if ((a3->f0x9a_8 & 0x20) != 0) {
                    if ((v34 & 0x10) != 0 || (int32_t)a1->f0x35c_32 >= 1) {
                        a1->f0x35c_32 = *(uint32_u *)&g_14abbd810;
                        v48 = (struct s_14171b0e0_32 *)&g_14abbd598;
                        goto L_b31;
                    }
                } else {
                    v49 = a1->f0x35c_32;
                    if (v49 >= 1) {
                        a1->f0x35c_32 = v49 - *(uint32_u *)&g_14abbef50;
                        v48 = (struct s_14171b0e0_32 *)&g_14abbd598;
                        goto L_b31;
                    }
                }
            }
            if ((v44 & 0x20) != 0) {
                v48 = (struct s_14171b0e0_32 *)&g_14abbd58c;
            } else {
                v50 = a3->f0x9a_8;
                if (!((v50 & 2) != 0)) {
                    if (v47 != NULL) {
                        ((__regs_t (*)(FD_ANYARGS))sub_1400d3680)(v47->f0x8_64,   &v57);
                        if (as_f32((uint32_t)v57) > 0.1f) {
                            v48 = (v50 & 1) != 0 ? (struct s_14171b0e0_32 *)&g_14abbd580 : (struct s_14171b0e0_32 *)&g_14abbd574;
                            goto L_b31;
                        }
                    }
                    if ((v50 & 1) != 0) {
                        v45 = v45 * f32_fma(a1->f0xcc_f32, 0.08000004f, 1.0f);
                        v48 = (v34 & 2) == 0 ? (struct s_14171b0e0_32 *)&g_14abbd550 : (struct s_14171b0e0_32 *)&g_14abbd568;
                    } else if ((v34 & 2) != 0) {
                        v48 = (struct s_14171b0e0_32 *)&g_14abbd55c;
                    } else if (a3->f0x84_f32 > *(float_u *)&g_14abbd808 || as_f32(a3->f0x88_32 & 0x7fffffff) > *(float_u *)&g_14abbd80c) {
                        v48 = (struct s_14171b0e0_32 *)&g_14abbd544;
                    } else {
                        v48 = (struct s_14171b0e0_32 *)&g_14abbd538;
                    }
                } else {
                    if (v50 < 0) {
                        v48 = (struct s_14171b0e0_32 *)&g_14abbd688;
                    } else if ((v50 & 1) == 0) {
                        v51 = (v34 & 2) == 0;
                        v52 = (struct s_14171b0e0_32 *)&g_14abbd694;
                        v53 = (struct s_14171b0e0_32 *)&g_14abbd670;
                        v48 = v51 ? v53 : v52;
                    } else {
                        v54 = (v34 & 2) == 0;
                        v55 = (struct s_14171b0e0_32 *)&g_14abbd6a0;
                        v56 = (struct s_14171b0e0_32 *)&g_14abbd67c;
                        v48 = v54 ? v56 : v55;
                    }
                }
            }
        }
    L_b31:
        v37 = sub_144f63330(((struct s_144f63330_0 *)(v48)), a1->f0xc0_32, v37, ((char *)((void *)a1)) + 196, (uint32_t)v42, v45);
        a1->f0xc0_32 = v37;
    }
    v58 = as_f32((uint32_t)v37) * a1->f0xb4_f32;
    v59 = as_f32((uint32_t)(insert128(v37, as_u32(v58), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
    if (v59 > 1e-6f) {
        v60 = (void *)a2->f0x10_64;
        v61 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v58), (uint128_t)as_u32(v58), 0, 0, 0, 0), u128(0x3f800000, 0x0));
        v62 = *(uint128_t *)(((char *)(v60)) + 16);
        v63 = *(uint128_t *)v60;
        v64 = *(uint128_t *)(((char *)(v60)) + 32);
        v65 = (uint32_t)v61;
        v66 = v_shuffle32x4(v63, v64, 0, 4, 1, 5);
        v67 = v_shuffle32x4(v62, 0, 0, 4, 1, 5);
        sub_145281cc0(a2, 0, local_f8);
        *(uint128_t *)&local_f8[48] = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v63, v64, 2, 6, 3, 7), v_shuffle32x4(v62, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v61, v61, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v66, v67, 2, 6, 3, 7), v_shuffle32x4(v61, v61, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v66, v67, 0, 4, 1, 5), v_shuffle32x4(v65, v65, 0, 0, 0, 0), *(uint128_u *)&local_f8[48])));
        sub_14171ba00(a2, 0, ((struct s_140118050_0 *)(local_f8)));
    }
    return v59 > 1e-6f;
}

uint128_t sub_14171b850(uint128_t a1, uint8_t a2)
{
    if ((a2 & 1) == 0) {
        return 0x3ebd70a4;
    }
    if ((a2 & 2) == 0) {
        return ~insert128(a1, (uint32_t)-(int32_t)(as_f32((uint32_t)a1) == 0.0f), 0, 32) & 0x3e3851ec;
    }
    if ((a2 & 0x10) != 0) {
        return *(uint32_u *)&g_14abbd7b4;
    }
    return *(uint32_u *)&g_14abbd7bc;
}

void sub_14171b890(struct class_1467232b0 *a1, struct s_14171b890_1 *a2, struct s_14171b890_2 *a3, struct s_14171b890_2 *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2, *v3, *v4, *v9;
    uint128_t v5, v6, v7, v8, v10, v11, v12;
    uint128_t local_28;
    uint128_t local_18;

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = (void *)a7;
    if (a3->f0x174_8 == 1) {
        v4 = ((char *)((void *)a3)) + 320;
        *(uint128_t *)v2 = *(uint128_t *)v4;
        *(uint128_t *)v1 = *(uint128_t *)v4;
        v5 = a3->f0x78_32;
        v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
        v7 = *(uint128_t *)v2;
        local_28 = v6;
        v8 = v_shuffle32x4(v7, v6, 0, 1, 6, 3);
        a4 = a3;
    } else {
        v9 = ((char *)((void *)a4)) + 320;
        *(uint128_t *)v1 = *(uint128_t *)v9;
        v10 = a4->f0x78_32;
        *(uint128_t *)v2 = *(uint128_t *)v9;
        v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
        v12 = *(uint128_t *)v2;
        local_18 = v11;
        v8 = v_shuffle32x4(v12, v11, 0, 1, 6, 3);
    }
    *(uint128_t *)v2 = v8;
    *(uint32_u *)v3 = (uint32_t)sub_14171b970(a1->f0x348_32, a1->f0x34c_32, a2->f0x70_32, a4->f0x130_32, a4->f0x134_32);
    return;
}

float sub_14171b970(uint128_t a1, float a2, float a3, uint128_t a4, uint32_t a5)
{
    float v1;

    v1 = as_f32(a5);
    return a3 - as_f32((uint32_t)a4) + f32_max_x86(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v1 < as_f32((uint32_t)a4)), insert128(a4, as_u32(as_f32((uint32_t)a4) - v1 + a2), 0, 32), a1)), as_f32((uint32_t)a4) * 0.25f);
}

uint128_t sub_14171b9a0(uint128_t a1, int8_t a2, uint8_t a3)
{
    uint128_t v1;

    if ((a2 & 1) == 0) {
        return 0xbebd70a4;
    }
    if ((a2 & 2) != 0) {
        if (a2 < 0) {
            return *(uint32_u *)&g_14abbd7c4;
        }
        if ((a2 & 0x10) != 0) {
            return *(uint32_u *)&g_14abbd7b8;
        }
        return *(uint32_u *)&g_14abbd7c0;
    }
    if ((a3 & 8) != 0) {
        v1 = 0xbebd70a4;
    } else {
        v1 = ~insert128(a1, (uint32_t)-(int32_t)(as_f32((uint32_t)a1) == 0.0f), 0, 32) & 0xbe3851ec;
    }
    return v1;
}

uint64_t sub_14171ba00(struct s_144e23510_0 *a1, int32_t a2, struct s_14171ba00_2 *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25;
    uint8_t local_68[32];

    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)(((char *)((void *)a3)) + 16);
    v3 = *(uint128_t *)(((char *)((void *)a3)) + 32);
    v4 = *(uint128_t *)(((char *)((void *)a3)) + 48);
    v5 = v_shuffle32x4(v3, v_shuffle32x4(v1, v2, 0, 5, 2, 3), 4, 5, 2, 3);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 2, 0, 5, 6), v_shuffle32x4(v5, v5, 1, 2, 4, 5));
    v7 = v_fadd32x4(v6, v_shuffle32x4(v5, v5, 0, 1, 6, 4));
    v8 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v5, v6), v7, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v9 = rsqrtps(v8);
    v10 = v_shuffle32x4(v_shuffle32x4(v2, v3, 4, 5, 2, 3), v1, 2, 0, 5, 4);
    v11 = v_shuffle32x4(v_shuffle32x4(v1, v2, 4, 5, 2, 3), v3, 0, 5, 2, 3);
    v12 = v_shuffle32x4(v11, v11, 1, 2, 4, 4);
    v13 = v_fadd32x4(v10, v12);
    v14 = v_fsub32x4(v10, v12);
    v15 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9));
    v16 = a3->f0x28_32;
    v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
    v18 = v_shuffle32x4(v13, v14, 4, 1, 2, 3);
    v19 = v_shuffle32x4(v13, v14, 0, 5, 2, 3);
    v20 = (uint32_t)v15;
    v21 = a3->f0x0_32;
    v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
    v23 = a3->f0x14_32;
    v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
    v25 = (uint32_t)v_fcmp_olt32x4(0, v7);
    *(uint128_t *)local_68 = v_select32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v15, v15, 3, 3, 7, 7), v_shuffle32x4(v14, v8, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v22, v17) & v_fcmp_olt32x4(v24, v17), v_fmul32x4(v_shuffle32x4(v15, v15, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v13, v14, 1, 0, 6, 6), v8, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v22, v24), v_fmul32x4(v_shuffle32x4(v15, v15, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v19, v19, 1, 2), v8, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v18, v18, 0, 2, 5, 4), v8, 4, 1, 2, 3)))));
    *(uint128_t *)&local_68[16] = v4;
    return sub_144e23510(a1, (uint32_t)a2, local_68);
}

void sub_14171bb90(struct s_14171bb90_0 *a1, void *a2)
{
    uint64_t v1, v4, v5, v8, v109;
    uint8_t v2, v6;
    struct s_14171bb90_32 *v3;
    struct s_14171bb90_33 *v7;
    struct s_14171bb90_34 *v9;
    struct s_14171bb90_35 *v10;
    uint32_t v11;
    uint128_t v12, v13, v14, v15, v16, v17, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30,
        v31, v32, v33, v34, v35, v36, v37, v38, v39, v42, v43, v44, v45, v46, v47, v48, v49, v52, v53,
        v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72,
        v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91,
        v92, v93, v94, v95, v96, v97, v98, v100, v101, v102, v103, v104, v105, v106, v107, v108, v110,
        v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126,
        v127, v128, v129, v130, v131;
    void *v18, *v40, *v41, *v50, *v51;
    struct s_145358920_0 *v99;
    uint8_t local_1b0[24];
    uint8_t local_198[128];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    if ((uint8_t)sub_144e72530(a1->f0x9c_32) != 0) {
        return;
    }
    v1 = ((uint64_t)(class_1462e6510__vf36((struct class_1462e6510 *)a1)));
    if (v1 == 0) {
        return;
    }
    v2 = *(uint8_t *)(v1 + *(uint8_t *)&g_14abc3b60 + 192);
    if (v2 == 255) {
        return;
    }
    v3 = ((struct s_1400cf4b0_33 *)(*(ptr_u *)(v1 + ((uint64_t)v2 << 3) + 16)));
    if (v3 == NULL) {
        return;
    }
    *(uint64_u *)&local_1b0[8] = 0x8000000080000000;
    *(uint64_u *)&local_1b0[16] = 0x8000000080000000;
    *(uint64_u *)&local_198[80] = 0x3f0000003f000000;
    *(uint64_u *)&local_198[88] = 0x3f0000003f000000;
    *(uint64_u *)&local_198[64] = 0x100000001;
    *(uint64_u *)&local_198[72] = 0x100000001;
    v4 = 0xd7228c31;
    v5 = 0;
    v6 = 1;
    for (;;) {
        v7 = (struct s_14171bb90_33 *)sub_14030c4a0(((struct s_1401ef860_0 *)(v3->f0x20_64)), v4);
        if (v7 != NULL) {
            v8 = v5 * 272;
            sub_144e3ba40(v7->f0x8_64, local_1b0);
            v9 = ((struct s_14001a900_38 *)(*(ptr_u *)local_1b0));
            v10 = (struct s_14171bb90_35 *)sub_1400e0260(((struct s_14002cd70_41 *)(v9)));
            v11 = v10->f0x40_32;
            local_118 = *(uint128_t *)(((char *)((void *)v10)) + 16);
            sub_140658fc0(&local_118, v11, local_198);
            v12 = *(uint128_t *)local_198;
            v13 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v12, v12, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v14 = v_shuffle32x4(0, *(uint128_u *)(sub_1400e0260(((struct s_14002cd70_41 *)(v9))) + 32), 4, 5, 6, 3);
            v15 = *(uint128_t *)&local_1b0[8];
            v16 = v_fmul32x4(v14, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
            v17 = v_ftosi_rtz32x4(v_fadd32x4(v16, (v16 & v15) | *(uint128_u *)&local_198[80]));
            v18 = (void *)v9->f0x18_64;
            v19 = v_sitof32x4(v17);
            v20 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v19, v_fmuladd32x4(v19, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v14));
            v21 = v_fmul32x4(v20, v20);
            v22 = v_fmuladd32x4(v21, v_fmuladd32x4(v21, v_fmuladd32x4(v21, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v23 = v_fmuladd32x4(v_fmul32x4(v21, v20), v_fmuladd32x4(v21, v_fmuladd32x4(v21, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v20);
            v24 = v17 & *(uint128_u *)&local_198[64];
            v25 = v_select32x4(v_eq32x4(v24, 0), v23, v22);
            v26 = v_select32x4(v_sub32x4(0, v24), v23, v22);
            v27 = v_select32x4(v_eq32x4(v17 & u128(0x200000002, 0x200000002), 0), v25, v25 ^ v15);
            v28 = v_select32x4(v_eq32x4(v_sub32x4(v17, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v26, v26 ^ v15);
            v29 = v27 ^ v15;
            v30 = v_shuffle32x4(v28, v27, 2, 6, 3, 7);
            v31 = (uint32_t)v27;
            v32 = (uint32_t)v28;
            v33 = v_fmul32x4(v30, v_shuffle32x4(v28, v29, 1, 1, 5, 4));
            VCALL(v18, 37)(v18, local_198, local_198, v30);
            v34 = *(uint128_t *)&local_198[16];
            v35 = *(uint128_t *)&local_198[32];
            v36 = *(uint128_t *)local_198;
            v37 = *(uint128_t *)&local_198[48];
            v38 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
            v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
            v40 = *(ptr_u *)(*(uint64_u *)local_1b0 + 24);
            v41 = *(ptr_u *)v40;
            v42 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
            v43 = v_fmul32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v13, v13, 1, 3), v12), v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v34, v_shuffle32x4(v35, v34, 3, 0, 7, 4), 3, 3, 4, 6)));
            v44 = rsqrtps(v42);
            v45 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v42) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v44, v44), v42), u128(0x3f0000003f000000, 0x3f0000003f000000)), v44, v44), v42);
            v46 = rcpps(v45);
            v47 = (uint32_t)v43;
            v48 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(0, v45), u128(0xccbebc20ccbebc20, 0xccbebc20ccbebc20), v_fmuladd32x4(v_fmuladd32x4(v45, v46, u128(0xbf800000bf800000, 0xbf800000bf800000)), v46, v_fneg32x4(v46))), v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v29, v28, 2, 6, 3, 7), 0, 0, 1, 2, 7)), v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_fneg32x4(v_fmul32x4(v_fmul32x4(v30, v_shuffle32x4(v27, v28, 1, 1, 5, 4)), v_shuffle32x4(v31, v31, 0, 0, 0, 0)))));
            v49 = (uint32_t)v48;
            v50 = ((char *)(a2)) + v8;
            v51 = ((char *)(v50)) + 48;
            v52 = *(uint32_u *)v51;
            v53 = v_fmuladd32x4(v35, v_shuffle32x4(v43, v43, 2, 2, 6, 6), v_fmuladd32x4(v34, v_shuffle32x4(v43, v43, 1, 1, 5, 5), v_fmuladd32x4(v36, v_shuffle32x4(v47, v47, 0, 0, 0, 0), v37)));
            v54 = v_shuffle32x4(v53, v37, 0, 1, 2, 7);
            v55 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v56 = v_shuffle32x4(v_fmuladd32x4(v35, v_shuffle32x4(v48, v48, 2, 2, 6, 6), v_fmuladd32x4(v34, v_shuffle32x4(v48, v48, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0), v36))), v_fadd32x4(v45, 0xbf800000), 0, 1, 2, 4);
            v57 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v55), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v55, v55);
            v58 = v_fround_rtz32x4(v_fmul32x4(v57, v54));
            v59 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v58));
            v60 = *(uint128_t *)(((char *)(v50)) + 64);
            v61 = v_shuffle32x4(v_shuffle32x4(v53, v_fmuladd32x4(v_fneg32x4(v58), u128(0x4200000042000000, 0x4200000042000000), v54), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v59, v59, 0, 0, 0, 0), v37), 0, 1, 2, 7);
            v62 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v61, v61, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v63 = *(uint128_t *)v51;
            v64 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v60, v60, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v65 = v_shuffle32x4(v63, v63, 2, 0, 1, 3);
            v66 = v_shuffle32x4(v63, v63, 1, 2, 0, 3);
            v67 = v_fmuladd32x4(v_fneg32x4(v66), v_shuffle32x4(v56, v56, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v56, v56, 1, 2, 4, 7), v65));
            v68 = *(uint32_u *)(((char *)(v50)) + 52);
            v69 = v_shuffle32x4(v68, v68, 0, 0, 0, 0);
            v70 = *(uint32_u *)(((char *)(v50)) + 56);
            *(uint128_t *)&local_198[96] = v69;
            v71 = v_fmuladd32x4(v_fneg32x4(v65), v_shuffle32x4(v67, v67, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v67, v67, 2, 0, 5, 7), v66));
            *(uint128_t *)&local_198[112] = v_shuffle32x4(v70, v70, 0, 0, 0, 0);
            VTCALL(v41, 37)(v40, local_198, v69, v65);
            v72 = *(uint128_t *)&local_198[48];
            v73 = *(uint128_t *)local_198;
            v74 = *(uint128_t *)&local_198[16];
            v75 = *(uint128_t *)&local_198[32];
            v76 = v_shuffle32x4(v74, v74, 2, 0, 5, 7);
            v77 = v_shuffle32x4(v73, v73, 2, 0, 5, 7);
            v78 = v_shuffle32x4(v75, v75, 1, 2, 4, 7);
            v79 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v72, v72, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v80 = v_shuffle32x4(v75, v75, 2, 0, 5, 7);
            v81 = v_fadd32x4(v_shuffle32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v62, v62, 1, 3), v61), v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v64, v64, 1, 3), v60), 0, 1, 6, 3), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v79, v79, 1, 3), v_fneg32x4(v72)));
            v82 = v_shuffle32x4(v73, v73, 1, 2, 4, 7);
            v83 = v_shuffle32x4(v74, v74, 1, 2, 4, 7);
            v84 = v_fmuladd32x4(v_fneg32x4(v83), v77, v_fmul32x4(v76, v82));
            v85 = v_fmuladd32x4(v_fneg32x4(v78), v76, v_fmul32x4(v80, v83));
            v86 = v_fmuladd32x4(v_fneg32x4(v82), v80, v_fmul32x4(v78, v77));
            v87 = v_shuffle32x4(v_fmul32x4(v84, v75), 0, 0, 1, 2, 7);
            v88 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
            v89 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
            v90 = rcpps(v89);
            v91 = v_shuffle32x4(v86, 0, 0, 4, 1, 5);
            v92 = v_shuffle32x4(v85, v84, 0, 4, 1, 5);
            v93 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v89, v90, u128(0xbf800000bf800000, 0xbf800000bf800000))), v90, v90) & v_fcmp_une32x4(v15 ^ v89, v89);
            v94 = v_fmul32x4(v_shuffle32x4(v92, v91, 0, 4, 1, 5), v93);
            v95 = v_fmul32x4(v_shuffle32x4(v92, v91, 2, 6, 3, 7), v93);
            v96 = (uint32_t)v67;
            v97 = (uint32_t)v71;
            v98 = (uint32_t)v81;
            v99 = ((struct s_1400df830_32 *)(*(ptr_u *)local_1b0));
            v100 = v_fmul32x4(v93, v_shuffle32x4(v_shuffle32x4(v85, v84, 2, 6, 3, 7), v_shuffle32x4(v86, 0, 2, 6, 3, 7), 0, 4, 1, 5));
            v101 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v74, v_shuffle32x4(v75, v74, 3, 0, 7, 4), 3, 3, 4, 6));
            v102 = rcpps(v101);
            v103 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v102, v101, u128(0xbf800000bf800000, 0xbf800000bf800000))), v102, v102);
            v104 = v_fmul32x4(v_fmuladd32x4(v100, v_shuffle32x4(v81, v81, 2, 2, 6, 6), v_fmuladd32x4(v95, v_shuffle32x4(v81, v81, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v98, v98, 0, 0, 0, 0), v94))), v103);
            v105 = v_fmul32x4(v_fmuladd32x4(v100, *(uint128_u *)&local_198[112], v_fmuladd32x4(v95, *(uint128_u *)&local_198[96], v_fmul32x4(v94, v_shuffle32x4(v52, v52, 0, 0, 0, 0)))), v103);
            v106 = v_fmul32x4(v_fmuladd32x4(v100, v_shuffle32x4(v71, v71, 2, 2, 6, 6), v_fmuladd32x4(v95, v_shuffle32x4(v71, v71, 1, 1, 5, 5), v_fmul32x4(v94, v_shuffle32x4(v97, v97, 0, 0, 0, 0)))), v103);
            v107 = v_fmul32x4(v_fmuladd32x4(v100, v_shuffle32x4(v67, v67, 2, 2, 6, 6), v_fmuladd32x4(v95, v_shuffle32x4(v67, v67, 1, 1, 5, 5), v_fmul32x4(v94, v_shuffle32x4(v96, v96, 0, 0, 0, 0)))), v103);
            v108 = v_fround_rtz32x4(v_fmul32x4(v57, v104));
            v109 = v_truncsats32to16x4(v_ftosi_rtz32x4(v108));
            local_f8 = v_shuffle32x4(v_shuffle32x4(v104, v_fmuladd32x4(v_fneg32x4(v108), u128(0x4200000042000000, 0x4200000042000000), v104), 4, 5, 2, 3), ((uint128_t)v109 << 64) | v109, 0, 1, 2, 4);
            sub_1454060d0(v99, &local_f8);
            v110 = v_shuffle32x4(v107, v107, 2, 2, 6, 6);
            v111 = *(uint128_t *)&local_1b0[8];
            v112 = rcpps(v110);
            v113 = v_fmuladd32x4(v_fmuladd32x4(v110, v112, u128(0xbf800000bf800000, 0xbf800000bf800000)), v112, v_fneg32x4(v112));
            v114 = (uint32_t)v106;
            v115 = (uint32_t)v105;
            v116 = v_fmuladd32x4(v_fneg32x4(v107), v107, u128(0x3f8000003f800000, 0x3f8000003f800000));
            v117 = rsqrtps(v116);
            v118 = v110 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v119 = v_fcmp_ugt32x4(v_fadd32x4(v118, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v118));
            v120 = v_select32x4(v119, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v106, v107, 1, 3), v107, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v113, v_shuffle32x4(v114, v114, 0, 0, 0, 0)));
            v121 = v_select32x4(v119, v_shuffle32x4(v_shuffle64x2(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v116) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v117, v117), v116), u128(0x3f0000003f000000, 0x3f0000003f000000)), v117, v117), v116), v105, 1, 3), v_shuffle64x2(v105, v107, 1, 2), 2, 0, 6, 4), v_fmul32x4(v113, v_shuffle32x4(v115, v115, 0, 0, 0, 0)));
            v122 = rcpps(v121);
            v123 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v121, v122, u128(0xbf800000bf800000, 0xbf800000bf800000))), v122, v122), v120);
            v124 = rcpps(v123);
            v125 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v123 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v126 = v_select32x4(v125, v_fmuladd32x4(v_fmuladd32x4(v123, v124, u128(0xbf800000bf800000, 0xbf800000bf800000)), v124, v_fneg32x4(v124)), v123);
            v127 = v_fmul32x4(v126, v126);
            v128 = v_fmul32x4(v127, v127);
            v129 = v111 ^ v121;
            v130 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v128, v128), v126), v_fmuladd32x4(v127, v_fmuladd32x4(v127, v_fmuladd32x4(v127, v_fmuladd32x4(v127, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v127, v126), v_fmuladd32x4(v127, v_fmuladd32x4(v127, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v125 & ((v111 & v123) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v126)));
            v131 = v_select32x4(v_fcmp_oeq32x4(v121, v129), v_select32x4(v_fcmp_olt32x4(0, v120), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v121, v129), v_fadd32x4(v130, v_select32x4(v_fcmp_olt32x4(v120, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v130));
            local_108 = v_shuffle32x4(v_select32x4(v119, v131, (uint128_t)(uint64_t)v_fmul32x4(v110, u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb))), v131, 4, 1, 2, 3);
            sub_145358920(v99, &local_108);
        }
        if ((v6 & 1) != 0) {
            v4 = 0xa126aee1;
            v5 = 1;
            v6 = 0;
        } else {
            break;
        }
    }
    return;
}

void sub_14171c4e0(struct class_1467232b0 *a1, uint64_t a2, struct s_14171c4e0_2 *a3, struct s_14171c4e0_3 *a4, uint64_t a5)
{
    uint64_t rax;
    struct s_145027180_0 *v1;
    struct s_14171c4e0_32 *v2;
    uint128_t v3, v6, v11, v13, v16, v20, v21, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33,
        v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52,
        v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71,
        v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90,
        v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108,
        v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124,
        v125, v126, v127, v128, v129, v130, v131, v132, v133, v135, v136, v137, v138, v139, v140, v141,
        v142, v143, v144, v145, v146, v147, v148, v149, v150, v151, v152, v153, v155, v156, v157, v159,
        v160, v161, v162, v163, v164, v165, v166, v167, v168, v169, v170, v171, v172, v173, v174, v175,
        v176, v177, v178, v179, v180, v181, v182, v183, v184, v185, v186, v187, v188, v189, v190, v191,
        v192, v193, v194, v195, v196, v197, v198, v199, v200, v201, v202, v203, v204, v205, v206, v207,
        v208, v209, v210, v211, v212, v213, v214, v215, v216, v217, v220, v221, v222, v225, v226, v227,
        v228, v229, v230, v231, v232, v233, v234, v235, v236, v237, v238, v239, v240, v241, v242, v243,
        v244, v245, v246, v247, v248, v249, v250, v251, v252, v253, v254, v255, v256, v257, v258, v259,
        v260, v261, v262, v263, v264, v265, v266, v267, v268, v269, v270, v271, v272, v273, v274, v275,
        v276, v278, v279, v280, v281, v282, v283, v284, v285, v286, v287, v288, v289, v290, v291, v292,
        v293, v294;
    uint8_t v4, v8, v9, v10;
    uint32_t v5, v158;
    uint64_t v7, v22, v134, v277;
    float v12, v14, v15, v17, v154, v218, v219, v223, v224;
    struct s_14171c4e0_33 *v18;
    struct s_14171c4e0_34 *v19;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint8_t local_138[48];
    uint128_t local_108;
    uint8_t local_f8[48];

    v1 = (struct s_145027180_0 *)a1->f0x40_64;
    v2 = (struct s_14171c4e0_32 *)a5;
    v3 = sub_145027180(v1);
    v4 = v2->f0x9a_8;
    v5 = (rax & 0xffffffffffffff00) | v4;
    if ((v4 & 1) != 0) {
        v6 = 0x41000000;
    } else {
        v6 = 0x41600000;
    }
    if (__builtin_expect(!!((v4 & 0xc) != 0), 0)) {
        v7 = v5;
        v8 = (v4 >> 1) | v4;
        if ((v8 & 1) != 0) {
            v1 = (struct s_145027180_0 *)((v7 & 0xffffffffffffff00) | v8);
        } else {
            v9 = v2->f0x9b_8;
            v1 = (struct s_145027180_0 *)((v7 & 0xffffffffffffff00) | v9);
            v10 = 1;
            if ((v9 & 0xa) == 0) goto L_b5;
        }
    }
    v1 = (struct s_145027180_0 *)(((uint64_t)v1 & 0xffffffffffffff00) | v2->f0x9b_8);
    if (a4->f0x175_8 != 1) {
        v10 = 0;
    } else {
        v10 = 0;
    L_b5:
        if (((uint8_t)(uint64_t)v1 & 4) == 0) {
            v11 = 0x3f800000;
            goto L_b8;
        }
    }
    v11 = 0;
L_b8:
    v12 = as_f32((uint32_t)v6) * as_f32((uint32_t)v3);
    v13 = insert128(v6, as_u32(v12), 0, 32);
    if (((uint8_t)(uint64_t)v1 & 0x40) == 0) {
        v14 = a3->f0xe4_f32;
        v15 = as_f32((uint32_t)v11) - v14;
        if (!(v12 > as_f32(as_u32(v15) & 0x7fffffff))) {
            v16 = v_select32x4(insert128(v11, (uint32_t)-(int32_t)(v15 < 0.0f), 0, 32), v13 ^ u128(0x8000000080000000, 0x8000000080000000), v13);
            v11 = insert128(v16, as_u32(as_f32((uint32_t)v16) + v14), 0, 32);
        }
    }
    a3->f0xe4_32 = v11;
    v17 = as_f32((uint32_t)v11) * a3->f0xe0_f32;
    if (__builtin_expect(!!(a4->f0x175_8 != 1), 0)) {
        v18 = (struct s_14171c4e0_33 *)sub_1453d8fb0(((struct s_14072e590_33 *)(a1->f0x8_64)), (uint16_t)((uint32_t)a2 + 2));
        v19 = (struct s_14171c4e0_34 *)class_1462e6510__vf22((struct class_1462e6510 *)a1->f0x50_64);
        v20 = a4->f0x6c_32;
        v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
        v22 = v19->f0x38_64 + ((int64_t)(int32_t)v18->f0x18_32 << 6);
        v23 = *(uint32_u *)(v22 + 40);
        v24 = *(uint32_u *)v22;
        v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
        v26 = *(uint32_u *)(v22 + 4);
        v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
        v28 = *(uint32_u *)(v22 + 8);
        v29 = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
        v30 = *(uint32_u *)(v22 + 16);
        v31 = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
        v32 = *(uint32_u *)(v22 + 20);
        v33 = v_shuffle32x4(v32, v32, 0, 0, 0, 0);
        v34 = *(uint32_u *)(v22 + 24);
        v35 = v_shuffle32x4(v34, v34, 0, 0, 0, 0);
        v36 = *(uint32_u *)(v22 + 32);
        v37 = v_shuffle32x4(v36, v36, 0, 0, 0, 0);
        v38 = *(uint32_u *)(v22 + 36);
        v39 = v_shuffle32x4(v38, v38, 0, 0, 0, 0);
        local_178 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
        v40 = *(uint128_t *)&a4->f0x60_32;
        local_188 = v37;
        local_168 = v25;
        local_198 = v31;
        v41 = v_fadd32x4(v40, v40);
        v42 = v_shuffle32x4(v40, v40, 1, 2, 4, 7);
        v43 = v_shuffle32x4(v40, v40, 2, 0, 5, 7);
        v44 = v_shuffle32x4(v41, v41, 1, 2, 4, 7);
        v45 = v_fmuladd32x4(v43, v41, v_fmul32x4(v44, v21));
        v46 = v_shuffle32x4(v41, v41, 2, 0, 5, 7);
        v47 = v_fmuladd32x4(v_fneg32x4(v21), v46, v_fmul32x4(v42, v41));
        v48 = v_fmuladd32x4(v_fneg32x4(v46), v43, v_fneg32x4(v_fmuladd32x4(v42, v44, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v49 = v_shuffle32x4(v48, v_shuffle32x4(v45, v47, 0, 5, 2, 3), 4, 5, 2, 3);
        v50 = v_shuffle32x4(v47, v_shuffle32x4(v48, v45, 0, 5, 2, 3), 4, 5, 2, 3);
        v51 = v_shuffle32x4(v45, v_shuffle32x4(v47, v48, 0, 5, 2, 3), 4, 5, 2, 3);
        v52 = local_178;
        v53 = v_fmuladd32x4(v37, v49, v_fmuladd32x4(v31, v51, v_fmul32x4(v50, v25)));
        v54 = v_fmuladd32x4(v39, v49, v_fmuladd32x4(v33, v51, v_fmul32x4(v27, v50)));
        v55 = v_fmuladd32x4(v52, v49, v_fmuladd32x4(v35, v51, v_fmul32x4(v29, v50)));
        local_1a8 = u128(0x8000000080000000, 0x8000000080000000);
        *(uint128_t *)local_138 = v53;
        *(uint128_t *)&local_138[16] = v54;
        *(uint128_t *)&local_138[32] = v55;
        v56 = v_shuffle32x4(v_fmul32x4(v53, *(uint128_u *)(a1->f0x50_64 + 96) ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 0, 1, 2, 7);
        v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
        v58 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7))) * v17);
        v59 = v_fmul32x4(v_shuffle32x4(v58, v58, 0, 0, 0, 0), v_fadd32x4(v53, *(uint128_u *)(((char *)((void *)a3)) + 48)) ^ u128(0x8000000080000000, 0x8000000080000000));
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v59)) & 7) != 0) {
            v60 = v_fadd32x4(v59, v53);
            v61 = *(uint128_t *)&local_138[32];
            local_108 = v_shuffle32x4((uint128_t)as_u32(v17), (uint128_t)as_u32(v17), 0, 0, 0, 0);
            v62 = *(uint128_t *)&local_f8[32];
            *(uint128_t *)&local_f8[32] = v61;
            v63 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v62, v62, 2, 0, 5, 7)), v_shuffle32x4(v60, v60, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v62, v62, 1, 2, 4, 7), v_shuffle32x4(v60, v60, 2, 0, 5, 7)));
            v64 = v_shuffle32x4(v_fmul32x4(v62, v62), 0, 0, 1, 2, 7);
            v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
            v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
            v67 = rsqrtps(v66);
            v68 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v67, v67), v66), u128(0x3f0000003f000000, 0x3f0000003f000000)), v67, v67), v62);
            v69 = v_shuffle32x4(v68, v68, 2, 0, 5, 7);
            *(uint128_t *)&local_f8[32] = v68;
            v70 = v_shuffle32x4(v68, v68, 1, 2, 4, 7);
            v71 = v_fmuladd32x4(v_fneg32x4(v70), v_shuffle32x4(v63, v63, 2, 0, 5, 7), v_fmul32x4(v69, v_shuffle32x4(v63, v63, 1, 2, 4, 7)));
            v72 = v_shuffle32x4(v_fmul32x4(v71, v71), 0, 0, 1, 2, 7);
            v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
            v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
            v75 = rsqrtps(v74);
            v76 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v75, v75), v74), u128(0x3f0000003f000000, 0x3f0000003f000000)), v75, v75), v71);
            *(uint128_t *)local_f8 = v76;
            *(uint128_t *)&local_f8[16] = v_fmuladd32x4(v_fneg32x4(v69), v_shuffle32x4(v76, v76, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v76, v76, 2, 0, 5, 7), v70));
            sub_141530bf0(&local_108, ((struct s_140118050_0 *)(local_138)), ((struct s_140118050_0 *)(local_f8)), local_138);
            v53 = *(uint128_t *)local_138;
            v54 = *(uint128_t *)&local_138[16];
            v55 = *(uint128_t *)&local_138[32];
        }
        v77 = v_fmuladd32x4(v55, v29, v_fmuladd32x4(v54, v27, v_fmul32x4(v53, local_168)));
        v78 = v_fmuladd32x4(v55, v35, v_fmuladd32x4(v54, v33, v_fmul32x4(v53, local_198)));
        v79 = v_fmuladd32x4(v55, v52, v_fmuladd32x4(v54, v39, v_fmul32x4(v53, local_188)));
        v80 = v_shuffle32x4(v79, v_shuffle32x4(v77, v78, 0, 5, 2, 3), 4, 5, 2, 3);
        v81 = v_shuffle32x4(v_shuffle32x4(v77, v78, 4, 5, 2, 3), v79, 0, 5, 2, 3);
        v82 = v_shuffle32x4(v81, v81, 1, 2, 4, 4);
        v83 = v_fadd32x4(v_shuffle32x4(v80, v80, 2, 0, 5, 6), v_shuffle32x4(v80, v80, 1, 2, 4, 5));
        v84 = v_fadd32x4(v83, v_shuffle32x4(v80, v80, 0, 1, 6, 4));
        v85 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v80, v83), v84, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v86 = (uint32_t)v_fcmp_olt32x4(0, v84);
        v87 = rsqrtps(v85);
        v88 = v_shuffle32x4(v_shuffle32x4(v78, v79, 4, 5, 2, 3), v77, 2, 0, 5, 4);
        v89 = v_fadd32x4(v88, v82);
        v90 = v_fsub32x4(v88, v82);
        v91 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v87, v87), v85), u128(0x3f0000003f000000, 0x3f0000003f000000)), v87, v87), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v92 = v_shuffle32x4(v89, v90, 4, 1, 2, 3);
        v93 = v_shuffle32x4(v89, v90, 0, 5, 2, 3);
        v94 = (uint32_t)v91;
        v95 = (uint32_t)v77;
        v96 = v_shuffle32x4(v95, v95, 0, 0, 0, 0);
        v97 = v_shuffle32x4(v78, v78, 1, 1, 5, 5);
        v98 = v_shuffle32x4(v79, v79, 2, 2, 6, 6);
        *(uint128_t *)&a4->f0x60_32 = v_select32x4(v_shuffle32x4(v86, v86, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v91, v91, 3, 3, 7, 7), v_shuffle32x4(v90, v85, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v96, v98) & v_fcmp_olt32x4(v97, v98), v_fmul32x4(v_shuffle32x4(v91, v91, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v89, v90, 1, 0, 6, 6), v85, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v96, v97), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v93, v93, 1, 2), v85, 0, 5, 2, 3), v_shuffle32x4(v91, v91, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v94, v94, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v92, v92, 0, 2, 5, 4), v85, 4, 1, 2, 3)))));
        a3->f0xfc_64 = 0;
        v99 = *(uint128_t *)&a4->f0xc0_32;
        v100 = *(uint128_t *)(((char *)((void *)a4)) + 208);
        v101 = *(uint128_t *)(((char *)((void *)a4)) + 224);
        v102 = a4->f0xd4_32;
        v103 = v_shuffle32x4(v102, v102, 0, 0, 0, 0);
        v104 = v_shuffle32x4(v101, v_shuffle32x4(v99, v100, 0, 5, 2, 3), 4, 5, 2, 3);
        v105 = v_shuffle32x4(v_shuffle32x4(v99, v100, 4, 5, 2, 3), v101, 0, 5, 2, 3);
        v106 = v_shuffle32x4(v105, v105, 1, 2, 4, 4);
        v107 = v_fadd32x4(v_shuffle32x4(v104, v104, 2, 0, 5, 6), v_shuffle32x4(v104, v104, 1, 2, 4, 5));
        v108 = v_fadd32x4(v107, v_shuffle32x4(v104, v104, 0, 1, 6, 4));
        v109 = a4->f0x64_32;
        v110 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v104, v107), v108, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v111 = (uint32_t)v_fcmp_olt32x4(0, v108);
        v112 = rsqrtps(v110);
        v113 = v_shuffle32x4(v_shuffle32x4(v100, v101, 4, 5, 2, 3), v99, 2, 0, 5, 4);
        v114 = v_fadd32x4(v106, v113);
        v115 = v_fsub32x4(v113, v106);
        v116 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v110, v_fmul32x4(v112, v112)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v112, v112), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v117 = v_shuffle32x4(v114, v115, 4, 1, 2, 3);
        v118 = v_shuffle32x4(v114, v115, 0, 5, 2, 3);
        v119 = (uint32_t)v116;
        v120 = v_fmuladd32x4(v101, v101, v_fmuladd32x4(v100, v100, v_fmul32x4(v99, v99)));
        v121 = a4->f0x68_32;
        v122 = a4->f0xc0_32;
        v123 = v_shuffle32x4(v122, v122, 0, 0, 0, 0);
        v124 = *(uint128_t *)(((char *)((void *)a4)) + 240);
        v125 = a4->f0xe8_32;
        v126 = v_shuffle32x4(v125, v125, 0, 0, 0, 0);
        v127 = *(uint128_t *)&a4->f0x60_32;
        v128 = *(uint128_t *)(((char *)((void *)a4)) + 128);
        v129 = *(uint128_t *)(((char *)((void *)a4)) + 112);
        v130 = v_select32x4(v_shuffle32x4(v111, v111, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v116, v116, 3, 3, 7, 7), v_shuffle32x4(v115, v110, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v123, v126) & v_fcmp_olt32x4(v103, v126), v_fmul32x4(v_shuffle32x4(v116, v116, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v114, v115, 1, 0, 6, 6), v110, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v123, v103), v_fmul32x4(v_shuffle32x4(v116, v116, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v118, v118, 1, 2), v110, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v119, v119, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v117, v117, 0, 2, 5, 4), v110, 4, 1, 2, 3)))));
        v131 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v132 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v131), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v131, v131);
        v133 = v_fround_rtz32x4(v_fmul32x4(v124, v132));
        v134 = v_truncsats32to16x4(v_ftosi_rtz32x4(v133));
        v135 = v_shuffle32x4(v_shuffle32x4(v124, v_fmuladd32x4(v_fneg32x4(v133), u128(0x4200000042000000, 0x4200000042000000), v124), 4, 5, 2, 3), ((uint128_t)v134 << 64) | v134, 0, 1, 2, 4);
        v136 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v135, v135, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v137 = v_fmul32x4(v_fmuladd32x4(v_shuffle64x2(v136, v136, 1, 3), 0x4200000042000000, v135), v128);
        v138 = v_shuffle32x4(v127, v127, 1, 2, 4, 7);
        v139 = v_fneg32x4(v_shuffle32x4(v127, v127, 2, 0, 5, 7));
        v140 = v_fmuladd32x4(v139, v_shuffle32x4(v137, v137, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v137, v137, 2, 0, 5, 7), v138));
        v141 = v_fadd32x4(v140, v140);
        v142 = a4->f0x6c_32;
        v143 = v_shuffle32x4(v142, v142, 0, 0, 0, 0);
        v144 = a4->f0x60_32;
        v145 = v130 ^ local_1a8;
        local_148 = v129;
        v146 = v_shuffle32x4(v145, v130, 0, 5, 2, 7);
        v147 = v_shuffle32x4(v145, v130, 4, 1, 2, 7);
        v148 = rsqrtps(v120);
        v149 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v143, v141, v_fadd32x4(v137, v129)), v_fmuladd32x4(v139, v_shuffle32x4(v141, v141, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v141, v141, 2, 0, 5, 7), v138))), local_148, 0, 1, 2, 7);
        v150 = v_fround_rtz32x4(v_fmul32x4(v149, v132));
        v151 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v150));
        *(uint128_t *)(((char *)((void *)a4)) + 160) = v_shuffle32x4(v_shuffle32x4(v149, v_fmuladd32x4(v_fneg32x4(v150), u128(0x4200000042000000, 0x4200000042000000), v149), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v151, v151, 0, 0, 0, 0), v149), 0, 1, 2, 7);
        *(uint128_t *)(((char *)((void *)a4)) + 144) = v_fmuladd32x4(v_shuffle32x4(v121, v121, 0, 0, 0, 0), v_shuffle32x4(v147, v147, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v109, v109, 0, 0, 0, 0), v_shuffle64x2(v130, v145, 1, 2), v_fmuladd32x4(v_shuffle32x4(v144, v144, 0, 0, 0, 0), v_shuffle32x4(v146, v146, 3, 2, 5, 4), v_fmul32x4(v130, v143))));
        v152 = v_fmul32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v120) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v148, v148), v120), u128(0x3f0000003f000000, 0x3f0000003f000000)), v148, v148), v120), v128);
    } else {
        v153 = *(uint128_t *)(a1->f0x50_64 + 64);
        if (__builtin_expect(!!((v2->f0x9a_8 & 1) == 0), 0)) {
            v154 = a3->f0x38_f32;
            v155 = (uint128_t)as_u32(v154 + -0.001f);
            v156 = (uint128_t)as_u32(v154 + 0.001f);
            v157 = v_fcmp_ole32x4(v_shuffle32x4(v155, v155, 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
            if ((~(v157 & v_fcmp_ole32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v156, v156, 0, 0, 0, 0))) & v_eq32x4(v157, v157)) == 0) {
                v158 = 0;
                goto L_b13;
            }
        }
        v159 = *(uint128_t *)(((char *)((void *)a3)) + 48);
        v160 = v_shuffle32x4(v_fmul32x4(v153, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
        v161 = v_fadd32x4(v_shuffle32x4(v160, v160, 0, 2, 4, 6), v_shuffle32x4(v160, v160, 1, 3, 5, 7));
        v162 = v_shuffle32x4(v_fmul32x4(v159, v153), 0, 0, 1, 2, 7);
        v163 = v_fadd32x4(v_shuffle32x4(v162, v162, 0, 2, 4, 6), v_shuffle32x4(v162, v162, 1, 3, 5, 7));
        v164 = v_fneg32x4(v153);
        v165 = v_fmuladd32x4(v164, v_fadd32x4(v_shuffle32x4(v161, v161, 0, 2, 4, 6), v_shuffle32x4(v161, v161, 1, 3, 5, 7)), u128(0x3f800000, 0x0));
        v166 = v_fmuladd32x4(v164, v_fadd32x4(v_shuffle32x4(v163, v163, 0, 2, 4, 6), v_shuffle32x4(v163, v163, 1, 3, 5, 7)), v159);
        v167 = v_shuffle32x4(v_fmul32x4(v165, v165), 0, 0, 1, 2, 7);
        v168 = v_fadd32x4(v_shuffle32x4(v167, v167, 0, 2, 4, 6), v_shuffle32x4(v167, v167, 1, 3, 5, 7));
        v169 = v_fadd32x4(v_shuffle32x4(v168, v168, 0, 2, 4, 6), v_shuffle32x4(v168, v168, 1, 3, 5, 7));
        v170 = rsqrtps(v169);
        v171 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v170, v170), v169), u128(0x3f0000003f000000, 0x3f0000003f000000)), v170, v170), v165);
        v172 = v_shuffle32x4(v_fmul32x4(v166, v166), 0, 0, 1, 2, 7);
        v173 = v_fadd32x4(v_shuffle32x4(v172, v172, 0, 2, 4, 6), v_shuffle32x4(v172, v172, 1, 3, 5, 7));
        v174 = v_fadd32x4(v_shuffle32x4(v173, v173, 0, 2, 4, 6), v_shuffle32x4(v173, v173, 1, 3, 5, 7));
        v175 = rsqrtps(v174);
        v176 = v_fmul32x4(v175, v175);
        v177 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v176, v174), u128(0x3f0000003f000000, 0x3f0000003f000000)), v175, v175), v166);
        v178 = v_shuffle32x4(v_fmul32x4(v177, v171), 0, 0, 1, 2, 7);
        v179 = v_fadd32x4(v_shuffle32x4(v178, v178, 0, 2, 4, 6), v_shuffle32x4(v178, v178, 1, 3, 5, 7));
        v180 = v_fadd32x4(v_shuffle32x4(v179, v179, 0, 2, 4, 6), v_shuffle32x4(v179, v179, 1, 3, 5, 7));
        if (__builtin_expect(!!((v_fcmp_uge32x4(v_fadd32x4(v180, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 1)) {
            v181 = u128(0x3f80000000000000, 0x0);
        } else {
            if (__builtin_expect(!!((v_fcmp_uge32x4(v_fadd32x4(v180, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
                local_1a8 = v153;
                v182 = u128(0x3fc000003fc00000, 0x3fc000003fc00000);
                v183 = u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb);
            } else {
                v184 = v_fmin_x86_32x4(v_fmax_x86_32x4(v180, u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v185 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v171, v171, 2, 0, 5, 7)), v_shuffle32x4(v177, v177, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v177, v177, 2, 0, 5, 7), v_shuffle32x4(v171, v171, 1, 2, 4, 7))), v153), 0, 0, 1, 2, 7);
                v186 = v_fadd32x4(v_shuffle32x4(v185, v185, 0, 2, 4, 6), v_shuffle32x4(v185, v185, 1, 3, 5, 7));
                v187 = v184 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v188 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v187);
                local_1a8 = v_select32x4(v_fcmp_olt32x4(0, v_fadd32x4(v_shuffle32x4(v186, v186, 0, 2, 4, 6), v_shuffle32x4(v186, v186, 1, 3, 5, 7))), v153, v153 ^ u128(0x8000000080000000, 0x8000000080000000));
                v189 = rsqrtps(v188);
                v190 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v188) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v189, v189), v188), u128(0x3f0000003f000000, 0x3f0000003f000000)), v189, v189), v188);
                v191 = v_fmul32x4(v184, v184);
                v192 = v_fmuladd32x4(v_fmul32x4(v191, v191), v_fmuladd32x4(v187, v_fmuladd32x4(v187, v_fmuladd32x4(v187, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v187, v_fmuladd32x4(v187, v_fmuladd32x4(v187, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                v193 = v_select32x4(v184, v_fmuladd32x4(v_fneg32x4(v192), v190, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v190, v192));
                v176 = v_fmul32x4(v193, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
                v182 = v_fadd32x4(v176, (v176 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000));
                v183 = v_fmul32x4(v193, u128(0x3f0000003f000000, 0x3f0000003f000000));
            }
            v194 = v_ftosi_rtz32x4(v182);
            v195 = v_sitof32x4(v194);
            v196 = v_fmuladd32x4(v195, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v195, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v183));
            v197 = v_fmul32x4(v196, v196);
            v198 = v_fmuladd32x4(v197, v_fmuladd32x4(v197, v_fmuladd32x4(v197, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v199 = v194 & u128(0x100000001, 0x100000001);
            v200 = v_fmuladd32x4(v_fmul32x4(v197, v196), v_fmuladd32x4(v197, v_fmuladd32x4(v197, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v196);
            v201 = v_select32x4(v_eq32x4(v199, 0), v200, v198);
            v202 = v_select32x4(v_sub32x4(0, v199), v200, v198);
            v181 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v194 & u128(0x200000002, 0x200000002), 0), v201, v201 ^ u128(0x8000000080000000, 0x8000000080000000)), local_1a8), v_select32x4(v_eq32x4(v_sub32x4(v194, v_eq32x4(v176, v176)) & u128(0x200000002, 0x200000002), 0), v202, v202 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
        }
        v203 = v_shuffle32x4(v_fmul32x4(v181, v181), 0, 0, 1, 2, 7);
        v204 = v_fadd32x4(v_shuffle32x4(v203, v203, 0, 2, 4, 6), v_shuffle32x4(v203, v203, 1, 3, 5, 7));
        v205 = v_fadd32x4(v_shuffle32x4(v204, v204, 0, 2, 4, 6), v_shuffle32x4(v204, v204, 1, 3, 5, 7));
        v206 = rsqrtps(v205);
        v207 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v181, v181, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v208 = v207 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v209 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v208);
        v210 = rsqrtps(v209);
        v211 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v209) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v210, v210), v209), u128(0x3f0000003f000000, 0x3f0000003f000000)), v210, v210), v209);
        v212 = v_fmul32x4(v207, v207);
        v213 = v_fmuladd32x4(v_fmul32x4(v212, v212), v_fmuladd32x4(v208, v_fmuladd32x4(v208, v_fmuladd32x4(v208, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v208, v_fmuladd32x4(v208, v_fmuladd32x4(v208, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v214 = v_select32x4(v207, v_fmuladd32x4(v_fneg32x4(v213), v211, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v213, v211));
        v215 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v205) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v206, v206), v205), u128(0x3f0000003f000000, 0x3f0000003f000000)), v206, v206), v181), v153), 0, 0, 1, 2, 7);
        v216 = v_fadd32x4(v_shuffle32x4(v215, v215, 0, 2, 4, 6), v_shuffle32x4(v215, v215, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v216, v216, 0, 2, 4, 6), v_shuffle32x4(v216, v216, 1, 3, 5, 7)), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v158 = v_fmuladd32x4(v_fneg32x4(v214), u128(0x4000000040000000, 0x4000000040000000), u128(0x8000000080000000, 0x8000000080000000));
        } else {
            v158 = v_fadd32x4(v214, v214);
        }
    L_b13:
        if (a3->f0xf4_8 == 0) {
            a3->f0xfc_32 = v158;
        }
        if (__builtin_expect(!!((v2->f0x9b_8 & 0x40) != 0), 1)) {
            v217 = a3->f0xfc_32;
        } else {
            v218 = a3->f0x100_f32;
            v217 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v12 < 0.0f) & as_u32(f32_min_x86(1.0f, v12))), a3->f0xfc_f32 - v218, v218));
        }
        a3->f0x100_32 = v217;
        if (!(v17 > 0.0f)) {
            return;
        }
        v219 = as_f32((uint32_t)v_fsub32x4(v217, *(uint128_u *)(((char *)((void *)v2)) + 116)));
        v220 = v_shuffle32x4((uint128_t)as_u32(v219), (uint128_t)as_u32(v219), 0, 0, 0, 0);
        if (__builtin_expect(!!((v2->f0x9b_8 & 2) != 0), 0)) {
            v221 = v2->f0x78_32;
            v222 = v_shuffle32x4(v221, v221, 0, 0, 0, 0);
            v220 = v_fadd32x4(v_select32x4(v_fcmp_olt32x4(v220, 0), v222, v222 ^ u128(0x8000000080000000, 0x8000000080000000)), v220);
        } else if (v10 != 0 && (v2->f0x9d_8 & 1) != 0) {
            v223 = a1->f0x348_f32;
            v224 = f32_fma(v223, -1.2f, a4->f0x130_f32) / (v223 * 1.3f);
            v225 = (uint128_t)as_u32(as_f32((uint32_t)v_select32x4(insert128(0xbf99999a, (uint32_t)-(int32_t)(v224 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), ~insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v224), 0, 32) & insert128(0x3f800000, as_u32(1.0f - v224), 0, 32))) * v219);
            v220 = v_shuffle32x4(v225, v225, 0, 0, 0, 0);
        }
        v226 = v_fmul32x4(v220, v_shuffle32x4((uint128_t)as_u32(v17), (uint128_t)as_u32(v17), 0, 0, 0, 0));
        local_1a8 = u128(0x8000000080000000, 0x8000000080000000);
        v227 = v_fmul32x4(v226, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
        v228 = v_fadd32x4(v227, (v227 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000));
        v229 = v_ftosi_rtz32x4(v228);
        v230 = v_sitof32x4(v229);
        v231 = v_fmuladd32x4(v230, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v230, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v226, u128(0x3f0000003f000000, 0x3f0000003f000000))));
        v232 = v_fmul32x4(v231, v231);
        v233 = v_fmuladd32x4(v232, v_fmuladd32x4(v232, v_fmuladd32x4(v232, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v234 = v_fmuladd32x4(v_fmul32x4(v232, v231), v_fmuladd32x4(v232, v_fmuladd32x4(v232, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v231);
        v235 = v229 & u128(0x100000001, 0x100000001);
        v236 = v_select32x4(v_eq32x4(v235, 0), v234, v233);
        v237 = v_select32x4(v_sub32x4(0, v235), v234, v233);
        v238 = *(uint128_t *)&a4->f0x60_32;
        v239 = v_select32x4(v_eq32x4(v_sub32x4(v229, v_eq32x4(v228, v228)) & u128(0x200000002, 0x200000002), 0), v237, v237 ^ u128(0x8000000080000000, 0x8000000080000000));
        v240 = v_fmul32x4(v_select32x4(v_eq32x4(v229 & u128(0x200000002, 0x200000002), 0), v236, v236 ^ u128(0x8000000080000000, 0x8000000080000000)), v153);
        v241 = *(uint128_t *)&a4->f0xc0_32;
        v242 = (uint32_t)v240;
        v243 = v238 ^ u128(0x8000000080000000, 0x8000000080000000);
        v244 = v_shuffle32x4(v243, v238, 0, 5, 2, 7);
        local_188 = *(uint128_t *)(((char *)((void *)a4)) + 112);
        v245 = v_shuffle32x4(v243, v238, 4, 1, 2, 7);
        local_198 = *(uint128_t *)(((char *)((void *)a4)) + 128);
        v246 = v_fmuladd32x4(v_shuffle32x4(v240, v240, 2, 2, 6, 6), v_shuffle32x4(v245, v245, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v240, v240, 1, 1, 5, 5), v_shuffle64x2(v238, v243, 1, 2), v_fmuladd32x4(v_shuffle32x4(v242, v242, 0, 0, 0, 0), v_shuffle32x4(v244, v244, 3, 2, 5, 4), v_fmul32x4(v238, v_shuffle32x4(v239, v239, 3, 3, 7, 7)))));
        *(uint128_t *)&a4->f0x60_32 = v246;
        v247 = *(uint128_t *)(((char *)((void *)a4)) + 208);
        v248 = *(uint128_t *)(((char *)((void *)a4)) + 224);
        v249 = v_shuffle32x4(v248, v_shuffle32x4(v241, v247, 0, 5, 2, 3), 4, 5, 2, 3);
        v250 = v_shuffle32x4(v_shuffle32x4(v241, v247, 4, 5, 2, 3), v248, 0, 5, 2, 3);
        v251 = v_shuffle32x4(v250, v250, 1, 2, 4, 4);
        v252 = v_fadd32x4(v_shuffle32x4(v249, v249, 2, 0, 5, 6), v_shuffle32x4(v249, v249, 1, 2, 4, 5));
        v253 = v_fadd32x4(v252, v_shuffle32x4(v249, v249, 0, 1, 6, 4));
        v254 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v249, v252), v253, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v255 = rsqrtps(v254);
        v256 = v_shuffle32x4(v_shuffle32x4(v247, v248, 4, 5, 2, 3), v241, 2, 0, 5, 4);
        v257 = v_fadd32x4(v256, v251);
        v258 = v_fsub32x4(v256, v251);
        v259 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v255, v255), v254), u128(0x3f0000003f000000, 0x3f0000003f000000)), v255, v255), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v260 = v_shuffle32x4(v257, v258, 4, 1, 2, 3);
        v261 = (uint32_t)v259;
        v262 = v_shuffle32x4(v257, v258, 0, 5, 2, 3);
        v263 = a4->f0xc0_32;
        v264 = v_shuffle32x4(v263, v263, 0, 0, 0, 0);
        v265 = a4->f0xd4_32;
        v266 = v_shuffle32x4(v265, v265, 0, 0, 0, 0);
        v267 = local_198;
        v268 = a4->f0xe8_32;
        v269 = v_shuffle32x4(v268, v268, 0, 0, 0, 0);
        v270 = local_188;
        v271 = *(uint128_t *)(((char *)((void *)a4)) + 240);
        v272 = (uint32_t)v_fcmp_olt32x4(0, v253);
        v273 = v_select32x4(v_shuffle32x4(v272, v272, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v259, v259, 3, 3, 7, 7), v_shuffle32x4(v258, v254, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v264, v269) & v_fcmp_olt32x4(v266, v269), v_fmul32x4(v_shuffle32x4(v259, v259, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v257, v258, 1, 0, 6, 6), v254, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v264, v266), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v262, v262, 1, 2), v254, 0, 5, 2, 3), v_shuffle32x4(v259, v259, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v260, v260, 0, 2, 5, 4), v254, 4, 1, 2, 3), v_shuffle32x4(v261, v261, 0, 0, 0, 0)))));
        v274 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v275 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v274), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v274, v274);
        v276 = v_fround_rtz32x4(v_fmul32x4(v271, v275));
        v277 = v_truncsats32to16x4(v_ftosi_rtz32x4(v276));
        v278 = v_shuffle32x4(v_shuffle32x4(v271, v_fmuladd32x4(v_fneg32x4(v276), u128(0x4200000042000000, 0x4200000042000000), v271), 4, 5, 2, 3), ((uint128_t)v277 << 64) | v277, 0, 1, 2, 4);
        v279 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v278, v278, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v280 = v_fmul32x4(v267, v_fmuladd32x4(v_shuffle64x2(v279, v279, 1, 3), 0x4200000042000000, v278));
        v281 = v_shuffle32x4(v246, v246, 1, 2, 4, 7);
        v282 = v273 ^ local_1a8;
        local_158 = v270;
        v283 = v_fneg32x4(v_shuffle32x4(v246, v246, 2, 0, 5, 7));
        v284 = v_fmuladd32x4(v283, v_shuffle32x4(v280, v280, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v280, v280, 2, 0, 5, 7), v281));
        v285 = v_fadd32x4(v284, v284);
        v286 = v_shuffle32x4(v246, v246, 3, 3, 7, 7);
        v287 = (uint32_t)v246;
        v288 = v_shuffle32x4(v282, v273, 0, 5, 2, 7);
        v289 = v_shuffle32x4(v282, v273, 4, 1, 2, 7);
        v290 = v_fmuladd32x4(v248, v248, v_fmuladd32x4(v247, v247, v_fmul32x4(v241, v241)));
        v291 = rsqrtps(v290);
        v292 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v286, v285, v_fadd32x4(v270, v280)), v_fmuladd32x4(v283, v_shuffle32x4(v285, v285, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v285, v285, 2, 0, 5, 7), v281))), local_158, 0, 1, 2, 7);
        v293 = v_fround_rtz32x4(v_fmul32x4(v292, v275));
        v294 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v293));
        *(uint128_t *)(((char *)((void *)a4)) + 160) = v_shuffle32x4(v_shuffle32x4(v292, v_fmuladd32x4(v_fneg32x4(v293), u128(0x4200000042000000, 0x4200000042000000), v292), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v294, v294, 0, 0, 0, 0), v292), 0, 1, 2, 7);
        *(uint128_t *)(((char *)((void *)a4)) + 144) = v_fmuladd32x4(v_shuffle32x4(v246, v246, 2, 2, 6, 6), v_shuffle32x4(v289, v289, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v246, v246, 1, 1, 5, 5), v_shuffle64x2(v273, v282, 1, 2), v_fmuladd32x4(v_shuffle32x4(v287, v287, 0, 0, 0, 0), v_shuffle32x4(v288, v288, 3, 2, 5, 4), v_fmul32x4(v273, v286))));
        v152 = v_fmul32x4(v267, v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v290) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v291, v291), v290), u128(0x3f0000003f000000, 0x3f0000003f000000)), v291, v291), v290));
    }
    *(uint128_t *)(((char *)((void *)a4)) + 176) = v152;
    return;
}

void sub_14171d8a0(struct class_1467232b0 *a1, struct s_141719fe0_0 *a2, struct s_14171d8a0_2 *a3)
{
    uint32_t v1, v4, v11, v20, v23, v27, v28, v37, v41, v42, v75, v113, v123, v171, v188;
    void *v2, *v107, *v118, *v133, *v138, *v139, *v159, *v169;
    uint8_t v3, v8, v10, v12, v13, v14, v16, v19, v21, v22, v25, v26, v33, v36, v38, v39, v40, v44, v51,
        v52, v53, v61, v64, v65, v67, v70, v73, v74, v76, v111, v142, v161, v163, v166, v168, v172, v174,
        v175, v181, v182, v183, v186, v196;
    struct s_14171d8a0_34 *v5;
    struct s_14171d8a0_35 *v6;
    uint64_t v7, v17, v45, v46, v47, v60, v62, v63, v71, v72, v108, v109, v117, v120, v131, v132, v143,
        v173, v197, v198;
    struct s_14171d8a0_36 *v9;
    bool v15, v43;
    struct s_14171d8a0_37 *v18;
    struct s_14171d8a0_43 *v24;
    uint128_t v29, v30, v31, v32, v34, v35, v55, v56, v57, v68, v79, v80, v81, v82, v83, v84, v85, v86,
        v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v104, v105,
        v106, v114, v115, v116, v119, v121, v124, v126, v128, v130, v135, v140, v145, v146, v148, v149,
        v150, v151, v152, v153, v154, v155, v158, v160, v162, v164, v165, v167, v176, v177, v180, v185,
        v189, v192, v194;
    struct s_144e2d5a0_0 *v48;
    float v49, v58, v59, v66, v69, v103, v110, v112, v125, v127, v129, v136, v178, v179, v184, v190, v191,
        v193;
    struct s_14171d8a0_38 *v50;
    struct s_144f64640_0 *v54;
    struct s_14171d8a0_39 *v77;
    struct s_14171d8a0_40 *v78;
    struct s_14171d8a0_49 *v122;
    struct s_14171d8a0_33 *v134;
    struct s_14171d8a0_47 *v137;
    struct s_14171d8a0_48 *v141;
    int32_t v144;
    struct s_14171d8a0_53 *v147;
    struct s_14171d8a0_54 *v156;
    struct s_144e40a00_0 *v157;
    uint16_t v170;
    struct s_14171d8a0_42 *v187;
    struct s_14171d8a0_41 *v195;
    uint64_t local_1f8;
    uint32_t local_1ec;
    uint64_t local_1e8;
    uint64_t local_1e0;
    uint8_t local_1d8[16];
    uint128_t local_1c8;
    uint8_t local_1b8[112];
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    sub_14171a0b0(a2, 0, a3);
    v1 = *(uint32_u *)(((char *)(sub_1453d8fb0(((struct s_14072e590_33 *)(a1->f0x8_64)), 9))) + 24);
    local_1e8 = (uint64_t)a2;
    sub_141719fe0(a2, local_1b8, v1);
    v2 = ((char *)((void *)a3)) + 48;
    *(uint128_t *)v2 = *(uint128_t *)local_1b8;
    *(uint128_t *)(((char *)((void *)a3)) + 64) = *(uint128_t *)v2;
    a3->f0x99_8 = 0;
    v3 = a3->f0x9c_8;
    a3->f0x9c_8 = v3 & 0xcf;
    v4 = *(uint32_u *)(a1->f0x50_64 + 156);
    *(uint64_u *)&local_1b8[72] = sub_144da10f0(v4);
    local_1f8 = sub_144dd7540(v4);
    v5 = (struct s_14171d8a0_34 *)sub_144e63d10(v4);
    v6 = (struct s_14171d8a0_35 *)sub_144d9f7c0(v4);
    v7 = sub_144ef6280(v4);
    v8 = (v3 & 0x8f) | ((uint8_t)sub_144dd11b0(v4) << 6);
    a3->f0x9c_8 = v8;
    v9 = (struct s_14171d8a0_36 *)sub_144e23bb0(*(uint32_u *)(a1->f0x50_64 + 156));
    if (v9 == NULL) {
        v10 = 0;
    } else {
        v11 = v9->f0x10_32;
        v10 = (uint8_t)v11 << 7;
    }
    a3->f0x9c_8 = (v8 & 0x4f) | v10;
    if (__builtin_expect(!!(v7 == 0), 0)) {
        v12 = 0;
    } else if ((*(uint8_t *)(v7 + 57) & 0x40) != 0) {
        v12 = 1;
    } else {
        v12 = (*(uint8_t *)(v7 + 197) & 0x40) >> 6;
    }
    v13 = (a3->f0x9d_8 & 0xfe) | v12;
    v14 = v13;
    a3->f0x9d_8 = v13;
    v15 = v5 == NULL;
    if (__builtin_expect(!!(v15), 1)) {
        a3->f0x9b_8 = a3->f0x9b_8 & 0xcf;
        v16 = 0;
        v17 = (v7 & 0xffffffffffffff00) | 1;
        v18 = NULL;
    } else if ((v5->f0xb79_8 & 8) != 0) {
        v18 = (struct s_14171d8a0_37 *)sub_1450021b0(v5->f0x688_64);
        v19 = a3->f0x9b_8;
        if (__builtin_expect(!!(v18 == NULL), 1)) {
            a3->f0x9b_8 = v19 & 0xcf;
            v17 = (v7 & 0xffffffffffffff00) | 1;
            v18 = NULL;
            v20 = v5->f0x224_32;
            v16 = ((uint8_t)v20 >> 6) & 2;
        } else {
            v21 = v19 | 0x10;
            v22 = v21;
            a3->f0x9b_8 = v21;
            v23 = v18->f0x9c_32;
            v24 = (struct s_14171d8a0_43 *)sub_144dd1230(v23);
            if (v24 != NULL) {
                v25 = v24->f0x10_8;
                v26 = 32;
                if ((v25 & 2) != 0) {
                    a3->f0x9b_8 = (v22 & 0xdf) | v26;
                    v14 = a3->f0x9d_8;
                    v17 = 0;
                    v27 = v5->f0x224_32;
                    v16 = ((uint8_t)v27 >> 6) & 2;
                    goto L_b10;
                }
                if ((v25 & 1) != 0) {
                    a3->f0x9b_8 = (v22 & 0xdf) | v26;
                    v14 = a3->f0x9d_8;
                    v17 = 0;
                    v28 = v5->f0x224_32;
                    v16 = ((uint8_t)v28 >> 6) & 2;
                    goto L_b10;
                }
            }
            sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v23))), &local_c8);
            v29 = local_c8;
            v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
            v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
            if (__builtin_expect(!!(!(!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7))) > 0.0f))), 0)) {
                v39 = a3->f0x9b_8;
                v40 = 32;
                a3->f0x9b_8 = (v39 & 0xdf) | v40;
                v14 = a3->f0x9d_8;
                v17 = 0;
            } else {
                sub_144fe4920(((struct class_14653e240 *)(sub_1450bb780(v18->f0x9c_32))), &local_d8);
                v32 = local_d8;
                v33 = a3->f0x9b_8;
                v34 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
                v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7))) > 0.0f)) {
                    v36 = 0;
                    a3->f0x9b_8 = (v33 & 0xdf) | v36;
                    v14 = a3->f0x9d_8;
                    v17 = 0;
                    v37 = v5->f0x224_32;
                    v16 = ((uint8_t)v37 >> 6) & 2;
                    goto L_b10;
                }
                v38 = 32;
                a3->f0x9b_8 = (v33 & 0xdf) | v38;
                v14 = a3->f0x9d_8;
                v17 = 0;
            }
            v41 = v5->f0x224_32;
            v16 = ((uint8_t)v41 >> 6) & 2;
        }
    } else {
        a3->f0x9b_8 = a3->f0x9b_8 & 0xcf;
        v17 = (v7 & 0xffffffffffffff00) | 1;
        v18 = NULL;
        v42 = v5->f0x224_32;
        v16 = ((uint8_t)v42 >> 6) & 2;
    }
L_b10:
    a3->f0x9d_8 = (v14 & 0xfd) | v16;
    v43 = v6 == NULL;
    if (v43) {
        v44 = a3->f0x9c_8 & 0xf0;
    } else {
        v45 = sub_144db68c0(v6->f0x1708_32);
        a3->f0x9c_8 = (a3->f0x9c_8 & 0xfd) | ((uint8_t)v45 << 1);
        v46 = sub_1450a1410(v6);
        a3->f0x9c_8 = (a3->f0x9c_8 & 0xfb) | ((uint8_t)v46 << 2);
        v47 = sub_14171eb40(a1);
        a3->f0x9c_8 = (a3->f0x9c_8 & 0xfe) | (uint8_t)v47;
        v48 = (struct s_144e2d5a0_0 *)sub_144edcaf0(v6);
        v49 = as_f32((uint32_t)sub_144e2d5a0(v48, ((struct s_1400016d0_33 *)(v6->f0x8_64 & 0xfffffffffffffff0)), local_1b8, 0, 0));
        v44 = (a3->f0x9c_8 & 0xf7) | ((!f32_lessgreater(v49, 0.0f) & !f32_unordered(v49, 0.0f)) << 3);
    }
    a3->f0x9c_8 = v44;
    v50 = (struct s_14171d8a0_38 *)sub_1450bd950(*(uint32_u *)(a1->f0x50_64 + 156));
    if (v50 != NULL && (int8_t)v50->f0x10_8 <= -1) {
        v51 = a3->f0x9a_8 | 0x20;
        v52 = v50->f0x14_32;
        a3->f0x9a_8 = v51;
        v53 = (v51 & 0x7f) | (uint8_t)((v52 & 2) == 0 ? (uint32_t)((v52 << 5) & 0x80) : 128);
        a3->f0x9a_8 = v53;
        a3->f0x9a_8 = (v53 & 0xbf) | (uint8_t)((v52 & 6) != 0 ? 0 : (uint32_t)(uint8_t)((v50->f0x2b3_8 == 2) << 6));
        if (v50->f0x2d5_8 == 1) {
            a3->f0x9c_8 = v44 | (v50->f0x2b3_8 == 2);
        }
    } else {
        a3->f0x9a_8 = a3->f0x9a_8 & 0x1f;
    }
    if (v15) {
        local_1c8 = 0;
    } else {
        sub_144e40a00(v5, &local_1c8);
    }
    v54 = (struct s_144f64640_0 *)local_1e8;
    if (__builtin_expect(!!((uint8_t)v17 == 0), 0)) {
        sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v18->f0x9c_32))), &local_e8);
        v55 = v_fsub32x4(local_1c8, local_e8);
        local_1c8 = v55;
        v17 = (uint64_t)&local_e8;
    } else {
        v55 = local_1c8;
    }
    v56 = v_shuffle32x4(v_fmul32x4(v55, v55), 0, 0, 1, 2, 7);
    v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
    v58 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7)));
    v59 = as_f32(rsqrtss(as_u32(v58)));
    a3->f0x84_32 = (uint32_t)-(int32_t)(1.1754944e-38f <= v58) & as_u32(f32_fma(f32_fma(-0.5f, v59 * v59 * v58, 0.5f), v59, v59) * v58);
    if (__builtin_expect(!!((int8_t)a1->f0x360_8 < 0), 0)) {
        if (v6 != NULL) {
            v60 = sub_144eea730(v6, 1, 0);
            v61 = (uint8_t)v60 ^ 1;
        } else {
            v61 = 0;
        }
    } else {
        v62 = sub_144e72530(*(uint32_u *)(a1->f0x50_64 + 156));
        if (v43 || (uint8_t)v62 == 0) {
            v61 = 0;
        } else {
            v63 = sub_144eea730(v6, 1, 0);
            v61 = (uint8_t)v63 ^ 1;
        }
    }
    v64 = a3->f0x9c_8;
    v65 = (a3->f0x9a_8 & 0xfe) | v61;
    a3->f0x9a_8 = v65;
    if (a1->f0xd3_8 == 1) {
        if ((v64 & 1) != 0) {
            v66 = *(float_u *)&g_14abbd7ec;
        } else {
            v66 = *(float_u *)(g_14abbd7e4 + ((uint32_t)((v64 & 2) >> 1) << 4));
        }
    } else if ((v64 & 1) != 0) {
        v66 = *(float_u *)&g_14abbd7e8;
    } else {
        v66 = *(float_u *)(g_14abbd7e0 + ((uint32_t)((v64 & 2) >> 1) << 4));
    }
    v67 = v65 | (a3->f0x84_f32 > v66);
    a3->f0x9a_8 = v67;
    a1->f0xd3_8 = v67 & 1;
    v68 = sub_145027180(((struct s_1400cb560_0 *)(a1->f0x40_64)));
    sub_144db6f00(v54, local_1b8, 0);
    v69 = *(float_u *)&local_1b8[8];
    a3->f0x88_32 = insert128(v68, (uint32_t)-(int32_t)(as_f32((uint32_t)v68) != 0.0f), 0, 32) & (uint128_t)as_u32((v69 - a1->f0xb0_f32) / as_f32((uint32_t)v68));
    a1->f0xb0_f32 = v69;
    v70 = a3->f0x9b_8 & 0xfe;
    v71 = (v17 & 0xffffffffffffff00) | v70;
    a3->f0x9b_8 = v70;
    if (v43) {
        v72 = __clobbered_rcx;
    } else {
        v72 = v6->f0x1640_64;
        if (v72 != 0 && *(uint8_t *)(v72 + 84) == 0) {
            v73 = a3->f0x9a_8;
            if (*(uint8_t *)(v72 + 82) == 0) {
                v54 = (struct s_144f64640_0 *)local_1e8;
                v74 = 0;
                goto L_b31;
            }
            v54 = (struct s_144f64640_0 *)local_1e8;
            v74 = 2;
            goto L_b31;
        }
    }
    if (v15) {
        v73 = a3->f0x9a_8;
        v74 = 0;
    } else {
        v75 = v5->f0x234_32;
        if (__builtin_expect(!!((v75 >> 24) & 1), 0)) {
            v73 = a3->f0x9a_8;
            v74 = 2;
        } else {
            v73 = a3->f0x9a_8;
            if ((v75 >> 17) & 1) {
                v74 = 2;
            } else {
                v74 = 0;
            }
        }
    }
L_b31:
    a3->f0x9a_8 = (v73 & 0xf5) | v74;
    a3->f0x74_32 = 0;
    v76 = a3->f0x9d_8;
    v77 = (struct s_14171d8a0_39 *)a1->f0x40_64;
    a3->f0x9d_8 = v76 | 4;
    if ((v77->f0x5a9_8 & 8) != 0) {
        a3->f0x9d_8 = v76 & 0xfb;
    }
    v78 = (struct s_14171d8a0_40 *)sub_1453d8fb0(((struct s_14072e590_33 *)(a1->f0x8_64)), 8);
    if (__builtin_expect(!!((v78->f0x12_8 & 0x20) != 0), 0)) {
        sub_14545b7b0(v54, v78->f0x18_32, local_1b8);
        v79 = *(uint32_u *)&local_1b8[8];
        v80 = v_shuffle32x4(v79, v79, 0, 0, 0, 0);
        v81 = *(uint32_u *)&local_1b8[32];
        v82 = *(uint128_t *)local_1b8;
        v83 = *(uint32_u *)&local_1b8[40];
        v84 = v_shuffle32x4(v83, v83, 0, 0, 0, 0);
        v85 = rcpps(v80);
        v86 = v_fmuladd32x4(v_fmuladd32x4(v80, v85, u128(0xbf800000bf800000, 0xbf800000bf800000)), v85, v_fneg32x4(v85));
        v87 = *(uint32_u *)&local_1b8[16];
        v88 = v_fmuladd32x4(v_fneg32x4(v82), v82, u128(0x3f8000003f800000, 0x3f8000003f800000));
        v89 = rsqrtps(v88);
        v90 = v80 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v91 = v_fcmp_ugt32x4(v_fadd32x4(v90, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v90));
        v92 = v_select32x4(v91, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v82, *(uint128_u *)&local_1b8[16], 1, 3), v82, 2, 0, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v86, v_shuffle32x4(v87, v87, 0, 0, 0, 0)));
        v93 = v_select32x4(v91, v_shuffle32x4(v_shuffle64x2(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v89, v89), v88), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v89, v89), v88) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v88), v84, 1, 2), insert128(v84, (uint64_t)v82, 64, 64), 2, 0, 6, 4), v_fmul32x4(v86, v_shuffle32x4(v81, v81, 0, 0, 0, 0)));
        v94 = rcpps(v93);
        v95 = v93 ^ u128(0x8000000080000000, 0x8000000080000000);
        v96 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v93, v94, u128(0xbf800000bf800000, 0xbf800000bf800000))), v94, v94), v92);
        v97 = rcpps(v96);
        v98 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v96 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v99 = v_select32x4(v98, v_fmuladd32x4(v_fmuladd32x4(v96, v97, u128(0xbf800000bf800000, 0xbf800000bf800000)), v97, v_fneg32x4(v97)), v96);
        v100 = v_fmul32x4(v99, v99);
        v101 = v_fmul32x4(v100, v100);
        v102 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v101, v101), v99), v_fmuladd32x4(v100, v_fmuladd32x4(v100, v_fmuladd32x4(v100, v_fmuladd32x4(v100, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v100, v99), v_fmuladd32x4(v100, v_fmuladd32x4(v100, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v98 & ((v96 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v99)));
        v103 = as_f32((uint32_t)v_select32x4(v_fcmp_oeq32x4(v93, v95), v_select32x4(v_fcmp_olt32x4(0, v92), 0x3fc90fdb, 0xbfc90fdb), v_select32x4(v_fcmp_olt32x4(v93, v95), v_fadd32x4(v102, v_select32x4(v_fcmp_olt32x4(v92, 0), 0xc0490fdb, 0x40490fdb)), v102)));
        v104 = (uint128_t)as_u32(v103 + -0.0001f);
        v105 = (uint128_t)as_u32(v103 + 0.0001f);
        v106 = v_fcmp_ole32x4(v_shuffle32x4(v104, v104, 0, 0, 0, 0), 0);
        if ((~(v106 & v_fcmp_ole32x4(0, v_shuffle32x4(v105, v105, 0, 0, 0, 0))) & v_eq32x4(v106, v106)) != 0) {
            a3->f0x74_f32 = v103;
            a3->f0x9a_8 = a3->f0x9a_8 | 8;
        }
        v71 = ((uint64_t)local_1b8 & 0xffffffffffffff00) | a3->f0x9b_8;
    }
    v107 = ((char *)((void *)a1)) + 112;
    v108 = local_1f8;
    a3->f0x9b_8 = (uint8_t)v71 & 0xf9;
    if (v108 != 0 && (*(uint8_t *)(local_1f8 + 57) & 1) != 0) {
        a3->f0x9b_8 = ((uint8_t)v71 & 0xf1) | ((uint8_t)sub_1400cbe90(v5->f0x8_64) << 3);
        v109 = (uint64_t)v5 + 1600;
        sub_1406e5a30(((struct s_1406e5a30_0 *)(v109)), local_1b8);
        v110 = *(float_u *)&local_1b8[8];
        if (v110 == -1000000.0f) goto L_b100;
    } else {
        v111 = (uint8_t)v71 & 0xf1;
        a3->f0x9b_8 = v111;
        if (__builtin_expect(!!(v15), 0)) {
            v109 = (v71 & 0xffffffffffffff00) | v111;
            goto L_b100;
        }
        v109 = (uint64_t)v5 + 1600;
        sub_1406e5a30(((struct s_1406e5a30_0 *)(v109)), local_1b8);
        v112 = *(float_u *)&local_1b8[8];
        if (v112 == -1000000.0f) goto L_b100;
        if (local_1f8 == 0) goto L_b38;
    }
    v113 = *(uint32_u *)(local_1f8 + 16);
    if (((uint8_t)v113 & 0x20) == 0 || *(int8_t *)(local_1f8 + 56) < 0 || (v113 >> 21) & 1) {
    L_b38:
        a3->f0x98_8 = 1;
        sub_1406e5a30(((struct s_1406e5a30_0 *)(v109)), &local_108);
        v114 = local_108;
        v115 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v116 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v115), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v115, v115), v114));
        v117 = v_truncsats32to16x4(v_ftosi_rtz32x4(v116));
        *(uint128_t *)(((char *)((void *)a3)) + 80) = v_shuffle32x4(v_shuffle32x4(v114, v_fmuladd32x4(v_fneg32x4(v116), u128(0x4200000042000000, 0x4200000042000000), v114), 4, 5, 2, 3), ((uint128_t)v117 << 64) | v117, 0, 1, 2, 4);
        v118 = ((char *)((void *)v5)) + 1632;
        *(uint128_t *)local_1b8 = *(uint128_t *)v118;
        if ((uint32_t)sub_140311760(*(uint32_u *)(a1->f0x40_64 + 1608)) != 1) {
            v119 = *(uint128_t *)v118;
        } else if (v43 || (a3->f0x9a_8 & 8) == 0) {
            *(uint128_t *)local_1d8 = *(uint128_t *)(((char *)((void *)v5)) + 1696);
            v120 = (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)local_1d8)) & 7) != 0 ? (uint64_t)local_1d8 : (uint64_t)local_1b8;
            v119 = *(uint128_t *)v120;
        } else {
            sub_144f632d0(((struct s_14002fb50_0 *)(((char *)((void *)v6)) + 7536)), local_1d8);
            v121 = atan2f((uint128_t)*(uint32_u *)local_1d8 ^ u128(0x8000000080000000, 0x8000000080000000), *(uint32_u *)&local_1d8[4]);
            v122 = (struct s_14171d8a0_49 *)sub_144ecfea0(v6);
            local_138 = *(uint128_t *)v122;
            v123 = v122->f0x10_32;
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_138, v123, 1,   &v124);
            v125 = as_f32((uint32_t)v124) - as_f32((uint32_t)v121);
            v126 = insert128(v124, as_u32(v125), 0, 32);
            v127 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v125), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v128 = fmodf(v127 + v125, 6.2831855f);
            v129 = as_f32((uint32_t)v128) - v127;
            v130 = v_select32x4(insert128(v128, (uint32_t)-(int32_t)(v129 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v128, as_u32(v129), 0, 32));
            *(uint128_t *)local_1d8 = *(uint128_t *)(((char *)((void *)v5)) + 1696);
            if (2.9670596f > as_f32((uint32_t)v_select32x4(insert128(v124, (uint32_t)-(int32_t)(v125 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v125), v126, v130), v130) & 0x7fffffff)) {
                v131 = (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)local_1d8)) & 7) != 0 ? (uint64_t)local_1d8 : (uint64_t)local_1b8;
                v119 = *(uint128_t *)v131;
            } else {
                v132 = (uint64_t)local_1b8;
                v119 = *(uint128_t *)v132;
            }
        }
        v133 = ((char *)((void *)a3)) + 96;
        *(uint128_t *)v133 = v119;
        sub_14171ebd0(v133);
        goto L_b46;
    }
L_b100:
    v134 = (struct s_14171d8a0_33 *)a1->f0x50_64;
    v135 = *(uint128_t *)(((char *)((void *)v134)) + 112);
    v136 = v134->f0x78_f32;
    *(uint64_u *)local_1b8 = 0;
    *(uint64_u *)&local_1b8[8] = 0x3f800000;
    a3->f0x98_8 = 0;
    v137 = (struct s_14171d8a0_47 *)sub_144e63d60(((struct class_1463e5de0 *)(v134->f0x20_64)), v5);
    v138 = ((char *)((void *)a3)) + 80;
    *(uint128_t *)v138 = v135;
    v139 = ((char *)((void *)a3)) + 96;
    v140 = (uint128_t)as_u32(v136 - v137->f0x28_f32);
    *(uint128_t *)&local_1b8[96] = v_shuffle32x4(v140, v140, 0, 0, 0, 0);
    *(uint128_t *)v138 = v_shuffle32x4(v135, *(uint128_u *)&local_1b8[96], 0, 1, 6, 3);
    *(uint64_u *)v139 = 0;
    *(uint64_u *)(((char *)(v139)) + 8) = 0x3f800000;
    v141 = (struct s_14171d8a0_48 *)sub_144de6230(*(uint32_u *)(a1->f0x50_64 + 156));
    if (__builtin_expect(!!(v141 != NULL), 0)) {
        v142 = v141->f0x30_8;
        local_1e0 = (uint64_t)v141;
        if (v142 == 2) {
            v143 = ((uint64_t)(sub_14515d910(*(uint32_u *)(local_1e0 + 156))));
            local_1f8 = v143;
            if (v143 != 0) {
                v144 = *(uint32_u *)(local_1f8 + 148);
                local_1e8 = v144;
                if (v144 >= 1) {
                    local_1ec = 0;
                    v109 = 0;
                    v145 = 0;
                    v146 = u128(0x3f800000, 0x0);
                    do {
                        v147 = ((struct s_1400e7bc0_34 *)(*(ptr_u *)(*(uint64_u *)(local_1f8 + 152) + (v109 << 3))));
                        if (v147 == NULL) goto continue_b122;
                        if ((uint8_t)sub_144fbcfc0(v147->f0xa0_32, ((struct s_1400016d0_33 *)(v147->f0x110_64)), 0) != 0) {
                            v145 = v_fadd32x4(v145, *(uint128_u *)(((char *)((void *)v147)) + 176));
                            v146 = v_fadd32x4(v146, *(uint128_u *)(((char *)((void *)v147)) + 240));
                            local_1ec = local_1ec + 1;
                        }
                    continue_b122:
                        v109 = v109 + 1;
                    } while (local_1e8 != v109);
                    if ((int32_t)local_1ec >= 1) {
                        v148 = (uint128_t)as_u32(1.0f / (float)(int32_t)local_1ec);
                        v149 = v_shuffle32x4(v148, v148, 0, 0, 0, 0);
                        v150 = v_fmul32x4(v146, v149);
                        v151 = v_shuffle32x4(v_fmul32x4(v150, v150), 0, 0, 1, 2, 7);
                        v152 = v_fadd32x4(v_shuffle32x4(v151, v151, 0, 2, 4, 6), v_shuffle32x4(v151, v151, 1, 3, 5, 7));
                        v153 = v_fadd32x4(v_shuffle32x4(v152, v152, 0, 2, 4, 6), v_shuffle32x4(v152, v152, 1, 3, 5, 7));
                        v154 = rsqrtps(v153);
                        *(uint128_t *)local_1b8 = v_fcmp_olt32x4(0, v153) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v154, v154), v153), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v154, v154), v150);
                        v155 = *(uint128_t *)v138;
                        *(uint128_t *)&local_1b8[80] = v_fmul32x4(v149, v_shuffle32x4(v145, v145, 2, 2, 6, 6));
                        *(uint128_t *)v138 = v_shuffle32x4(v155, *(uint128_u *)&local_1b8[80], 0, 1, 6, 3);
                        *(uint128_t *)v139 = *(uint128_t *)local_1b8;
                        a3->f0x98_8 = 1;
                    }
                }
            }
            v156 = (struct s_14171d8a0_54 *)local_1e0;
            a3->f0x9b_8 = a3->f0x9b_8 | 2;
            v157 = (struct s_144e40a00_0 *)sub_1450bb780(v156->f0x9c_32);
            if (__builtin_expect(!!(v157 != NULL), 0)) {
                sub_144e40a00(v157, local_1d8);
                v158 = *(uint128_t *)local_1d8;
                v109 = ((uint64_t)(sub_144ec2d10(*(uint32_u *)(local_1e0 + 156))));
                if (v109 == 0) {
                    v109 = (uint64_t)local_1d8;
                } else {
                    v159 = (void *)local_1e0;
                    v160 = v_fmul32x4(v158, *(uint128_u *)(((char *)(v159)) + 80));
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v159, 144))(v159, 1)   != 0) {
                        v161 = 0;
                        a3->f0x9b_8 = (a3->f0x9b_8 & 0xfb) | v161;
                    } else {
                        v162 = sub_144ec2d60(((struct s_14006d010_1 *)(v109)));
                        if (!(0.0f > as_f32((uint32_t)v162))) {
                            v163 = 0;
                            a3->f0x9b_8 = (a3->f0x9b_8 & 0xfb) | v163;
                        } else {
                            v164 = v_shuffle32x4(v160, 0, 0, 1, 2, 7);
                            v165 = v_fadd32x4(v_shuffle32x4(v164, v164, 0, 2, 4, 6), v_shuffle32x4(v164, v164, 1, 3, 5, 7));
                            v166 = ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v165, v165, 0, 2, 4, 6), v_shuffle32x4(v165, v165, 1, 3, 5, 7)), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) << 2;
                            a3->f0x9b_8 = (a3->f0x9b_8 & 0xfb) | v166;
                        }
                    }
                }
            }
        }
    } else if ((a3->f0x9b_8 & 0x40) != 0) {
        *(uint8_t *)local_1d8 = 0;
        v167 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v135, v135, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        local_f8 = v_fmuladd32x4(v_shuffle64x2(v167, v167, 1, 3), 0x4200000042000000, v135);
        sub_140039840(&local_f8, local_1d8, local_1b8, 0.0, 4);
        if (*(uint8_t *)local_1d8 != 1) {
            v109 = (uint64_t)local_1d8;
        } else {
            a3->f0x98_8 = 1;
            *(uint128_t *)v139 = *(uint128_t *)local_1b8;
            v109 = (uint64_t)local_1d8;
            sub_14171ebd0(v139);
        }
    }
L_b46:
    v168 = (a3->f0x9b_8 & 0x40) >> 6;
    local_118 = *(uint128_t *)v107;
    v169 = ((char *)((void *)a3)) + 96;
    local_128 = *(uint128_t *)v169;
    sub_14171a530(((struct s_1400cb560_0 *)(a1->f0x40_64)), &local_128, &local_118, v107, v168);
    *(uint128_t *)v169 = *(uint128_t *)v107;
    a3->f0x70_f32 = a3->f0x18_f32 - a3->f0x58_f32;
    if (__builtin_expect(!!(v15), 0)) {
        v170 = 0;
    } else {
        v170 = (v5->f0x234_32 >> 12) & 0x40;
    }
    v171 = a1->f0x360_32;
    a1->f0x360_16 = v170 | v171;
    v172 = a3->f0x9a_8;
    v173 = (v109 & 0xffffffffffffff00) | v172;
    if ((v172 & 2) != 0) {
        v174 = 1;
    } else {
        a1->f0x360_16 = v171 & 0xffbf;
        v175 = a3->f0x9a_8;
        v173 = (v109 & 0xffffffffffffff00) | v175;
        v174 = (v175 & 2) >> 1;
    }
    if (__builtin_expect(!!(((v6 != NULL) & v174) != 0), 0)) {
        sub_144f632d0(((struct s_14002fb50_0 *)(((char *)((void *)v6)) + 7536)), local_1b8);
        v173 = (v173 & 0xffffffffffffff00) | a3->f0x9a_8;
    } else {
        *(uint128_t *)local_1b8 = *(uint128_t *)v169;
    }
    v176 = *(uint128_t *)local_1b8;
    v177 = v_fmul32x4(v176, v176);
    v178 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v177, v177, 0, 2, 4, 6), v_shuffle32x4(v177, v177, 1, 3, 5, 7)));
    v179 = as_f32(rsqrtss(as_u32(v178)));
    v180 = atan2f(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v178), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v179 * v179 * v178, -0.5f, 0.5f), v179, v179) * v178), 0, 32), *(uint32_u *)&local_1b8[8]);
    v181 = a3->f0x9b_8 & 0x10;
    a3->f0x78_32 = v180;
    v182 = (as_f32((uint32_t)v180 & 0x7fffffff) > 0.1f) & (v181 == 0);
    v183 = ((uint8_t)v173 & 0xfb) | (uint8_t)(((__clobbered_rax & 0xffffffffffffff00) | v182) << 2);
    a3->f0x9a_8 = v183;
    if (__builtin_expect(!!(v43 || v182 == 0), 1)) {
        v184 = 0.0f;
        v185 = 0;
        v186 = v183 & 0xef;
    } else {
        v187 = (struct s_14171d8a0_42 *)sub_144ecfea0(v6);
        local_148 = *(uint128_t *)v187;
        v188 = v187->f0x10_32;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_148, v188, 1,   &v189);
        *(uint32_u *)local_1d8 = v189;
        sub_1400df4f0(v6->f0x8_64, local_1d8);
        v184 = as_f32((uint32_t)as_u128(atan2f(v176 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v176, v176, 1, 1, 3, 3))));
        v190 = *(float_u *)local_1d8 - v184;
        v191 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v190), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v192 = fmodf(v191 + v190, 6.2831855f);
        v193 = as_f32((uint32_t)v192) - v191;
        v194 = v_select32x4(insert128(v192, (uint32_t)-(int32_t)(v193 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v192, as_u32(v193), 0, 32));
        v185 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v190 <= 3.1415927f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v190 + 3.1415927f), (uint128_t)as_u32(v190), v194), v194);
        v186 = (a3->f0x9a_8 & 0xef) | ((as_f32((uint32_t)v185 & 0x7fffffff) > 1.5707964f) << 4);
    }
    v195 = ((struct s_140082570_33 *)(*(ptr_u *)&local_1b8[72]));
    a3->f0x7c_f32 = v184;
    a3->f0x80_32 = v185;
    a3->f0x9a_8 = v186;
    if (__builtin_expect(!!(v195 == NULL), 0)) {
        v196 = 0;
    } else {
        v197 = sub_1452f0240(((struct class_146628a10 *)(v195->f0x650_64)));
        v196 = (v197 != 0) << 7;
    }
    a3->f0x9b_8 = (a3->f0x9b_8 & 0x7f) | v196;
    if (v15) {
        v198 = 0;
    } else {
        v198 = v5->f0x680_64;
    }
    a3->f0x90_64 = v198;
    return;
}

int8_t sub_14171eb40(struct class_1467232b0 *a1)
{
    uint32_t v1, v5;
    struct s_14171eb40_33 *v2;
    struct s_14171eb40_34 *v3;
    uint64_t v4;
    uint32_t local_14;

    v1 = *(uint32_u *)(a1->f0x50_64 + 156);
    v2 = (struct s_14171eb40_33 *)sub_144d9f7c0(v1);
    if (v2 != NULL) {
        v3 = (struct s_14171eb40_34 *)sub_144f14c70(v2->f0x14_32, 1);
        if (__builtin_expect(!!((uint8_t)(uint64_t)v3 != 0), 0)) {
            return 1;
        }
    }
    v4 = sub_144e6ea40(v1);
    if (v4 == 0) {
        v5 = v1;
    } else {
        ((void (*)(FD_ANYARGS))sub_14013fb30)(sub_144e6e9f0(((void *)(v4))), &local_14, 0x739c90e9,   &v3);
        if (__builtin_expect(!!(local_14 == 0x3577d01e), 0)) {
            return 1;
        }
        v5 = *(uint32_u *)(a1->f0x50_64 + 156);
    }
    v3 = (struct s_14171eb40_34 *)sub_144e23bb0(v5);
    if (__builtin_expect(!!(v3 == NULL || (v3->f0x11_8 & 4) == 0), 1)) {
        return 0;
    }
    return 1;
}

void sub_14171ebd0(void *a1)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22;

    v1 = *(uint128_t *)a1;
    v2 = v_shuffle32x4(v_fmul32x4(v1, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v5 = v4 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v6 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v5);
    v7 = rsqrtps(v6);
    v8 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v6) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v6);
    v9 = v_fmul32x4(v4, v4);
    v10 = v_fmuladd32x4(v_fmul32x4(v9, v9), v_fmuladd32x4(v5, v_fmuladd32x4(v5, v_fmuladd32x4(v5, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v5, v_fmuladd32x4(v5, v_fmuladd32x4(v5, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    if (__builtin_expect(!!((v_fcmp_uge32x4(u128(0x3f490fdb3f490fdb, 0x3f490fdb3f490fdb), v_select32x4(v4, v_fmuladd32x4(v_fneg32x4(v10), v8, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v10, v8))) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
        v11 = v_fmul32x4(v1, 0x3f800000);
        v12 = v_fmuladd32x4(u128(0x8000000080000000, 0x80000000bf800000), v_shuffle32x4(v1, v1, 1, 2, 4, 7), v_shuffle32x4(v11, v11, 2, 0, 5, 7));
        v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = rsqrtps(v15);
        v17 = v_select32x4(v_eq32x4(v_sub32x4(0, v_eq32x4(v15, v15)) & u128(0x200000002, 0x200000002), 0), u128(0x3f6c835f3f6c835f, 0x3f6c835f3f6c835f), u128(0xbf6c835fbf6c835f, 0xbf6c835fbf6c835f));
        v18 = v_shuffle32x4(v_fmul32x4(u128(0x3ec3ef163ec3ef16, 0x3ec3ef163ec3ef16), v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v15), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v12), 0x3f800000)), v17, 0, 1, 2, 7);
        v19 = v_shuffle32x4(v18, v18, 1, 2, 4, 7);
        v20 = v_shuffle32x4(v18, v18, 2, 0, 5, 7);
        v21 = v_fmuladd32x4(v20, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v19, 0x3f800000));
        v22 = v_fadd32x4(v21, v21);
        *(uint128_t *)a1 = v_fadd32x4(v_fmuladd32x4(v22, v_shuffle32x4(v17, v17, 3, 3, 7, 7), u128(0x3f800000, 0x0)), v_fmuladd32x4(v_fneg32x4(v20), v_shuffle32x4(v22, v22, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v22, v22, 2, 0, 5, 7), v19)));
    }
    return;
}

void sub_14171eef0(struct class_1467232b0 *a1, struct s_141719fe0_0 *a2)
{
    struct s_1453d8fb0_0 *v1, *v19;
    struct s_14171eef0_32 *v2;
    uint32_t v3, v21, v31;
    void *v4, *v22, *v32;
    uint128_t v5, v6, v7, v8, v9, v11, v12, v13, v14, v15, v16, v17, v18, v23, v24, v25, v26, v27, v28,
        v29, v30;
    uint64_t v10;
    struct s_14171eef0_34 *v20;
    uint8_t local_128[80];
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    if ((a1->f0x360_8 & 0x10) != 0) {
        sub_141719fe0(a2, &local_b8, 0);
        sub_144db6f00(a2, local_128, 0);
        a1->f0xb0_32 = *(uint32_u *)&local_128[8];
        v1 = (struct s_1453d8fb0_0 *)a1->f0x8_64;
        v2 = (struct s_14171eef0_32 *)sub_1453d8fb0(v1, 2);
        v3 = *(uint32_u *)(((char *)(sub_1453d8fb0(v1, 6))) + 24);
        v4 = ((char *)((void *)a1)) + 304;
        sub_141719fe0(a2, local_128, v2->f0x18_32);
        v5 = *(uint128_t *)local_128;
        *(uint128_t *)v4 = v5;
        *(uint128_t *)(((char *)((void *)a1)) + 368) = v5;
        *(uint128_t *)(((char *)((void *)a1)) + 400) = 0;
        sub_141719fe0(a2, local_128, v3);
        v6 = *(uint128_t *)local_128;
        *(uint128_t *)(((char *)((void *)a1)) + 320) = v6;
        *(uint128_t *)(((char *)((void *)a1)) + 384) = v6;
        v7 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        *(uint128_t *)(((char *)((void *)a1)) + 416) = 0;
        v8 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v7), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v7, v7);
        v9 = v_fround_rtz32x4(v_fmul32x4(v8, 0));
        v10 = v_truncsats32to16x4(v_ftosi_rtz32x4(v9));
        v11 = v_shuffle32x4(v_fmul32x4(v9, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v10 << 64) | v10, 0, 1, -1, 4);
        local_c8 = v11;
        sub_14171f2a0(v4, &local_c8);
        v12 = local_b8;
        *(uint128_t *)&local_128[64] = v_sub16x8(v12, v5);
        v13 = v_shuffle32x4(v_fsub32x4(v12, v5), *(uint128_u *)&local_128[64], 0, 1, 2, 7);
        v14 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v13, v13, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v15 = *(uint128_t *)v4;
        *(uint128_t *)&local_128[48] = v15;
        v16 = v_shuffle32x4(v_fadd32x4((uint128_t)(uint64_t)v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v14, v14, 1, 3), v13), v15), *(uint128_u *)&local_128[48], 0, 1, 2, 7);
        v17 = v_fround_rtz32x4(v_fmul32x4(v8, v16));
        v18 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v17));
        *(uint128_t *)(((char *)((void *)a1)) + 352) = v_shuffle32x4(v_shuffle32x4(v16, v_fmuladd32x4(v_fneg32x4(v17), u128(0x4200000042000000, 0x4200000042000000), v16), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v16), 0, 1, 2, 7);
        v19 = (struct s_1453d8fb0_0 *)a1->f0x8_64;
        v20 = (struct s_14171eef0_34 *)sub_1453d8fb0(v19, 3);
        v21 = *(uint32_u *)(((char *)(sub_1453d8fb0(v19, 7))) + 24);
        v22 = ((char *)((void *)a1)) + 576;
        sub_141719fe0(a2, local_128, v20->f0x18_32);
        v23 = *(uint128_t *)local_128;
        *(uint128_t *)v22 = v23;
        *(uint128_t *)(((char *)((void *)a1)) + 640) = v23;
        *(uint128_t *)(((char *)((void *)a1)) + 672) = 0;
        sub_141719fe0(a2, local_128, v21);
        v24 = *(uint128_t *)local_128;
        *(uint128_t *)(((char *)((void *)a1)) + 592) = v24;
        *(uint128_t *)(((char *)((void *)a1)) + 656) = v24;
        *(uint128_t *)(((char *)((void *)a1)) + 688) = 0;
        local_d8 = v11;
        sub_14171f2a0(v22, &local_d8);
        *(uint128_t *)&local_128[32] = v_sub16x8(v12, v23);
        v25 = v_shuffle32x4(v_fsub32x4(v12, v23), *(uint128_u *)&local_128[32], 0, 1, 2, 7);
        v26 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v25, v25, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v27 = *(uint128_t *)v22;
        *(uint128_t *)&local_128[16] = v27;
        v28 = v_shuffle32x4(v_fadd32x4((uint128_t)(uint64_t)v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v26, v26, 1, 3), v25), v27), *(uint128_u *)&local_128[16], 0, 1, 2, 7);
        v29 = v_fround_rtz32x4(v_fmul32x4(v8, v28));
        v30 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v29));
        *(uint128_t *)(((char *)((void *)a1)) + 624) = v_shuffle32x4(v_shuffle32x4(v28, v_fmuladd32x4(v_fneg32x4(v29), u128(0x4200000042000000, 0x4200000042000000), v28), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v28), 0, 1, 2, 7);
        v31 = *(uint32_u *)(((char *)(sub_1453d8fb0(((struct s_14072e590_33 *)(a1->f0x8_64)), 9))) + 24);
        sub_141719fe0(a2, local_128, v31);
        v32 = ((char *)((void *)a1)) + 128;
        *(uint128_t *)v32 = *(uint128_t *)local_128;
        *(uint128_t *)(((char *)((void *)a1)) + 144) = *(uint128_t *)v32;
        *(uint128_t *)(((char *)((void *)a1)) + 160) = 0;
    }
    return;
}
