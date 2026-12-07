#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1408be9b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/physics/physics_140037f30.h"
#include "americas/src/sub_story/game/physics/physics_140039400.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_140057720.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/audio/audio_140058310.h"
#include "americas/src/sub_story/game/audio/audio_1400583f0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_140069d60.h"
#include "americas/src/sub_story/game/control/control_14006fe50.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/audio/audio_140073760.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b2470.h"
#include "americas/src/sub_story/game/audio/audio_1400c0460.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140104030.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"
#include "americas/src/sub_story/game/physics/physics_14017df60.h"
#include "americas/src/sub_story/game/script/script_1401936f0.h"
#include "americas/src/sub_story/game/script/script_140193d70.h"
#include "americas/src/sub_story/game/system/system_14019bd50.h"
#include "americas/src/sub_story/game/peds/peds_1401bcc70.h"
#include "americas/src/sub_story/game/audio/audio_1401bd830.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c0010.h"
#include "americas/src/sub_story/game/scene/scene_1401f6780.h"
#include "americas/src/sub_story/game/scene/scene_1401f73c0.h"
#include "americas/src/sub_story/game/peds/peds_140229490.h"
#include "americas/src/sub_story/game/stats/stats_14026e850.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/network/network_140302820.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"
#include "americas/src/sub_story/game/camera/camera_140494cd0.h"
#include "americas/src/sub_story/game/audio/audio_14059e840.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/animation/animation_140682190.h"
#include "americas/src/sub_story/game/task/ai_14069ccb0.h"
#include "americas/src/sub_story/game/physics/physics_140736230.h"
#include "americas/src/sub_story/game/system/system_1408bcf50.h"
#include "americas/src/sub_story/game/scene/scene_140958e70.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/scene/scene_140d1f410.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c8d0.h"
#include "americas/src/sub_story/game/frontend/frontend_14105fdb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108ad20.h"
#include "americas/src/sub_story/game/renderer/renderer_1410cabd0.h"
#include "americas/src/sub_story/game/scene/scene_141324f70.h"
#include "americas/src/sub_story/game/scene/scene_141553620.h"
#include "americas/src/sub_story/game/audio/audio_141564c90.h"
#include "americas/src/sub_story/game/frontend/frontend_14167b6d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141748ce0.h"
#include "americas/src/sub_story/game/network/network_1417cb640.h"
#include "americas/src/sub_story/game/network/network_141852910.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/streaming/streaming_144dd1900.h"
#include "americas/src/sub_story/game/camera/camera_144dd7660.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/system/system_144e3bf50.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/scene/scene_144e98af0.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/audio/audio_144f205d0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/network/network_144f4e890.h"
#include "americas/src/sub_story/game/scene/scene_144f54ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab510.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/scene/scene_145022fb0.h"
#include "americas/src/sub_story/game/scene/scene_145022ff0.h"
#include "americas/src/sub_story/game/audio/audio_145025b00.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/peds/peds_145162950.h"
#include "americas/src/sub_story/game/renderer/renderer_145230160.h"
#include "americas/src/sub_story/game/vfx/vfx_14525a2b0.h"
#include "americas/src/sub_story/game/audio/audio_145335be0.h"
#include "americas/src/sub_story/game/task/ai_145362640.h"
#include "americas/src/sub_story/game/vfx/vfx_1453d0290.h"
#include "americas/src/sub_story/game/scene/scene_1453d0340.h"
#include "americas/src/sub_story/game/physics/physics_1453f8770.h"
#include "americas/src/sub_story/game/peds/peds_14540ca30.h"
#include "americas/src/sub_story/game/text/text_14547d2d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14547d500.h"
#include "americas/src/sub_story/game/system/system_1454f4db0.h"
#include "americas/src/sub_story/game/renderer/renderer_14552e9e0.h"

int32_t sub_1408be9b0(struct s_1408be9b0_0 *a1, struct s_1408be9b0_1 *a2)
{
    uint64_t v1, v2, v3, v4, v6, v7, v8, v9, v10, v12, v15, v33, v34, v36, v41, v42, v44;
    struct s_1408be9b0_32 *v5;
    void *v11, *v28, *v31, *v35, *v37, *v39, *v43, *v45;
    uint32_t v13, v22;
    int32_t v14, v32, v38, v40, v46;
    float v16, v17, v18, v20, v21, v24, v25, v30;
    uint8_t v19, v23;
    uint128_t v26, v27, v29;
    uint8_t local_238[48];
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint8_t local_1d8[124];
    uint8_t local_15c[96];
    uint8_t local_fc[16];
    uint8_t local_ec[112];

    v1 = sub_14540d1f0(a2->f0x70_32);
    v2 = sub_14540d1f0(a2->f0x78_32);
    if ((v1 | v2) == 0) {
        return 0;
    }
    v3 = a2->f0x70_64;
    if ((uint32_t)v3 == 0) {
        return 0;
    }
    v4 = a2->f0x78_64;
    if ((uint32_t)v4 == 0) {
        return 0;
    }
    v5 = ((struct s_1401bd830_32 *)(*(ptr_u *)&g_14a9b33c0));
    v6 = v5->f0x10_64;
    v8 = a2->f0x90_64 & v6;
    v7 = v5->f0x18_32;
    if (__builtin_expect(!!(v8 >= v7), 0)) {
        v8 = 0;
    }
    v9 = v5->f0x1c_32;
    v10 = v6 & a2->f0x98_64;
    v11 = (void *)v5->f0x20_64;
    v12 = v8 * v9;
    if (__builtin_expect(!!(v10 >= v7), 0)) {
        v10 = 0;
    }
    v13 = *(uint32_u *)(((char *)(v11)) + v12 + 64);
    v14 = *(uint32_u *)(((char *)(v11)) + v10 * v9 + 64);
    if (__builtin_expect(!!(a1->f0x60_8 != 1), 0)) {
        v15 = ((uint64_t)(sub_14540d3a0(v13, (uint32_t)v14)));
    } else {
        v15 = ((uint64_t)(sub_14540d510(v13, (uint32_t)v14)));
    }
    if (v15 == 0) {
        v16 = 1225.0f;
    } else {
        v17 = *(float_u *)v15;
        v16 = v17 * v17;
    }
    if (__builtin_expect(!!(v1 == 0 || *(uint8_t *)(v1 + 48) != 2), 1)) {
        v18 = 1.0f;
    } else {
        v18 = *(float_u *)&g_1497dfe28;
        v19 = *(uint8_t *)(v1 + 250);
        if (v19 <= 6 && ((uint32_t)98 >> ((uint32_t)v19 & 0x1f)) & 1) {
            v18 = *(float_u *)&g_1497dfe2c;
        }
    }
    v20 = *(float_u *)&g_1497dfe14;
    if (__builtin_expect(!!(v2 != 0 && *(uint8_t *)(v2 + 48) == 2), 0)) {
        v21 = f32_max_x86(v18, *(float_u *)&g_1497dfe28);
        v22 = as_u32(v21);
        v23 = *(uint8_t *)(v2 + 250);
        if (v23 > 6 || !(((uint32_t)98 >> ((uint32_t)v23 & 0x1f)) & 1)) {
            v18 = as_f32(v22);
        } else {
            v18 = f32_max_x86(v21, *(float_u *)&g_1497dfe2c);
        }
    }
    v24 = v18 * v20;
    v25 = v24 * v24 * v16;
    local_1e8 = *(uint128_t *)a2;
    ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(&local_1e8, 0,   &v26);
    if (as_f32((uint32_t)v26) > v25) {
        return 0;
    }
    if (a2->f0x264_8 != 0) {
        return 0;
    }
    v27 = *(uint128_t *)a2;
    v28 = ((char *)((void *)a2)) + 32;
    v29 = *(uint128_t *)v28;
    if (__builtin_expect(!!((uint8_t)sub_144dd7660((uint32_t)v14, 11) != 0), 0)) {
        sub_1453d0340(((struct s_1407b5af0_0 *)(local_1d8)));
        local_1f8 = *(uint128_t *)v28;
        local_208 = *(uint128_t *)a2;
        sub_1453d0290(((struct s_1407b5af0_0 *)(local_1d8)), &local_208, &local_1f8, (int64_t)v14, 0x43610000);
        v30 = *(float_u *)&local_1d8[28];
        if (v30 > 0.0f) {
            v27 = v_fadd32x4(v27, v_shuffle32x4((uint128_t)as_u32(v30), (uint128_t)*(uint32_u *)&local_1d8[28], -1, -1, 4, -1));
        }
    } else {
        v28 = NULL;
    }
    if (a1->f0x60_8 != 1) {
        *(uint32_u *)&local_15c[92] = 0;
        *(uint32_u *)&local_ec[92] = 0;
        *(uint64_u *)local_1d8 = v1;
        *(uint64_u *)&local_1d8[8] = v2;
        *(uint64_u *)&local_1d8[16] = v3;
        v31 = ((char *)((void *)a2)) + 164;
        *(uint128_u *)&local_1d8[24] = *(uint128_t *)&a2->f0x90_64;
        *(uint128_t *)&local_1d8[48] = v27;
        *(uint128_t *)&local_1d8[64] = v29;
        *(uint128_t *)&local_1d8[80] = *(uint128_t *)a1;
        *(uint32_u *)&local_1d8[96] = a1->f0x40_32;
        *(uint32_u *)&local_1d8[100] = a2->f0x60_32;
        *(float_u *)&local_1d8[104] = v18;
        if ((void *)&local_1d8[108] != v31) {
            v32 = a2->f0x110_32;
            *(uint32_u *)&local_15c[92] = v32;
            if (v32 != 0) {
                v33 = (uint64_t)a2 + (int64_t)v32 * 12 + 164;
                v34 = 0;
                do {
                    v35 = ((char *)(v31)) + v34;
                    v36 = (uint64_t)local_238 + v34;
                    *(uint64_u *)(v36 + 204) = *(uint64_u *)v35;
                    *(uint32_u *)(v36 + 212) = *(uint32_u *)(((char *)(v35)) + 8);
                    v34 = v34 + 12;
                } while ((uint64_t)v35 + 12 != v33);
            }
        }
        v37 = ((char *)((void *)a2)) + 388;
        if ((void *)local_fc != v37) {
            v38 = a2->f0x1f0_32;
            *(uint32_u *)&local_ec[92] = v38;
            if (v38 != 0) {
                memcpy(local_fc, v37, (int64_t)v38 << 2);
            }
        }
        sub_1408bee60(((struct s_1408bee60_0 *)(local_1d8)));
    } else {
        *(uint32_u *)&local_fc[12] = 0;
        *(uint32_u *)&local_ec[108] = 0;
        *(uint64_u *)local_1d8 = v1;
        *(uint64_u *)&local_1d8[8] = v2;
        *(uint64_u *)&local_1d8[16] = v3;
        *(uint64_u *)&local_1d8[24] = v4;
        v39 = ((char *)((void *)a2)) + 164;
        *(uint128_t *)&local_1d8[32] = *(uint128_t *)&a2->f0x90_64;
        *(uint128_t *)&local_1d8[48] = v27;
        *(uint128_t *)&local_1d8[64] = v29;
        *(uint128_t *)&local_1d8[80] = *(uint128_t *)a1;
        *(uint128_t *)&local_1d8[96] = *(uint128_t *)(((char *)((void *)a1)) + 32);
        *(uint32_u *)&local_1d8[112] = a1->f0x48_32;
        *(uint32_u *)&local_1d8[116] = a2->f0x60_32;
        *(float_u *)&local_1d8[120] = v18;
        if ((void *)local_15c != v39) {
            v40 = a2->f0x110_32;
            *(uint32_u *)&local_fc[12] = v40;
            if (v40 != 0) {
                v41 = (uint64_t)a2 + (int64_t)v40 * 12 + 164;
                v42 = 0;
                do {
                    v43 = ((char *)(v39)) + v42;
                    v44 = (uint64_t)local_238 + v42;
                    *(uint64_u *)(v44 + 220) = *(uint64_u *)v43;
                    *(uint32_u *)(v44 + 228) = *(uint32_u *)(((char *)(v43)) + 8);
                    v42 = v42 + 12;
                } while ((uint64_t)v43 + 12 != v41);
            }
        }
        v45 = ((char *)((void *)a2)) + 388;
        if ((void *)local_ec != v45) {
            v46 = a2->f0x1f0_32;
            *(uint32_u *)&local_ec[108] = v46;
            if (v46 != 0) {
                memcpy(local_ec, v45, (int64_t)v46 << 2);
            }
        }
        sub_1408bf830(((struct s_1408bf830_0 *)(local_1d8)));
    }
    return ((uint64_t)v28 & 0xffffffffffffff00) | 1;
}

void sub_1408bee60(struct s_1408bee60_0 *a1)
{
    uint128_t v1, v2;
    float v3, v4;
    struct s_1408bee60_32 *v5;
    uint64_t v6, v7, v11, v14, v15, v16, v17, v19, v22, v26;
    uint32_t v8, v12, v20;
    struct s_1408bee60_35 *v9;
    struct s_1408bee60_36 *v10;
    struct s_1408bee60_33 *v13;
    void *v18;
    struct s_1408bee60_34 *v21;
    uint8_t v23;
    struct s_1400b2470_0 *v24;
    uint16_t v25, v27;
    uint32_t local_11c;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[116];

    v1 = *(uint128_t *)(((char *)((void *)a1)) + 48);
    v2 = *(uint128_t *)(((char *)((void *)a1)) + 64);
    v3 = a1->f0x60_f32;
    v4 = a1->f0x64_f32;
    v5 = (struct s_1408bee60_32 *)a1->f0x0_64;
    v6 = a1->f0x18_64;
    v7 = a1->f0x20_64;
    if (v5 != NULL) {
        if ((uint8_t)sub_1408bf110(v5, a1->f0x10_64) != 0) {
            return;
        }
        if (v5->f0x20_64 != 0) {
            if (0.2f > as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v5, 66))(v5))) {
                return;
            }
        }
        if (__builtin_expect(!!(v5->f0x30_8 == 3), 0)) {
            v8 = v5->f0x9c_32;
            if ((uint8_t)sub_144e238f0(v8) != 0) {
                v9 = (struct s_1408bee60_35 *)sub_144e726b0(v8);
                if (v9 != NULL) {
                    v10 = ((struct s_1401bd830_32 *)(*(ptr_u *)&g_14a9b33c0));
                    v11 = v10->f0x10_64 & v7;
                    if (__builtin_expect(!!(v11 >= v10->f0x18_32), 0)) {
                        v11 = 0;
                    }
                    if ((uint8_t)sub_144dd7660(*(uint32_u *)(v10->f0x20_64 + v10->f0x1c_32 * v11 + 64), 24) != 0) {
                        v12 = atomic_add32((uint64_t)&v9->f0x100_32, 1);
                    }
                }
            }
        }
    }
    v13 = ((struct s_1401bd830_32 *)(*(ptr_u *)&g_14a9b33c0));
    v14 = v13->f0x10_64;
    v15 = v13->f0x18_32;
    v16 = v14 & v6;
    if (__builtin_expect(!!(v16 >= v15), 0)) {
        v16 = 0;
    }
    v17 = v13->f0x1c_32;
    v19 = v14 & v7;
    v18 = (void *)v13->f0x20_64;
    v20 = *(uint32_u *)(((char *)(v18)) + v16 * v17 + 64);
    if (__builtin_expect(!!(v19 >= v15), 0)) {
        v19 = 0;
    }
    v21 = (struct s_1408bee60_34 *)sub_14540d3a0(v20, *(uint32_u *)(((char *)(v18)) + v19 * v17 + 64));
    if (v21 == NULL) {
        return;
    }
    if (f32_min_x86(v21->f0x80_f32, f32_min_x86(v21->f0x4_f32, v21->f0x40_f32)) > v3) {
        return;
    }
    if (f32_min_x86(v21->f0x88_f32, f32_min_x86(v21->f0xc_f32, v21->f0x48_f32)) > v4) {
        return;
    }
    local_f8 = v1;
    v22 = sub_145362640(((struct s_1400044d0_16 *)(&local_f8)), &local_11c);
    v23 = (as_f32(local_11c) > 0.0f) & (uint8_t)v22;
    if (v23 == 1 && v21->f0x3d_8 != 0) {
        return;
    }
    local_108 = v2;
    local_118 = v1;
    sub_14547d2d0(((struct s_14547d2d0_0 *)(local_e8)), 0x1ffff, &local_118, &local_108, 0x3d4ccccd, v6);
    sub_1408c06d0(a1, v21, ((struct s_14095b900_0 *)(local_e8)), v23);
    sub_1408bf2f0(a1, v21, ((struct s_14095b900_0 *)(local_e8)));
    sub_1408bf550(a1, v21);
    v24 = (struct s_1400b2470_0 *)sub_144fab510();
    v25 = *(uint16_u *)&local_e8[114];
    if (__builtin_expect(!!(v25 >= 8964), 1)) {
        return;
    }
    v26 = ((uint64_t)v25 << 1) + (uint64_t)g_149e4a210;
    v27 = atomic_add16(v26, 0xffff);
    if (v27 != 1) {
        return;
    }
    sub_1400b2470(v24, v25);
    return;
}

int32_t sub_1408bf110(struct s_1408bf110_0 *a1, uint64_t a2)
{
    uint64_t v1, v7, v11, v12, v13, v14;
    uint32_t v2, v3, v9;
    void *v4, *v10;
    uint8_t v5, v6;
    struct s_1408bf110_32 *v8;
    uint8_t local_97;
    uint8_t local_96;
    uint8_t local_95;
    uint8_t local_94[36];
    uint8_t local_6c[4];
    uint8_t local_68[12];

    if (__builtin_expect(!!((uint8_t)sub_1408bf2a0(((struct s_140026960_0 *)(a1))) == 0), 1)) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    if (((uint32_t)28 >> (a1->f0x30_32 & 0x1f)) & 1) {
        sub_140302820(local_68, a2);
        v2 = *(uint32_u *)local_68;
    } else {
        v2 = 0;
    }
    sub_14552e9e0(a2, &local_95, &local_96);
    *(uint64_u *)&local_94[28] = sub_144e258f0(a1);
    sub_145335be0(((struct s_14001b020_1 *)(local_68)), a1);
    v3 = *(uint32_u *)&local_68[8];
    *(uint64_u *)&local_94[20] = v3;
    if (__builtin_expect(!!(v3 == 0), 1)) {
        v1 = 0;
    } else {
        v5 = local_96 & 1;
        v4 = *(ptr_u *)local_68;
        v6 = local_95 & 1;
        *(ptr_u *)&local_94[12] = v4;
        local_97 = v5;
        v7 = 0;
        v1 = 1;
        do {
            v8 = ((struct s_1408bf110_32 *)(*(ptr_u *)(((char *)(v4)) + (v7 << 3))));
            *(uint64_u *)&local_94[4] = v7;
            v9 = v8->f0x2c_32;
            if (v9 == 0) goto continue_b12;
            v10 = (void *)v8->f0x30_64;
            v11 = (uint64_t)v9 << 6;
            v12 = 0;
            do {
                v13 = (uint64_t)v10 + v12 + 36;
                sub_140057720(((struct class_146208640 *)(*(uint64_u *)&local_94[28])), *(uint32_u *)v13, local_94, local_6c);
                if ((uint8_t)sub_141749250((__clobbered_rcx & 0xffffffffffffff00) | v8->f0x38_8, a1, v2, *(uint32_u *)v13, v6, local_97, 0.0f >= *(float_u *)local_94, 0) != 0 && (v8->f0x39_8 & 2) != 0) {
                    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
                }
                v12 = v12 + 64;
            } while (v11 != v12);
        continue_b12:
            v7 = *(uint64_u *)&local_94[4] + 1;
            v14 = *(uint64_u *)&local_94[20];
            v1 = (v1 & 0xffffffffffffff00) | (uint8_t)(v7 < v14);
            v4 = *(ptr_u *)&local_94[12];
        } while (v7 != v14);
    }
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

int8_t sub_1408bf2a0(struct s_1408bf2a0_0 *a1)
{
    void *v1, *v2;
    struct s_1408bf2a0_32 *v3;

    v1 = (void *)a1->f0x20_64;
    v2 = (void *)sub_144e3bfa0(a1);
    v3 = (struct s_1408bf2a0_32 *)sub_144e8f430(v2, *(uint32_u *)&g_1499f7794);
    if (v3 == NULL) {
        v3 = (struct s_1408bf2a0_32 *)sub_144e8f430(((char *)(v1)) + 16, *(uint32_u *)&g_1499f775c);
        if (v3 == NULL) {
            return 0;
        }
    }
    return v3->f0x49_8;
}

void sub_1408bf2f0(struct s_1408bf2f0_0 *a1, struct s_1408bf2f0_1 *a2, struct s_14095b900_0 *a3)
{
    struct s_1408bf2f0_32 *v1;
    uint64_t v2, v3, v10;
    float v4, v5;
    struct s_1408bf2f0_33 *v6;
    uint128_t v7, v8, v11;
    struct s_1408bf2f0_34 *v9;
    uint32_t v12, v15, v16, v19;
    uint8_t v13, v17;
    struct s_1408bf2f0_35 *v14;
    struct s_1408bf2f0_36 *v18;
    uint8_t local_f8[119];

    if (__builtin_expect(!!(a2->f0x50_32 == 0), 1)) {
        return;
    }
    v1 = ((struct s_1401bd830_32 *)(*(ptr_u *)&g_14a9b33c0));
    v2 = a1->f0x18_64;
    v3 = v1->f0x10_64 & v2;
    if (v3 >= v1->f0x18_32) {
        v3 = 0;
    }
    if ((v2 >> 32) & 1) {
        return;
    }
    if ((*(uint32_u *)(v1->f0x20_64 + v3 * v1->f0x1c_32 + 136) & 8) != 0) {
        return;
    }
    if (a2->f0x40_f32 > a1->f0x60_f32) {
        return;
    }
    v4 = a1->f0x64_f32;
    v5 = a2->f0x48_f32;
    if (v5 > v4) {
        return;
    }
    v6 = (struct s_1408bf2f0_33 *)a1->f0x8_64;
    v7 = *(uint128_t *)(((char *)((void *)a1)) + 48);
    v8 = *(uint128_t *)(((char *)((void *)a1)) + 64);
    v9 = (struct s_1408bf2f0_34 *)a1->f0x0_64;
    v10 = a1->f0x10_64;
    if (__builtin_expect(!!(((v6 != NULL) & a2->f0x54_8) == 1 && v6->f0x30_8 == 3), 0)) {
        if (__builtin_expect(!!((uint8_t)sub_14062d8c0(v6, 0.0f) == 0), 1)) {
            return;
        }
    }
    v11 = sub_144e8f130(v4, v5, a2->f0x4c_32);
    *(uint128_u *)&local_f8[103] = 0;
    *(uint128_u *)&local_f8[88] = 0;
    if (v9 == NULL) {
        v12 = 0x1ffff;
    } else {
        v13 = v9->f0x30_8;
        v14 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v13 << 3))));
        v15 = (uint32_t)(((uint64_t)v9 - v14->f0x0_64) / v14->f0x8_32) & 0x1ffff;
        v12 = (((uint32_t)v13 & 0x1f) << 17) | v15 | ((*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2)) << 5) & 0xffc00000);
    }
    *(uint32_u *)&local_f8[48] = v12;
    if (v6 == NULL) {
        v16 = 0x1ffff;
    } else {
        v17 = v6->f0x30_8;
        v18 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v17 << 3))));
        v19 = (uint32_t)(((uint64_t)v6 - v18->f0x0_64) / v18->f0x8_32) & 0x1ffff;
        v16 = (((uint32_t)v17 & 0x1f) << 17) | v19 | ((*(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2)) << 5) & 0xffc00000);
    }
    *(uint32_u *)&local_f8[52] = v16;
    *(uint32_u *)&local_f8[56] = 0x1ffff;
    *(uint128_t *)local_f8 = v7;
    *(uint128_t *)&local_f8[16] = v8;
    *(uint64_u *)&local_f8[32] = 0;
    *(uint64_u *)&local_f8[40] = 0x3f800000;
    *(uint64_u *)&local_f8[64] = v2;
    *(uint32_u *)&local_f8[72] = 0xffffffff;
    *(uint64_u *)&local_f8[80] = v10;
    *(uint16_u *)&local_f8[117] = 0;
    *(uint32_u *)&local_f8[88] = v11;
    *(uint32_u *)&local_f8[113] = 0;
    sub_1408c16f0(a2, ((struct s_1408c16f0_1 *)(local_f8)), a3);
    return;
}

void sub_1408bf550(struct s_1408bf550_0 *a1, struct s_1408bf550_1 *a2)
{
    struct s_1408bf550_32 *v1;
    float v2, v11, v13, v23, v24;
    uint64_t v3, v4, v7, v8, v14, v15, v16, v17;
    uint128_t v5, v6, v10, v12, v22;
    struct s_1408bf550_34 *v9;
    uint32_t v18, v19, v27;
    struct s_1408bf550_35 *v20;
    struct s_1408bf550_36 *v21;
    uint8_t v25;
    struct s_1408bf550_37 *v26;
    uint128_t local_108;
    uint8_t local_f8[112];

    v1 = (struct s_1408bf550_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x30_8 != 3) {
        return;
    }
    if (a2->f0x80_f32 > a1->f0x60_f32) {
        return;
    }
    v2 = a1->f0x64_f32;
    if (a2->f0x88_f32 > v2) {
        return;
    }
    v3 = *(uint64_u *)&g_14ab4e7c0;
    v4 = a1->f0x10_64;
    v5 = *(uint128_t *)(((char *)((void *)a1)) + 48);
    v6 = *(uint128_t *)(((char *)((void *)a1)) + 64);
    v7 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
    *(uint64_u *)&g_14ab4e7c0 = v7;
    if ((float)(int32_t)((uint32_t)v7 & 0x7fffff) * 1.1920929e-7f >= a2->f0x98_f32) {
        return;
    }
    v8 = sub_144f54fa0(*(uint32_u *)(v1->f0x20_64 + 648));
    if (v8 == 0) {
        return;
    }
    v9 = (struct s_1408bf550_34 *)sub_144f205d0(*(uint32_u *)v8);
    if (v9 == NULL) {
        return;
    }
    ((void (*)(FD_ANYARGS))sub_1450cd320)(  &v10);
    v11 = a2->f0x9c_f32;
    local_108 = v5;
    ((void (*)(FD_ANYARGS))sub_144f4f0a0)(v1, &local_108,   &v12);
    v13 = a2->f0xa0_f32;
    if (as_f32((uint32_t)v10) > v11) {
        v14 = (uint32_t)(as_f32((uint32_t)v12) > v13) << 2;
        v15 = v14 + 172;
        v16 = v14 + 188;
    } else {
        v17 = (uint32_t)(as_f32((uint32_t)v12) > v13) << 2;
        v15 = v17 + 164;
        v16 = v17 + 180;
    }
    v18 = *(uint32_u *)(((char *)((void *)a2)) + v15);
    v19 = *(uint32_u *)(((char *)((void *)a2)) + v16);
    if ((v18 | v19) == 0) {
        return;
    }
    v20 = (struct s_1408bf550_35 *)sub_14108b410(v9->f0x88_32);
    if (v20 == NULL) {
        return;
    }
    v21 = (struct s_1408bf550_36 *)sub_14108b400(v20->f0x8_32);
    if (v21 == NULL) {
        return;
    }
    v22 = sub_144e8f130(v2, a2->f0x88_32, a2->f0x8c_32);
    v23 = a2->f0x90_f32;
    v24 = a2->f0x94_f32;
    if (v19 != 0) {
        sub_141564c90(v1, v19, 0.0, 1.0f, 0, 0, 0);
    }
    if (v18 != 0) {
        *(uint64_u *)&local_f8[48] = 0x7fc000007fc00000;
        *(uint64_u *)&local_f8[56] = 0x7fc000007fc00000;
        *(uint64_u *)&local_f8[64] = 0x7fc000007fc00000;
        *(uint64_u *)&local_f8[72] = 0x7fc000007fc00000;
        *(uint64_u *)&local_f8[84] = 0xffffffff;
        *(uint16_u *)&local_f8[96] = 256;
        *(uint64_u *)&local_f8[104] = 0;
        v25 = v1->f0x30_8;
        v26 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v25 << 3))));
        v27 = (uint32_t)(((uint64_t)v1 - v26->f0x0_64) / v26->f0x8_32) & 0x1ffff;
        *(uint32_u *)local_f8 = (((uint32_t)v25 & 0x1f) << 17) | v27 | ((*(uint32_u *)(v26->f0x28_64 + ((uint64_t)v27 << 2)) << 5) & 0xffc00000);
        *(uint64_u *)&local_f8[8] = v4;
        *(uint128_t *)&local_f8[16] = v5;
        *(uint128_t *)&local_f8[32] = v6;
        *(float_u *)&local_f8[92] = f32_fma(v24 - v23, as_f32((uint32_t)v22), v23) * v21->f0x44_f32;
        *(uint32_u *)&local_f8[80] = v18;
        ((void (*)(FD_ANYARGS))sub_14547d500)(local_f8, 0, __noarg);
    }
    return;
}

void sub_1408bf830(struct s_1408bf830_0 *a1)
{
    uint128_t v1, v10, v12, v13, v14, v17;
    float v2, v3;
    struct s_1408bf830_32 *v4;
    struct s_1408bfbc0_1 *v5;
    uint64_t v6, v7, v8, v11, v15, v16, v22, v25, v26, v27, v28, v30, v37, v38, v40, v42;
    uint8_t v9, v18, v43;
    uint32_t v19, v23, v31;
    struct s_1408bf830_33 *v20;
    struct s_1408bf830_34 *v21;
    struct s_1408bf830_36 *v24;
    void *v29, *v39;
    struct s_1408bf830_37 *v32;
    v256_t v33, v34, v35;
    int32_t v36, v41;
    uint8_t local_218[44];
    uint32_t local_1ec;
    uint128_t local_1e8;
    uint8_t local_1d8[236];
    uint8_t local_ec[112];

    v1 = *(uint128_t *)(((char *)((void *)a1)) + 48);
    v2 = a1->f0x70_f32;
    v3 = a1->f0x74_f32;
    v4 = (struct s_1408bf830_32 *)a1->f0x0_64;
    v5 = (struct s_1408bfbc0_1 *)a1->f0x8_64;
    v6 = a1->f0x20_64;
    v7 = a1->f0x28_64;
    if (v4 != NULL) {
        v8 = sub_1408bf110(v4, a1->f0x10_64);
        if ((uint8_t)v8 != 0) {
            return;
        }
        v9 = v4->f0x30_8;
        if (__builtin_expect(!!(v9 == 2), 0)) {
            if (*(uint32_u *)(v4->f0x20_64 + 476) - 7 >= 2) goto L_b10;
            v10 = *(uint128_t *)(((char *)((void *)v4)) + 80);
            VCALL(v4, 65)(v4, local_1d8,   &v11);
            v12 = *(uint128_t *)local_1d8;
            v13 = v_shuffle32x4(v_fmul32x4(v10, v_fsub32x4(v1, v12)), 0, 0, 1, 2, 7);
            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))) > 0.0f) {
                v15 = *(uint64_u *)&g_14ab4e7c0;
                v11 = v15 >> 32;
                v16 = (uint64_t)(uint32_t)v15 * 0x5cdcfaa7 + v11;
                *(uint64_u *)&g_14ab4e7c0 = v16;
                v17 = (uint128_t)as_u32(f32_fma((float)(int32_t)((uint32_t)v16 & 0x7fffff), 4.768372e-8f, 0.2f));
                v1 = v_fmuladd32x4(v_fsub32x4(v12, v1), v_shuffle32x4(v17, v17, 0, 0, 0, 0), v1);
            }
            v18 = v4->f0x30_8;
        } else {
            v18 = v9;
        }
        if (v18 == 3) {
            v19 = v4->f0x9c_32;
            if ((uint8_t)sub_144e238f0(v19) != 0) {
                v20 = (struct s_1408bf830_33 *)sub_144e726b0(v19);
                if (v20 != NULL) {
                    v21 = ((struct s_1401bd830_32 *)(*(ptr_u *)&g_14a9b33c0));
                    v22 = v21->f0x10_64 & v7;
                    if (__builtin_expect(!!(v22 >= v21->f0x18_32), 0)) {
                        v22 = 0;
                    }
                    if ((uint8_t)sub_144dd7660(*(uint32_u *)(v21->f0x20_64 + v21->f0x1c_32 * v22 + 64), 24) != 0) {
                        v23 = atomic_add32((uint64_t)&v20->f0x100_32, 1);
                    }
                }
            }
        }
    }
L_b10:
    if (__builtin_expect(!!((uint8_t)sub_1408bfbc0(v4, v5) != 0), 0)) {
        return;
    }
    v24 = ((struct s_1401bd830_32 *)(*(ptr_u *)&g_14a9b33c0));
    v25 = v24->f0x10_64;
    v27 = v6 & v25;
    v26 = v24->f0x18_32;
    if (__builtin_expect(!!(v27 >= v26), 0)) {
        v27 = 0;
    }
    v28 = v24->f0x1c_32;
    v29 = (void *)v24->f0x20_64;
    v30 = v25 & v7;
    v31 = *(uint32_u *)(((char *)(v29)) + v27 * v28 + 64);
    if (__builtin_expect(!!(v30 >= v26), 0)) {
        v30 = 0;
    }
    v32 = (struct s_1408bf830_37 *)sub_14540d510(v31, *(uint32_u *)(((char *)(v29)) + v30 * v28 + 64));
    if (v32 == NULL) {
        return;
    }
    v33 = *(v256_u *)a1;
    v34 = *(v256_u *)&a1->f0x20_64;
    v35 = *(v256_u *)(((char *)((void *)a1)) + 64);
    *(v256_u *)&local_1d8[92] = *(v256_u *)(((char *)((void *)a1)) + 92);
    *(v256_u *)&local_1d8[64] = v35;
    *(v256_u *)&local_1d8[32] = v34;
    *(v256_u *)local_1d8 = v33;
    v36 = a1->f0xe8_32;
    *(uint32_u *)&local_1d8[232] = v36;
    if (v36 != 0) {
        v37 = (uint64_t)a1 + (int64_t)v36 * 12 + 124;
        v38 = 124;
        do {
            v39 = ((char *)((void *)a1)) + v38;
            v40 = (uint64_t)local_218 + v38;
            *(uint64_u *)(v40 + 64) = *(uint64_u *)v39;
            *(uint32_u *)(v40 + 72) = *(uint32_u *)(((char *)(v39)) + 8);
            v38 = v38 + 12;
        } while ((uint64_t)v39 + 12 != v37);
    }
    v41 = a1->f0x158_32;
    *(uint32_u *)&local_ec[108] = v41;
    if (v41 != 0) {
        memcpy(local_ec, ((char *)((void *)a1)) + 236, (int64_t)v41 << 2);
    }
    *(uint128_t *)&local_1d8[48] = v1;
    if (f32_min_x86(v32->f0x80_f32, f32_min_x86(v32->f0x4_f32, v32->f0x40_f32)) > v2) {
        return;
    }
    if (f32_min_x86(v32->f0x88_f32, f32_min_x86(v32->f0xc_f32, v32->f0x48_f32)) > v3) {
        return;
    }
    local_1e8 = v1;
    v42 = sub_145362640(((struct s_1400044d0_16 *)(&local_1e8)), &local_1ec);
    v43 = (as_f32(local_1ec) > 0.0f) & (uint8_t)v42;
    if (v43 == 1 && v32->f0x3d_8 != 0) {
        return;
    }
    sub_1408bffc0(((struct s_1408bffc0_0 *)(local_1d8)), v32, v43);
    sub_1408bfce0(((struct s_1408bfce0_0 *)(local_1d8)), v32);
    return;
}

int8_t sub_1408bfbc0(struct s_1408bfbc0_0 *a1, struct s_1408bfbc0_1 *a2)
{
    uint128_t v1;
    uint64_t v2, v5, v8;
    struct s_1408bfbc0_32 *v3;
    int32_t v4, v7;
    struct s_1408bfbc0_33 *v6;

    if (a1 != NULL) {
        if (a1->f0x20_64 != 0) {
            v1 = VCALL(a1, 66)(a1,   &v2);
            if (__builtin_expect(!!(0.2f > as_f32((uint32_t)v1)), 0)) {
                return 1;
            }
        }
        if (__builtin_expect(!!(a1->f0x30_8 == 3), 0)) {
            v3 = (struct s_1408bfbc0_32 *)sub_144da10f0(a1->f0x9c_32);
            if ((v3->f0x3c1_8 & 0x20) != 0) {
                v4 = v3->f0x3b8_32;
                if (v4 >= 1) {
                    v5 = 0;
                    for (;;) {
                        if ((uint32_t)*(uint16_u *)(((char *)((void *)v3)) + (v5 << 2) + 850) << 16 == 0xd0000) break;
                        v5 = v5 + 1;
                        if ((uint64_t)v4 == v5) goto L_b5;
                    }
                    v2 = sub_144f3ea40(((struct class_146628a10 *)(v3->f0x650_64)), 13);
                    if (__builtin_expect(!!(v2 != 0), 0)) {
                        return 1;
                    }
                }
            }
        }
    }
L_b5:
    if (__builtin_expect(!!(a2 == NULL || a2->f0x30_8 != 3), 1)) {
        return 0;
    }
    v6 = (struct s_1408bfbc0_33 *)sub_144da10f0(a2->f0x9c_32);
    if (__builtin_expect(!!((v6->f0x3c1_8 & 0x20) == 0), 1)) {
        return 0;
    }
    v7 = v6->f0x3b8_32;
    if (v7 < 1) {
        return 0;
    }
    v8 = 0;
    for (;;) {
        if ((uint32_t)*(uint16_u *)(((char *)((void *)v6)) + (v8 << 2) + 850) << 16 == 0xd0000) break;
        v8 = v8 + 1;
        if ((uint64_t)v7 == v8) {
            return 0;
        }
    }
    v2 = sub_144f3ea40(((struct class_146628a10 *)(v6->f0x650_64)), 13);
    if (v2 != 0) {
        return 1;
    }
    return 0;
}

void sub_1408bfce0(struct s_1408bfce0_0 *a1, struct s_1408bfce0_1 *a2)
{
    struct s_1408bfce0_32 *v1;
    float v2, v11, v13, v23, v24;
    uint64_t v3, v4, v7, v8, v14, v15, v16, v17;
    uint128_t v5, v6, v10, v12, v22;
    struct s_1408bfce0_34 *v9;
    uint32_t v18, v19, v27;
    struct s_1408bfce0_35 *v20;
    struct s_1408bfce0_36 *v21;
    uint8_t v25;
    struct s_1408bfce0_37 *v26;
    uint128_t local_108;
    uint8_t local_f8[112];

    v1 = (struct s_1408bfce0_32 *)a1->f0x0_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    if (v1->f0x30_8 != 3) {
        return;
    }
    if (a2->f0x80_f32 > a1->f0x70_f32) {
        return;
    }
    v2 = a1->f0x74_f32;
    if (a2->f0x88_f32 > v2) {
        return;
    }
    v3 = *(uint64_u *)&g_14ab4e7c0;
    v4 = a1->f0x10_64;
    v5 = *(uint128_t *)(((char *)((void *)a1)) + 48);
    v6 = *(uint128_t *)(((char *)((void *)a1)) + 64);
    v7 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
    *(uint64_u *)&g_14ab4e7c0 = v7;
    if (__builtin_expect(!!((float)(int32_t)((uint32_t)v7 & 0x7fffff) * 1.1920929e-7f >= a2->f0x98_f32), 1)) {
        return;
    }
    v8 = sub_144f54fa0(*(uint32_u *)(v1->f0x20_64 + 648));
    if (v8 == 0) {
        return;
    }
    v9 = (struct s_1408bfce0_34 *)sub_144f205d0(*(uint32_u *)v8);
    if (v9 == NULL) {
        return;
    }
    ((void (*)(FD_ANYARGS))sub_1450cd320)(  &v10);
    v11 = a2->f0x9c_f32;
    local_108 = v5;
    ((void (*)(FD_ANYARGS))sub_144f4f0a0)(v1, &local_108,   &v12);
    v13 = a2->f0xa0_f32;
    if (as_f32((uint32_t)v10) > v11) {
        v14 = (uint32_t)(as_f32((uint32_t)v12) > v13) << 2;
        v15 = v14 + 172;
        v16 = v14 + 188;
    } else {
        v17 = (uint32_t)(as_f32((uint32_t)v12) > v13) << 2;
        v15 = v17 + 164;
        v16 = v17 + 180;
    }
    v18 = *(uint32_u *)(((char *)((void *)a2)) + v15);
    v19 = *(uint32_u *)(((char *)((void *)a2)) + v16);
    if ((v18 | v19) == 0) {
        return;
    }
    v20 = (struct s_1408bfce0_35 *)sub_14108b410(v9->f0x88_32);
    if (v20 == NULL) {
        return;
    }
    v21 = (struct s_1408bfce0_36 *)sub_14108b400(v20->f0x8_32);
    if (v21 == NULL) {
        return;
    }
    v22 = sub_144e8f130(v2, a2->f0x88_32, a2->f0x8c_32);
    v23 = a2->f0x90_f32;
    v24 = a2->f0x94_f32;
    if (__builtin_expect(!!(v19 != 0), 0)) {
        sub_141564c90(v1, v19, 0.0, 1.0f, 0, 0, 0);
    }
    if (v18 != 0) {
        *(uint64_u *)&local_f8[48] = 0x7fc000007fc00000;
        *(uint64_u *)&local_f8[56] = 0x7fc000007fc00000;
        *(uint64_u *)&local_f8[64] = 0x7fc000007fc00000;
        *(uint64_u *)&local_f8[72] = 0x7fc000007fc00000;
        *(uint64_u *)&local_f8[84] = 0xffffffff;
        *(uint16_u *)&local_f8[96] = 256;
        *(uint64_u *)&local_f8[104] = 0;
        v25 = v1->f0x30_8;
        v26 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v25 << 3))));
        v27 = (uint32_t)(((uint64_t)v1 - v26->f0x0_64) / v26->f0x8_32) & 0x1ffff;
        *(uint32_u *)local_f8 = (((uint32_t)v25 & 0x1f) << 17) | v27 | ((*(uint32_u *)(v26->f0x28_64 + ((uint64_t)v27 << 2)) << 5) & 0xffc00000);
        *(uint64_u *)&local_f8[8] = v4;
        *(uint128_t *)&local_f8[16] = v5;
        *(uint128_t *)&local_f8[32] = v6;
        *(float_u *)&local_f8[92] = f32_fma(v24 - v23, as_f32((uint32_t)v22), v23) * v21->f0x44_f32;
        *(uint32_u *)&local_f8[80] = v18;
        ((void (*)(FD_ANYARGS))sub_14547d500)(local_f8, 0, __noarg);
    }
    return;
}

void sub_1408bffc0(struct s_1408bffc0_0 *a1, struct s_1408bffc0_1 *a2, uint8_t a3)
{
    uint128_t v1, v2, v3, v4, v13, v16, v21, v22, v41;
    uint64_t v5, v7, v10, v11, v23, v24, v27, v29, v44, v49, v53, v59, v62, v66;
    uint32_t v6, v20, v30, v33, v36, v37, v40, v56;
    struct s_1408bffc0_32 *v8;
    struct s_1408bffc0_33 *v9;
    bool v12, v17;
    struct s_1408bffc0_40 *v14;
    struct s_1408bffc0_41 *v15;
    struct s_1408bffc0_38 *v18;
    struct s_1408bffc0_39 *v19;
    void *v25, *v26, *v28;
    uint8_t v31, v34, v38, v58;
    float v32, v45;
    struct s_1408bffc0_35 *v35;
    struct s_1408bffc0_36 *v39;
    v256_t v42, v43, v46, v47;
    uint16_t v48, v50, v52, v54, v55, v61, v63, v65, v67;
    struct s_1400b2470_0 *v51;
    struct s_1408bffc0_37 *v57;
    struct s_1400b2470_0 *v60;
    struct s_1400b2470_0 *v64;
    uint8_t local_381;
    uint64_t local_380;
    uint128_t local_378;
    uint8_t local_368[16];
    uint8_t local_358[120];
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint8_t local_2b8[264];
    uint8_t local_1a8[177];

    v1 = *(uint128_t *)(((char *)((void *)a1)) + 96);
    v2 = *(uint128_t *)(((char *)((void *)a1)) + 48);
    v3 = *(uint128_t *)(((char *)((void *)a1)) + 64);
    v4 = *(uint128_t *)(((char *)((void *)a1)) + 80);
    v5 = a1->f0x70_64;
    v6 = a1->f0x78_32;
    v7 = a1->f0x20_64;
    v8 = (struct s_1408bffc0_32 *)a1->f0x0_64;
    v9 = (struct s_1408bffc0_33 *)a1->f0x8_64;
    v10 = a1->f0x10_64;
    v11 = a1->f0x18_64;
    local_381 = a3;
    local_380 = v7;
    local_378 = v1;
    v12 = v8 == NULL;
    if (__builtin_expect(!!(v12 || v8->f0x30_8 != 2), 1)) {
        v13 = 0x3f80000000000000;
    } else {
        v14 = (struct s_1408bffc0_40 *)sub_14525a3b0(v8);
        if (v14 == NULL) {
            v13 = 0x3f80000000000000;
        } else {
            v15 = (struct s_1408bffc0_41 *)sub_1408c0650(v14->f0x1c_32);
            if (v15 == NULL) {
                v13 = 0x3f80000000000000;
            } else {
                v13 = v15->f0xc_64;
            }
        }
    }
    v16 = v_shuffle32x4(v13, v13, 1, 1, 3, 3);
    v17 = v9 == NULL;
    if (__builtin_expect(!!(!v17 && v9->f0x30_8 == 2), 0)) {
        v18 = (struct s_1408bffc0_38 *)sub_14525a3b0(v9);
        if (v18 != NULL) {
            v19 = (struct s_1408bffc0_39 *)sub_1408c0650(v18->f0x1c_32);
            if (v19 != NULL) {
                v13 = v_fmin_x86_32x4(v13, (uint128_t)v19->f0xc_64);
                v16 = (uint128_t)as_u32(f32_min_x86(v19->f0x14_f32, as_f32((uint32_t)v16)));
            }
        }
    }
    v20 = a2->f0x48_32;
    v21 = v_shuffle32x4((uint128_t)v5, (uint128_t)v5, 1, 1, 3, 3);
    v22 = sub_144e8f130(v21, v20, a2->f0x4c_32);
    v23 = local_380;
    local_2c8 = v3;
    local_2d8 = v2;
    sub_14547d2d0(((struct s_14547d2d0_0 *)(local_358)), 0x1ffff, &local_2d8, &local_2c8, 0x3d4ccccd, v23);
    v24 = (uint16_t)(v10 >> 32);
    v25 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
    v26 = ((char *)(v25)) + ((uint32_t)(uint16_t)v10 << 4);
    if (*(uint16_u *)(((char *)(v26)) + 8) != (uint16_t)(v10 >> 16)) {
        v27 = 0;
    } else {
        v27 = *(uint64_u *)v26;
    }
    *(uint64_u *)local_368 = v27 + v24;
    v28 = ((char *)(v25)) + ((uint32_t)(uint16_t)v11 << 4);
    if (*(uint16_u *)(((char *)(v28)) + 8) != (uint16_t)(v11 >> 16)) {
        v29 = 0;
    } else {
        v29 = *(uint64_u *)v28;
    }
    *(uint64_u *)&local_368[8] = v29 + (uint16_t)(v11 >> 32);
    v30 = (uint32_t)sub_144dd1900(local_368, 16, 0);
    if (__builtin_expect(!!(as_f32((uint32_t)v21) >= a2->f0xc_f32 && as_f32((uint32_t)v5) >= a2->f0x4_f32), 0)) {
        v31 = local_381;
        *(ptr_u *)local_2b8 = a1;
        *(ptr_u *)&local_2b8[8] = a2;
        *(ptr_u *)&local_2b8[16] = local_358;
        *(uint8_t *)&local_2b8[24] = v31;
        *(uint32_u *)&local_2b8[36] = v6;
        *(uint64_u *)&local_2b8[28] = v13;
        *(uint32_u *)&local_2b8[40] = v30;
        ((void (*)(FD_ANYARGS))sub_1408c2330)(local_2b8, v31);
        v32 = as_f32(a2->f0x48_32);
    } else {
        v32 = as_f32(v20);
    }
    if (!(v32 > as_f32((uint32_t)v21))) {
        if (!(a2->f0x40_f32 > as_f32((uint32_t)v5))) {
            *(uint64_u *)&local_2b8[196] = 0x1ffff0001ffff;
            *(uint64_u *)&local_2b8[208] = 0xffffffff00000000;
            *(uint32_u *)&local_2b8[216] = 0;
            *(uint32_u *)&local_2b8[252] = 0xffffffff;
            sub_140b6df90(((struct s_140b6df90_0 *)(local_1a8)));
            *(uint64_u *)&local_2b8[184] = v30;
            *(uint32_u *)&local_2b8[192] = 3;
            if (v12) {
                v33 = 0x1ffff;
            } else {
                v34 = v8->f0x30_8;
                v35 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v34 << 3))));
                v36 = (uint32_t)(((uint64_t)v8 - v35->f0x0_64) / v35->f0x8_32) & 0x1ffff;
                v33 = (((uint32_t)v34 & 0x1f) << 17) | v36 | ((*(uint32_u *)(v35->f0x28_64 + ((uint64_t)v36 << 2)) << 5) & 0xffc00000);
            }
            *(uint32_u *)&local_2b8[196] = v33;
            if (v17) {
                v37 = 0x1ffff;
            } else {
                v38 = v9->f0x30_8;
                v39 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v38 << 3))));
                v40 = (uint32_t)(((uint64_t)v9 - v39->f0x0_64) / v39->f0x8_32) & 0x1ffff;
                v37 = (((uint32_t)v38 & 0x1f) << 17) | v40 | ((*(uint32_u *)(v39->f0x28_64 + ((uint64_t)v40 << 2)) << 5) & 0xffc00000);
            }
            v41 = local_378;
            *(uint32_u *)&local_2b8[200] = v37;
            v42 = *(v256_u *)&local_358[64];
            v43 = *(v256_u *)&local_358[82];
            v44 = local_380;
            *(uint64_u *)&local_2b8[208] = (v10 & 0xffff0000ffffffff) | (v24 << 32);
            *(uint128_t *)local_2b8 = v2;
            *(uint128_t *)&local_2b8[32] = v3;
            *(uint128_t *)&local_2b8[48] = v4;
            *(uint128_t *)&local_2b8[64] = v41;
            *(uint128_t *)&local_2b8[80] = 0;
            *(uint32_u *)&local_2b8[216] = a2->f0x50_32;
            *(uint32_u *)&local_2b8[232] = a2->f0x68_32;
            *(uint64_u *)&local_2b8[236] = 0xbf80000000000000;
            *(uint32_u *)&local_2b8[244] = 0x3f800000;
            v45 = a2->f0x58_f32;
            v46 = *(v256_u *)&local_358[32];
            *(float_u *)&local_2b8[248] = as_f32((uint32_t)v16) * f32_fma(a2->f0x5c_f32 - v45, as_f32((uint32_t)v22), v45);
            v47 = *(v256_u *)local_358;
            *(uint32_u *)&local_2b8[252] = a2->f0x74_32;
            *(ptr_u *)&local_1a8[160] = a2;
            v48 = *(uint16_u *)&local_358[114];
            *(uint64_u *)&local_1a8[168] = v5;
            *(uint128_t *)&local_2b8[96] = v3;
            *(uint64_u *)&local_2b8[256] = v44;
            *(v256_u *)&local_1a8[82] = v43;
            *(v256_u *)&local_1a8[64] = v42;
            *(v256_u *)&local_1a8[32] = v46;
            *(v256_u *)local_1a8 = v47;
            if (v48 < 8964) {
                v49 = ((uint64_t)v48 << 1) + (uint64_t)g_149e4a210;
                v50 = atomic_add16(v49, 1);
            }
            v51 = (struct s_1400b2470_0 *)sub_144fab510();
            v52 = *(uint16_u *)&local_1a8[114];
            if (__builtin_expect(!!(v52 < 8964), 0)) {
                v53 = ((uint64_t)v52 << 1) + (uint64_t)g_149e4a210;
                v54 = atomic_add16(v53, 0xffff);
                if (v54 != 1) {
                    v55 = v48;
                } else {
                    sub_1400b2470(v51, v52);
                    v55 = *(uint16_u *)&local_358[114];
                }
            } else {
                v55 = v48;
            }
            v56 = *(uint32_u *)&local_358[116];
            *(uint16_u *)&local_1a8[114] = v55;
            v57 = ((struct s_1401bd830_32 *)(*(ptr_u *)&g_14a9b33c0));
            *(uint32_u *)&local_1a8[116] = v56;
            *(uint128_u *)&local_1a8[132] = 0;
            v58 = *(uint8_t *)&local_1a8[176];
            *(uint8_t *)&local_1a8[176] = v58 & 0xfd;
            v59 = v57->f0x10_64 & v44;
            if (__builtin_expect(!!(v59 >= v57->f0x18_32), 0)) {
                v59 = 0;
            }
            *(uint8_t *)&local_1a8[176] = (local_381 << 4) | (v58 & 0xc5) | (((uint8_t)((uint32_t)(v44 >> 32) & 1) | ((*(uint8_t *)(v57->f0x20_64 + v57->f0x1c_32 * v59 + 136) & 8) >> 3)) << 3);
            ((void (*)(FD_ANYARGS))sub_14105fdb0)(local_2b8, __noarg);
            v60 = (struct s_1400b2470_0 *)sub_144fab510();
            v61 = *(uint16_u *)&local_1a8[114];
            if (__builtin_expect(!!(v61 < 8964), 0)) {
                v62 = ((uint64_t)v61 << 1) + (uint64_t)g_149e4a210;
                v63 = atomic_add16(v62, 0xffff);
                if (v63 == 1) {
                    sub_1400b2470(v60, v61);
                }
            }
        }
    }
    v64 = (struct s_1400b2470_0 *)sub_144fab510();
    v65 = *(uint16_u *)&local_358[114];
    if (v65 < 8964) {
        v66 = ((uint64_t)v65 << 1) + (uint64_t)g_149e4a210;
        v67 = atomic_add16(v66, 0xffff);
        if (__builtin_expect(!!(v67 == 1), 0)) {
            sub_1400b2470(v64, v65);
        }
    }
    return;
}

uint64_t sub_1408c0650(uint32_t a1)
{
    return sub_1408c0660(a1);
}

uint64_t sub_1408c0660(uint32_t a1)
{
    int16_t v1;
    struct s_1408c0660_32 *v2, *v4;
    uint64_t v3, v5;
    void *v6;
    uint32_t v7;

    if (a1 == 0) {
        return 0;
    }
    v1 = *(uint16_u *)&g_149e2d6d8;
    if (v1 == 0) {
        return 0;
    }
    v2 = ((struct s_140057970_32 *)(*(ptr_u *)&g_149e2d6d0));
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = ((char *)((void *)v4)) + (v5 << 4);
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a1 ? v5 : ~v5 + v3;
        v4 = (struct s_1408c0660_32 *)(v7 < a1 ? (uint64_t)v6 + 16 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if ((uint64_t)v4 != (uint64_t)v2 + ((uint32_t)v1 << 4) && v4->f0x0_32 == a1) {
        return v4->f0x8_64;
    }
    return 0;
}

void sub_1408c06d0(struct s_1408c06d0_0 *a1, struct s_1408c06d0_1 *a2, struct s_14095b900_0 *a3, uint64_t a4)
{
    uint64_t v1, v2, v11, v12, v16, v19, v55, v60, v63, v65, v91, v92, v94;
    struct s_1408c06d0_33 *v3;
    float v4, v5, v9, v79, v80, v87;
    uint128_t v6, v7, v8, v14, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50,
        v51, v52, v53, v54, v61, v66, v67, v71, v72, v73, v74, v75, v77, v78;
    uint8_t v10, v18, v23, v27, v30, v33, v70, v85, v88;
    struct s_1408c06d0_42 *v13;
    struct s_1408c06d0_41 *v15;
    bool v17, v21, v35, v56;
    uint32_t v20, v22, v25, v31, v34, v57, v68, v76, v81, v96, v97;
    struct s_1408c06d0_34 *v24, *v26, *v28;
    struct s_1408c06d0_35 *v29;
    struct s_1408c06d0_36 *v32;
    struct s_1408c06d0_37 *v58;
    struct s_1408c06d0_38 *v59;
    struct s_1408c06d0_39 *v62;
    struct s_1408c06d0_40 *v64;
    struct s_144e40a00_0 *v69;
    v256_t v82, v83, v84, v86;
    int32_t v89, v95;
    void *v90, *v93;
    uint8_t local_418[96];
    uint8_t local_3b8[64];
    uint8_t local_378[64];
    uint8_t local_338[96];
    uint8_t local_2d8[216];
    uint8_t local_200[191];
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = a1->f0x10_64;
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v1 << 4);
    if (__builtin_expect(!!(*(uint16_u *)(v2 + 8) != (uint16_t)(v1 >> 16)), 1)) {
        return;
    }
    v3 = ((struct class_146208640 *)(*(ptr_u *)v2));
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        return;
    }
    v4 = a1->f0x60_f32;
    if (__builtin_expect(!!(a2->f0x4_f32 > v4), 0)) {
        return;
    }
    v5 = a1->f0x64_f32;
    if (a2->f0xc_f32 > v5) {
        return;
    }
    v6 = *(uint128_t *)(((char *)((void *)a1)) + 48);
    v7 = *(uint128_t *)(((char *)((void *)a1)) + 64);
    v8 = *(uint128_t *)(((char *)((void *)a1)) + 80);
    v9 = a1->f0x68_f32;
    v10 = a2->f0x2d_8;
    v11 = a1->f0x8_64;
    v12 = a1->f0x18_64;
    *(uint64_u *)&local_418[64] = a1->f0x0_64;
    *(uint64_u *)&local_418[56] = v11;
    *(uint64_u *)&local_418[72] = v12;
    if (__builtin_expect(!!(v10 == 1), 0)) {
        if (*(uint64_u *)&local_418[64] != 0) {
            v13 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_418[64]));
            if (v13->f0x30_8 == 3) goto L_b74;
        }
        if (*(uint64_u *)&local_418[56] == 0) goto L_b6;
        v13 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_418[56]));
        if (v13->f0x30_8 != 3) goto L_b6;
    L_b74:
        if ((uint8_t)sub_14062d8c0(v13, 0.0f) == 0) {
            return;
        }
        a4 = (uint32_t)a4;
    }
L_b6:
    ((void (*)(FD_ANYARGS))sub_1450cd320)(  &v14);
    if (__builtin_expect(!!((*(uint64_u *)&local_418[72] >> 50) & 1), 0)) {
        v15 = ((struct s_1401bd830_32 *)(*(ptr_u *)&g_14a9b33c0));
        v16 = v15->f0x10_64 & *(uint64_u *)&local_418[72];
        if (__builtin_expect(!!(v16 >= v15->f0x18_32), 0)) {
            v16 = 0;
        }
        if (__builtin_expect(!!(*(uint32_u *)(v15->f0x20_64 + v15->f0x1c_32 * v16 + 64) != 53), 0)) {
            v17 = 1.0f > a2->f0x30_f32;
            if (v17) {
                v14 = 0x3f800000;
            }
            v18 = v17;
            v19 = ((uint64_t)v17 << 2) + 32;
            goto L_b8;
        }
    }
    v20 = v_fcmp_olt32x4((uint128_t)a2->f0x30_32, v14) & v_fcmp_uge32x4(0, (uint128_t)*(uint32_u *)&g_14ab4a018);
    v18 = v20;
    v19 = ((uint64_t)(v20 & 1) << 2) + 32;
L_b8:
    v21 = (uint8_t)a4 == 0;
    v22 = *(uint32_u *)(((char *)((void *)a2)) + (a2->f0x2c_8 != 0 ? (v21 ? v19 : 40) : (v21 ? ((uint64_t)((uint32_t)v18 & 1) << 2) + 20 : 28)));
    if (v22 == 0) {
        return;
    }
    v23 = v3->f0x154_8 & 1;
    v24 = (struct s_1408c06d0_34 *)v3->f0x48_64;
    v25 = a2->f0x38_32;
    *(uint32_u *)&local_418[80] = v22;
    *(ptr_u *)&local_418[88] = v24;
    v26 = v23 == 0 ? NULL : v24;
    v27 = a2->f0x3c_8;
    local_f8 = v6;
    v28 = v27 != 0 ? v26 : NULL;
    if (__builtin_expect(!!((uint8_t)sub_141325980(v22, 0, v28, &local_f8, v25) != 0), 0)) {
        return;
    }
    v29 = ((struct s_140052c00_37 *)(*(ptr_u *)&local_418[64]));
    if (__builtin_expect(!!(v29 == NULL), 0)) {
        v30 = 0;
    } else {
        v31 = v29->f0x30_32;
        v30 = ((uint32_t)28 >> (v31 & 0x1f)) & 1;
    }
    v32 = ((struct s_140052c00_37 *)(*(ptr_u *)&local_418[56]));
    if (v32 == NULL) {
        v33 = 0;
    } else {
        v34 = v32->f0x30_32;
        v33 = ((uint32_t)28 >> (v34 & 0x1f)) & 1;
    }
    v35 = v33 != 0;
    if (__builtin_expect(!!(!v35), 0)) {
        if (v30 == 1) {
            v7 = v7 ^ u128(0x8000000080000000, 0x8000000080000000);
            goto L_b21;
        }
    }
    if (v35) {
        v36 = v8 ^ u128(0x8000000080000000, 0x8000000080000000);
    } else {
        v36 = v8;
    }
    if (v30 == 0) {
        v8 = v36;
    }
L_b21:
    v37 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
    v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
    v40 = rsqrtps(v39);
    v41 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
    v43 = v_fmul32x4(v8, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v40, v40), v39), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40));
    v44 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
    v45 = rsqrtps(v44);
    v46 = v_fmul32x4(v7, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v45, v45), v44), u128(0x3f0000003f000000, 0x3f0000003f000000)), v45, v45));
    v47 = v_shuffle32x4(v46, v46, 2, 0, 5, 7);
    v48 = v_shuffle32x4(v46, v46, 1, 2, 4, 7);
    v49 = v_fmuladd32x4(v_fneg32x4(v48), v_shuffle32x4(v43, v43, 2, 0, 5, 7), v_fmul32x4(v47, v_shuffle32x4(v43, v43, 1, 2, 4, 7)));
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(u128(0xb4000000b4000000, 0xb4000000b4000000), v49), 0) & v_fcmp_ole32x4(0, v_fadd32x4(u128(0x3400000034000000, 0x3400000034000000), v49))) & 7) == 0) {
        return;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v49 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        return;
    }
    v50 = v_shuffle32x4(v_fmul32x4(v49, v49), 0, 0, 1, 2, 7);
    v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
    v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
    v53 = rsqrtps(v52);
    v54 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v53, v53), v52), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v53, v53), v49);
    *(uint128_t *)local_378 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v54, v54, 1, 2, 4, 7)), v47, v_fmul32x4(v_shuffle32x4(v54, v54, 2, 0, 5, 7), v48));
    *(uint128_t *)&local_378[16] = v46;
    *(uint128_t *)&local_378[32] = v54;
    *(uint128_t *)&local_378[48] = v6;
    v55 = sub_14108d2a0(v1);
    *(uint32_u *)&local_418[84] = v55;
    *(v256_u *)local_3b8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_3b8[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_3b8 = 0x3f800000;
    *(uint32_u *)&local_3b8[20] = 0x3f800000;
    *(uint32_u *)&local_3b8[40] = 0x3f800000;
    v56 = v26 == NULL;
    if (__builtin_expect(!!(v56), 0)) {
        *(uint32_u *)local_338 = 0xfffcffff;
        if ((v3->f0x154_8 & 2) == 0) {
            v57 = 0xfffcffff;
            v58 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_418[56]));
            v59 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_418[64]));
            *(uint64_u *)&local_418[88] = 0;
            v60 = 0;
        } else {
            sub_1415542e0(v3, (*(uint32_u *)&local_418[72] >> 16) & 0x1f, local_338);
            v57 = *(uint32_u *)local_338;
            v58 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_418[56]));
            v59 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_418[64]));
            *(uint64_u *)&local_418[88] = 0;
            v60 = 0;
        }
    } else if (((uint32_t)28 >> (v26->f0x30_32 & 0x1f)) & 1) {
        *(v256_u *)local_338 = v256(0, 0, 0, 0);
        *(v256_u *)&local_338[32] = v256(0, 0, 0, 0);
        *(uint32_u *)local_338 = 0x3f800000;
        *(uint32_u *)&local_338[20] = 0x3f800000;
        *(uint32_u *)&local_338[40] = 0x3f800000;
        sub_145025b00(local_338, v26, (uint32_t)v55, 0, 0, 1);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)local_338)) & 7) == 0) {
            return;
        }
        sub_14095b370(local_3b8, ((struct s_1401ec2b0_35 *)(local_338)), ((struct s_14029a420_1 *)(local_378)));
        v59 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_418[64]));
        v58 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_418[56]));
        v60 = (v1 & 0xffffffffffffff00) | 1;
        v57 = v26->f0xa0_32;
    } else {
        *(uint32_u *)local_338 = 0xfffcffff;
        if (__builtin_expect(!!((v3->f0x154_8 & 2) != 0), 0)) {
            sub_1415542e0(v3, (*(uint32_u *)&local_418[72] >> 16) & 0x1f, local_338);
            v57 = *(uint32_u *)local_338;
            v58 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_418[56]));
            v59 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_418[64]));
            *(uint64_u *)&local_418[88] = 0;
            v60 = 0;
        } else {
            v57 = v26->f0xa0_32;
            v58 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_418[56]));
            v59 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_418[64]));
            *(uint64_u *)&local_418[88] = 0;
            v60 = 0;
        }
    }
    if (v59 == NULL || v59->f0x30_8 != 2) {
        v61 = 0x3f80000000000000;
    } else {
        v62 = (struct s_1408c06d0_39 *)sub_14525a3b0(v59);
        if (v62 == NULL) {
            v58 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_418[56]));
            v61 = 0x3f80000000000000;
        } else {
            v63 = sub_1408c0650(v62->f0x1c_32);
            v58 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_418[56]));
            if (v63 == 0) {
                v61 = 0x3f80000000000000;
            } else {
                v61 = *(uint64_u *)v63;
            }
        }
    }
    if (v58 != NULL && v58->f0x30_8 == 2) {
        v64 = (struct s_1408c06d0_40 *)sub_14525a3b0(v58);
        if (v64 != NULL) {
            v65 = sub_1408c0650(v64->f0x1c_32);
            if (v65 != 0) {
                v61 = v_fmin_x86_32x4(v61, (uint128_t)*(uint64_u *)v65);
            }
        }
    }
    if (v56) {
        *(uint32_u *)&local_418[72] = 0;
        v66 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        v67 = 0;
    } else {
        *(uint64_u *)&local_418[56] = v60;
        v68 = v26->f0x30_32;
        if (((uint32_t)28 >> (v68 & 0x1f)) & 1) {
            v69 = (struct s_144e40a00_0 *)sub_1450bb780(v26->f0x9c_32);
            *(uint32_u *)&local_418[72] = (__clobbered_rcx & 0xffffffffffffff00) | 1;
            if (v69 == NULL) {
                v70 = v68;
                v67 = 0;
            } else {
                sub_144e40a00(v69, local_338);
                v70 = v26->f0x30_8;
                v67 = *(uint128_t *)local_338;
            }
        } else {
            *(uint32_u *)&local_418[72] = 0;
            v70 = v68;
            v67 = 0;
        }
        if (v70 != 2) {
            v66 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        } else {
            sub_141325de0(local_338);
            v66 = v_fmul32x4(v_sitof32x4(v_zext8to32x4(*(uint32_u *)local_338)), u128(0x3b8080813b808081, 0x3b8080813b808081));
        }
        v60 = *(uint64_u *)&local_418[56];
        v57 = v57;
    }
    v71 = sub_144e8f130(v4, a2->f0x4_32, a2->f0x8_32);
    v72 = sub_144e8f130(v5, a2->f0xc_32, a2->f0x10_32);
    v73 = a2->f0x30_32;
    if ((v18 & 1) != 0) {
        v74 = 0x3f800000;
    } else {
        v74 = v73;
        v73 = 0;
    }
    v75 = sub_144e8f130(v14, v73, v74);
    v76 = *(uint32_u *)&local_418[84];
    v77 = v_shuffle32x4(v_fmul32x4(v43, v7), 0, 0, 1, 2, 7);
    v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
    v79 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7)));
    v80 = 1.0f - f32_max_x86(as_f32(as_u32(v79) ^ 0x80000000), v79);
    if (a2->f0x3e_8 == 1) {
        *(uint64_u *)&local_418[56] = v60;
        sub_141852910(&local_108, 0, v26);
        v81 = *(uint32_u *)&local_418[80];
        v66 = v_fmul32x4(v66, local_108);
        v57 = v57;
        v60 = *(uint64_u *)&local_418[56];
    } else {
        v81 = *(uint32_u *)&local_418[80];
    }
    v82 = *(v256_u *)&local_3b8[32];
    *(uint32_u *)&local_200[108] = 0;
    *(uint32_u *)local_338 = v81;
    v83 = *(v256_u *)local_3b8;
    v84 = *(v256_u *)local_378;
    *(uint64_u *)&local_338[8] = *(uint64_u *)&local_418[88];
    *(uint32_u *)&local_338[16] = v76;
    v85 = *(uint32_u *)&local_418[72];
    *(v256_u *)&local_338[64] = v82;
    v86 = *(v256_u *)&local_378[32];
    *(v256_u *)&local_338[32] = v83;
    *(v256_u *)local_2d8 = v84;
    *(v256_u *)&local_2d8[32] = v86;
    v87 = v9 * *(float_u *)&g_1497dfe14;
    *(uint128_t *)&local_2d8[64] = v66;
    *(uint128_t *)&local_2d8[80] = v67;
    *(uint32_u *)&local_200[156] = v57;
    *(uint32_u *)&local_200[160] = (uint32_t)(v61 >> 32);
    *(float_u *)&local_200[164] = v87;
    *(uint32_u *)&local_200[168] = v71;
    *(uint32_u *)&local_200[172] = v72;
    *(uint32_u *)&local_200[176] = v61;
    *(uint32_u *)&local_200[180] = v75;
    *(float_u *)&local_200[184] = v80;
    *(uint8_t *)&local_200[189] = v60;
    *(uint8_t *)&local_200[190] = v85;
    v88 = a2->f0x2c_8;
    *(uint8_t *)&local_200[152] = v88;
    *(uint64_u *)&local_2d8[96] = a1->f0x10_64;
    v89 = a1->f0xd8_32;
    *(uint32_u *)&local_2d8[212] = v89;
    if (v89 != 0) {
        v90 = ((char *)((void *)a1)) + 108;
        v91 = (uint64_t)a1 + (int64_t)v89 * 12 + 108;
        v92 = 0;
        do {
            v93 = ((char *)(v90)) + v92;
            v94 = (uint64_t)local_418 + v92;
            *(uint64_u *)(v94 + 424) = *(uint64_u *)v93;
            *(uint32_u *)(v94 + 432) = *(uint32_u *)(((char *)(v93)) + 8);
            v92 = v92 + 12;
        } while ((uint64_t)v93 + 12 != v91);
    }
    v95 = a1->f0x148_32;
    *(uint32_u *)&local_200[108] = v95;
    if (v95 != 0) {
        memcpy(local_200, ((char *)((void *)a1)) + 220, (int64_t)v95 << 2);
    }
    *(uint128_t *)&local_200[120] = v6;
    *(uint128_t *)&local_200[136] = v7;
    if (v88 != 0) {
        local_118 = v6;
        local_138 = v7;
        sub_140684530(local_2d8, &local_118, &local_138);
    }
    if ((uint8_t)sub_1408c3e50(((struct s_1408c3e50_0 *)(local_338)), a3) != 0) {
        v96 = a2->f0x34_32;
        v97 = *(uint32_u *)&local_418[80];
        local_128 = v6;
        sub_14108d630(v97, 0, v28, &local_128, v96);
    }
    return;
}

int32_t sub_1408c1130(struct s_1408c1130_0 *a1, uint32_t a2, struct s_1408c1130_2 *a3, uint32_t a4)
{
    uint64_t v1, v7, v20, v22;
    bool v2;
    uint32_t v3, v4, v9, v10, v12, v15, v19;
    struct s_1408c1130_34 *v5;
    void *v6, *v16, *v17, *v21;
    struct s_1408c1130_33 *v8;
    v256_t v11;
    int32_t v13;
    struct s_1408c1130_35 *v14;
    struct s_140736230_0 *v18;
    uint8_t local_50[18];

    v1 = a4;
    if (__builtin_expect(!!((uint8_t)sub_1408c13b0(a1) == 0), 1)) {
        if (__builtin_expect(!!(a3 == NULL), 1)) {
            return (v1 & 0xffffffffffffff00) | 1;
        }
    } else {
        v2 = a3 == NULL;
        if (__builtin_expect(!!(v2 || *(uint8_t *)(*(uint64_u *)(((char *)((void *)a3)) + ((int64_t)(int32_t)a3->f0x0_32 << 3) + 32) + 342) != 3 || *(int32_u *)(a3->f0x38_64 + 76) < 2), 0)) {
            if ((uint8_t)a4 != 0) {
                v3 = atomic_add32((uint64_t)&g_1490959d8, 1);
                if (__builtin_expect(!!(v3 >= *(uint32_u *)&g_1490959dc), 1)) {
                    v4 = atomic_add32((uint64_t)&g_1490959d8, 0xffffffff);
                    v5 = NULL;
                    goto L_b8;
                }
                v6 = *(ptr_u *)&g_1490959d0;
                v7 = (uint64_t)v3 * 88;
                v8 = ((struct s_14059f250_1 *)(((char *)(v6)) + v7));
                if ((void *)v8 != a1) {
                    sub_1450bc1b0(((struct s_140030be0_0 *)(v8)), ((struct s_1400016d0_33 *)(a1->f0x8_64)));
                    v6 = *(ptr_u *)&g_1490959d0;
                }
            } else {
                v9 = atomic_add32((uint64_t)&g_1490959c8, 1);
                if (v9 >= *(uint32_u *)&g_1490959cc) {
                    v10 = atomic_add32((uint64_t)&g_1490959c8, 0xffffffff);
                    v5 = NULL;
                    goto L_b8;
                }
                v6 = *(ptr_u *)&g_1490959c0;
                v7 = (uint64_t)v9 * 88;
                v8 = ((struct s_14059f250_1 *)(((char *)(v6)) + v7));
                if ((void *)v8 != a1) {
                    sub_1450bc1b0(((struct s_140030be0_0 *)(v8)), ((struct s_1400016d0_33 *)(a1->f0x8_64)));
                    v6 = *(ptr_u *)&g_1490959c0;
                }
            }
            v8->f0x50_16 = a1->f0x50_16;
            v11 = *(v256_u *)(((char *)((void *)a1)) + 16);
            *(v256_u *)(((char *)((void *)v8)) + 48) = *(v256_u *)&a1->f0x30_32;
            *(v256_u *)(((char *)((void *)v8)) + 16) = v11;
            v5 = ((struct s_14012e780_1 *)(((char *)(v6)) + v7));
        L_b8:
            v12 = (v1 & 0xffffffffffffff00) | 1;
            if (!v2) {
                if (__builtin_expect(!!(v5 != NULL), 1)) {
                    v5->f0x50_8 = 0;
                    if ((uint8_t)sub_1408c1460(((struct s_1408c1130_0 *)(v5))) != 0) {
                        sub_1408c15c0(a3);
                        v13 = a3->f0x0_32;
                        v14 = (struct s_1408c1130_35 *)a3->f0x30_64;
                        v14->f0x40_8 = 0;
                        *(uint32_u *)(((char *)((void *)v14)) + ((int64_t)v13 << 2) + 48) = 0;
                        *(uint32_u *)(((char *)((void *)v14)) + ((int64_t)(1 - v13) << 2) + 48) = 0x3f800000;
                        goto L_b12;
                    }
                }
                sub_145166ee0(((void *)(a3->f0x30_64)), a3->f0x8_32);
                a3->f0x8_64 = v_add32x4((uint128_t)a3->f0x8_64, v_eq32x4(__clobbered_xmm1, __clobbered_xmm1));
                a3->f0x38_64 = 0;
                v12 = 0;
            }
        L_b12:
            if (v5 == NULL || (uint8_t)a2 == 0 || v5->f0x50_8 != 1) {
                return v12;
            }
            v15 = a1->f0x28_32;
            v16 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
            v17 = ((char *)(v16)) + ((uint32_t)(uint16_t)v15 << 4);
            if (*(uint16_u *)(((char *)(v17)) + 8) != (uint16_t)(v15 >> 16)) {
                return v12;
            }
            v18 = ((struct s_14002cd70_0 *)(*(ptr_u *)v17));
            if (v18 == NULL) {
                return v12;
            }
            v19 = a1->f0x30_32;
            v20 = a1->f0x28_64;
            v21 = ((char *)(v16)) + ((uint32_t)(uint16_t)v19 << 4);
            if (*(uint16_u *)(((char *)(v21)) + 8) != (uint16_t)(v19 >> 16)) {
                v22 = 0;
            } else {
                v22 = *(uint64_u *)v21;
            }
            *(uint64_u *)local_50 = v22;
            *(uint64_u *)&local_50[8] = v20;
            *(uint16_u *)&local_50[16] = 11;
            sub_1453f8770(v18, ((struct s_140003c30_33 *)(local_50)));
            return v12;
        }
    }
    sub_145166ee0(((void *)(a3->f0x30_64)), a3->f0x8_32);
    a3->f0x8_64 = v_add32x4((uint128_t)a3->f0x8_64, v_eq32x4(__clobbered_xmm1, __clobbered_xmm1));
    a3->f0x38_64 = 0;
    return 0;
}

int32_t sub_1408c13b0(struct s_1408c13b0_0 *a1)
{
    uint64_t rsi;
    uint32_t v1, v6;
    struct s_1408c13b0_32 *v2;
    uint64_t v3;
    struct s_1408c13b0_33 *v4;
    struct s_1408c13b0_35 *v5;
    uint8_t v7;
    uint16_t v8, v9;

    v1 = a1->f0x28_32;
    v2 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
    v3 = v2->f0x28_64 + ((uint32_t)(uint16_t)v1 << 4);
    if (*(uint16_u *)(v3 + 8) != (uint16_t)(v1 >> 16)) {
        return 0;
    }
    v4 = ((struct s_1408c13b0_33 *)(*(ptr_u *)v3));
    if (v4 == NULL) {
        return 0;
    }
    v5 = ((struct s_140039400_35 *)(*(ptr_u *)(v4->f0x8_64 + 32)));
    if (v5 == NULL) {
        return 0;
    }
    v6 = (rsi & 0xffffffffffffff00) | 1;
    v7 = 1;
    if (__builtin_expect(!!(v5->f0x10_8 == 6), 0)) {
        v8 = a1->f0x2c_16;
        if (v8 != 0xfffe) {
            v9 = (uint16_t)sub_1403dc2f0(v4, v8);
            if (v9 == 0xffff || v9 >= v5->f0x9a_16) {
                return 0;
            }
            v7 = *(uint64_u *)(v5->f0x70_64 + ((uint64_t)v9 << 3)) != 0;
        }
    }
    if (v7 != 0) {
        if (a1->f0x38_f32 > 0.0f) {
            return v6;
        }
    }
    return 0;
}

int8_t sub_1408c1460(struct s_1408c1460_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v12;
    struct s_1408c1460_34 *v3;
    uint128_t v4, v6, v7, v8, v9, v10, v11;
    struct s_1408c1460_36 *v5;
    uint128_t local_18;

    if (a1->f0x51_8 != 1) {
        return 0;
    }
    if (*(uint32_u *)(sub_1408c1540(a1->f0x48_64) + 40) != 0) {
        return 0;
    }
    v1 = a1->f0x28_32;
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v1 << 4);
    if (*(uint16_u *)(v2 + 8) == (uint16_t)(v1 >> 16)) {
        v3 = ((struct s_1408c1460_34 *)(*(ptr_u *)v2));
        if (v3 != NULL && v3->f0x156_8 != 3) {
            v4 = *(uint128_t *)(((char *)((void *)v3)) + 128);
            v5 = ((struct s_1408c1460_36 *)(*(ptr_u *)(v3->f0x8_64 + 32)));
            v6 = v5->f0x44_32;
            v7 = v5->f0x48_32;
            v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v9 = v5->f0x40_32;
            v10 = v5->f0x14_32;
            v11 = v_fmuladd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v3)) + 112), v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v3)) + 96), v_fmuladd32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v3)) + 80), v_fmuladd32x4(v_shuffle64x2(v8, v8, 1, 3), 0x4200000042000000, v4))));
            local_18 = v_shuffle32x4(v11, v11, 1, 2, 6, 7);
            v12 = sub_144e3bf50(v11, &local_18, v10);
            if ((uint8_t)v12 != 0) {
                return 1;
            }
        }
    }
    return 0;
}

uint64_t sub_1408c1540(uint64_t a1)
{
    return sub_1408c1550(((struct class_14651c7e0 *)(*(uint64_u *)&g_14a9b33c0)), a1);
}

uint64_t sub_1408c1550(struct class_14651c7e0 *a1, uint64_t a2)
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_1408c1580(a1, a2)));
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = (uint64_t)a1 + 984;
    }
    return v1;
}

void *sub_1408c1580(struct class_14651c7e0 *a1, uint64_t a2)
{
    uint64_t v1;
    uint32_t v2;

    v1 = a2 & a1->f0x10_64;
    if (__builtin_expect(!!(v1 >= a1->f0x18_32), 0)) {
        v1 = 0;
    }
    v2 = *(uint32_u *)(a1->f0x20_64 + a1->f0x1c_32 * v1 + 100);
    return (void *)(v2 < a1->f0x3d0_16 ? (uint64_t)v2 * 44 + a1->f0x3c8_64 : 0);
}

void sub_1408c15c0(struct s_1408c15c0_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v6;
    struct s_1408c15c0_32 *v3;
    uint32_t v4, v5;
    struct s_1408c15c0_34 *v7;
    struct s_1408c15c0_36 *v8;
    int16_t v9;
    void *v10;
    float v11;
    uint128_t v12;
    struct s_1408c15c0_38 *v13;

    v1 = a1->f0x4_32;
    v2 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a1)) + ((int64_t)v1 << 3) + 32))), *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(uint32_t)v1 << 1) + 40));
    v3 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)a1)) + ((int64_t)(int32_t)a1->f0x4_32 << 3) + 32)));
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v5 = v3->f0x10_32;
        v4 = v5 + (v5 == 0);
    }
    v6 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v4 << 4);
    if (*(uint16_u *)(v6 + 8) != (uint16_t)(v4 >> 16)) {
        return;
    }
    v7 = ((struct s_1408c15c0_34 *)(*(ptr_u *)v6));
    if (v7 == NULL) {
        return;
    }
    v8 = ((struct s_140039400_35 *)(*(ptr_u *)(v7->f0x8_64 + 32)));
    if (v8 == NULL) {
        return;
    }
    if ((uint16_t)v2 != 0xfffe && v8->f0x10_8 == 6) {
        v9 = (uint16_t)sub_1403dc2f0(v7, (uint16_t)v2);
        if (v9 == 0xffff || v9 >= v8->f0x9a_16) {
            return;
        }
        v8 = ((struct s_140039400_35 *)(*(ptr_u *)(v8->f0x70_64 + ((uint64_t)v9 << 3))));
        if (v8 == NULL) {
            return;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(((char *)((void *)a1)) + ((int64_t)(int32_t)a1->f0x0_32 << 3) + 32) + 342) != 3) {
        v10 = (void *)&g_1466508c8;
        v11 = 3.4028235e38f;
    } else {
        v12 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v8)) + 32), *(uint128_u *)(((char *)((void *)v8)) + 48));
        v10 = (void *)&g_1466fdda0;
        v11 = f32_min_x86(f32_min_x86(as_f32((uint32_t)v12), as_f32((uint32_t)v_shuffle32x4(v12, v12, 1, 1, 3, 3))), as_f32((uint32_t)v_shuffle32x4(v12, v12, 2, 2, 6, 6))) * 0.25f;
    }
    v13 = (struct s_1408c15c0_38 *)a1->f0x38_64;
    v13->f0xe4_32 = *(uint32_u *)v10;
    v13->f0xe8_32 = 0x42480000;
    v13->f0xec_32 = as_u32(v11);
    return;
}

void sub_1408c16f0(struct s_1408c16f0_0 *a1, struct s_1408c16f0_1 *a2, struct s_14095b900_0 *a3)
{
    uint32_t v1, v7, v8, v16, v19, v20, v44;
    uint64_t v2, v11, v17, v25, v30, v40, v41, v43, v45, v49, v52;
    uint8_t v3, v4, v13, v46, v48;
    struct s_1408c16f0_33 *v5;
    struct s_1408c16f0_32 *v6;
    void *v9, *v21, *v22;
    struct s_1408c16f0_34 *v10;
    float v12, v26, v27, v28, v29, v37;
    struct s_1408c16f0_35 *v14;
    struct s_1408c16f0_36 *v15;
    struct s_1408c16f0_37 *v18;
    struct s_1408c16f0_38 *v23;
    struct s_1408c16f0_39 *v24;
    uint128_t v31, v32, v33, v34, v35, v36, v38, v39;
    struct s_1408c16f0_40 *v42;
    struct s_1408c16f0_41 *v47;
    struct s_1400b2470_0 *v50;
    uint16_t v51, v53;
    uint128_t local_1e8;
    uint8_t local_1d8[80];
    uint8_t local_188[217];

    v1 = a2->f0x30_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (__builtin_expect(!!(v2 == 0x1ffff), 1)) {
        v3 = 0;
        v4 = 0;
        v5 = NULL;
    } else {
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v6 == NULL) {
            v3 = 0;
            v4 = 0;
            v5 = NULL;
        } else {
            v7 = *(uint32_u *)(v6->f0x28_64 + (v2 << 2));
            if (((v7 >> 17) & 0x3ff) != v1 >> 22) {
                v3 = 0;
                v4 = 0;
                v5 = NULL;
            } else {
                v8 = v6->f0x30_32;
                if ((v7 & v8) != v8) {
                    v3 = 0;
                    v4 = 0;
                    v5 = NULL;
                } else {
                    v9 = (void *)v6->f0x0_64;
                    if (v9 == NULL) {
                        v3 = 0;
                        v4 = 0;
                        v5 = NULL;
                    } else {
                        v5 = ((struct s_1400016d0_33 *)(((char *)(v9)) + (uint32_t)v2 * v6->f0x8_32));
                        if (v5->f0x30_8 != 2) {
                            v3 = 0;
                        } else {
                            v3 = *(uint8_t *)&g_14ab83a13 ^ 1;
                        }
                        v4 = 1;
                    }
                }
            }
        }
    }
    if (*(uint8_t *)(g_14ab83a12 + v3) != 0) {
        return;
    }
    v10 = ((struct s_1401bd830_32 *)(*(ptr_u *)&g_14a9b33c0));
    v11 = v10->f0x10_64 & a2->f0x40_64;
    if (v11 >= v10->f0x18_32) {
        v11 = 0;
    }
    if ((*(uint8_t *)(v10->f0x20_64 + v10->f0x1c_32 * v11 + 136) & 8) != 0) {
        return;
    }
    if (__builtin_expect(!!(v4 == 0), 0)) {
        if (a1->f0x50_32 == 0) {
            return;
        }
        v12 = 1.0f;
    } else {
        v13 = v5->f0x30_8;
        if (v13 == 3 || a1->f0x50_32 == 0) {
            return;
        }
        if (v13 != 2) {
            v12 = 1.0f;
        } else {
            v14 = (struct s_1408c16f0_35 *)sub_14525a3b0(v5);
            if (v14 == NULL) {
                v12 = 1.0f;
            } else {
                v15 = (struct s_1408c16f0_36 *)sub_1408c0650(v14->f0x1c_32);
                if (v15 == NULL) {
                    v12 = 1.0f;
                } else {
                    v12 = v15->f0x14_f32;
                }
            }
        }
    }
    v16 = a2->f0x34_32;
    v17 = (uint64_t)v16 & 0x1ffff;
    if (v17 != 0x1ffff) {
        v18 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v16 >> 17) & 0x1f) << 3))));
        if (v18 != NULL) {
            v19 = *(uint32_u *)(v18->f0x28_64 + (v17 << 2));
            if (((v19 >> 17) & 0x3ff) == v16 >> 22) {
                v20 = v18->f0x30_32;
                if ((v19 & v20) == v20) {
                    v21 = (void *)v18->f0x0_64;
                    if (v21 != NULL) {
                        v22 = ((char *)(v21)) + (uint32_t)v17 * v18->f0x8_32;
                        if (*(uint8_t *)(((char *)(v22)) + 48) == 2) {
                            v23 = (struct s_1408c16f0_38 *)sub_14525a3b0(((struct s_1400016d0_33 *)(v22)));
                            if (v23 != NULL) {
                                v24 = (struct s_1408c16f0_39 *)sub_1408c0650(v23->f0x1c_32);
                                if (v24 != NULL) {
                                    v12 = f32_min_x86(v24->f0x14_f32, v12);
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    v25 = *(uint64_u *)&g_14ab4e7c0;
    v26 = a1->f0x58_f32;
    v27 = a1->f0x64_f32;
    v28 = a1->f0x60_f32;
    v29 = f32_fma(a1->f0x5c_f32 - v26, a2->f0x58_f32, v26);
    v30 = (uint64_t)(uint32_t)v25 * 0x5cdcfaa7 + (v25 >> 32);
    *(uint64_u *)&g_14ab4e7c0 = v30;
    v31 = *(uint128_t *)(((char *)((void *)a2)) + 16);
    v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    v35 = rsqrtps(v34);
    v36 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35), v31);
    local_1e8 = v36;
    sub_140b6e090(local_188, &local_1e8);
    v37 = v29 * v12;
    *(uint32_u *)&local_1d8[4] = 0;
    *(uint128_t *)&local_1d8[16] = 0;
    *(uint16_u *)&local_1d8[33] = 0;
    *(uint64_u *)&local_1d8[48] = 0xffffffffffffffff;
    *(uint64_u *)&local_1d8[56] = 0xffffffff00000000;
    *(uint16_u *)&local_188[84] = 0xffff;
    v38 = insert128(__clobbered_xmm5, as_u32(f32_fma((v27 - v28) * 1.1920929e-7f, (float)(int32_t)((uint32_t)v30 & 0x7fffff), v28) * v37), 0, 32);
    *(v256_u *)&local_188[88] = *(v256_t *)&g_146175ea0;
    *(uint64_u *)&local_188[120] = 0x3f800000;
    *(uint64_u *)&local_188[128] = 0x3f800000bf800000;
    *(uint128_u *)&local_188[136] = 0;
    *(uint64_u *)&local_188[152] = 0;
    *(uint64_u *)&local_188[160] = 0x3f8000003e4ccccd;
    *(uint64_u *)&local_188[168] = 0x3f80000040a00000;
    *(uint64_u *)&local_188[176] = 0x3f8000003f19999a;
    *(uint16_u *)&local_188[184] = 0;
    *(uint32_u *)&local_188[188] = 0xffffffff;
    *(uint64_u *)&local_188[196] = 0xffffffff;
    *(uint16_u *)&local_188[204] = 257;
    *(uint32_u *)&local_188[206] = 0;
    *(uint16_u *)&local_188[210] = 0;
    *(uint8_t *)&local_188[212] = 1;
    *(uint32_u *)&local_188[213] = 0;
    *(uint32_u *)local_1d8 = a1->f0x50_32;
    *(uint32_u *)&local_1d8[8] = a2->f0x30_32;
    *(uint8_t *)&local_1d8[32] = v3;
    *(uint128_t *)&local_188[64] = 0;
    *(uint128_t *)&local_1d8[64] = *(uint128_t *)a2;
    *(uint128_t *)&local_188[32] = v36;
    v39 = *(uint128_t *)local_188;
    *(uint128_t *)&local_188[16] = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v36, v36, 2, 0, 5, 7)), v_shuffle32x4(v39, v39, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v39, v39, 2, 0, 5, 7), v_shuffle32x4(v36, v36, 1, 2, 4, 7)));
    *(uint128_t *)&local_188[48] = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(v37), v38, 0, 4, 2, 3), (uint128_t)*(uint32_u *)sub_140f73f40(v3), 0, 1, 4, 3), (uint128_t)as_u32(v37), 0, 1, 2, 4);
    *(uint64_u *)&local_1d8[40] = a2->f0x40_64;
    *(uint32_u *)&local_188[80] = a1->f0x74_32;
    v40 = *(uint64_u *)&g_146df5b88;
    v41 = (uint64_t)(uint32_t)v40 * 0x5cdcfaa7 + (v40 >> 32);
    v42 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
    *(uint8_t *)&local_188[200] = ((uint32_t)v41 & 0x7fff) < 0x3fff;
    v43 = (uint64_t)(uint32_t)v41 * 0x5cdcfaa7 + (v41 >> 32);
    *(uint64_u *)&g_146df5b88 = v43;
    *(uint8_t *)&local_188[201] = ((uint32_t)v43 & 0x7fff) < 0x3fff;
    *(uint32_u *)&local_188[192] = a2->f0x48_32;
    *(uint32_u *)&local_188[112] = a1->f0x7c_32;
    *(uint8_t *)&local_188[202] = v4;
    v44 = a2->f0x50_32;
    v45 = v42->f0x28_64 + ((uint32_t)(uint16_t)v44 << 4);
    if (*(uint16_u *)(v45 + 8) != (uint16_t)(v44 >> 16)) {
        v46 = 0;
    } else {
        v47 = ((struct s_14019bd50_35 *)(*(ptr_u *)v45));
        if (v47 == NULL) {
            v46 = 0;
        } else {
            v48 = v47->f0x155_8;
            v46 = (v48 == 15) | ((v48 & 0xfe) == 6);
        }
    }
    *(uint8_t *)&local_188[203] = v46;
    *(uint32_u *)&local_188[100] = a1->f0x68_32;
    *(uint32_u *)&local_188[108] = a1->f0x6c_32;
    v49 = a2->f0x50_64;
    *(uint64_u *)&local_1d8[56] = v49;
    *(uint32_u *)&local_188[188] = (uint32_t)sub_14108d2a0(v49);
    sub_140f770d0(((struct s_140f770d0_0 *)(local_1d8)), a3);
    v50 = (struct s_1400b2470_0 *)sub_144fab510();
    v51 = *(uint16_u *)&local_188[84];
    if (__builtin_expect(!!(v51 < 8964), 0)) {
        v52 = ((uint64_t)v51 << 1) + (uint64_t)g_149e4a210;
        v53 = atomic_add16(v52, 0xffff);
        if (v53 == 1) {
            sub_1400b2470(v50, v51);
        }
    }
    return;
}

uint64_t class_146545240::vf62(uint64_t a2, void *a3, void *a4, uint32_t a5, uint32_t a6)
{
    void *v1, *v9, *v30, *v41, *v49, *v53, *v61, *v62;
    uint64_t v2, v6, v34, v38, v39, v40, v80, v83;
    uint8_t v3, v7, v36, v92;
    bool v4, v5, v12, v35;
    float v8, v10, v13, v24, v26, v27, v64, v86;
    uint128_t v11, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v25, v28, v29, v50, v54, v65, v66,
        v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v79, v84, v85, v87, v88, v89, v90;
    struct s_1408c1cd0_32 *v31;
    uint32_t v32, v43, v44, v45, v46, v47, v48, v51, v52, v55, v56, v57, v58, v60, v82, v91;
    struct s_1408c1cd0_33 *v33;
    struct s_1408c1cd0_34 *v37;
    struct s_1408c1cd0_37 *v42;
    struct s_1408c1cd0_39 *v59;
    struct s_1408c1cd0_40 *v63;
    struct s_1408c1cd0_41 *v67;
    struct s_1408c1cd0_45 *v78;
    struct s_1408c1cd0_46 *v81;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = (void *)(this->f0x8_64 & 0xfffffffffffffff0);
    ((void (*)(FD_ANYARGS))sub_144e40a00)(this, &local_138,   &v2);
    v3 = *(uint8_t *)(((char *)(v1)) + 250);
    v4 = (uint8_t)(((v2 & 0xffffffffffffff00) | v3) - 7) < 2;
    v5 = v3 == 2;
    if ((uint8_t)(v3 - 5) > 1) {
        v6 = 0;
    } else {
        v6 = sub_140476f20(((struct s_14006bfa0_0 *)(*(uint64_u *)(((char *)(v1)) + 32))));
    }
    v7 = v5 | v4;
    if (__builtin_expect(!!((uint8_t)v6 != 0), 1)) {
        v8 = -0.5f;
    } else {
        v8 = -60.0f;
    }
    v9 = ((char *)(v1)) + 112;
    v10 = as_f32(a6);
    v11 = local_138;
    local_e8 = *(uint128_t *)v9;
    sub_144dc3790(&local_e8, &local_118);
    v12 = v7 != 0;
    if (v12) {
        v8 = -0.5f;
    }
    v13 = as_f32(a5);
    v14 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = rsqrtps(v16);
    v18 = v_fcmp_olt32x4(0, v16) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v11);
    v19 = (uint128_t)as_u32(v10 * v8 * as_f32((uint32_t)v16));
    v20 = *(uint128_t *)a3;
    v21 = v_fsub32x4(v20, *(uint128_u *)a4);
    v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    if (v12) {
        v24 = 0.8f;
    } else {
        v24 = 0.5f;
    }
    v25 = v_fmul32x4(v18, v_shuffle32x4(v19, v19, 0, 0, 0, 0));
    v26 = f32_max_x86(0.0f, 1.0f - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7))) * v24 / (v13 * v13));
    if (v12) {
        v27 = 0.05f;
    } else {
        v27 = 0.4f;
    }
    v28 = v_fsub32x4(v20, local_118);
    v29 = (uint128_t)as_u32(v26 * (v27 * v13));
    local_138 = v_fmul32x4(v25, v_shuffle32x4(v29, v29, 0, 0, 0, 0));
    v30 = ((char *)(v1)) + 156;
    v31 = (struct s_1408c1cd0_32 *)sub_144f1bf10(*(uint32_u *)v30);
    if (v31 == NULL) {
        v32 = 0;
    } else {
        v32 = v31->f0x24_32;
    }
    v33 = (struct s_1408c1cd0_33 *)sub_144e98af0(this->f0x8_64);
    v34 = sub_14108d2a0(a2);
    v35 = (int32_t)v32 < 1;
    if (v35) {
        v36 = 0;
    } else {
        v37 = (struct s_1408c1cd0_34 *)v31->f0x30_64;
        if (*(uint32_u *)(v37->f0x8_64 + 48) == (uint32_t)v34) {
            v36 = 1;
        } else {
            v38 = v32;
            v39 = v38 - 1;
            v40 = 0;
            v41 = ((char *)((void *)v37)) + 200;
            for (;;) {
                if (v39 == v40) {
                    v40 = v38;
                    break;
                }
                v40 = v40 + 1;
                if (*(uint32_u *)(*(uint64_u *)v41 + 48) == (uint32_t)v34) break;
                v41 = ((char *)(v41)) + 192;
            }
            v36 = v40 < v38;
        }
    }
    v42 = (struct s_1408c1cd0_37 *)sub_144fe37f0(*(uint32_u *)((this->f0x8_64 & 0xfffffffffffffff0) + 156));
    v43 = v42->f0x30_32;
    if (v43 != 0) {
        v44 = v43 - 1;
        v45 = *(uint32_u *)(*(uint64_u *)&g_146c3c930 + 104);
        v46 = ((v45 >> 16) ^ v45) * 0x85ebca6b;
        v47 = ((v46 >> 13) ^ v46) * 0xc2b2ae35;
        v48 = (v47 >> 16) ^ v47;
        v49 = (void *)v42->f0x38_64;
        v50 = (uint8_t)v48 & 0x7f;
        v51 = v48 >> 7;
        for (;;) {
            v52 = v51 & v44;
            v53 = ((char *)(v49)) + (uint64_t)v52 * 144;
            v54 = *(uint128_t *)v53;
            v55 = movemask8x16(v_eq8x16(v54, v_shuffle8x16(v50, v50, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v55 != 0) {
                v56 = (uint16_t)v55;
                do {
                    v57 = ctz32(v56);
                    if (*(uint32_u *)(((char *)(v53)) + ((uint64_t)v57 << 3) + 16) != v45) goto continue_1408c1f98;
                    v58 = (v52 << 4) | v57;
                    if (v58 == -1) goto break_b36;
                    v59 = ((struct s_140081150_36 *)(*(ptr_u *)(v42->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v49)) + (uint64_t)(v58 >> 4) * 144 + ((uint64_t)(v57 & 0xf) << 3) + 20) << 3))));
                    if (v59 == NULL || (v59->f0x40_8 & 2) == 0) goto break_b36;
                    return (uint64_t)v59;
                continue_1408c1f98:
                    v60 = (v56 - 1) & v56;
                    v56 = v60;
                } while (v56 != 0);
            }
            if (movemask8x16(v_select8x16(v54, v_neg8x16(v54), v54) & v_ne8x16(v54, 0)) != 0) break;
            v51 = v52 + 1;
        }
    }
break_b36:
    if (((v36 ^ 1) | v35) != 0) {
        v59 = (struct s_1408c1cd0_39 *)sub_144da0df0(*(uint32_u *)v30);
        if (v59 == NULL || (*(uint8_t *)(((char *)((void *)v59)) + 40) & 6) != 0) {
            return (uint64_t)v59;
        }
        v61 = ((char *)((void *)this)) + 1056;
        *(uint128_t *)v61 = v_fadd32x4(*(uint128_t *)v61, local_138);
        v62 = ((char *)((void *)this)) + 1072;
        *(uint128_t *)v62 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v28, v28, 2, 0, 5, 7)), v_shuffle32x4(v25, v25, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v28, v28, 1, 2, 4, 7), v_shuffle32x4(v25, v25, 2, 0, 5, 7))), *(uint128_u *)v62);
        v59 = (struct s_1408c1cd0_39 *)sub_1401bcc70(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_1499a9f80 + 1088) + 336))), this);
        return (uint64_t)v59;
    }
    v63 = (struct s_1408c1cd0_40 *)v33->f0x8_64;
    if (v63 == NULL) {
        v64 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v1, 67))(v1, &local_128));
        v65 = local_128;
    } else {
        v66 = *(uint128_t *)(((char *)((void *)v33)) + 128);
        v67 = (struct s_1408c1cd0_41 *)v63->f0x20_64;
        v68 = v67->f0x40_32;
        v69 = v67->f0x48_32;
        v70 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v66, v66, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v71 = v67->f0x44_32;
        v65 = v_fmuladd32x4(v_shuffle32x4(v69, v69, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v33)) + 112), v_fmuladd32x4(v_shuffle32x4(v71, v71, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v33)) + 96), v_fmuladd32x4(v_shuffle32x4(v68, v68, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v33)) + 80), v_fmuladd32x4(v_shuffle64x2(v70, v70, 1, 3), 0x4200000042000000, v66))));
        local_128 = v65;
        v64 = v67->f0x14_f32;
    }
    v72 = v_fsub32x4(*(uint128_t *)a3, v65);
    v73 = v_shuffle32x4(v_fmul32x4(v72, v72), 0, 0, 1, 2, 7);
    v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
    v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
    if (as_f32((uint32_t)v75) > v64 * v64) {
        v76 = rsqrtps(v75);
        local_f8 = *(uint128_t *)v9;
        v77 = v_fcmp_olt32x4(0, v75) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v76, v76), v75), u128(0x3f0000003f000000, 0x3f0000003f000000)), v76, v76), v72);
        sub_144dc3790(&local_f8, &local_a8);
        v28 = v_fmuladd32x4(v77, v_shuffle32x4((uint128_t)as_u32(v64), (uint128_t)as_u32(v64), 0, 0, 0, 0), v_fsub32x4(v65, local_a8));
    }
    v78 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
    v79 = v_fmul32x4(u128(0x4020000040200000, 0x4020000040200000), local_138);
    local_138 = v79;
    v80 = v78->f0x28_64 + ((uint32_t)(uint16_t)a2 << 4);
    if (*(uint16_u *)(v80 + 8) == (uint16_t)(a2 >> 16)) {
        v81 = ((struct class_146208640 *)(*(ptr_u *)v80));
        if (v81 != NULL && (v82 = v81->f0x155_8, (((v82 & 0xfffffffe) != 2) & (v82 - 11 > 5)) == 0)) {
            v83 = sub_140193d70(v81, a2, 1);
            v79 = local_138;
            if ((uint16_t)v83 != 0xffff) {
                v84 = v_shuffle32x4(v_fmul32x4(v79, v79), 0, 0, 1, 2, 7);
                v85 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
                v86 = *(float_u *)(*(uint64_u *)(v81->f0x1a8_64 + 40) + ((uint32_t)((uint64_t)(uint16_t)v83 * 5) << 4) + 44) * 50.0f;
                v87 = v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
                v88 = rsqrtps(v87);
                v89 = (uint128_t)as_u32(v86 * v86);
                v90 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v88, v88), v87), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v88, v88), v79);
                v79 = v_select32x4(v_fcmp_olt32x4(v_shuffle32x4(v89, v89, 0, 0, 0, 0), v87), v_fmul32x4(v90, v_shuffle32x4((uint128_t)as_u32(v86), (uint128_t)as_u32(v86), 0, 0, 0, 0)), v_select32x4(v_fcmp_olt32x4(v87, 0), v_fmul32x4(v90, 0), v79));
                local_138 = v79;
            }
        }
    }
    v91 = movemask32x4(v_fcmp_oeq32x4(v79, 0));
    v92 = ~(uint8_t)v91;
    if ((v92 & 7) == 0) {
        return ((uint64_t)v91 & 0xffffffffffffff00) | v92;
    }
    local_108 = *(uint128_t *)v9;
    local_b8 = local_138;
    sub_144dc3790(&local_108, &local_d8);
    local_c8 = v_fadd32x4(v28, local_d8);
    v59 = (struct s_1408c1cd0_39 *)sub_1417cb640(a2, &local_c8, &local_b8);
    return (uint64_t)v59;
}

void sub_1408c2330(struct s_1408c2330_0 *a1)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    struct s_1408c2330_32 *v1, *v81;
    uint32_t v2, v10, v11, v25, v27, v29, v32, v56, v57, v70, v73, v75;
    uint64_t v3, v15, v21, v24, v68, v84, v85, v87, v91, v92, v93, v95, v104, v105, v106;
    struct s_1408c2330_34 *v4;
    float v5, v9, v12, v79;
    uint128_t v6, v7, v8, v19, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48,
        v49, v50, v51, v52, v54, v55, v60, v63, v64, v65, v66, v67, v99, v101, v102, v103, v107;
    struct s_1408c2330_35 *v13, *v14, *v18, *v59;
    struct s_1408c2330_36 *v16;
    uint8_t v17, v23, v30, v31, v58, v61, v71, v80;
    struct s_1408c2330_38 *v20;
    bool v22, v26, v28, v33, v69;
    v256_t v53, v74, v76, v77, v78, v90, v94, v96, v97, v98, v100;
    struct s_144e40a00_0 *v62;
    struct s_1408c2330_37 *v72;
    int32_t v82, v88;
    void *v83, *v86, *v89;
    uint8_t local_418[48];
    uint8_t local_3e8[64];
    uint8_t local_3a8[64];
    uint8_t local_368[152];
    uint8_t local_2d0[248];
    uint8_t local_1d8[115];
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[16];
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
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
    local_38 = rbp;
    local_40 = rbx;
    local_58 = xmm15;
    local_68 = xmm14;
    local_78 = xmm13;
    local_88 = xmm12;
    local_98 = xmm11;
    local_a8 = xmm10;
    local_b8 = xmm9;
    local_c8 = xmm8;
    local_d8 = xmm7;
    local_e8 = xmm6;
    v1 = (struct s_1408c2330_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x10_32;
    v3 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v2 << 4);
    if (*(uint16_u *)(v3 + 8) != (uint16_t)(v2 >> 16)) {
        v4 = NULL;
    } else {
        v4 = ((struct class_146208640 *)(*(ptr_u *)v3));
    }
    if (v4 == NULL) {
        return;
    }
    v5 = v1->f0x70_f32;
    v6 = *(uint128_t *)(((char *)((void *)v1)) + 48);
    v7 = *(uint128_t *)(((char *)((void *)v1)) + 80);
    v8 = *(uint128_t *)(((char *)((void *)v1)) + 64);
    v9 = v1->f0x74_f32;
    v10 = a1->f0x1c_32;
    v11 = a1->f0x20_32;
    v12 = a1->f0x24_f32;
    v13 = (struct s_1408c2330_35 *)v1->f0x0_64;
    v14 = (struct s_1408c2330_35 *)v1->f0x8_64;
    v15 = v1->f0x20_64;
    v16 = (struct s_1408c2330_36 *)a1->f0x8_64;
    v17 = a1->f0x18_8;
    if (v5 != -1.0f) {
        if (v16->f0x4_f32 > v5) {
            return;
        }
    }
    if (v9 != -1.0f) {
        if (v16->f0xc_f32 > v9) {
            return;
        }
    }
    if (v16->f0x2d_8 == 1) {
        if (v13 != NULL) {
            if (v13->f0x30_8 == 3) {
                v18 = v13;
                goto L_b65;
            }
        }
        if (v14 == NULL) goto L_b11;
        if (v14->f0x30_8 != 3) goto L_b11;
        v18 = v14;
    L_b65:
        if (__builtin_expect(!!((uint8_t)sub_14062d8c0(v18, 0.0f) == 0), 0)) {
            return;
        }
    }
L_b11:
    ((void (*)(FD_ANYARGS))sub_1450cd320)(  &v19);
    if ((v15 >> 50) & 1) {
        v20 = ((struct s_1401bd830_32 *)(*(ptr_u *)&g_14a9b33c0));
        v21 = v20->f0x10_64 & v15;
        if (__builtin_expect(!!(v21 >= v20->f0x18_32), 0)) {
            v21 = 0;
        }
        if (__builtin_expect(!!(*(uint32_u *)(v20->f0x20_64 + v20->f0x1c_32 * v21 + 64) != 53), 1)) {
            v22 = 1.0f > v16->f0x30_f32;
            if (v22) {
                v19 = 0x3f800000;
            }
            v23 = v22;
            v24 = ((uint64_t)v22 << 2) + 32;
            goto L_b13;
        }
    }
    v25 = v_fcmp_olt32x4((uint128_t)v16->f0x30_32, v19) & v_fcmp_uge32x4(0, (uint128_t)*(uint32_u *)&g_14ab4a018);
    v23 = v25;
    v24 = ((uint64_t)(v25 & 1) << 2) + 32;
L_b13:
    v26 = v17 == 0;
    v27 = *(uint32_u *)(((char *)((void *)v16)) + (v16->f0x2c_8 != 0 ? (v26 ? v24 : 40) : (v26 ? ((uint64_t)((uint32_t)v23 & 1) << 2) + 20 : 28)));
    if (v27 == 0) {
        return;
    }
    v28 = v13 != NULL;
    if (__builtin_expect(!!(v28), 1)) {
        v29 = v13->f0x30_32;
        v30 = ((uint32_t)28 >> (v29 & 0x1f)) & 1;
    } else {
        v30 = 0;
    }
    if (v14 == NULL) {
        v31 = 0;
    } else {
        v32 = v14->f0x30_32;
        v31 = ((uint32_t)28 >> (v32 & 0x1f)) & 1;
    }
    v33 = v31 != 0;
    if (__builtin_expect(!!(!v33), 0)) {
        if (v30 == 1) {
            v8 = v8 ^ u128(0x8000000080000000, 0x8000000080000000);
            goto L_b30;
        }
    }
    if (v33) {
        v34 = v7 ^ u128(0x8000000080000000, 0x8000000080000000);
    } else {
        v34 = v7;
    }
    if (v30 == 0) {
        v7 = v34;
    }
L_b30:
    v35 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
    v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
    v38 = rsqrtps(v37);
    v39 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
    v41 = v_fmul32x4(v7, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v38, v38), v37), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38));
    v42 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
    v43 = rsqrtps(v42);
    v44 = v_fmul32x4(v8, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v43, v43), v42), u128(0x3f0000003f000000, 0x3f0000003f000000)), v43, v43));
    v45 = v_shuffle32x4(v44, v44, 2, 0, 5, 7);
    v46 = v_shuffle32x4(v44, v44, 1, 2, 4, 7);
    v47 = v_fmuladd32x4(v_fneg32x4(v46), v_shuffle32x4(v41, v41, 2, 0, 5, 7), v_fmul32x4(v45, v_shuffle32x4(v41, v41, 1, 2, 4, 7)));
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(u128(0xb4000000b4000000, 0xb4000000b4000000), v47), 0) & v_fcmp_ole32x4(0, v_fadd32x4(u128(0x3400000034000000, 0x3400000034000000), v47))) & 7) == 0) {
        return;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v47 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        return;
    }
    *(uint32_u *)&local_418[44] = v27;
    v48 = v_shuffle32x4(v_fmul32x4(v47, v47), 0, 0, 1, 2, 7);
    v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
    v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
    v51 = rsqrtps(v50);
    v52 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v51, v51), v50), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v51, v51), v47);
    *(uint128_t *)local_3a8 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v52, v52, 1, 2, 4, 7)), v45, v_fmul32x4(v_shuffle32x4(v52, v52, 2, 0, 5, 7), v46));
    *(uint128_t *)&local_3a8[16] = v44;
    *(uint128_t *)&local_3a8[32] = v52;
    *(uint128_t *)&local_3a8[48] = v6;
    *(v256_u *)local_3e8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_3e8[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_3e8 = 0x3f800000;
    *(uint32_u *)&local_3e8[20] = 0x3f800000;
    *(uint32_u *)&local_3e8[40] = 0x3f800000;
    if (__builtin_expect(!!(v28), 0)) {
        if ((v13->f0x36_8 & 2) == 0 && (v13->f0x31_8 & 0x40) == 0) {
            v53 = *(v256_u *)(((char *)((void *)v13)) + 64);
            *(v256_u *)&local_368[16] = *(v256_u *)(((char *)((void *)v13)) + 80);
            *(v256_u *)local_368 = v53;
            v54 = *(uint128_t *)(((char *)((void *)v13)) + 112);
            v55 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v54, v54, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)&local_368[48] = v_fmuladd32x4(v_shuffle64x2(v55, v55, 1, 3), 0x4200000042000000, v54);
            sub_14095b370(local_3e8, ((struct s_1401ec2b0_35 *)(local_368)), ((struct s_14029a420_1 *)(local_3a8)));
            if (((uint8_t)((uint32_t)v_fcmp_oeq32x4((uint128_t)as_u32(v9), 0x47c35000) & (uint32_t)v_fcmp_oeq32x4((uint128_t)as_u32(v5), 0x47c35000)) & 1) != 0) {
                v56 = *(uint32_u *)&g_1497dfe20;
            } else {
                v56 = 0xbf800000;
            }
            v57 = v13->f0xa0_32;
            v58 = 1;
            v59 = v13;
            goto L_b58;
        }
        *(uint32_u *)local_368 = 0xfffcffff;
        if (__builtin_expect(!!((v4->f0x154_8 & 2) == 0), 1)) {
            if (((uint8_t)((uint32_t)v_fcmp_oeq32x4((uint128_t)as_u32(v9), 0x47c35000) & (uint32_t)v_fcmp_oeq32x4((uint128_t)as_u32(v5), 0x47c35000)) & 1) != 0) {
                v56 = *(uint32_u *)&g_1497dfe20;
            } else {
                v56 = 0xbf800000;
            }
            v57 = v13->f0xa0_32;
            v58 = 0;
            v59 = NULL;
            goto L_b58;
        }
    } else {
        *(uint32_u *)local_368 = 0xfffcffff;
        if ((v4->f0x154_8 & 2) == 0) {
            if (((uint8_t)((uint32_t)v_fcmp_oeq32x4((uint128_t)as_u32(v9), 0x47c35000) & (uint32_t)v_fcmp_oeq32x4((uint128_t)as_u32(v5), 0x47c35000)) & 1) != 0) {
                v56 = *(uint32_u *)&g_1497dfe20;
            } else {
                v56 = 0xbf800000;
            }
            v59 = NULL;
            v57 = 0xfffcffff;
            v58 = 0;
            v60 = 0;
            v61 = 0;
            goto L_b42;
        }
    }
    sub_1415542e0(v4, ((uint32_t)v15 >> 16) & 0x1f, local_368);
    if (((uint8_t)((uint32_t)v_fcmp_oeq32x4((uint128_t)as_u32(v9), 0x47c35000) & (uint32_t)v_fcmp_oeq32x4((uint128_t)as_u32(v5), 0x47c35000)) & 1) != 0) {
        v56 = *(uint32_u *)&g_1497dfe20;
    } else {
        v56 = 0xbf800000;
    }
    v57 = *(uint32_u *)local_368;
    if (__builtin_expect(!!(v28), 1)) {
        v58 = 0;
        v59 = NULL;
    L_b58:
        if (__builtin_expect(!!(((uint32_t)28 >> (v13->f0x30_32 & 0x1f)) & 1), 0)) {
            v62 = (struct s_144e40a00_0 *)sub_1450bb780(v13->f0x9c_32);
            if (v62 == NULL) {
                v60 = 0;
            } else {
                sub_144e40a00(v62, local_368);
                v60 = *(uint128_t *)local_368;
            }
            v57 = v57;
            v61 = 1;
        } else {
            v60 = 0;
            v61 = 0;
        }
    } else {
        v59 = NULL;
        v60 = 0;
        v58 = 0;
        v61 = 0;
    }
L_b42:
    v63 = sub_144e8f130(v5, v16->f0x4_32, v16->f0x8_32);
    v64 = sub_144e8f130(v9, v16->f0xc_32, v16->f0x10_32);
    v65 = v16->f0x30_32;
    if ((v23 & 1) != 0) {
        v66 = 0x3f800000;
    } else {
        v66 = v65;
        v65 = 0;
    }
    v67 = sub_144e8f130(v19, v65, v66);
    *(uint32_u *)&local_368[148] = 0;
    *(uint32_u *)&local_2d0[108] = 0;
    v68 = a1->f0x28_32;
    v69 = v59 == NULL;
    if (v69) {
        v70 = 0x1ffff;
    } else {
        v71 = v59->f0x30_8;
        v72 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v71 << 3))));
        v73 = (uint32_t)(((uint64_t)v59 - v72->f0x0_64) / v72->f0x8_32) & 0x1ffff;
        v70 = (((uint32_t)v71 & 0x1f) << 17) | v73 | ((*(uint32_u *)(v72->f0x28_64 + ((uint64_t)v73 << 2)) << 5) & 0xffc00000);
    }
    v74 = *(v256_u *)&local_3e8[32];
    v75 = *(uint32_u *)&local_418[44];
    *(uint32_u *)local_368 = v70;
    *(uint32_u *)&local_368[4] = 0;
    *(ptr_u *)&local_368[8] = v59;
    *(uint64_u *)&local_368[16] = v68;
    v76 = *(v256_u *)local_3e8;
    v77 = *(v256_u *)local_3a8;
    *(uint32_u *)&local_368[24] = v75;
    *(ptr_u *)&local_2d0[160] = v59;
    *(uint32_u *)&local_2d0[168] = 0xffffffff;
    *(v256_u *)&local_2d0[216] = v74;
    v78 = *(v256_u *)&local_3a8[32];
    *(v256_u *)&local_2d0[184] = v76;
    *(v256_u *)local_1d8 = v77;
    *(v256_u *)&local_1d8[32] = v78;
    v79 = v12 * *(float_u *)&g_1497dfe14;
    *(uint128_t *)&local_1d8[64] = v60;
    *(uint32_u *)&local_1d8[80] = v57;
    *(uint32_u *)&local_1d8[84] = v56;
    *(uint32_u *)&local_1d8[88] = v11;
    *(float_u *)&local_1d8[92] = v79;
    *(uint32_u *)&local_1d8[96] = v63;
    *(uint32_u *)&local_1d8[100] = v64;
    *(uint32_u *)&local_1d8[104] = v10;
    *(uint32_u *)&local_1d8[108] = v67;
    *(uint8_t *)&local_1d8[113] = v58;
    *(uint8_t *)&local_1d8[114] = v61;
    v80 = v16->f0x2c_8;
    *(uint8_t *)&local_2d0[152] = v80;
    v81 = (struct s_1408c2330_32 *)a1->f0x0_64;
    *(uint64_u *)&local_368[32] = v81->f0x10_64;
    v82 = v81->f0xe8_32;
    *(uint32_u *)&local_368[148] = v82;
    if (v82 != 0) {
        v83 = ((char *)((void *)v81)) + 124;
        v84 = (uint64_t)v81 + (int64_t)v82 * 12 + 124;
        v85 = 0;
        do {
            v86 = ((char *)(v83)) + v85;
            v87 = (uint64_t)local_418 + v85;
            *(uint64_u *)(v87 + 216) = *(uint64_u *)v86;
            *(uint32_u *)(v87 + 224) = *(uint32_u *)(((char *)(v86)) + 8);
            v85 = v85 + 12;
        } while ((uint64_t)v86 + 12 != v84);
    }
    v88 = v81->f0x158_32;
    *(uint32_u *)&local_2d0[108] = v88;
    if (v88 != 0) {
        v89 = ((char *)((void *)v81)) + 236;
        v90 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v91 = (int64_t)v88 + 4611686018427387903;
        v92 = v91 & 0x3fffffffffffffff;
        v93 = v92 - ((uint32_t)v91 & 7) + 8;
        v94 = or256(v_shuffle64x4(zext256_64(v92), zext256_64(v92), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v95 = 0;
        do {
            v96 = v_shuffle64x4(zext256_64(v95), zext256_64(v95), 0, 0, 0, 0);
            v97 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v96, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v94)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v96, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v94)));
            v98 = xor256(v_shuffle64x4(v97, v97, 0, 2, 1, 3), v_eq32x8(v90, v90));
            v99 = ((uint128_t)v_truncsats32to16x4(extract128_256(v98, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v98));
            v100 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v99, v99, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=read",   v89,   v95,   trunc128_256(v100),   extract128_256(v100, 128),   &v101,   &v102);
            __unknown("unlifted vpmaskmovd mem=rw",   local_2d0,   v95,   trunc128_256(v100),   v102,   extract128_256(v100, 128),   v101);
            v95 = v95 + 8;
        } while (v93 != v95);
    }
    *(uint128_t *)&local_2d0[120] = v6;
    *(uint128_t *)&local_2d0[136] = v8;
    if (__builtin_expect(!!(v80 == 0), 1)) {
        sub_1408c2de0(((struct s_1408c2de0_0 *)(local_368)), ((struct s_14095b900_0 *)(a1->f0x10_64)));
        return;
    }
    if (__builtin_expect(!!(v69), 0)) {
        local_118 = v8;
        v103 = *(uint128_t *)(((char *)((void *)v81)) + 80);
        local_128 = v6;
        local_158 = v103;
        v104 = (uint64_t)&local_128;
        v105 = (uint64_t)&local_158;
        v106 = (uint64_t)&local_118;
    } else {
        local_f8 = v8;
        v107 = *(uint128_t *)(((char *)((void *)v81)) + 80);
        local_138 = *(uint128_t *)(((char *)((void *)v59)) + 112);
        sub_144dc3790(&local_138, local_108);
        local_148 = v107;
        v104 = (uint64_t)local_108;
        v105 = (uint64_t)&local_148;
        v106 = (uint64_t)&local_f8;
    }
    sub_1410ccec0(local_1d8, ((void *)(v104)), ((void *)(v105)), ((void *)(v106)));
    sub_1408c2de0(((struct s_1408c2de0_0 *)(local_368)), ((struct s_14095b900_0 *)(a1->f0x10_64)));
    return;
}

void sub_1408c2de0(struct s_1408c2de0_0 *a1, struct s_14095b900_0 *a2)
{
    uint64_t v1, v7, v14;
    struct s_1408c2de0_32 *v2;
    void *v3, *v4, *v9, *v10, *v12;
    int64_t v5, v11;
    uint128_t v6, v8;
    uint32_t v13;
    float v15;
    uint8_t local_121[9];
    uint8_t local_118[48];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[48];
    uint8_t local_58[24];

    v1 = a1->f0x18_32;
    *(uint64_u *)&local_58[16] = a1->f0x10_64;
    *(uint128_t *)local_58 = *(uint128_u *)a1;
    v2 = (struct s_1408c2de0_32 *)sub_140058310(((struct s_140001830_35 *)(local_58)), v1, local_121, 0, 0, 0);
    if (v2 == NULL) {
        return;
    }
    if (__builtin_expect(!!(a1->f0x130_8 == 1), 0)) {
        sub_144e911f0(v2, local_118, ((char *)((void *)a1)) + 400);
        v2->f0x42b_8 = 1;
        if ((int32_t)a1->f0x94_32 >= 1) {
            v3 = ((char *)((void *)a1)) + 288;
            v4 = ((char *)((void *)a1)) + 44;
            v5 = 0;
            do {
                *(v256_u *)&local_118[16] = v256(0, 0, 0, 0);
                *(v256_u *)local_118 = v256(0, 0, 0, 0);
                local_98 = *(uint128_t *)(((char *)((void *)a1)) + 416);
                v6 = *(uint128_t *)(((char *)((void *)a1)) + 272);
                local_a8 = *(uint128_t *)v3;
                v7 = *(uint64_u *)v4;
                v8 = *(uint32_u *)(((char *)(v4)) - 4);
                local_b8 = v_shuffle32x4(v_shuffle32x4(insert128(v8, v7, 64, 64), (uint128_t)v7, 0, 2, 5, 7), v8, 0, 1, 2, 4);
                local_e8 = v6;
                sub_1408c3250(&local_b8, &local_a8, &local_e8, local_118, 1, ((uint64_t)(&local_98)));
                sub_1408c3170(v2, local_118);
                v5 = v5 + 1;
                v4 = ((char *)(v4)) + 12;
            } while (v5 < (int32_t)a1->f0x94_32);
        }
        if ((int32_t)a1->f0x104_32 >= 1) {
            v9 = ((char *)((void *)a1)) + 288;
            v10 = ((char *)((void *)a1)) + 32;
            *(ptr_u *)&local_121[1] = ((char *)((void *)a1)) + 272;
            v11 = 0;
            for (;;) {
                v12 = *(ptr_u *)&local_121[1];
                *(v256_u *)&local_118[16] = v256(0, 0, 0, 0);
                *(v256_u *)&local_88[16] = v256(0, 0, 0, 0);
                *(v256_u *)local_118 = v256(0, 0, 0, 0);
                *(v256_u *)local_88 = v256(0, 0, 0, 0);
                local_c8 = *(uint128_t *)v12;
                local_d8 = *(uint128_t *)v9;
                sub_1408c4690(((struct s_140037f30_1 *)(v10)), *(uint32_u *)(((char *)((void *)a1)) + (v11 << 2) + 152), &local_d8, &local_c8, ((uint64_t)(local_118)), ((uint64_t)(local_88)));
                sub_1408c3170(v2, local_118);
                sub_1408c3170(v2, local_88);
                v11 = v11 + 1;
                if (v11 >= (int32_t)a1->f0x104_32) break;
            }
        }
    } else if (a1->f0x201_8 == 1) {
        sub_144e90590(v2, ((struct s_1400016d0_33 *)(a1->f0x138_64)), a1->f0x140_32, 0, 0);
        sub_140b6c670(v2, ((char *)((void *)a1)) + 336);
    } else {
        sub_144e911f0(v2, local_118, ((char *)((void *)a1)) + 400);
    }
    v13 = a1->f0x1e0_32;
    sub_1452303e0(v2, v13);
    v2->f0x400_8 = 1;
    v2->f0x424_32 = v13;
    if (a2 != NULL && (*(uint8_t *)(v2->f0x0_64 + 85) & 2) != 0) {
        v14 = sub_14095b900(a2);
        sub_14095b8a0(((struct s_1404f9e80_0 *)(v2)), (uint32_t)v14);
    }
    sub_144e90390(v2, 0x8ff7e5a7, a1->f0x1f0_32);
    sub_144e90390(v2, 0xb05d6c92, a1->f0x1f4_32);
    sub_144e90390(v2, 0xdd245b9c, a1->f0x1f8_32);
    sub_144e90390(v2, 0xa53f2e56, a1->f0x1fc_32);
    if (__builtin_expect(!!(*(uint8_t *)local_121 == 1), 0)) {
        v2->f0x398_32 = a1->f0x1e4_32;
        v2->f0x368_32 = a1->f0x1ec_32;
        v15 = a1->f0x1e8_f32;
        v2->f0x35c_32 = (uint32_t)~(int32_t)-(int32_t)(v15 < 0.0f) & as_u32(f32_min_x86(50.0f, v15));
        sub_140b6c9d0(v2); return;
    }
    return;
}

void sub_1408c3170(struct s_1408c3170_0 *a1, void *a2)
{
    struct s_1408c31d0_0 *v1;

    if (__builtin_expect(!!(a1->f0x42b_8 == 1), 0)) {
        v1 = (struct s_1408c31d0_0 *)a1->f0xa60_64;
        if (v1 == NULL) {
            v1 = (struct s_1408c31d0_0 *)sub_1408c41c0(((void *)(*(uint64_u *)&g_14a943760 + 16)));
            a1->f0xa60_64 = (uint64_t)v1;
            if (v1 == NULL) {
                return;
            }
        }
        sub_1408c31d0(v1, a2); return;
    }
    return;
}

void sub_1408c31d0(struct s_1408c31d0_0 *a1, void *a2)
{
    uint64_t v1;
    uint32_t v2;
    int32_t v3, v4;

    if (__builtin_expect(!!(a1->f0xda5_8 == 0), 0)) {
        a1->f0xda5_8 = 1;
        v1 = 0;
    } else {
        v2 = a1->f0xda0_32;
        if (v2 > 191) {
            return;
        }
        v1 = v2;
    }
    a1->f0xda0_32 = v1 + 1;
    *(uint128_t *)(((char *)((void *)a1)) + ((uint64_t)(uint32_t)v1 << 4) + 16) = *(uint128_t *)a2;
    v3 = a1->f0xda0_32;
    a1->f0xda0_32 = v3 + 1;
    *(uint128_t *)(((char *)((void *)a1)) + ((int64_t)v3 << 4) + 16) = *(uint128_t *)(((char *)(a2)) + 16);
    v4 = a1->f0xda0_32;
    a1->f0xda0_32 = v4 + 1;
    *(uint128_t *)(((char *)((void *)a1)) + ((int64_t)v4 << 4) + 16) = *(uint128_t *)(((char *)(a2)) + 32);
    return;
}

void sub_1408c3250(void *a1, void *a2, void *a3, void *a4, uint8_t a5, uint64_t a6)
{
    uint8_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[32];
    uint8_t local_88[32];

    v1 = a5;
    v2 = v_fsub32x4(*(uint128_t *)a1, *(uint128_u *)a3);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    if (__builtin_expect(!!(1.1920929e-7f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)))), 0)) {
        v2 = u128(0x3f800000, 0x0);
    }
    local_d8 = v2;
    local_e8 = *(uint128_t *)a1;
    v5 = *(uint128_t *)a2;
    local_108 = v5;
    sub_1454f4db0(local_c8, &local_e8, &local_108, &local_d8);
    v6 = *(uint128_t *)&local_c8[16];
    if (v1 != 0) {
        v7 = *(uint128_t *)a6;
        v8 = v7 ^ u128(0x8000000080000000, 0x8000000080000000);
        v9 = v_shuffle32x4(v_fmul32x4(v6, v8), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        if (__builtin_expect(!!(!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))))), 1)) {
            v6 = v8;
        } else {
            v6 = *(uint128_t *)local_c8;
            v11 = v_shuffle32x4(v_fmul32x4(v6, v7), 0, 0, 1, 2, 7);
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))) > 0.0f) {
                v6 = v6 ^ u128(0x8000000080000000, 0x8000000080000000);
            }
        }
    }
    v13 = *(uint128_t *)a1;
    v14 = v_fmuladd32x4(u128(0x3e99999a3e99999a, 0x3e99999a3e99999a), *(uint128_u *)a2, v_fmul32x4(v6, u128(0x3f3333333f333333, 0x3f3333333f333333)));
    local_f8 = v13;
    local_118 = v14;
    sub_140684530(local_88, &local_f8, &local_118);
    v15 = *(uint128_t *)local_88;
    v16 = *(uint128_t *)&local_88[16];
    v17 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = rsqrtps(v19);
    v21 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = rsqrtps(v23);
    v25 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v24, v24), v23), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24), v16);
    v26 = v_fmul32x4(v_fmul32x4(v15, u128(0x3db22d0f3db22d0f, 0x3db22d0f3db22d0f)), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20));
    *(uint128_t *)a4 = v_fmuladd32x4(v25, u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), v13);
    v27 = v_fmul32x4(v25, u128(0xbd4ccccdbd4ccccd, 0xbd4ccccdbd4ccccd));
    *(uint128_t *)(((char *)(a4)) + 16) = v_fadd32x4(v_fsub32x4(v13, v26), v27);
    *(uint128_t *)(((char *)(a4)) + 32) = v_fadd32x4(v_fadd32x4(v26, v13), v27);
    return;
}

void sub_1408c3470(struct s_1408c3470_0 *a1, void *a2, struct s_1408c3470_2 *a3, void *a4)
{
    uint128_t v1, v4, v5, v6, v9, v10, v11, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v49, v50, v51, v52, v53, v54, v55, v58, v59,
        v60, v61, v65, v66, v67, v68, v69, v70, v71, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82,
        v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v103,
        v105, v116, v117, v118, v119, v120, v121, v122;
    uint32_t v2, v37, v38, v40, v48, v111;
    uint64_t v3, v14, v64, v72, v106, v107, v110, v112;
    struct s_1408c3470_33 *v7;
    struct s_1408c3470_35 *v8;
    uint16_t v12, v13, v41, v45, v46, v47, v62, v63;
    void *v39, *v42;
    struct s_1408c3470_37 *v43;
    struct s_1408c3470_39 *v44;
    struct s_1408c3470_41 *v56;
    struct s_1408c3470_43 *v57;
    struct s_1408c3470_44 *v101;
    float v102;
    struct s_1408c3470_45 *v104;
    struct s_1408c3470_46 *v108;
    struct s_1408c3470_47 *v109;
    struct s_1408c3470_49 *v113;
    struct s_1408c3470_50 *v114;
    struct s_1408c3470_51 *v115;
    uint8_t v123;
    bool v124;
    uint8_t local_1a8[48];
    uint128_t local_178;
    uint128_t local_168;
    uint8_t local_158[24];
    uint8_t local_140[24];
    uint8_t local_128[64];

    if (__builtin_expect(!!(a3->f0x156_8 != 1), 1)) {
        v1 = 0;
    } else {
        v2 = a1->f0x28_32;
        v3 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v2 << 4);
        if (*(uint16_u *)(v3 + 8) != (uint16_t)(v2 >> 16)) {
            v4 = 0x3f800000;
            v5 = 0x3f80000000000000;
            v6 = u128(0x3f800000, 0x0);
        } else {
            v7 = ((struct s_1408c3470_33 *)(*(ptr_u *)v3));
            if (v7 == NULL) {
                v4 = 0x3f800000;
                v5 = 0x3f80000000000000;
                v6 = u128(0x3f800000, 0x0);
            } else {
                v8 = ((struct s_140066dc0_40 *)(*(ptr_u *)(v7->f0x8_64 + 32)));
                if (v8 == NULL) {
                    v9 = 0x3f800000;
                    v10 = 0x3f80000000000000;
                    v11 = u128(0x3f800000, 0x0);
                } else if (v8->f0x10_8 != 6) {
                    v9 = 0x3f800000;
                    v10 = 0x3f80000000000000;
                    v11 = u128(0x3f800000, 0x0);
                } else {
                    v12 = a1->f0x2c_16;
                    if (v12 == 0xfffe) {
                        v9 = 0x3f800000;
                        v10 = 0x3f80000000000000;
                        v11 = u128(0x3f800000, 0x0);
                    } else {
                        v13 = (uint16_t)sub_1403dc2f0(v7, v12);
                        if (v13 == 0xffff || v13 >= v8->f0x9a_16) {
                            v9 = 0x3f800000;
                            v10 = 0x3f80000000000000;
                            v11 = u128(0x3f800000, 0x0);
                        } else {
                            v14 = v8->f0x78_64 + ((uint32_t)v13 << 6);
                            v9 = *(uint128_t *)v14;
                            v10 = *(uint128_t *)(v14 + 16);
                            v11 = *(uint128_t *)(v14 + 32);
                        }
                    }
                }
                v15 = *(uint128_t *)(((char *)((void *)v7)) + 80);
                v16 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v7)) + 96), 4, 5, 6, 3);
                v17 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v7)) + 112), 4, 5, 6, 3);
                v18 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
                v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                v21 = rsqrtps(v20);
                v22 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v20) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v20);
                v23 = rcpps(v22);
                v24 = v_select32x4(v_fcmp_oeq32x4(v22 ^ u128(0x8000000080000000, 0x8000000080000000), v22), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v22, v23, u128(0xbf800000bf800000, 0xbf800000bf800000))), v23, v23));
                v25 = v_fmul32x4(v9, v24);
                v26 = v_fmul32x4(v24, v10);
                v27 = v_fmul32x4(v24, v11);
                v28 = (uint32_t)v25;
                v29 = (uint32_t)v26;
                v30 = (uint32_t)v27;
                v4 = v_fmuladd32x4(v17, v_shuffle32x4(v25, v25, 2, 2, 6, 6), v_fmuladd32x4(v16, v_shuffle32x4(v25, v25, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v15)));
                v5 = v_shuffle32x4(v_fmuladd32x4(v17, v_shuffle32x4(v26, v26, 2, 2, 6, 6), v_fmuladd32x4(v16, v_shuffle32x4(v26, v26, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v15))), 0, 0, 1, 2, 7);
                v6 = v_shuffle32x4(v_fmuladd32x4(v17, v_shuffle32x4(v27, v27, 2, 2, 6, 6), v_fmuladd32x4(v16, v_shuffle32x4(v27, v27, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v15))), 0, 0, 1, 2, 7);
            }
        }
        sub_14167b6d0(a1, local_158);
        v32 = *(uint128_u *)&a1->f0x20_32;
        v31 = a1->f0x20_32;
        v33 = v_fmul32x4(v_sitof32x4(v_shuffle32x4(v_ashr32x4(v_shlv32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), u128(0xa, 0x15)), 21), v_ashr32x4(v32, 22), 0, 2, 4, 4)), u128(0x3b004020, 0x3a8020083a802008));
        v34 = (uint32_t)v33;
        __unknown("unlifted vcvtps2ph",   -1.0f,   &v35);
        v36 = v_fmuladd32x4(v6, v_shuffle32x4(v33, v33, 2, 2, 6, 6), v_fmuladd32x4(v5, v_shuffle32x4(v33, v33, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v4)));
        v37 = (uint32_t)(uint16_t)v35 | 0x10000;
        sub_14026e850(local_1a8, a3, (uint64_t)(v32 >> 64), ((uint64_t)(local_158)), v37);
        v38 = a1->f0x30_32;
        v39 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
        v40 = (uint16_t)v38;
        v41 = v38 >> 16;
        v42 = ((char *)(v39)) + ((uint32_t)(uint16_t)v38 << 4);
        if (__builtin_expect(!!(*(uint16_u *)(((char *)(v42)) + 8) == (uint16_t)(v38 >> 16)), 1)) {
            v43 = ((struct s_14002cd70_0 *)(*(ptr_u *)v42));
            if (v43 != NULL) {
                v44 = ((struct s_14002eb40_35 *)(*(ptr_u *)(v43->f0x8_64 + 32)));
                if (v44 != NULL) {
                    if (v44->f0x10_8 != 6) {
                        v45 = v41;
                    } else {
                        v46 = a1->f0x34_16;
                        if (v46 == 0xfffe) {
                            v45 = v41;
                        } else {
                            v47 = (uint16_t)sub_1403dc2f0(v43, v46);
                            if (v47 == 0xffff || v47 >= v44->f0x9a_16 || *(uint64_u *)(v44->f0x70_64 + ((uint64_t)v47 << 3)) == 0) goto L_b30;
                            v48 = a1->f0x30_32;
                            v39 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
                            v41 = *(uint16_u *)(((char *)(v39)) + ((uint32_t)(uint16_t)v48 << 4) + 8);
                            v45 = v48 >> 16;
                            v40 = (uint16_t)v48;
                        }
                    }
                    v49 = a1->f0x18_32;
                    v50 = a1->f0x1c_32;
                    v51 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v50, v50, 0, 0, 0, 0), u128(0x3b004020, 0x3a8020083a802008)), v_sitof32x4(v_shuffle32x4(v_ashr32x4(v_shlv32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0), u128(0xa, 0x15)), 21), v_ashr32x4(*(uint128_u *)&a1->f0x18_32, 22), 0, 2, 4, 4)));
                    if (__builtin_expect(!!(v41 != v45), 0)) {
                        v52 = 0;
                        v53 = 0x3f800000;
                        v54 = 0x3f80000000000000;
                        v55 = u128(0x3f800000, 0x0);
                    } else {
                        v56 = ((struct s_1408c3470_41 *)(*(ptr_u *)(((char *)(v39)) + (v40 << 4))));
                        if (v56 == NULL) {
                            v52 = 0;
                            v53 = 0x3f800000;
                            v54 = 0x3f80000000000000;
                            v55 = u128(0x3f800000, 0x0);
                        } else {
                            v57 = ((struct s_140066dc0_40 *)(*(ptr_u *)(v56->f0x8_64 + 32)));
                            if (v57 == NULL) {
                                v58 = 0x3f800000;
                                v59 = u128(0x3f800000, 0x0);
                                v60 = 0x3f80000000000000;
                                v61 = 0;
                            } else if (v57->f0x10_8 != 6) {
                                v58 = 0x3f800000;
                                v59 = u128(0x3f800000, 0x0);
                                v60 = 0x3f80000000000000;
                                v61 = 0;
                            } else {
                                v62 = a1->f0x34_16;
                                if (v62 != 0xfffe) {
                                    v63 = (uint16_t)sub_1403dc2f0(v56, v62);
                                    if (v63 == 0xffff) {
                                        v58 = 0x3f800000;
                                        v59 = u128(0x3f800000, 0x0);
                                        v60 = 0x3f80000000000000;
                                        v61 = 0;
                                    } else if (v63 >= v57->f0x9a_16) {
                                        v58 = 0x3f800000;
                                        v59 = u128(0x3f800000, 0x0);
                                        v60 = 0x3f80000000000000;
                                        v61 = 0;
                                    } else {
                                        v64 = v57->f0x78_64 + ((uint32_t)v63 << 6);
                                        v58 = *(uint128_t *)v64;
                                        v59 = *(uint128_t *)(v64 + 32);
                                        v60 = *(uint128_t *)(v64 + 16);
                                        v61 = *(uint128_t *)(v64 + 48);
                                    }
                                } else {
                                    v58 = 0x3f800000;
                                    v59 = u128(0x3f800000, 0x0);
                                    v60 = 0x3f80000000000000;
                                    v61 = 0;
                                }
                            }
                            v65 = *(uint128_t *)(((char *)((void *)v56)) + 128);
                            v66 = *(uint128_t *)(((char *)((void *)v56)) + 80);
                            v67 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v65, v65, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v68 = v_fmuladd32x4(v_shuffle64x2(v67, v67, 1, 3), 0x4200000042000000, v65);
                            v69 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                            v70 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v69), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v69, v69);
                            v71 = v_fround_rtz32x4(v_fmul32x4(v68, v70));
                            v72 = v_truncsats32to16x4(v_ftosi_rtz32x4(v71));
                            v73 = ((uint128_t)v72 << 64) | v72;
                            *(uint128_t *)&local_1a8[32] = v73;
                            *(uint128_t *)&local_1a8[16] = v_shuffle32x4(v_shuffle32x4(v68, v_fmuladd32x4(v_fneg32x4(v71), u128(0x4200000042000000, 0x4200000042000000), v68), 4, 5, 2, 3), v73, 0, 1, 2, 4);
                            v74 = v_shuffle32x4(v_fmul32x4(v58, v58), 0, 0, 1, 2, 7);
                            v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
                            v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
                            v77 = rsqrtps(v76);
                            v78 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v56)) + 96), 4, 5, 6, 3);
                            v79 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v76) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v77, v77), v76), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v77, v77), v76);
                            v80 = rcpps(v79);
                            v81 = v_select32x4(v_fcmp_oeq32x4(v79, v79 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v79, v80, u128(0xbf800000bf800000, 0xbf800000bf800000))), v80, v80));
                            v82 = v_fmul32x4(v58, v81);
                            v83 = v_fmul32x4(v60, v81);
                            v84 = v_fmul32x4(v81, v59);
                            v85 = *(uint128_t *)&local_1a8[16];
                            v86 = (uint32_t)v82;
                            v87 = (uint32_t)v83;
                            v88 = (uint32_t)v84;
                            v89 = (uint32_t)v61;
                            v90 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v56)) + 112), 4, 5, 6, 3);
                            v91 = v_fmuladd32x4(v90, v_shuffle32x4(v61, v61, 2, 2, 2, 2), v_fmuladd32x4(v78, v_shuffle32x4(v61, v61, 1, 1, 1, 1), v_fmuladd32x4(v66, v_shuffle32x4(v89, v89, 0, 0, 0, 0), v85)));
                            v92 = v_shuffle32x4(v91, (uint128_t)*(uint32_u *)&local_1a8[32], 0, 1, 2, 4);
                            v93 = v_fround_rtz32x4(v_fmul32x4(v92, v70));
                            v94 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v93));
                            v52 = v_shuffle32x4(v_shuffle32x4(v91, v_fmuladd32x4(v_fneg32x4(v93), u128(0x4200000042000000, 0x4200000042000000), v92), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v94, v94, 0, 0, 0, 0), v85), 0, 1, 2, 7);
                            v53 = v_fmuladd32x4(v90, v_shuffle32x4(v82, v82, 2, 2, 6, 6), v_fmuladd32x4(v78, v_shuffle32x4(v82, v82, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v86, v86, 0, 0, 0, 0), v66)));
                            v54 = v_shuffle32x4(v_fmuladd32x4(v90, v_shuffle32x4(v83, v83, 2, 2, 6, 6), v_fmuladd32x4(v78, v_shuffle32x4(v83, v83, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v87, v87, 0, 0, 0, 0), v66))), 0, 0, 1, 2, 7);
                            v55 = v_shuffle32x4(v_fmuladd32x4(v90, v_shuffle32x4(v84, v84, 2, 2, 6, 6), v_fmuladd32x4(v78, v_shuffle32x4(v84, v84, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v88, v88, 0, 0, 0, 0), v66))), 0, 0, 1, 2, 7);
                        }
                    }
                    v95 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v52, v52, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v96 = (uint32_t)v51;
                    local_178 = v_fmuladd32x4(v55, v_shuffle32x4(v51, v51, 2, 2, 6, 6), v_fmuladd32x4(v54, v_shuffle32x4(v51, v51, 1, 1, 5, 5), v_fmuladd32x4(v53, v_shuffle32x4(v96, v96, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v95, v95, 1, 3), 0x4200000042000000, v52))));
                    sub_14026e850(&local_168, v43, a1->f0x30_64, ((uint64_t)(&local_178)), v37);
                    *(uint128_t *)local_1a8 = v_fsub32x4(*(uint128_t *)local_1a8, local_168);
                }
            }
        }
    L_b30:
        v97 = *(uint128_t *)a4;
        v98 = v_shuffle32x4(v_fmul32x4(v36, *(uint128_u *)local_1a8), 0, 0, 1, 2, 7);
        v99 = a1->f0x38_32;
        v100 = v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7));
        v101 = (struct s_1408c3470_44 *)sub_1408c1540(a1->f0x48_64);
        v102 = a1->f0x40_f32 * v101->f0x4_f32;
        v103 = VCALL(a3, 7)(a3, a1->f0x28_64, 1, 0, 0);
        v104 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
        v105 = (uint128_t)as_u32(v102 * as_f32((uint32_t)v103));
        *(uint128_t *)a2 = v_fmul32x4(v_fmul32x4(v_fmul32x4(v36, v_fmul32x4(u128(0x43c8000043c80000, 0x43c8000043c80000), v97)), v_shuffle32x4(v105, v105, 0, 0, 0, 0)), v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(v_fneg32x4(v97), v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7)), v_shuffle32x4(v99, v99, 0, 0, 0, 0)), u128(0xbf000000bf000000, 0xbf000000bf000000)), u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v106 = a1->f0x28_64;
        v107 = v104->f0x28_64 + ((uint32_t)(uint16_t)v106 << 4);
        if (*(uint16_u *)(v107 + 8) != (uint16_t)(v106 >> 16)) {
            return;
        }
        v108 = ((struct s_1408c3470_46 *)(*(ptr_u *)v107));
        if (v108 == NULL) {
            return;
        }
        v109 = (struct s_1408c3470_47 *)v108->f0x20_64;
        if (__builtin_expect(!!(v109 == NULL || (v109->f0x26e_8 & 2) == 0), 1)) {
            return;
        }
        v110 = sub_145022fb0(((struct class_14667ad00 *)(v109)), v106);
        if (__builtin_expect(!!((uint8_t)v110 == 255), 1)) {
            return;
        }
        if ((uint8_t)v110 != 0) {
            v111 = a1->f0x30_32;
            v112 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v111 << 4);
            if (*(uint16_u *)(v112 + 8) != (uint16_t)(v111 >> 16)) {
                return;
            }
            v113 = ((struct s_1408c3470_49 *)(*(ptr_u *)v112));
            if (v113 == NULL || (v113->f0x154_8 & 1) == 0) {
                return;
            }
            v114 = (struct s_1408c3470_50 *)v113->f0x48_64;
            if (v114 == NULL) {
                return;
            }
            if (v114->f0x30_8 != 3) {
                return;
            }
            v115 = (struct s_1408c3470_51 *)sub_1450f21c0(v114->f0x9c_32);
            if (v115 == NULL || v115->f0x28_64 != (uint64_t)v113) {
                return;
            }
            v116 = *(uint128_t *)(((char *)((void *)v109)) + 192);
            v117 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v116, v116, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v118 = v_fadd32x4(v_fmuladd32x4(v_shuffle64x2(v117, v117, 1, 3), 0x4200000042000000, v116), *(uint128_u *)(*(uint64_u *)(((char *)((void *)v109)) + ((uint64_t)(uint8_t)v110 << 3) + 784) + 48));
            sub_145022ff0(v109, ((struct s_14016a100_0 *)(local_128)), (uint8_t)v110);
            sub_1406a2ab0(((struct s_1406a2840_0 *)(local_140)), *(uint64_u *)local_128);
            sub_140d1f410(((struct s_14036d750_0 *)(local_140)), local_128);
            v119 = v_fsub32x4(v118, *(uint128_u *)&local_128[48]);
            sub_1406a2840(((struct s_1406a2840_0 *)(local_140)));
            v120 = v_shuffle32x4(v_fmul32x4(v119, v36), 0, 0, 1, 2, 7);
            v121 = v_fadd32x4(v_shuffle32x4(v120, v120, 0, 2, 4, 6), v_shuffle32x4(v120, v120, 1, 3, 5, 7));
            v122 = rcpps(u128(0xbe99999abe99999a, 0xbe99999abe99999a));
            v1 = v_fmul32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v122), u128(0xbe99999abe99999a, 0xbe99999abe99999a), u128(0x3f8000003f800000, 0x3f8000003f800000)), v122, v122), v_fadd32x4(v_fadd32x4(v_shuffle32x4(v121, v121, 0, 2, 4, 6), v_shuffle32x4(v121, v121, 1, 3, 5, 7)), u128(0xbf4ccccdbf4ccccd, 0xbf4ccccdbf4ccccd))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v36);
        } else {
            v123 = a3->f0x1a_8;
            v124 = (a3->f0x1c_8 & 8) == 0;
            if ((v123 & 0x10) == 0) {
                if (((v123 >> 5) & v124) == 0 && a3->f0x28_64 == 0) {
                    return;
                }
            }
            v1 = v_fmul32x4(v36, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a));
        }
    }
    *(uint128_t *)a2 = v1;
    return;
}

int8_t sub_1408c3e50(struct s_1408c3e50_0 *a1, struct s_14095b900_0 *a2)
{
    struct s_1408c3e50_32 *v1;
    void *v2, *v3, *v8, *v9, *v11;
    int64_t v4, v10;
    uint128_t v5, v7;
    uint64_t v6, v14;
    uint32_t v12;
    float v13;
    uint64_t local_130;
    uint8_t local_128[48];
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[48];

    v1 = (struct s_1408c3e50_32 *)sub_14108d5b0(a1->f0x0_32, 0);
    if (v1 == NULL) {
        return v1 != NULL;
    }
    if (__builtin_expect(!!(a1->f0x1d0_8 == 1), 0)) {
        sub_144e911f0(v1, local_128, ((char *)((void *)a1)) + 96);
        v1->f0x42b_8 = 1;
        if ((int32_t)a1->f0x134_32 >= 1) {
            v2 = ((char *)((void *)a1)) + 448;
            v3 = ((char *)((void *)a1)) + 204;
            v4 = 0;
            do {
                local_a8 = 0;
                *(v256_u *)&local_128[16] = v256(0, 0, 0, 0);
                *(v256_u *)local_128 = v256(0, 0, 0, 0);
                v5 = *(uint128_t *)(((char *)((void *)a1)) + 432);
                local_b8 = *(uint128_t *)v2;
                v6 = *(uint64_u *)v3;
                v7 = *(uint32_u *)(((char *)(v3)) - 4);
                local_c8 = v_shuffle32x4(v_shuffle32x4(insert128(v7, v6, 64, 64), (uint128_t)v6, 0, 2, 5, 7), v7, 0, 1, 2, 4);
                local_f8 = v5;
                sub_1408c3250(&local_c8, &local_b8, &local_f8, local_128, 0, ((uint64_t)(&local_a8)));
                sub_1408c3170(v1, local_128);
                v4 = v4 + 1;
                v3 = ((char *)(v3)) + 12;
            } while (v4 < (int32_t)a1->f0x134_32);
        }
        if ((int32_t)a1->f0x1a4_32 >= 1) {
            v8 = ((char *)((void *)a1)) + 448;
            v9 = ((char *)((void *)a1)) + 192;
            local_130 = (uint64_t)a1 + 432;
            v10 = 0;
            do {
                v11 = (void *)local_130;
                *(v256_u *)&local_128[16] = v256(0, 0, 0, 0);
                *(v256_u *)&local_88[16] = v256(0, 0, 0, 0);
                *(v256_u *)local_128 = v256(0, 0, 0, 0);
                *(v256_u *)local_88 = v256(0, 0, 0, 0);
                local_d8 = *(uint128_t *)v11;
                local_e8 = *(uint128_t *)v8;
                sub_1408c4690(((struct s_140037f30_1 *)(v9)), *(uint32_u *)(((char *)((void *)a1)) + (v10 << 2) + 312), &local_e8, &local_d8, ((uint64_t)(local_128)), ((uint64_t)(local_88)));
                sub_1408c3170(v1, local_128);
                sub_1408c3170(v1, local_88);
                v10 = v10 + 1;
            } while (v10 < (int32_t)a1->f0x1a4_32);
        }
    } else if (a1->f0x1f5_8 != 1) {
        sub_144e911f0(v1, local_128, ((char *)((void *)a1)) + 96);
    } else {
        sub_144e90590(v1, ((struct s_1400016d0_33 *)(a1->f0x8_64)), a1->f0x10_32, 0, 0);
        sub_140b6c670(v1, ((char *)((void *)a1)) + 32);
    }
    v12 = a1->f0x1d4_32;
    sub_1452303e0(v1, v12);
    v1->f0x400_8 = 1;
    v1->f0x424_32 = v12;
    v1->f0x368_32 = a1->f0x1dc_32;
    v13 = a1->f0x1d8_f32;
    v1->f0x35c_32 = (uint32_t)~(int32_t)-(int32_t)(v13 < 0.0f) & as_u32(f32_min_x86(50.0f, v13));
    local_98 = *(uint128_t *)(((char *)((void *)a1)) + 160);
    sub_144e90470(v1, &local_98);
    if ((*(uint8_t *)(v1->f0x0_64 + 85) & 2) != 0) {
        v14 = sub_14095b900(a2);
        sub_14095b8a0(((struct s_1404f9e80_0 *)(v1)), (uint32_t)v14);
    }
    sub_144e90390(v1, 0x8ff7e5a7, a1->f0x1e0_32);
    sub_144e90390(v1, 0xb05d6c92, a1->f0x1e4_32);
    sub_144e90390(v1, 0xdd245b9c, a1->f0x1e8_32);
    sub_144e90390(v1, 0xa53f2e56, a1->f0x1ec_32);
    sub_144e90390(v1, 0xf3805b5, a1->f0x1f0_32);
    sub_140b6c9d0(v1);
    return v1 != NULL;
}

void *sub_1408c41c0(void *a1)
{
    void *v1;
    struct s_1408c4680_0 *v2;

    v1 = ((char *)(a1)) + 72;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    if (*(uint8_t *)(((char *)(a1)) + 3604) != 1) {
        v2 = ((struct s_1408c4680_0 *)(((char *)(a1)) + 112));
    } else if (*(uint8_t *)(((char *)(a1)) + 7108) != 1) {
        v2 = ((struct s_1408c4680_0 *)(((char *)(a1)) + 3616));
    } else if (*(uint8_t *)(((char *)(a1)) + 0x2974) != 1) {
        v2 = ((struct s_1408c4680_0 *)(((char *)(a1)) + 7120));
    } else if (*(uint8_t *)(((char *)(a1)) + 0x3724) != 1) {
        v2 = ((struct s_1408c4680_0 *)(((char *)(a1)) + 0x2980));
    } else if (*(uint8_t *)(((char *)(a1)) + 0x44d4) != 1) {
        v2 = ((struct s_1408c4680_0 *)(((char *)(a1)) + 0x3730));
    } else if (*(uint8_t *)(((char *)(a1)) + 0x5284) != 1) {
        v2 = ((struct s_1408c4680_0 *)(((char *)(a1)) + 0x44e0));
    } else if (*(uint8_t *)(((char *)(a1)) + 0x6034) != 1) {
        v2 = ((struct s_1408c4680_0 *)(((char *)(a1)) + 0x5290));
    } else if (*(uint8_t *)(((char *)(a1)) + 0x6de4) != 1) {
        v2 = ((struct s_1408c4680_0 *)(((char *)(a1)) + 0x6040));
    } else if (*(uint8_t *)(((char *)(a1)) + 0x7b94) != 1) {
        v2 = ((struct s_1408c4680_0 *)(((char *)(a1)) + 0x6df0));
    } else if (*(uint8_t *)(((char *)(a1)) + 0x8944) != 1) {
        v2 = ((struct s_1408c4680_0 *)(((char *)(a1)) + 0x7ba0));
    } else if (*(uint8_t *)(((char *)(a1)) + 0x96f4) != 1) {
        v2 = ((struct s_1408c4680_0 *)(((char *)(a1)) + 0x8950));
    } else if (*(uint8_t *)(((char *)(a1)) + 0xa4a4) != 1) {
        v2 = ((struct s_1408c4680_0 *)(((char *)(a1)) + 0x9700));
    } else if (*(uint8_t *)(((char *)(a1)) + 0xb254) != 1) {
        v2 = ((struct s_1408c4680_0 *)(((char *)(a1)) + 0xa4b0));
    } else if (*(uint8_t *)(((char *)(a1)) + 0xc004) != 1) {
        v2 = ((struct s_1408c4680_0 *)(((char *)(a1)) + 0xb260));
    } else if (*(uint8_t *)(((char *)(a1)) + 0xcdb4) != 1) {
        v2 = ((struct s_1408c4680_0 *)(((char *)(a1)) + 0xc010));
    } else if (*(uint8_t *)(((char *)(a1)) + 0xdb64) != 1) {
        v2 = ((struct s_1408c4680_0 *)(((char *)(a1)) + 0xcdc0));
    } else if (*(uint8_t *)(((char *)(a1)) + 0xe914) != 1) {
        v2 = ((struct s_1408c4680_0 *)(((char *)(a1)) + 0xdb70));
    } else if (*(uint8_t *)(((char *)(a1)) + 0xf6c4) != 1) {
        v2 = ((struct s_1408c4680_0 *)(((char *)(a1)) + 0xe920));
    } else if (*(uint8_t *)(((char *)(a1)) + 0x10474) != 1) {
        v2 = ((struct s_1408c4680_0 *)(((char *)(a1)) + 0xf6d0));
    } else if (*(uint8_t *)(((char *)(a1)) + 0x11224) != 1) {
        v2 = ((struct s_1408c4680_0 *)(((char *)(a1)) + 0x10480));
    } else if (*(uint8_t *)(((char *)(a1)) + 0x11fd4) != 1) {
        v2 = ((struct s_1408c4680_0 *)(((char *)(a1)) + 0x11230));
    } else if (*(uint8_t *)(((char *)(a1)) + 0x12d84) != 1) {
        v2 = ((struct s_1408c4680_0 *)(((char *)(a1)) + 0x11fe0));
    } else if (*(uint8_t *)(((char *)(a1)) + 0x13b34) != 1) {
        v2 = ((struct s_1408c4680_0 *)(((char *)(a1)) + 0x12d90));
    } else if (*(uint8_t *)(((char *)(a1)) + 0x148e4) != 1) {
        v2 = ((struct s_1408c4680_0 *)(((char *)(a1)) + 0x13b40));
    } else if (*(uint8_t *)(((char *)(a1)) + 0x15694) != 1) {
        v2 = ((struct s_1408c4680_0 *)(((char *)(a1)) + 0x148f0));
    } else if (*(uint8_t *)(((char *)(a1)) + 0x16444) != 1) {
        v2 = ((struct s_1408c4680_0 *)(((char *)(a1)) + 0x156a0));
    } else if (*(uint8_t *)(((char *)(a1)) + 0x171f4) != 1) {
        v2 = ((struct s_1408c4680_0 *)(((char *)(a1)) + 0x16450));
    } else if (*(uint8_t *)(((char *)(a1)) + 0x17fa4) != 1) {
        v2 = ((struct s_1408c4680_0 *)(((char *)(a1)) + 0x17200));
    } else if (*(uint8_t *)(((char *)(a1)) + 0x18d54) != 1) {
        v2 = ((struct s_1408c4680_0 *)(((char *)(a1)) + 0x17fb0));
    } else if (*(uint8_t *)(((char *)(a1)) + 0x19b04) != 1) {
        v2 = ((struct s_1408c4680_0 *)(((char *)(a1)) + 0x18d60));
    } else if (*(uint8_t *)(((char *)(a1)) + 0x1a8b4) != 1) {
        v2 = ((struct s_1408c4680_0 *)(((char *)(a1)) + 0x19b10));
    } else if (*(uint8_t *)(((char *)(a1)) + 0x1b664) != 1) {
        v2 = ((struct s_1408c4680_0 *)(((char *)(a1)) + 0x1a8c0));
    } else if (*(uint8_t *)(((char *)(a1)) + 0x1c414) != 1) {
        v2 = ((struct s_1408c4680_0 *)(((char *)(a1)) + 0x1b670));
    } else if (*(uint8_t *)(((char *)(a1)) + 0x1d1c4) != 1) {
        v2 = ((struct s_1408c4680_0 *)(((char *)(a1)) + 0x1c420));
    } else if (*(uint8_t *)(((char *)(a1)) + 0x1df74) != 1) {
        v2 = ((struct s_1408c4680_0 *)(((char *)(a1)) + 0x1d1d0));
    } else if (*(uint8_t *)(((char *)(a1)) + 0x1ed24) != 1) {
        v2 = ((struct s_1408c4680_0 *)(((char *)(a1)) + 0x1df80));
    } else if (*(uint8_t *)(((char *)(a1)) + 0x1fad4) != 1) {
        v2 = ((struct s_1408c4680_0 *)(((char *)(a1)) + 0x1ed30));
    } else if (*(uint8_t *)(((char *)(a1)) + 0x20884) != 1) {
        v2 = ((struct s_1408c4680_0 *)(((char *)(a1)) + 0x1fae0));
    } else if (*(uint8_t *)(((char *)(a1)) + 0x21634) != 1) {
        v2 = ((struct s_1408c4680_0 *)(((char *)(a1)) + 0x20890));
    } else if (*(uint8_t *)(((char *)(a1)) + 0x223e4) != 1) {
        v2 = ((struct s_1408c4680_0 *)(((char *)(a1)) + 0x21640));
    } else if (*(uint8_t *)(((char *)(a1)) + 0x23194) != 1) {
        v2 = ((struct s_1408c4680_0 *)(((char *)(a1)) + 0x223f0));
    } else if (*(uint8_t *)(((char *)(a1)) + 0x23f44) != 1) {
        v2 = ((struct s_1408c4680_0 *)(((char *)(a1)) + 0x231a0));
    } else if (*(uint8_t *)(((char *)(a1)) + 0x24cf4) != 1) {
        v2 = ((struct s_1408c4680_0 *)(((char *)(a1)) + 0x23f50));
    } else if (*(uint8_t *)(((char *)(a1)) + 0x25aa4) != 1) {
        v2 = ((struct s_1408c4680_0 *)(((char *)(a1)) + 0x24d00));
    } else if (*(uint8_t *)(((char *)(a1)) + 0x26854) != 1) {
        v2 = ((struct s_1408c4680_0 *)(((char *)(a1)) + 0x25ab0));
    } else if (*(uint8_t *)(((char *)(a1)) + 0x27604) != 1) {
        v2 = ((struct s_1408c4680_0 *)(((char *)(a1)) + 0x26860));
    } else if (*(uint8_t *)(((char *)(a1)) + 0x283b4) != 1) {
        v2 = ((struct s_1408c4680_0 *)(((char *)(a1)) + 0x27610));
    } else {
        if (*(uint8_t *)(((char *)(a1)) + 0x29164) != 0) {
            v2 = NULL;
            sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
            return (void *)v2;
        }
        v2 = ((struct s_1408c4680_0 *)(((char *)(a1)) + 0x283c0));
    }
    sub_1408c4680(v2);
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    return (void *)v2;
}

void sub_1408c4680(struct s_1408c4680_0 *a1)
{
    a1->f0xda4_16 = 1;
    return;
}

void sub_1408c4690(struct s_1408c4690_0 *a1, uint64_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2, *v61, *v63, *v69;
    uint32_t v3, v10, v55;
    uint64_t v4, v11, v24, v32, v56;
    struct s_1408c4690_33 *v5;
    struct s_1408c4690_35 *v6;
    uint8_t v7;
    uint16_t v8, v9, v22, v23, v59, v60;
    uint128_t v12, v13, v14, v15, v18, v19, v20, v21, v25, v26, v27, v28, v29, v30, v31, v33, v34, v35,
        v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54,
        v62, v64, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88,
        v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102;
    struct s_1408c4690_37 *v16;
    struct s_1408c4690_39 *v17;
    struct s_1408c4690_41 *v57;
    struct s_1408c4690_43 *v58;
    double v65, v66, v67, v68, v70, v71;

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = a1->f0x0_32;
    v4 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v3 << 4);
    if (*(uint16_u *)(v4 + 8) != (uint16_t)(v3 >> 16)) {
        return;
    }
    v5 = ((struct s_1408c4690_33 *)(*(ptr_u *)v4));
    if (v5 == NULL) {
        return;
    }
    v6 = ((struct s_140039400_35 *)(*(ptr_u *)(v5->f0x8_64 + 32)));
    if (v6 == NULL) {
        return;
    }
    if (v6->f0x10_8 != 6) {
        v7 = 0;
    } else {
        v8 = a1->f0x4_16;
        if (v8 != 0xfffe) {
            v9 = (uint16_t)sub_1403dc2f0(v5, v8);
            if (v9 == 0xffff || v9 >= v6->f0x9a_16) {
                return;
            }
            a2 = (uint32_t)a2;
            v7 = *(uint64_u *)(v6->f0x70_64 + ((uint64_t)v9 << 3)) == 0;
        } else {
            v7 = 0;
        }
    }
    if ((uint32_t)a2 == 0) {
        return;
    }
    if (v7 != 0) {
        return;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a3)) & 7) == 0) {
        return;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a4)) & 7) == 0) {
        return;
    }
    v10 = a1->f0x0_32;
    v11 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v10 << 4);
    if (*(uint16_u *)(v11 + 8) != (uint16_t)(v10 >> 16)) {
        v12 = 0x3f800000;
        v13 = 0;
        v14 = 0x3f80000000000000;
        v15 = u128(0x3f800000, 0x0);
    } else {
        v16 = ((struct s_1408c4690_37 *)(*(ptr_u *)v11));
        if (v16 == NULL) {
            v12 = 0x3f800000;
            v13 = 0;
            v14 = 0x3f80000000000000;
            v15 = u128(0x3f800000, 0x0);
        } else {
            v17 = ((struct s_140066dc0_40 *)(*(ptr_u *)(v16->f0x8_64 + 32)));
            if (v17 == NULL) {
                v18 = 0x3f800000;
                v19 = u128(0x3f800000, 0x0);
                v20 = 0x3f80000000000000;
                v21 = 0;
            } else if (v17->f0x10_8 != 6) {
                v18 = 0x3f800000;
                v19 = u128(0x3f800000, 0x0);
                v20 = 0x3f80000000000000;
                v21 = 0;
            } else {
                v22 = a1->f0x4_16;
                if (v22 != 0xfffe) {
                    v23 = (uint16_t)sub_1403dc2f0(v16, v22);
                    if (__builtin_expect(!!(v23 == 0xffff), 0)) {
                        v18 = 0x3f800000;
                        v19 = u128(0x3f800000, 0x0);
                        v20 = 0x3f80000000000000;
                        v21 = 0;
                        a2 = (uint32_t)a2;
                    } else {
                        a2 = (uint32_t)a2;
                        if (v23 >= v17->f0x9a_16) {
                            v18 = 0x3f800000;
                            v19 = u128(0x3f800000, 0x0);
                            v20 = 0x3f80000000000000;
                            v21 = 0;
                        } else {
                            v24 = v17->f0x78_64 + ((uint32_t)v23 << 6);
                            v18 = *(uint128_t *)v24;
                            v19 = *(uint128_t *)(v24 + 32);
                            v20 = *(uint128_t *)(v24 + 16);
                            v21 = *(uint128_t *)(v24 + 48);
                        }
                    }
                } else {
                    v18 = 0x3f800000;
                    v19 = u128(0x3f800000, 0x0);
                    v20 = 0x3f80000000000000;
                    v21 = 0;
                }
            }
            v25 = *(uint128_t *)(((char *)((void *)v16)) + 128);
            v26 = *(uint128_t *)(((char *)((void *)v16)) + 80);
            v27 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v25, v25, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v28 = v_fmuladd32x4(v_shuffle64x2(v27, v27, 1, 3), 0x4200000042000000, v25);
            v29 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v30 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v29), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v29, v29);
            v31 = v_fround_rtz32x4(v_fmul32x4(v28, v30));
            v32 = v_truncsats32to16x4(v_ftosi_rtz32x4(v31));
            v33 = ((uint128_t)v32 << 64) | v32;
            v34 = v_shuffle32x4(v_shuffle32x4(v28, v_fmuladd32x4(v_fneg32x4(v31), u128(0x4200000042000000, 0x4200000042000000), v28), 4, 5, 2, 3), v33, 0, 1, 2, 4);
            v35 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
            v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
            v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
            v38 = rsqrtps(v37);
            v39 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v16)) + 96), 4, 5, 6, 3);
            v40 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v37) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v38, v38), v37), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38), v37);
            v41 = rcpps(v40);
            v42 = v_select32x4(v_fcmp_oeq32x4(v40, v40 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v40, v41, u128(0xbf800000bf800000, 0xbf800000bf800000))), v41, v41));
            v43 = v_fmul32x4(v42, v18);
            v44 = v_fmul32x4(v42, v19);
            v45 = v_fmul32x4(v42, v20);
            v46 = (uint32_t)v43;
            v47 = (uint32_t)v45;
            v48 = (uint32_t)v44;
            v49 = (uint32_t)v21;
            v50 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v16)) + 112), 4, 5, 6, 3);
            v51 = v_fmuladd32x4(v50, v_shuffle32x4(v21, v21, 2, 2, 6, 6), v_fmuladd32x4(v39, v_shuffle32x4(v21, v21, 1, 1, 5, 5), v_fmuladd32x4(v26, v_shuffle32x4(v49, v49, 0, 0, 0, 0), v34)));
            v52 = v_shuffle32x4(v51, v33, 0, 1, 2, 4);
            v53 = v_fround_rtz32x4(v_fmul32x4(v52, v30));
            v54 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v53));
            v12 = v_fmuladd32x4(v50, v_shuffle32x4(v43, v43, 2, 2, 6, 6), v_fmuladd32x4(v39, v_shuffle32x4(v43, v43, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0), v26)));
            v13 = v_shuffle32x4(v_shuffle32x4(v51, v_fmuladd32x4(v_fneg32x4(v53), u128(0x4200000042000000, 0x4200000042000000), v52), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v54, v54, 0, 0, 0, 0), v34), 0, 1, 2, 7);
            v14 = v_shuffle32x4(v_fmuladd32x4(v50, v_shuffle32x4(v45, v45, 2, 2, 6, 6), v_fmuladd32x4(v39, v_shuffle32x4(v45, v45, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v47, v47, 0, 0, 0, 0), v26))), 0, 0, 1, 2, 7);
            v15 = v_shuffle32x4(v_fmuladd32x4(v50, v_shuffle32x4(v44, v44, 2, 2, 6, 6), v_fmuladd32x4(v39, v_shuffle32x4(v44, v44, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), v26))), 0, 0, 1, 2, 7);
        }
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v12, 0)) & 7) == 0) {
        return;
    }
    v55 = a1->f0x0_32;
    v56 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v55 << 4);
    if (*(uint16_u *)(v56 + 8) != (uint16_t)(v55 >> 16)) {
        return;
    }
    v57 = ((struct s_1408c4690_41 *)(*(ptr_u *)v56));
    if (v57 == NULL) {
        return;
    }
    v58 = ((struct s_1408c4690_43 *)(*(ptr_u *)(v57->f0x8_64 + 32)));
    if (v58 == NULL) {
        return;
    }
    if (v58->f0x10_8 == 6) {
        v59 = a1->f0x4_16;
        if (__builtin_expect(!!(v59 != 0xfffe), 1)) {
            v60 = (uint16_t)sub_1403dc2f0(v57, v59);
            if (v60 == 0xffff || v60 >= v58->f0x9a_16) {
                return;
            }
            v58 = ((struct s_1408c4690_43 *)(*(ptr_u *)(v58->f0x70_64 + ((uint64_t)v60 << 3))));
            if (v58 == NULL) {
                return;
            }
            a2 = (uint32_t)a2;
        }
    }
    v61 = (void *)v58->f0xb0_64;
    v62 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v13, v13, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v63 = ((char *)(v61)) + ((uint32_t)a2 >> 16) * 6;
    v64 = v_fmuladd32x4(v_shuffle64x2(v62, v62, 1, 3), 0x4200000042000000, v13);
    v65 = (double)v58->f0x90_f32;
    v66 = (double)v58->f0xa0_f32;
    v67 = (double)v58->f0x94_f32;
    v68 = (double)v58->f0x98_f32;
    v69 = ((char *)(v61)) + (uint32_t)(uint16_t)a2 * 6;
    v70 = (double)v58->f0xa4_f32;
    v71 = (double)v58->f0xa8_f32;
    v72 = (uint128_t)as_u32((float)f64_fma(v67, (double)(int32_t)*(int16_u *)(((char *)(v63)) + 2), v70));
    v73 = (uint128_t)as_u32((float)f64_fma(v68, (double)(int32_t)*(int16_u *)(((char *)(v63)) + 4), v71));
    v74 = (uint128_t)as_u32((float)f64_fma(v65, (double)(int32_t)*(int16_u *)v63, v66));
    v75 = (uint128_t)as_u32((float)f64_fma(v67, (double)(int32_t)*(int16_u *)(((char *)(v69)) + 2), v70));
    v76 = (uint128_t)as_u32((float)f64_fma(v68, (double)(int32_t)*(int16_u *)(((char *)(v69)) + 4), v71));
    v77 = (uint128_t)as_u32((float)f64_fma(v65, (double)(int32_t)*(int16_u *)v69, v66));
    v78 = *(uint128_t *)a3;
    v79 = v_fmuladd32x4(v15, v_shuffle32x4(v73, v73, 0, 0, 0, 0), v_fmuladd32x4(v14, v_shuffle32x4(v72, v72, 0, 0, 0, 0), v_fmuladd32x4(v12, v_shuffle32x4(v74, v74, 0, 0, 0, 0), v64)));
    v80 = v_fmuladd32x4(v15, v_shuffle32x4(v76, v76, 0, 0, 0, 0), v_fmuladd32x4(v14, v_shuffle32x4(v75, v75, 0, 0, 0, 0), v_fmuladd32x4(v12, v_shuffle32x4(v77, v77, 0, 0, 0, 0), v64)));
    v81 = rcpps(u128(0x4000000040000000, 0x4000000040000000));
    v82 = v_fsub32x4(v79, v80);
    v83 = v_shuffle32x4(v82, v82, 2, 0, 5, 7);
    v84 = v_shuffle32x4(v82, v82, 1, 2, 4, 7);
    v85 = v_fmuladd32x4(v_fneg32x4(v84), v_shuffle32x4(v78, v78, 2, 0, 5, 7), v_fmul32x4(v83, v_shuffle32x4(v78, v78, 1, 2, 4, 7)));
    v86 = v_shuffle32x4(v_fmul32x4(v85, v85), 0, 0, 1, 2, 7);
    v87 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
    v88 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
    v89 = rsqrtps(v88);
    v90 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v89, v89), v88), u128(0x3f0000003f000000, 0x3f0000003f000000)), v89, v89);
    v91 = v_fmul32x4(v90, v85);
    v92 = v_shuffle32x4(v_fmul32x4(v91, v_fmuladd32x4(v_fadd32x4(v80, v79), v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v81), u128(0x4000000040000000, 0x4000000040000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v81, v81), v_fneg32x4(*(uint128_u *)a4))), 0, 0, 1, 2, 7);
    v93 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7))) > 0.0f)) {
        v91 = v_fmuladd32x4(v_fneg32x4(v85), v90, u128(0x8000000080000000, 0x8000000080000000));
    }
    v94 = v_fmuladd32x4(v91, u128(0x3f3333333f333333, 0x3f3333333f333333), v_fmul32x4(v78, u128(0x3e99999a3e99999a, 0x3e99999a3e99999a)));
    v95 = v_fmuladd32x4(v84, v_shuffle32x4(v94, v94, 2, 0, 5, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v94, v94, 1, 2, 4, 7), v83)));
    v96 = v_shuffle32x4(v_fmul32x4(v95, v95), 0, 0, 1, 2, 7);
    v97 = v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7));
    v98 = v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7));
    v99 = rsqrtps(v98);
    v100 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v99, v99), v98), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v99, v99), v_fmul32x4(u128(0x3d75c28f3d75c28f, 0x3d75c28f3d75c28f), v95));
    v101 = v_fadd32x4(v100, v79);
    v102 = v_fsub32x4(v80, v100);
    *(uint128_t *)v1 = v_fadd32x4(v100, v80);
    *(uint128_t *)(((char *)(v1)) + 16) = v101;
    *(uint128_t *)(((char *)(v1)) + 32) = v102;
    *(uint128_t *)v2 = v_fsub32x4(v79, v100);
    *(uint128_t *)(((char *)(v2)) + 16) = v102;
    *(uint128_t *)(((char *)(v2)) + 32) = v101;
    return;
}
