#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142df0760.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/scene/scene_140071ee0.h"
#include "americas/src/sub_story/game/audio/audio_140073c90.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118360.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/vfx/vfx_140417e10.h"
#include "americas/src/sub_story/game/camera/camera_140466270.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/animation/animation_140681290.h"
#include "americas/src/sub_story/game/task/ai_1406983f0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/task/ai_1409a4d50.h"
#include "americas/src/sub_story/game/renderer/renderer_1409ce280.h"
#include "americas/src/sub_story/game/network/network_140a00000.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/system/system_140ac0b10.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/audio/audio_140ae3280.h"
#include "americas/src/sub_story/game/audio/audio_140ae34f0.h"
#include "americas/src/sub_story/game/control/control_140c3b8f0.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_140e06e90.h"
#include "americas/src/sub_story/game/streaming/streaming_1410ea530.h"
#include "americas/src/sub_story/game/animation/animation_1411113e0.h"
#include "americas/src/sub_story/game/text/text_141153a10.h"
#include "americas/src/sub_story/game/renderer/renderer_141198370.h"
#include "americas/src/sub_story/game/peds/peds_141247dd0.h"
#include "americas/src/sub_story/game/physics/physics_1412482a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1412482b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141248390.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f9ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f9ff0.h"
#include "americas/src/sub_story/game/scene/scene_141430000.h"
#include "americas/src/sub_story/game/peds/peds_141430800.h"
#include "americas/src/sub_story/game/scene/scene_14155a5c0.h"
#include "americas/src/sub_story/game/frontend/frontend_14167f190.h"
#include "americas/src/sub_story/game/script/script_1416a7110.h"
#include "americas/src/sub_story/game/task/ai_14173c420.h"
#include "americas/src/sub_story/game/animation/animation_141745bf0.h"
#include "americas/src/sub_story/game/streaming/streaming_141788870.h"
#include "americas/src/sub_story/game/streaming/streaming_1417c9360.h"
#include "americas/src/sub_story/game/scene/scene_141857a20.h"
#include "americas/src/sub_story/game/renderer/renderer_1418840b0.h"
#include "americas/src/sub_story/game/text/text_14189e190.h"
#include "americas/src/sub_story/game/stats/stats_1418b63b0.h"
#include "americas/src/sub_story/game/animation/animation_1418d57b0.h"
#include "americas/src/sub_story/game/system/system_14193c070.h"
#include "americas/src/sub_story/game/streaming/streaming_141947fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_1419f3850.h"
#include "americas/src/sub_story/game/camera/camera_141a289f0.h"
#include "americas/src/sub_story/game/network/network_141a2a680.h"
#include "americas/src/sub_story/game/network/network_141a47880.h"
#include "americas/src/sub_story/game/network/network_141a5d150.h"
#include "americas/src/sub_story/game/stats/stats_141a90df0.h"
#include "americas/src/sub_story/game/renderer/renderer_141aaf2a0.h"
#include "americas/src/sub_story/game/stats/stats_141ab5690.h"
#include "americas/src/sub_story/game/vfx/vfx_141b0fe10.h"
#include "americas/src/sub_story/game/camera/camera_141b6fbe0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b180.h"
#include "americas/src/sub_story/game/system/system_141b7f9e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b9d940.h"
#include "americas/src/sub_story/game/renderer/renderer_141fdc500.h"
#include "americas/src/sub_story/game/frontend/frontend_141fdc820.h"
#include "americas/src/sub_story/game/frontend/frontend_141fdcab0.h"
#include "americas/src/sub_story/game/scene/scene_141fdcb40.h"
#include "americas/src/sub_story/game/scene/scene_141fdcc00.h"
#include "americas/src/sub_story/game/scene/scene_141fdd510.h"
#include "americas/src/sub_story/game/scene/scene_141fdd640.h"
#include "americas/src/sub_story/game/scene/scene_141fdd760.h"
#include "americas/src/sub_story/game/scene/scene_141fdd960.h"
#include "americas/src/sub_story/game/frontend/frontend_141fdda90.h"
#include "americas/src/sub_story/game/network/network_142081e70.h"
#include "americas/src/sub_story/game/audio/audio_1422b2820.h"
#include "americas/src/sub_story/game/audio/audio_142880e10.h"
#include "americas/src/sub_story/game/renderer/renderer_142dd23b0.h"
#include "americas/src/sub_story/game/renderer/renderer_142dd23f0.h"
#include "americas/src/sub_story/game/renderer/renderer_142dd24e0.h"
#include "americas/src/sub_story/game/renderer/renderer_142dd2580.h"
#include "americas/src/sub_story/game/renderer/renderer_142dd26d0.h"
#include "americas/src/sub_story/game/task/ai_142dd27e0.h"
#include "americas/src/sub_story/game/frontend/frontend_142dd2d60.h"
#include "americas/src/sub_story/game/task/ai_142ddc140.h"
#include "americas/src/sub_story/game/task/ai_142ddd8e0.h"
#include "americas/src/sub_story/game/task/ai_142dddbe0.h"
#include "americas/src/sub_story/game/task/ai_142de5520.h"
#include "americas/src/sub_story/game/task/ai_142de6dc0.h"
#include "americas/src/sub_story/game/task/ai_142de8980.h"
#include "americas/src/sub_story/game/streaming/streaming_142dfc070.h"
#include "americas/src/sub_story/game/camera/camera_142f7f190.h"
#include "americas/src/sub_story/game/renderer/renderer_1435d5230.h"
#include "americas/src/sub_story/game/network/network_1436ecb50.h"
#include "americas/src/sub_story/game/task/ai_143bea710.h"
#include "americas/src/sub_story/game/audio/audio_143bfbd30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/peds/peds_144e737c0.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/weapons/weapons_144f9f020.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/audio/audio_145024b40.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/streaming/streaming_1451d0df0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/audio/audio_14528ff20.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/scene/scene_145351a80.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"
#include "americas/src/sub_story/game/peds/peds_1454ba4b0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454bc500.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_1457b7230.h"
#include "americas/src/sub_story/game/stats/stats_1457d6140.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d8580.h"
#include "americas/src/sub_story/game/audio/audio_145823b30.h"
#include "americas/src/sub_story/game/text/text_14582ac50.h"
#include "americas/src/sub_story/game/renderer/renderer_145855040.h"
#include "americas/src/sub_story/game/streaming/streaming_1458a63b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14595f920.h"
#include "americas/src/sub_story/game/stats/stats_1459679d0.h"
#include "americas/src/sub_story/game/camera/camera_145a0a410.h"
#include "americas/src/sub_story/game/scene/scene_145a0e000.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8b930.h"
#include "americas/src/sub_story/game/network/network_145ac0ea0.h"
#include "americas/src/sub_story/game/system/system_145b53310.h"
#include "americas/src/sub_story/game/script/script_145b6c320.h"
#include "americas/src/sub_story/game/renderer/renderer_145d0ff50.h"
#include "americas/src/sub_story/game/renderer/renderer_145d10970.h"
#include "americas/src/sub_story/game/scene/scene_145ecbb70.h"
#include "americas/src/sub_story/game/scene/scene_145ecbb90.h"
#include "americas/src/sub_story/game/scene/scene_145ecbbe0.h"
#include "americas/src/sub_story/game/scene/scene_145ecbc70.h"
#include "americas/src/sub_story/game/scene/scene_145ecbcb0.h"
#include "americas/src/sub_story/game/scene/scene_145ecbd50.h"

void class_14637d720::sub_142df0760(struct s_142df0760_1 *a2, struct s_141247dd0_34 *a3)
{
    uint16_t v1, v7, v12, v18, v24, v29, v34, v39, v45, v50;
    void *v2, *v8, *v13, *v19, *v25, *v30, *v35, *v40, *v46, *v51;
    uint64_t v3, v4, v9, v10, v14, v15, v20, v21, v26, v27, v31, v32, v36, v37, v41, v42, v47, v48, v52,
        v53;
    struct s_142df0760_32 *v5;
    struct s_145ecbb90_1 *v6;
    struct s_1459679d0_0 *v11;
    struct s_142df0760_33 *v16;
    struct s_145ecbcb0_1 *v17;
    struct s_142df0760_34 *v22;
    struct s_142de85d0_1 *v23;
    struct s_145ecbbe0_0 *v28;
    struct s_142ddd8e0_0 *v33;
    struct s_145ecbb70_0 *v38;
    struct s_142df0760_35 *v43;
    struct s_142dddcf0_1 *v44;
    struct s_142df0760_36 *v49;
    struct s_142df0760_37 *v54;

    v1 = this->f0x28_16;
    if (v1 != 0) {
        v2 = (void *)this->f0x20_64;
        v3 = (uint32_t)v1 << 3;
        v4 = 0;
        do {
            v5 = ((struct class_14637e0e0 *)(*(ptr_u *)(((char *)(v2)) + v4)));
            if (v5 == NULL) goto continue_b3;
            if (a2 != NULL) {
                v6 = (struct s_145ecbb90_1 *)sub_145ecbc70(a2->f0x1c_32, ((void *)(a2->f0x20_64)), v5->f0x58_32);
            } else {
                v6 = NULL;
            }
            sub_145ecbb90(v5, v6, a3->f0xd_8, a3->f0xe_8);
        continue_b3:
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    v7 = this->f0x48_16;
    if (v7 != 0) {
        v8 = (void *)this->f0x40_64;
        v9 = (uint32_t)v7 << 3;
        v10 = 0;
        do {
            v11 = ((struct s_1459679d0_0 *)(*(ptr_u *)(((char *)(v8)) + v10)));
            if (__builtin_expect(!!(v11 != NULL), 0)) {
                sub_1459679d0(v11, ((struct s_140847270_0 *)(a3)));
            }
            v10 = v10 + 8;
        } while (v9 != v10);
    }
    v12 = this->f0x58_16;
    if (v12 != 0) {
        v13 = (void *)this->f0x50_64;
        v14 = (uint32_t)v12 << 3;
        v15 = 0;
        do {
            v16 = ((struct s_1400bf940_16 *)(*(ptr_u *)(((char *)(v13)) + v15)));
            if (v16 == NULL) goto continue_b18;
            if (a2 != NULL) {
                v17 = (struct s_145ecbcb0_1 *)sub_145ecbc70(a2->f0x2c_32, ((void *)(a2->f0x30_64)), v16->f0x58_32);
            } else {
                v17 = NULL;
            }
            sub_145ecbcb0(((struct class_14637d140 *)(v16)), v17, ((struct s_145ecbcb0_2 *)(a3)));
        continue_b18:
            v15 = v15 + 8;
        } while (v14 != v15);
    }
    v18 = this->f0x88_16;
    if (v18 != 0) {
        v19 = (void *)this->f0x80_64;
        v20 = (uint32_t)v18 << 3;
        v21 = 0;
        do {
            v22 = ((struct class_14637e0e0 *)(*(ptr_u *)(((char *)(v19)) + v21)));
            if (v22 == NULL) goto continue_b31;
            if (a2 == NULL) {
                v23 = NULL;
            } else {
                v23 = (struct s_142de85d0_1 *)sub_142dd9960(a2->f0x3c_32, ((void *)(a2->f0x40_64)), v22->f0x58_32);
            }
            sub_142de85d0(v22, v23, a3->f0x1e_8);
        continue_b31:
            v21 = v21 + 8;
        } while (v20 != v21);
    }
    v24 = this->f0x98_16;
    if (v24 != 0) {
        v25 = (void *)this->f0x90_64;
        v26 = (uint32_t)v24 << 3;
        v27 = 0;
        do {
            v28 = ((struct s_142dd62c0_37 *)(*(ptr_u *)(((char *)(v25)) + v27)));
            if (__builtin_expect(!!(v28 != NULL), 0)) {
                sub_145ecbbe0(v28, ((struct s_140055dd0_32 *)(a2)), a3->f0x20_8);
            }
            v27 = v27 + 8;
        } while (v26 != v27);
    }
    v29 = this->f0xa8_16;
    if (v29 != 0) {
        v30 = (void *)this->f0xa0_64;
        v31 = (uint32_t)v29 << 3;
        v32 = 0;
        do {
            v33 = ((struct s_1400bf940_16 *)(*(ptr_u *)(((char *)(v30)) + v32)));
            if (v33 != NULL) {
                sub_142ddd8e0(v33, ((struct s_14007cb10_16 *)(a2)));
            }
            v32 = v32 + 8;
        } while (v31 != v32);
    }
    v34 = this->f0xb8_16;
    if (v34 != 0) {
        v35 = (void *)this->f0xb0_64;
        v36 = (uint32_t)v34 << 3;
        v37 = 0;
        do {
            v38 = ((struct class_14637e0e0 *)(*(ptr_u *)(((char *)(v35)) + v37)));
            if (__builtin_expect(!!(v38 != NULL), 0)) {
                sub_145ecbb70(v38, ((struct s_140082520_32 *)(a2)));
            }
            v37 = v37 + 8;
        } while (v36 != v37);
    }
    v39 = this->f0xd8_16;
    if (v39 != 0) {
        v40 = (void *)this->f0xd0_64;
        v41 = (uint32_t)v39 << 3;
        v42 = 0;
        do {
            v43 = ((struct class_14637e0e0 *)(*(ptr_u *)(((char *)(v40)) + v42)));
            if (v43 == NULL) goto continue_b56;
            if (a2 == NULL) {
                v44 = NULL;
            } else {
                v44 = (struct s_142dddcf0_1 *)sub_142dd9960(a2->f0x5c_32, ((void *)(a2->f0x60_64)), v43->f0x58_32);
            }
            sub_142dddcf0(v43, v44);
        continue_b56:
            v42 = v42 + 8;
        } while (v41 != v42);
    }
    if (a3->f0x24_8 != 0) {
        sub_1418d57b0(((struct s_1401b13b0_0 *)(this)));
    }
    if (a3->f0x22_8 != 1) {
        if (__builtin_expect(!!(a3->f0x23_8 == 1), 0)) {
            sub_1457d8580(((struct s_1401b13b0_0 *)(this))); return;
        }
        return;
    }
    if (this->f0x168_64 == 0) {
        if (a3->f0x23_8 == 1) {
            sub_1457d8580(((struct s_1401b13b0_0 *)(this))); return;
        }
        return;
    }
    v45 = this->f0xb8_16;
    if (v45 != 0) {
        v46 = (void *)this->f0xb0_64;
        v47 = (uint32_t)v45 << 3;
        v48 = 0;
        do {
            v49 = ((struct class_14637e0e0 *)(*(ptr_u *)(((char *)(v46)) + v48)));
            if (v49->f0xf8_32 == 2) {
                sub_142dd7950(v49, 0);
            }
            v48 = v48 + 8;
        } while (v47 != v48);
    }
    v50 = this->f0xa8_16;
    if (v50 == 0) {
        if (a3->f0x23_8 == 1) {
            sub_1457d8580(((struct s_1401b13b0_0 *)(this))); return;
        }
        return;
    }
    v51 = (void *)this->f0xa0_64;
    v52 = (uint32_t)v50 << 3;
    v53 = 0;
    do {
        v54 = ((struct class_14637c050 *)(*(ptr_u *)(((char *)(v51)) + v53)));
        if (__builtin_expect(!!(v54->f0xd0_32 == 3), 0)) {
            sub_145d102c0(v54, *(uint32_u *)(this->f0x168_64 + 24) != 0);
        }
        v53 = v53 + 8;
    } while (v52 != v53);
    if (a3->f0x23_8 == 1) {
        sub_1457d8580(((struct s_1401b13b0_0 *)(this))); return;
    }
    return;
}

void sub_142df0a80(struct s_142df0a80_0 *a1)
{
    struct s_142df0a80_32 *v1;
    struct s_14015dfe0_0 *v2;
    struct s_142df0a80_33 *v3;

    v1 = (struct s_142df0a80_32 *)VCALL(a1, 71)(a1);
    if (v1 == NULL || v1->f0x30_8 != 4) {
        return;
    }
    if (a1->f0x10c_32 != 0) {
        v2 = (struct s_14015dfe0_0 *)sub_1454bc500(v1->f0x9c_32);
        if (v2 != NULL) {
            ((void (*)(FD_ANYARGS))sub_14015dfe0)(v2, (__clobbered_rdx & 0xffffffffffffff00) | 1);
            v3 = (struct s_142df0a80_33 *)sub_142df1020(v1->f0x9c_32);
            if (__builtin_expect(!!(v3 != NULL), 0)) {
                v3->f0x10c_32 = 0;
                v3->f0x118_64 = 0;
            }
        }
    }
    return;
}

void sub_142df0af0(struct s_142df0af0_0 *a1, uint32_t a2, uint8_t a3, uint8_t a4)
{
    struct s_142df0af0_32 *v1;
    uint32_t v2, v5, v7, v8, v11, v16, v18, v19;
    uint8_t v3, v14;
    struct s_142df0af0_33 *v4;
    uint16_t v6;
    bool v9;
    uint64_t v10, v13, v15;
    void *v12, *v20;
    struct s_142df0af0_34 *v17;
    struct s_141b6fbe0_0 *v21;
    uint8_t local_63;
    uint8_t local_62;
    uint8_t local_61;
    uint8_t local_60[32];

    if (a1->f0xf0_32 == a2) {
        return;
    }
    a1->f0xf0_32 = a2;
    local_63 = a3;
    local_62 = a4;
    v1 = (struct s_142df0af0_32 *)VCALL(a1, 71)(a1);
    if (v1 == NULL) {
        v2 = a1->f0xf0_32;
        v3 = 1;
        v4 = NULL;
    } else {
        v4 = (struct s_142df0af0_33 *)sub_1454bc500(v1->f0x9c_32);
        v5 = a1->f0xf0_32;
        if (v4 == NULL) {
            v2 = v5;
            v3 = 1;
            v4 = NULL;
        } else {
            v6 = v4->f0x298_16;
            if (((uint8_t)v6 & 1) != 0) {
                v7 = v6;
            } else {
                v8 = (uint32_t)v6 | 1;
                v4->f0x298_16 = v8;
                v7 = v8;
            }
            v9 = v5 != 2;
            if ((uint8_t)v9 != (uint8_t)((v7 & 2) >> 1)) {
                v4->f0x298_16 = (v7 & 0xfffffffd) + ((uint64_t)v9 << 1);
            }
            v2 = v5;
            v3 = 0;
        }
    }
    if (v2 == 2) {
        sub_142df0ce0(a1, 0);
    }
    v10 = VCALL(a1, 63)(a1);
    v11 = a1->f0x10c_32;
    if (v11 != 0) {
        v12 = (void *)a1->f0x110_64;
        v13 = (uint64_t)v11 << 2;
        v14 = (uint8_t)v10 ^ 1;
        v15 = 0;
        do {
            v16 = *(uint32_u *)(((char *)(v12)) + v15);
            if (v16 == 0x1ffff) goto continue_b20;
            v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
            v18 = v16 & 0x1ffff;
            v19 = *(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2));
            if ((~v19 & v17->f0x30_32) != 0) goto continue_b20;
            if ((v19 & 0x7fe0000) != (v16 & 0xfffe0000)) goto continue_b20;
            v20 = (void *)v17->f0x0_64;
            if (v20 == NULL) goto continue_b20;
            v21 = (struct s_141b6fbe0_0 *)sub_140adfb80(*(uint32_u *)(((char *)(v20)) + v18 * v17->f0x8_32 + 156));
            if (v21 != NULL) {
                sub_141b6fbe0(v21, 46, v14);
            }
        continue_b20:
            v15 = v15 + 4;
        } while (v13 != v15);
    }
    if (v3 == 0) {
        *(ptr_u *)local_60 = &local_61;
        local_61 = v10;
        *(ptr_u *)&local_60[8] = (void *)sub_142df0df0;
        *(ptr_u *)&local_60[16] = (void *)sub_1422b2820;
        *(ptr_u *)&local_60[24] = (void *)sub_140004380;
        sub_143bfbd30(v4->f0xc4_32, ((void *)(v4->f0xc8_64)), ((struct s_140007b80_0 *)(local_60)));
    }
    VCALL(a1, 55)(a1);
    sub_141a90f20(((struct class_14637e0e0 *)(a1)), local_63, local_62);
    sub_141857b00(((struct class_14637e0e0 *)(a1)));
    sub_1412482a0(((struct class_14637e0e0 *)(a1)));
    return;
}

void sub_142df0ce0(struct s_142df0ce0_0 *a1, uint8_t a2)
{
    uint8_t v1;
    struct s_142df0ce0_32 *v2;
    uint32_t v3;
    bool v4;
    struct s_142df0ce0_33 *v5;
    uint64_t v6;
    void *v7;

    v1 = a1->f0x123_8;
    if (((~(~v1 | a2) | ((v1 & 2) == 0)) & 1) != 0) {
        return;
    }
    v2 = (struct s_142df0ce0_32 *)VCALL(a1, 71)(a1);
    if (v2 == NULL || v2->f0x30_8 != 4) {
        return;
    }
    a1->f0x123_8 = a1->f0x123_8 | 1;
    v4 = a1->f0x10c_32 != 0;
    v3 = v2->f0x9c_32;
    if ((uint8_t)sub_144f9f020(v3) != 0) {
        sub_142df0e40(v4, ((struct class_146535860 *)(sub_1454bc500(v3)))); return;
    }
    v5 = (struct s_142df0ce0_33 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v2, 51, 0, 0, 5);
    if (v5 == NULL) {
        return;
    }
    v6 = v5->f0x70_64;
    v7 = (void *)(((uint64_t)v5 + 31) & 0xfffffffffffffff0);
    if (v6 != 0) {
        ((fn_t)v6)(v7);
    }
    if (v7 != NULL) {
        *(uint8_t *)v7 = v4;
        *(ptr_u *)(((char *)(v7)) + 8) = v2;
    }
    v5->f0x60_64 = (uint64_t)sub_142df0fe0;
    v5->f0x68_64 = (uint64_t)sub_1408d04c0;
    v5->f0x70_64 = (uint64_t)sub_140004380;
    return;
}

int8_t sub_142df0df0(void *a1, struct s_142df0df0_1 *a2)
{
    uint32_t v1;
    struct s_141b6fbe0_0 *v2;

    v1 = a2->f0x9c_32;
    if (sub_144eaa5a0(v1) != 0) {
        v2 = (struct s_141b6fbe0_0 *)sub_140adfb80(v1);
        if (v2 != NULL) {
            sub_141b6fbe0(v2, 46, *(uint8_t *)a1 ^ 1);
        }
    }
    return 1;
}

void sub_142df0e40(uint8_t a1, struct s_142df0e40_1 *a2)
{
    uint64_t v1;
    struct s_142df0e40_32 *v2;
    struct s_142df0e40_33 *v3;
    struct s_142df0e40_34 *v4;
    uint32_t v5, v7, v9, v11, v12, v13;
    struct s_142df0e40_35 *v6;
    void *v8;
    uint16_t v10;
    bool v14;
    uint32_t local_40;
    uint32_t local_3c;
    uint8_t local_38[32];

    v1 = a2->f0x8_64 & 0xfffffffffffffff0;
    if ((a1 & 1) != 0) {
        ((void (*)(FD_ANYARGS))sub_14015dfe0)(a2, ((uint64_t)a2 & 0xffffffffffffff00) | 1);
        if (v1 != 0) {
            v2 = (struct s_142df0e40_32 *)sub_142df1020(*(uint32_u *)(v1 + 156));
            if (v2 != NULL) {
                v2->f0x10c_32 = 0;
                v2->f0x118_64 = 0;
            }
        }
    }
    v3 = (struct s_142df0e40_33 *)sub_142df1020(*(uint32_u *)(v1 + 156));
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        return;
    }
    v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
    v5 = (uint32_t)((v1 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
    local_40 = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
    v6 = (struct s_142df0e40_35 *)v3->f0x10_64;
    if (v6 != NULL) {
        sub_142081e70(a2, v3->f0x58_32 * 0x8021 + v6->f0x448_32);
    }
    v7 = v3->f0xf4_32;
    if (v7 != 0) {
        if (a2->f0x250_32 != v7) {
            a2->f0x250_32 = v7;
        }
    } else {
        v8 = (void *)v3->f0xd8_64;
        if (v8 != NULL) {
            sub_143bea710(v8, &local_3c, a2);
            v9 = local_3c;
            if (a2->f0x250_32 != v9) {
                a2->f0x250_32 = v9;
            }
        }
    }
    v10 = a2->f0x298_16;
    v11 = v3->f0xf0_32;
    if (((uint8_t)v10 & 1) != 0) {
        v12 = v10;
    } else {
        v13 = (uint32_t)v10 | 1;
        a2->f0x298_16 = v13;
        v12 = v13;
    }
    v14 = v11 != 2;
    if ((uint8_t)v14 != (uint8_t)((v12 & 2) >> 1)) {
        a2->f0x298_16 = (v12 & 0xfffffffd) + ((uint64_t)v14 << 1);
    }
    *(ptr_u *)local_38 = &local_40;
    *(ptr_u *)&local_38[8] = (void *)sub_142df1060;
    *(ptr_u *)&local_38[16] = (void *)sub_1413b41f0;
    *(ptr_u *)&local_38[24] = (void *)sub_140004380;
    sub_145b6c320(a2, ((struct s_1400548c0_2 *)(local_38)), 1);
    sub_140ac0b10(a2, 0, 0, 0);
    return;
}

void sub_142df0fe0(struct s_142df0fe0_0 *a1)
{
    struct s_142df0e40_1 *v1;

    v1 = (struct s_142df0e40_1 *)sub_1454bc500(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 == NULL) {
        return;
    }
    sub_142df0e40(a1->f0x0_8, v1); return;
}

void *sub_142df1020(uint32_t a1)
{
    struct s_142df1020_32 *v1;
    void *v2, *v3;

    v1 = (struct s_142df1020_32 *)sub_1401b01d0(a1);
    if (v1 != NULL) {
        v2 = (void *)v1->f0x10_64;
        if (v2 != NULL) {
            v3 = ((uint8_t (*)(FD_ANYARGS))VCALL(v2, 0))(v2, 1)   != 0 ? v2 : NULL;
            return v3;
        }
    }
    return NULL;
}

void sub_142df1060(void *a1, struct s_142df1240_1 *a2, uint8_t a3)
{
    uint32_t v1, v3, v4, v7, v9, v11, v17;
    struct s_142df1060_32 *v2;
    void *v5, *v12, *v15;
    struct s_142df1060_33 *v6;
    struct s_142df1060_34 *v8;
    uint64_t v10, v13, v14, v16, v18;
    uint64_t local_30;

    local_30 = (uint64_t)a2;
    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0 || (v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = (struct s_142df1060_33 *)sub_142df1020(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156));
    if (v6 == NULL) {
        return;
    }
    if (a3 != 0) {
        v7 = v6->f0x10c_32;
        if (v7 <= 63) {
            if (v7 == 0) {
                v8 = (struct s_142df1060_34 *)v6->f0x18_64;
                if (v8 != NULL) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 1))(v8, 3)   != 0) {
                        v9 = v8->f0xcc_32;
                        if (v9 != 0 && v6->f0x108_32 < v9) {
                            v10 = sub_144d9c140(4, (uint64_t)v9 << 2);
                            v11 = v6->f0x10c_32;
                            if (__builtin_expect(!!(v11 != 0), 0)) {
                                v12 = (void *)v6->f0x110_64;
                                v13 = (uint64_t)v11 << 2;
                                v14 = 0;
                                do {
                                    v15 = (void *)(v10 + v14);
                                    if (v15 != NULL) {
                                        *(uint32_u *)v15 = *(uint32_u *)(((char *)(v12)) + v14);
                                    }
                                    v14 = v14 + 4;
                                } while (v13 != v14);
                            }
                            v16 = v6->f0x110_64;
                            if (__builtin_expect(!!(v16 != 0), 0)) {
                                sub_144d9c130(v16);
                            }
                            v6->f0x110_64 = v10;
                            v6->f0x108_32 = v9;
                        }
                    }
                }
            }
            sub_141b0fe10(((struct s_140003fc0_0 *)(((char *)((void *)v6)) + 264)), &local_30);
            v17 = v6->f0x10c_32 - 1;
            v18 = (uint64_t)v6 + ((uint64_t)(v17 >> 6) << 3) + 280;
            *(uint64_u *)v18 = *(uint64_u *)v18 & rol64(0xfffffffffffffffe, (uint8_t)v17 & 0x3f);
            sub_142df1240(v6, a2);
            sub_1412482a0(v6);
        }
    }
    if ((uint8_t)sub_142df1480(v6) != 0) {
        VCALL(v6, 33)(v6, 0, 0x42011bba); return;
    }
    return;
}

void sub_142df1240(void *a1, struct s_142df1240_1 *a2)
{
    struct s_142df1240_32 *v1;
    uint32_t v2, v3, v4, v9;
    struct s_142df1240_33 *v5;
    uint64_t v6, v11;
    uint8_t v7;
    struct s_142df1240_34 *v8;
    uint128_t v10;
    uint8_t local_88[49];
    uint8_t local_48[32];

    v1 = (struct s_142df1240_32 *)sub_140a0aa60(a2->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a2, a2->f0xc0_16, 34, 1, 1, 1, 1, 5);
        v1 = (struct s_142df1240_32 *)sub_140a0aa60(a2->f0x9c_32);
        if (v1 == NULL) {
            return;
        }
    }
    sub_141430800(a2, 24, 1, 0);
    v2 = v1->f0x180_32;
    if (((uint8_t)v2 & 0x40) != 0) {
        v3 = v2;
    } else {
        v4 = v2 | 0x40;
        v1->f0x180_32 = v4;
        if ((v1->f0x198_64 | v1->f0x188_64) == 0) {
            v3 = v4;
        } else {
            ((fn_t)v1->f0x1a0_64)(((char *)((void *)v1)) + 392, 6);
            v3 = v1->f0x180_32;
        }
    }
    if ((int8_t)v3 >= 0) {
        v1->f0x180_32 = v3 | 0x80;
        if ((v1->f0x198_64 | v1->f0x188_64) != 0) {
            ((fn_t)v1->f0x1a0_64)(((char *)((void *)v1)) + 392, 7);
        }
    }
    v5 = (struct s_142df1240_33 *)VCALL(a1, 71)(a1);
    if (v5 == NULL) {
        v6 = 0x1ffff;
    } else {
        v7 = v5->f0x30_8;
        v8 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v7 << 3))));
        v9 = (uint32_t)(((uint64_t)v5 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
        v6 = (((uint32_t)v7 & 0x1f) << 17) | v9 | ((*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) << 5) & 0xffc00000);
    }
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_48)), 0, ((uint64_t)(sub_142de06c0)), 0, 0);
    *(ptr_u *)&local_48[24] = (void *)sub_140644000;
    v10 = *(uint128_u *)local_48;
    *(uint64_u *)&local_88[16] = *(uint64_u *)&local_48[16];
    v11 = *(uint64_u *)&local_48[24];
    *(uint128_u *)local_88 = v10;
    *(uint64_u *)&local_88[24] = v11;
    *(uint32_u *)&local_88[32] = 0x1ffff;
    *(uint64_u *)&local_88[40] = v6;
    *(uint8_t *)&local_88[48] = 0;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_48)), 0, ((uint64_t)(sub_140004380)), 0, 0);
    if ((uint8_t)sub_145227dc0(*(uint64_u *)local_88, *(uint64_u *)&local_88[16], *(uint64_u *)local_48, *(uint64_u *)&local_48[16]) == 0) {
        sub_141ab5690(v1, local_88);
    }
    sub_141430390(a2, 41, 0, 0);
    if ((uint8_t)sub_1451d0df0(a2, 1) != 0) {
        return;
    }
    sub_141430210(a2, 0, 0);
    return;
}

int8_t sub_142df1480(struct s_142df1480_0 *a1)
{
    struct s_141745bf0_0 *v1;
    uint32_t v2;

    if (__builtin_expect(!!((a1->f0x123_8 & 1) == 0), 0)) {
        return 0;
    }
    v1 = (struct s_141745bf0_0 *)VCALL(a1, 71)(a1);
    if (v1 != NULL) {
        v2 = *(uint32_u *)(VCALL(a1, 71)(a1)   + 156);
        v1 = (struct s_141745bf0_0 *)sub_140d23460(v2);
        if (v1 != NULL) {
            v1 = (struct s_141745bf0_0 *)sub_141745bf0(v1);
            if ((uint8_t)(uint64_t)v1 != 0) {
                return 0;
            }
        }
    }
    return 1;
}

void sub_142df14e0(struct s_142df14e0_0 *a1, uint32_t a2)
{
    uint32_t v1, v5, v7, v8, v12, v16, v18, v19, v23, v24;
    uint64_t v2, v3, v11, v14, v15;
    void *v4, *v9, *v10, *v20, *v26;
    struct s_142df14e0_32 *v6;
    uint8_t v13;
    struct s_142df14e0_33 *v17;
    struct s_141b6fbe0_0 *v21;
    struct s_142df14e0_34 *v22;
    uint16_t v25;
    uint128_t v27, v28, v29, v31, v32, v33, v34, v35, v36, v37, v38;
    float v30;
    uint16_t local_7a;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    if (a1->f0x228_32 == a2) {
        return;
    }
    a1->f0x228_32 = a2;
    if (a2 == 1) {
        v1 = a1->f0xe4_32;
        if (v1 != 0) {
            v2 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 5);
            v3 = 0;
            do {
                v4 = ((char *)((void *)a1)) + v3;
                if (*(uint32_u *)(((char *)(v4)) + 244) != 2) goto continue_b13;
                v5 = *(uint32_u *)(((char *)(v4)) + 232);
                if (v5 == 0x1ffff) goto continue_b13;
                v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                v7 = v5 & 0x1ffff;
                v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
                if ((~v8 & v6->f0x30_32) != 0) goto continue_b13;
                if ((v8 & 0x7fe0000) != (v5 & 0xfffe0000)) goto continue_b13;
                v9 = (void *)v6->f0x0_64;
                if (v9 == NULL) goto continue_b13;
                v10 = ((char *)(v9)) + v7 * v6->f0x8_32;
                sub_141430390(((struct s_1400016d0_33 *)(v10)), 0, 1, 0);
                if (a1->f0xde_8 == 1) {
                    sub_141430390(((struct s_1400016d0_33 *)(v10)), 15, 0, 0);
                }
                if ((uint8_t)sub_144fa4c80(((struct s_1400016d0_33 *)(v10)), 15) != 0) {
                    sub_142f7f190(((struct s_1400016d0_33 *)(v10)), 2, 0x49d50057);
                }
            continue_b13:
                v3 = v3 + 40;
            } while (v2 != v3);
        }
    }
    v11 = VCALL(a1, 63)(a1);
    v12 = a1->f0xe4_32;
    if (v12 != 0) {
        v13 = (uint8_t)v11 ^ 1;
        v14 = ((uint64_t)v12 << 3) + ((uint64_t)v12 << 5);
        v15 = 0;
        do {
            v16 = *(uint32_u *)(((char *)((void *)a1)) + v15 + 232);
            if (v16 == 0x1ffff) goto continue_b22;
            v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
            v18 = v16 & 0x1ffff;
            v19 = *(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2));
            if ((~v19 & v17->f0x30_32) != 0) goto continue_b22;
            if ((v19 & 0x7fe0000) != (v16 & 0xfffe0000)) goto continue_b22;
            v20 = (void *)v17->f0x0_64;
            if (v20 == NULL) goto continue_b22;
            v21 = (struct s_141b6fbe0_0 *)sub_140adfb80(*(uint32_u *)(((char *)(v20)) + v18 * v17->f0x8_32 + 156));
            if (v21 != NULL) {
                sub_141b6fbe0(v21, 46, v13);
            }
        continue_b22:
            v15 = v15 + 40;
        } while (v14 != v15);
    }
    VCALL(a1, 55)(a1);
    sub_141a90f20(a1, 1, 0);
    sub_141857b00(a1);
    sub_1412482a0(a1);
    v22 = (struct s_142df14e0_34 *)VCALL(a1, 71)(a1);
    if (v22 == NULL) {
        return;
    }
    v23 = a1->f0x228_32;
    if (v23 != 1) {
        v24 = v23;
    } else {
        sub_142df1870(a1, v22);
        v24 = a1->f0x228_32;
    }
    if (v24 == 2) {
        if (!(((uint32_t)28 >> (v22->f0x30_32 & 0x1f)) & 1)) goto L_b30;
        sub_141430390(v22, 45, 1, 0);
        v24 = a1->f0x228_32;
    }
    if (__builtin_expect(!!(v24 - 1 > 1), 0)) {
        v25 = a1->f0x24a_16;
        if (v25 > 2047) {
            return;
        }
        sub_140c3b8f0(v25);
        a1->f0x24a_16 = 0xffff;
        return;
    }
L_b30:
    if (a1->f0x24a_16 >= 2048) {
        v26 = (void *)v22->f0x20_64;
        v27 = v_fmul32x4(v_fsub32x4(*(uint128_t *)(((char *)(v26)) + 64), *(uint128_u *)(((char *)(v26)) + 48)), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v28 = v_shuffle32x4(v27, v27, 1, 1, 3, 3);
        v29 = insert128(v27, as_u32(as_f32((uint32_t)v27) * 0.8f), 0, 32);
        v30 = as_f32((uint32_t)v28) * -0.5f;
        v31 = v_shuffle32x4(v_shuffle32x4(v29, insert128(v28, as_u32(as_f32((uint32_t)v28) * 0.5f), 0, 32), 0, 4, 2, 3), 0x40000000, 0, 1, 4, 3);
        VCALL(v22, 39)(v22, &local_58, v31);
        v32 = *(uint128_t *)(((char *)((void *)v22)) + 80);
        v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
        v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
        v36 = rsqrtps(v35);
        v37 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v36, v36), v35), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36), v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v30), (uint128_t)as_u32(v30), 0, 0, 0, 0), v32), local_58);
        v38 = atan2f(v22->f0x44_32, v22->f0x54_32);
        local_68 = v_shuffle32x4(v31, v29, 0, 1, 2, 4);
        local_78 = v37;
        ((void (*)(FD_ANYARGS))sub_140681290)(&local_7a, &local_78, &local_68, v38, 2048, 0x1ffff);
        a1->f0x24a_16 = local_7a;
    }
    return;
}

void sub_142df1870(struct s_142df1870_0 *a1, struct s_142df1870_1 *a2)
{
    uint8_t v1, v6, v38, v41, v46, v56, v60, v66;
    struct s_142df1870_32 *v2;
    uint32_t v3, v4, v7, v9, v11, v13, v14, v16, v20, v22, v23, v28, v29, v30, v36, v39, v42, v52, v55,
        v58, v61, v71, v78, v82;
    struct s_142df1870_33 *v5;
    struct s_142df1870_34 *v8;
    uint64_t v10, v17, v18, v32, v37, v40, v48, v57, v59, v68, v73, v74, v75, v76, v79;
    struct s_142df1870_35 *v12;
    void *v15, *v19, *v24, *v25, *v26, *v50, *v80;
    struct s_142df1870_36 *v21;
    struct s_142df1870_37 *v27;
    struct s_140d24360_0 *v31;
    v256_t v33, v34, v35, v43, v44, v45, v47, v49, v53, v54, v62, v63, v64, v65, v67, v69;
    struct class_1464a90c0 *v51;
    struct s_141a289f0_2 *v70;
    struct s_142df1870_38 *v72;
    bool v77;
    struct s_142df1870_39 *v81;
    uint8_t local_75e;
    uint8_t local_75d;
    uint32_t local_75c;
    uint128_t local_758;
    uint8_t local_748[64];
    uint8_t local_708[12];
    uint8_t local_6f8[68];
    uint8_t local_6a8[396];
    uint8_t local_518[92];
    uint8_t local_4b8[68];
    uint8_t local_468[396];
    uint8_t local_2d8[68];
    uint8_t local_288[12];
    uint8_t local_278[68];
    uint8_t local_228[396];
    uint8_t local_98[68];

    if (a2 == NULL) {
        return;
    }
    v1 = a1->f0x24c_8;
    if ((v1 & 8) != 0) {
        return;
    }
    a1->f0x24c_8 = v1 | 8;
    sub_145071840(((struct s_1400ff690_0 *)(local_748)));
    local_758 = 0;
    sub_1410ea530(((struct s_1400ff690_0 *)(local_748)), a2, 0xfcacfc25, &local_758);
    v2 = (struct s_142df1870_32 *)a1->f0x18_64;
    if (v2 == NULL) {
        v3 = 0x159f6e6f;
    } else {
        v4 = v2->f0xfc_32;
        v3 = v4 != 0 ? v4 : 0x159f6e6f;
    }
    sub_140d23550(((struct s_140d23550_0 *)(local_708)));
    v5 = ((struct s_14003d9b0_32 *)(*(ptr_u *)&g_14ab7f650));
    *(uint64_u *)&local_6a8[72] = ((uint64_u)(sub_1400ff260(((struct s_1400262f0_0 *)(v5->f0x238_64)), v5->f0x240_16, v3)));
    *(uint64_u *)&local_708[4] = 0x200000002;
    v6 = a2->f0x30_8;
    v7 = (uint32_t)v6 & 0x1f;
    if (lshr32(28, v7) & 1) {
        v8 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v6 << 3))));
        v9 = (uint32_t)(((uint64_t)a2 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
        *(uint32_u *)&local_6a8[88] = (v7 << 17) | v9 | ((*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) << 5) & 0xffc00000);
    }
    local_75c = 0xffffffff;
    v10 = ((uint64_t)(sub_142df2030(a1, &local_75c)));
    if (v10 != 0) {
        v11 = *(uint32_u *)v10;
        if (v11 != 0x1ffff) {
            v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
            v13 = v11 & 0x1ffff;
            v14 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2));
            if ((~v14 & v12->f0x30_32) == 0) {
                if ((v14 & 0x7fe0000) == (v11 & 0xfffe0000)) {
                    v15 = (void *)v12->f0x0_64;
                    if (v15 != NULL) {
                        *(uint32_u *)&local_6a8[80] = (uint8_t)sub_144fa4c80(((struct s_1400016d0_33 *)(((char *)(v15)) + v13 * v12->f0x8_32)), 15) != 0 ? (uint32_t)0x702e761e : 0x9f7d7f4e;
                    }
                }
            }
        }
    }
    v16 = a1->f0xe4_32;
    if (v16 != 0) {
        v17 = ((uint64_t)v16 << 3) + ((uint64_t)v16 << 5);
        v18 = 0;
        do {
            v19 = ((char *)((void *)a1)) + v18;
            v20 = *(uint32_u *)(((char *)(v19)) + 232);
            if (v20 == 0x1ffff) goto continue_b29;
            v21 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
            v22 = v20 & 0x1ffff;
            v23 = *(uint32_u *)(v21->f0x28_64 + ((uint64_t)v22 << 2));
            if ((~v23 & v21->f0x30_32) != 0) goto continue_b29;
            if ((v23 & 0x7fe0000) != (v20 & 0xfffe0000)) goto continue_b29;
            v24 = (void *)v21->f0x0_64;
            if (v24 == NULL || *(uint32_u *)(((char *)(v19)) + 244) != 2) goto continue_b29;
            v25 = ((char *)(v24)) + v22 * v21->f0x8_32;
            sub_140d0f070(((struct s_1400016d0_33 *)(v25)), 1, 0xffffffff);
            sub_1435d5290(((struct s_1400016d0_33 *)(v25)), 2);
            v26 = ((char *)(v25)) + 156;
            v27 = (struct s_142df1870_37 *)sub_140a0aa60(*(uint32_u *)v26);
            if (__builtin_expect(!!(v27 == NULL), 0)) {
                sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), ((struct s_1400016d0_33 *)(v25)), *(uint16_u *)(((char *)(v25)) + 192), 34, 1, 1, 1, 1, 5);
                v27 = (struct s_142df1870_37 *)sub_140a0aa60(*(uint32_u *)v26);
                if (v27 == NULL) goto continue_b29;
            }
            v28 = v27->f0x180_32;
            if ((v28 >> 10) & 1) {
                v29 = v28;
            } else {
                v30 = v28 | 0x400;
                v27->f0x180_32 = v30;
                if ((v27->f0x198_64 | v27->f0x188_64) == 0) {
                    v29 = v30;
                } else {
                    ((fn_t)v27->f0x1a0_64)(((char *)((void *)v27)) + 392, 10);
                    v29 = v27->f0x180_32;
                }
            }
            if (!((v29 >> 12) & 1)) {
                v27->f0x180_32 = v29 | 0x1000;
                if ((v27->f0x198_64 | v27->f0x188_64) != 0) {
                    ((fn_t)v27->f0x1a0_64)(((char *)((void *)v27)) + 392, 12);
                }
            }
            if (v27->f0x208_32 != 0xf24db8b1) {
                v27->f0x208_32 = 0xf24db8b1;
            }
        continue_b29:
            v18 = v18 + 40;
        } while (v17 != v18);
    }
    v31 = ((struct s_140d24360_0 *)(*(ptr_u *)&g_14a9b3e18));
    v32 = *(uint64_u *)local_708;
    *(uint32_u *)&local_518[88] = *(uint32_u *)&local_708[8];
    *(uint64_u *)&local_518[80] = v32;
    sub_145072400(((struct s_1400ff690_0 *)(local_4b8)), ((struct s_1404e9720_34 *)(local_6f8)));
    *(uint32_u *)&local_4b8[64] = *(uint32_u *)&local_6f8[64];
    sub_145072400(((struct s_1400ff690_0 *)(local_468)), ((struct s_1404e9720_34 *)(local_6a8)));
    v33 = *(v256_u *)&local_6a8[96];
    v34 = *(v256_u *)&local_6a8[116];
    v35 = *(v256_u *)&local_6a8[152];
    v36 = *(uint32_u *)&local_6a8[184];
    v37 = *(uint64_u *)&local_6a8[192];
    v38 = *(uint8_t *)&local_6a8[200];
    v39 = *(uint32_u *)&local_6a8[240];
    v40 = *(uint64_u *)&local_6a8[248];
    v41 = *(uint8_t *)&local_6a8[256];
    v42 = *(uint32_u *)&local_6a8[296];
    *(v256_u *)&local_468[64] = *(v256_u *)&local_6a8[64];
    v43 = *(v256_u *)&local_6a8[208];
    *(v256_u *)&local_468[96] = v33;
    *(v256_u *)&local_468[116] = v34;
    *(v256_u *)&local_468[152] = v35;
    *(uint32_u *)&local_468[184] = v36;
    *(uint8_t *)&local_468[200] = v38;
    *(uint64_u *)&local_468[192] = v37;
    v44 = *(v256_u *)&local_6a8[352];
    v45 = *(v256_u *)&local_6a8[364];
    v46 = *(uint8_t *)&local_6a8[312];
    *(v256_u *)&local_468[208] = v43;
    v47 = *(v256_u *)&local_6a8[264];
    *(uint32_u *)&local_468[240] = v39;
    *(uint64_u *)&local_468[248] = v40;
    *(uint8_t *)&local_468[256] = v41;
    v48 = *(uint64_u *)&local_6a8[304];
    *(v256_u *)&local_468[264] = v47;
    v49 = *(v256_u *)&local_6a8[320];
    *(uint32_u *)&local_468[296] = v42;
    *(uint64_u *)&local_468[304] = v48;
    *(uint8_t *)&local_468[312] = v46;
    *(v256_u *)&local_468[352] = v44;
    *(v256_u *)&local_468[364] = v45;
    *(v256_u *)&local_468[320] = v49;
    ((struct s_145072400_0 * (*)(FD_ANYARGS))sub_145072400)(local_2d8, local_518, (uint8_t)v42);
    v50 = ((char *)((void *)v31)) + 0x40188;
    *(uint32_u *)&local_2d8[64] = *(uint32_u *)&local_518[64];
    sub_140004b40(((struct s_140004b40_0 *)(v50)));
    local_75d = 0;
    local_75e = 0;
    v51 = (struct class_1464a90c0 *)sub_140d22bb0(((struct s_140040480_0 *)(v31)), 0xfcf9e410, ((struct s_1404e9720_34 *)(local_748)), &local_75d, ((uint64_t)(&local_75e)));
    if (local_75e == 1) {
        v52 = *(uint32_u *)&local_518[88];
        *(uint64_u *)local_288 = *(uint64_u *)&local_518[80];
        *(uint32_u *)&local_288[8] = v52;
        sub_145072400(((struct s_1400ff690_0 *)(local_278)), ((struct s_1404e9720_34 *)(local_4b8)));
        *(uint32_u *)&local_278[64] = *(uint32_u *)&local_4b8[64];
        sub_145072400(((struct s_1400ff690_0 *)(local_228)), ((struct s_1404e9720_34 *)(local_468)));
        v53 = *(v256_u *)&local_468[116];
        v54 = *(v256_u *)&local_468[96];
        v55 = *(uint32_u *)&local_468[184];
        v56 = *(uint8_t *)&local_468[200];
        v57 = *(uint64_u *)&local_468[192];
        v59 = *(uint64_u *)&local_468[248];
        v58 = *(uint32_u *)&local_468[240];
        v60 = *(uint8_t *)&local_468[256];
        v61 = *(uint32_u *)&local_468[296];
        *(v256_u *)&local_228[64] = *(v256_u *)&local_468[64];
        v62 = *(v256_u *)&local_468[152];
        *(v256_u *)&local_228[116] = v53;
        *(v256_u *)&local_228[96] = v54;
        v64 = *(v256_u *)&local_468[364];
        v63 = *(v256_u *)&local_468[352];
        *(v256_u *)&local_228[152] = v62;
        v65 = *(v256_u *)&local_468[208];
        *(uint32_u *)&local_228[184] = v55;
        *(uint8_t *)&local_228[200] = v56;
        *(uint64_u *)&local_228[192] = v57;
        v66 = *(uint8_t *)&local_468[312];
        *(v256_u *)&local_228[208] = v65;
        v67 = *(v256_u *)&local_468[264];
        *(uint32_u *)&local_228[240] = v58;
        *(uint8_t *)&local_228[256] = v60;
        *(uint64_u *)&local_228[248] = v59;
        v68 = *(uint64_u *)&local_468[304];
        *(v256_u *)&local_228[264] = v67;
        v69 = *(v256_u *)&local_468[320];
        *(uint32_u *)&local_228[296] = v61;
        *(uint8_t *)&local_228[312] = v66;
        *(uint64_u *)&local_228[304] = v68;
        *(v256_u *)&local_228[364] = v64;
        *(v256_u *)&local_228[352] = v63;
        *(v256_u *)&local_228[320] = v69;
        ((struct s_145072400_0 * (*)(FD_ANYARGS))sub_145072400)(local_98, local_2d8, (uint8_t)v61);
        *(uint32_u *)&local_98[64] = *(uint32_u *)&local_2d8[64];
        v70 = (struct s_141a289f0_2 *)sub_140417e10(0xfcf9e410);
        if (v70 == NULL) {
            sub_144d9dab0(((struct s_140004b40_0 *)(v50)));
            v71 = 0x1ffff;
            a1->f0x230_32 = v71;
            return;
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140d229d0)(16)   != 0) {
            sub_144d9dab0(((struct s_140004b40_0 *)(v50)));
            v71 = 0x1ffff;
            a1->f0x230_32 = v71;
            return;
        }
        v72 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9b3f48));
        v73 = v72->f0x20_64;
        for (;;) {
            if ((uint32_t)v73 == 0x1fffe) break;
            v74 = (uint64_t)(uint32_t)v73 << 2;
            v75 = (*(uint32_u *)(v72->f0x28_64 + v74) & 0x1ffff) | (v73 & 0xffffffff00000000);
            v76 = atomic_cas64((uint64_t)&v72->f0x20_64, v73, v75);
            v77 = v73 == v76;
            if (v73 == v76) {
                v78 = atomic_add32((uint64_t)&v72->f0x10_32, 1);
                v79 = v72->f0x28_64 + v74;
                *(uint32_u *)v79 = *(uint32_u *)v79 | v72->f0x30_32;
                v80 = (void *)v72->f0x0_64;
                if (v80 == NULL) break;
                v51 = ((struct class_1464a90c0 *)(((char *)(v80)) + v72->f0x8_32 * (uint32_t)v73));
                if (v72->f0x18_64 != 0) {
                    sub_14004c030(v72, v51);
                }
                ((struct class_1464a90c0 *)(v51))->ctor(v70, ((struct s_1404e9720_34 *)(local_748)), ((uint64_t)(local_288)), ((uint64_t)(a1)));
                goto L_b43;
            }
            v73 = v77 ? v73 : v76;
        }
        __trap("bp");
    }
L_b43:
    if (v51 == NULL) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v50)));
        v71 = 0x1ffff;
        a1->f0x230_32 = v71;
        return;
    }
    sub_1454ba4b0(v31, ((struct class_1464de9c0 *)(v51)), (__clobbered_r8 & 0xffffffffffffff00) | local_75d, local_75e);
    sub_144d9dab0(((struct s_140004b40_0 *)(v50)));
    v81 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14a9b3f48));
    v82 = (uint32_t)(((uint64_t)v51 - v81->f0x0_64) / v81->f0x8_32) & 0x1ffff;
    v71 = (*(uint32_u *)(v81->f0x28_64 + ((uint64_t)v82 << 2)) & 0xfffe0000) | v82;
    a1->f0x230_32 = v71;
    return;
}

void *sub_142df2030(struct s_142df2030_0 *a1, void *a2)
{
    int32_t v1, v6, v7, v8;
    struct s_142df2030_32 *v2;
    void *v3, *v4;
    uint64_t v5;

    v1 = a1->f0xe4_32;
    if (v1 == 0) {
        return NULL;
    }
    v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe2e8));
    v3 = ((char *)((void *)a1)) + 232;
    v4 = v3;
    v5 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 5);
    do {
        if (*(uint32_u *)(((char *)(v4)) + 12) != 2) goto continue_142df209f;
        v6 = *(uint32_u *)v4;
        if (v6 == 0x1ffff) goto continue_142df209f;
        v7 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v6 & 0x1ffff) << 2));
        if ((~v7 & v2->f0x30_32) != 0 || (v7 & 0x7fe0000) != (v6 & 0xfffe0000) || v2->f0x0_64 == 0) goto continue_142df209f;
        v8 = ((int64_t)((uint64_t)v4 - (uint64_t)v3) >> 3) * -3689348814741910323;
        if (__builtin_expect(!!(v8 == -1), 0)) {
            return NULL;
        }
        if (a2 != NULL) {
            *(uint32_u *)a2 = v8;
        }
        return ((char *)(v3)) + (uint64_t)v8 * 40;
    continue_142df209f:
        v4 = ((char *)(v4)) + 40;
        v5 = v5 - 40;
    } while (v5 != 0);
    return NULL;
}

int32_t class_14637d720::sub_142df20e0(struct s_1411113e0_37 *a2, uint64_t a3, void *a4)
{
    struct class_14637d720 *self = this;
    uint32_t v1, v2, v10, v12, v13, v14, v19, v21, v22, v23, v24, v26, v28, v31, v33, v34, v39, v40, v44,
        v45, v46, v49, v54, v55, v57, v63, v64, v66, v69, v70, v71, v72, v73, v84, v89, v90, v93, v98,
        v110, v114, v134, v137, v138, v139, v152, v158, v159, v160, v161, v162, v166, v168, v169, v170,
        v174, v179, v191, v193, v198, v199, v205, v206, v216, v224, v225, v226, v229, v232, v254, v291,
        v308, v317, v326, v348, v361, v395, v411, v435, v468, v483, v508, v526, v559, v580, v592, v611,
        v642, v644, v647, v648;
    void *v3, *v6, *v11, *v20, *v29, *v38, *v41, *v48, *v50, *v68, *v77, *v79, *v83, *v107, *v108, *v116,
        *v118, *v119, *v120, *v121, *v122, *v123, *v124, *v125, *v126, *v127, *v128, *v129, *v130, *v131,
        *v132, *v133, *v150, *v153, *v154, *v156, *v157, *v164, *v173, *v180, *v195, *v196, *v200, *v218,
        *v228, *v238, *v241, *v243, *v246, *v256, *v257, *v258, *v259, *v260, *v266, *v269, *v271, *v274,
        *v276, *v279, *v293, *v295, *v297, *v299, *v310, *v311, *v314, *v328, *v329, *v330, *v332, *v334,
        *v337, *v340, *v350, *v353, *v363, *v366, *v368, *v371, *v374, *v376, *v379, *v383, *v386, *v397,
        *v398, *v401, *v413, *v416, *v419, *v424, *v426, *v437, *v439, *v440, *v443, *v446, *v450, *v453,
        *v457, *v460, *v470, *v471, *v474, *v476, *v485, *v488, *v490, *v492, *v495, *v497, *v500, *v510,
        *v511, *v513, *v518, *v528, *v529, *v532, *v534, *v537, *v540, *v542, *v545, *v548, *v549, *v551,
        *v561, *v563, *v565, *v567, *v570, *v573, *v582, *v585, *v594, *v595, *v596, *v599, *v601, *v604,
        *v613, *v615, *v618, *v620, *v623, *v632, *v637;
    uint128_t v4, v165, v167;
    struct s_142df20e0_33 *v5;
    struct s_140118360_2 *v7;
    uint64_t v8, v15, v16, v17, v18, v30, v35, v36, v37, v42, v43, v47, v51, v52, v56, v58, v59, v65,
        v67, v80, v92, v95, v97, v99, v101, v106, v109, v111, v113, v115, v117, v136, v140, v141, v142,
        v143, v144, v145, v146, v147, v148, v149, v151, v155, v163, v176, v178, v181, v182, v183, v187,
        v201, v204, v207, v208, v209, v211, v212, v213, v214, v217, v221, v222, v223, v227, v230, v231,
        v234, v239, v240, v244, v245, v247, v249, v250, v251, v252, v255, v267, v268, v272, v273, v277,
        v278, v280, v284, v286, v287, v288, v289, v292, v298, v300, v301, v303, v304, v305, v306, v309,
        v313, v315, v316, v319, v321, v322, v323, v324, v327, v333, v335, v338, v339, v341, v343, v344,
        v345, v346, v349, v352, v354, v356, v357, v358, v359, v362, v367, v369, v372, v373, v377, v378,
        v381, v384, v385, v387, v388, v390, v391, v392, v393, v396, v400, v402, v406, v407, v408, v409,
        v412, v417, v420, v422, v428, v430, v431, v432, v433, v436, v444, v445, v451, v452, v458, v459,
        v463, v464, v465, v466, v469, v473, v475, v478, v479, v480, v481, v484, v487, v489, v493, v494,
        v498, v499, v501, v503, v504, v505, v506, v509, v514, v516, v517, v519, v521, v522, v523, v524,
        v527, v533, v535, v538, v539, v543, v544, v554, v555, v556, v557, v560, v566, v568, v571, v572,
        v575, v576, v577, v578, v581, v584, v587, v588, v589, v590, v593, v598, v602, v603, v606, v607,
        v608, v609, v612, v616, v617, v621, v622, v626, v633, v634, v636, v638;
    struct class_14637d720 *v9, *v27;
    bool v25, v74, v88, v203, v215, v253, v263, v290, v307, v325, v347, v360, v380, v394, v410, v434,
        v467, v482, v507, v525, v558, v579, v591, v610;
    struct s_142df20e0_34 *v32;
    int32_t v53, v100, v233;
    uint64_t v60, v61, v62, v102, v103, v235, v236;
    struct s_142df20e0_35 *v75;
    struct s_142df20e0_36 *v76;
    struct s_142df20e0_37 *v78;
    struct s_142df20e0_39 *v81;
    struct class_14637d720 *v82, *v135;
    struct s_142df20e0_40 *v85;
    struct s_142df20e0_41 *v86;
    struct s_142df20e0_42 *v87;
    struct s_142df20e0_43 *v91;
    struct s_142df20e0_44 *v94;
    struct class_146600350 *v96;
    struct s_142df20e0_45 *v104;
    uint16_t v105, v194, v237, v242, v262, v265, v270, v275, v296, v312, v331, v336, v351, v365, v370,
        v375, v382, v399, v415, v421, v425, v427, v442, v449, v456, v472, v486, v491, v496, v512, v515,
        v531, v536, v541, v547, v564, v569, v583, v597, v600, v614, v619, v631, v635;
    struct class_146600350 *v112;
    v256_t v171, v172, v189;
    struct s_142df20e0_47 *v175;
    struct class_146600350 *v177;
    struct s_142df20e0_48 *v184;
    struct s_142df60a0_1 *v185;
    struct class_14637d720 *v186;
    struct s_142df20e0_49 *v188, *v192;
    struct class_14637d720 *v190;
    uint8_t v197, v264, v281, v282, v283, v318, v403, v624;
    struct s_142df20e0_51 *v202, *v404;
    struct s_142df20e0_54 *v210;
    struct class_14637bdf0 *v219, *v294, *v364, *v438;
    struct class_14637d720 *v220;
    struct s_142df20e0_59 *v248;
    struct class_14637d720 *v261;
    struct s_142df20e0_55 *v285;
    struct s_142df20e0_56 *v302;
    struct s_142df20e0_64 *v320;
    struct s_142df20e0_61 *v342;
    struct s_142df20e0_62 *v355;
    struct s_142df20e0_65 *v389;
    struct s_142df20e0_68 *v405;
    struct class_14637d720 *v414;
    struct class_14637d720 *v418;
    struct class_14637d720 *v423;
    struct s_142df20e0_67 *v429;
    struct class_14637d720 *v441;
    struct class_14637d720 *v447;
    struct class_14637d720 *v448;
    struct class_14637d720 *v454;
    struct class_14637d720 *v455;
    struct class_14637d720 *v461;
    struct s_142df20e0_63 *v462;
    struct s_142df20e0_58 *v477;
    struct s_142df20e0_53 *v502;
    struct s_142df20e0_52 *v520;
    struct class_14637d720 *v530;
    struct s_142df20e0_69 *v546;
    struct s_142df20e0_70 *v550;
    struct s_142df20e0_71 *v552;
    struct s_142df20e0_75 *v553;
    struct class_14637d140 *v562;
    struct s_142df20e0_76 *v574;
    struct s_142df20e0_72 *v586;
    struct s_142df20e0_74 *v605;
    struct s_142df20e0_77 *v625, *v627;
    struct s_142df20e0_78 *v628, *v630;
    struct s_1452e2b10_0 *v629;
    struct class_14637d720 *v639;
    struct s_142df0760_2 *v640;
    struct class_1462b03e0 *v641;
    struct s_142df20e0_79 *v643;
    struct class_14637d720 *v645;
    struct class_14637d670 *v646;
    uint8_t local_398[192];
    uint8_t local_2d8[260];
    uint8_t local_b8[32];
    uint8_t local_98[52];

    v1 = self->f0x18c_32;
    *(ptr_u *)&local_398[184] = a4;
    *(uint32_u *)&local_398[52] = v1;
    sub_1416805c0(self);
    v2 = a2->f0x10_32;
    *(ptr_u *)&local_398[88] = a2;
    *(ptr_u *)&local_398[40] = self;
    self->f0x190_32 = v2;
    v3 = (void *)a2->f0x18_64;
    if (v3 == NULL) {
        *(uint128_t *)local_2d8 = 0;
    } else {
        VCALL(v3, 4)(v3, local_2d8);
        self = ((struct class_14637d720 *)(*(ptr_u *)&local_398[40]));
    }
    v4 = *(uint128_t *)local_2d8;
    v5 = ((struct s_140466270_32 *)(*(ptr_u *)&local_398[88]));
    *(uint64_u *)&local_398[64] = a3;
    *(uint128_t *)(((char *)((void *)self)) + 416) = v4;
    *(uint128_t *)(((char *)((void *)self)) + 432) = *(uint128_t *)(((char *)((void *)v5)) + 144);
    *(uint128_t *)(((char *)((void *)self)) + 448) = *(uint128_t *)(((char *)((void *)v5)) + 160);
    self->f0x1d0_32 = v5->f0x88_32;
    sub_141788870(a3 + 16, ((char *)((void *)self)) + 512);
    v6 = (void *)v5->f0x18_64;
    v7 = (struct s_140118360_2 *)VCALL(v6, 27)(v6);
    v8 = ((uint64_t)(sub_141153a10(((void *)(v5->f0x18_64)), v7)));
    v9 = ((struct class_14637d720 *)(*(ptr_u *)&local_398[40]));
    v9->f0x1d8_64 = v8;
    v10 = v9->f0x2a8_32;
    v11 = (void *)v9->f0x2b0_64;
    v12 = v10 << 4;
    if (__builtin_expect(!!(v12 == 0), 1)) {
        v13 = 0;
    } else {
        v13 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v11)) + (uint64_t)(v13 >> 4) * 528 + (v13 & 0xf)))) break;
            v14 = v13 + 1;
            if (v12 == v14) {
                v13 = v12;
                break;
            }
            v13 = v14;
        }
    }
    v15 = (uint64_t)(v10 & 0xfffffff) * 528;
    v16 = (uint64_t)(v13 >> 4) * 528 + ((v13 & 0xf) << 5);
    if (__builtin_expect(!!(v16 != v15), 1)) {
        v17 = v15 + 16;
        v18 = v16 + 16;
        v19 = 0;
        do {
            v20 = ((char *)(v11)) + v18;
            v21 = *(uint32_u *)(((char *)(v20)) + 8);
            v22 = *(uint32_u *)(((char *)(v20)) + 20);
            v23 = v21 == 0 ? v22 : (v21 < v22 ? v21 : v22);
            if (v13 == v12) {
                v24 = v12;
                goto continue_b20;
            }
            v24 = v13 + 1;
            for (;;) {
                v25 = v24 == v12;
                if (__builtin_expect(!!(v24 >= v12), 1)) {
                    if (v25) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v11)) + (uint64_t)(v24 >> 4) * 528 + (v24 & 0xf)))) goto continue_b20;
                v24 = v24 + 1;
            }
            v24 = v12;
        continue_b20:
            v26 = v19 + v23;
            v18 = (uint64_t)(v24 >> 4) * 528 + ((v24 & 0xf) << 5) + 16;
            v13 = v24;
            v19 = v26;
        } while (v18 != v17);
        v9 = ((struct class_14637d720 *)(*(ptr_u *)&local_398[40]));
        v9->f0x414_32 = 0;
        if (v9->f0x410_32 < v26) {
            sub_1457b7230(((struct s_1409cf100_0 *)(((char *)((void *)v9)) + 1040)), v26);
            v27 = ((struct class_14637d720 *)(*(ptr_u *)&local_398[40]));
            v28 = v27->f0x2a8_32;
            v29 = ((char *)((void *)v9)) + 1044;
            v30 = v28 << 4;
            v11 = (void *)v27->f0x2b0_64;
            v31 = v28;
            v32 = ((struct s_1409cf100_0 *)(((char *)((void *)v9)) + 1040));
            v9 = v27;
        } else {
            v29 = ((char *)((void *)v9)) + 1044;
            v30 = v12;
            v31 = v10;
            v32 = ((struct s_1409cf100_0 *)(((char *)((void *)v9)) + 1040));
        }
    } else {
        v9->f0x414_32 = 0;
        v29 = ((char *)((void *)v9)) + 1044;
        v30 = v12;
        v31 = v10;
        v32 = ((struct s_1409cf100_0 *)(((char *)((void *)v9)) + 1040));
    }
    *(ptr_u *)&local_398[56] = v29;
    if ((uint32_t)v30 == 0) {
        v33 = 0;
    } else {
        v33 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v11)) + (uint64_t)(v33 >> 4) * 528 + (v33 & 0xf)))) break;
            v34 = v33 + 1;
            if ((uint32_t)v30 == v34) {
                v33 = v30;
                break;
            }
            v33 = v34;
        }
        v29 = *(ptr_u *)&local_398[56];
    }
    v35 = (uint64_t)(v31 & 0xfffffff) * 528;
    *(uint64_u *)&local_398[96] = v35;
    v36 = (uint64_t)(v33 >> 4) * 528 + ((v33 & 0xf) << 5);
    if (v36 != v35) {
        *(uint64_u *)&local_398[96] = *(uint64_u *)&local_398[96] + 16;
        *(ptr_u *)&local_398[72] = v32;
        v37 = v36 + 16;
        do {
            v38 = ((char *)(v11)) + v37;
            v39 = *(uint32_u *)(((char *)(v38)) + 8);
            *(uint32_u *)&local_398[80] = v33;
            if (v39 == 0) {
                v40 = *(uint32_u *)(((char *)(v38)) + 20);
                if (v40 != 0) {
                    v41 = *(ptr_u *)(((char *)(v38)) + 24);
                    v42 = (uint64_t)v40 << 2;
                    v43 = 0;
                    do {
                        v44 = *(uint32_u *)(((char *)(v41)) + v43);
                        v45 = *(uint32_u *)v38;
                        v46 = *(uint32_u *)v29;
                        if (v46 == v32->f0x0_32) {
                            sub_1457b7230(v32, (v46 < 2 ? 1 : v46 >> 1) + v46);
                            v29 = *(ptr_u *)&local_398[56];
                            v9 = ((struct class_14637d720 *)(*(ptr_u *)&local_398[40]));
                            v47 = *(uint32_u *)v29;
                            v32 = ((struct s_1409cf100_0 *)(*(ptr_u *)&local_398[72]));
                        } else {
                            v47 = v46;
                        }
                        v48 = (void *)v9->f0x418_64;
                        v43 = v43 + 4;
                        v9->f0x414_32 = v47 + 1;
                        *(uint32_u *)(((char *)(v48)) + ((uint64_t)(uint32_t)v47 << 3)) = v44;
                        *(uint32_u *)(((char *)(v48)) + ((uint64_t)(uint32_t)v47 << 3) + 4) = v45;
                    } while (v42 != v43);
                }
            } else {
                memset(local_2d8, 0, 260);
                v32 = ((struct s_1409cf100_0 *)(*(ptr_u *)&local_398[72]));
                v9 = ((struct class_14637d720 *)(*(ptr_u *)&local_398[40]));
                v49 = *(uint32_u *)(((char *)(v38)) + 20);
                if (v49 == 0) {
                    v29 = *(ptr_u *)&local_398[56];
                } else {
                    v50 = *(ptr_u *)(((char *)(v38)) + 24);
                    v51 = (uint64_t)v49 << 2;
                    v52 = 0;
                    do {
                        v53 = *(uint32_u *)&local_2d8[256];
                        if (v53 != 64) {
                            *(uint32_u *)&local_2d8[256] = v53 + 1;
                            *(uint32_u *)(local_398 + ((int64_t)v53 << 2) + 192) = *(uint32_u *)(((char *)(v50)) + v52);
                        }
                        v52 = v52 + 4;
                    } while (v51 != v52);
                    v54 = *(uint32_u *)&local_2d8[256];
                    v29 = *(ptr_u *)&local_398[56];
                    if (v54 != 0) {
                        v55 = v39 >= v54 ? v54 : v39;
                        v56 = v54;
                        v57 = v55 - 1 + (v55 == 0);
                        for (;;) {
                            v58 = v9->f0x440_64;
                            v59 = (uint64_t)(uint32_t)v58 * 0x5cdcfaa7 + (v58 >> 32);
                            v9->f0x440_64 = v59;
                            v60 = (uint32_t)v59 & 0x7fffffff;
                            v61 = (int32_t)v56;
                            v62 = v60 / v61;
                            if ((int32_t)v62 != v62) __trap("de");
                            v63 = *(uint32_u *)v38;
                            v64 = v9->f0x414_32;
                            v65 = (uint64_t)local_398 + ((uint64_t)(uint32_t)(v60 % v61) << 2) + 192;
                            v66 = *(uint32_u *)v65;
                            if (v64 == v9->f0x410_32) {
                                sub_1457b7230(v32, (v64 < 2 ? 1 : v64 >> 1) + v64);
                                v29 = *(ptr_u *)&local_398[56];
                                v9 = ((struct class_14637d720 *)(*(ptr_u *)&local_398[40]));
                                v67 = *(uint32_u *)v29;
                                v32 = ((struct s_1409cf100_0 *)(*(ptr_u *)&local_398[72]));
                            } else {
                                v67 = v64;
                            }
                            v68 = (void *)v9->f0x418_64;
                            v9->f0x414_32 = v67 + 1;
                            v69 = v57 - 1;
                            *(uint32_u *)(((char *)(v68)) + ((uint64_t)(uint32_t)v67 << 3)) = v66;
                            *(uint32_u *)(((char *)(v68)) + ((uint64_t)(uint32_t)v67 << 3) + 4) = v63;
                            *(uint32_u *)&local_2d8[256] = v56 - 1;
                            *(uint32_u *)v65 = *(uint32_u *)(local_398 + (v61 << 2) + 188);
                            if (v57 == 0) break;
                            v70 = *(uint32_u *)&local_2d8[256];
                            if (v70 == 0) break;
                            v56 = v70;
                            v57 = v69;
                        }
                    }
                }
            }
            v71 = *(uint32_u *)&local_398[80];
            v72 = v30;
            if (v71 == (uint32_t)v30) goto continue_b58;
            v73 = v71 + 1;
            for (;;) {
                v74 = v73 == (uint32_t)v30;
                if (v73 >= (uint32_t)v30) {
                    if (v74) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v11)) + (uint64_t)(v73 >> 4) * 528 + (v73 & 0xf)))) {
                    v72 = v73;
                    goto continue_b58;
                }
                v73 = v73 + 1;
            }
        continue_b58:
            v37 = (uint64_t)(v72 >> 4) * 528 + ((v72 & 0xf) << 5) + 16;
            v33 = v72;
        } while (v37 != *(uint64_u *)&local_398[96]);
    }
    v75 = ((struct s_1409cf100_0 *)(*(ptr_u *)&local_398[88]));
    v76 = (struct s_142df20e0_36 *)sub_144f93d60(v75->f0x24_32, ((void *)(v75->f0x28_64)), 30);
    if (v76 == NULL) {
        v77 = *(ptr_u *)&local_398[40];
        v78 = ((struct s_142df20e0_37 *)(*(ptr_u *)&local_398[64]));
        *(v256_u *)local_2d8 = v256(0, 0, 0, 0);
        v79 = ((char *)(v77)) + 416;
        *(uint128_t *)&local_2d8[32] = *(uint128_t *)v79;
        *(ptr_u *)&local_2d8[48] = (void *)sub_140a00000;
        *(uint8_t *)&local_2d8[56] = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v80 = *(uint64_u *)&g_14ab76ea8;
        *(uint64_u *)&local_2d8[88] = 0x20000006d;
        *(uint128_t *)&local_2d8[64] = 0;
        *(uint64_u *)&local_2d8[80] = 0;
        *(uint64_u *)&local_98[8] = 0;
        *(uint32_u *)&local_2d8[60] = 0x40000000;
        *(uint8_t *)&local_98[16] = 1;
        *(ptr_u *)local_98 = (void *)&g_146381260;
        *(uint64_u *)&local_2d8[96] = v80;
        *(uint128_t *)&local_98[32] = *(uint128_t *)v79;
        *(uint32_u *)&local_98[48] = 0x7f7fffff;
        sub_145024b40(((struct s_140004850_16 *)(local_2d8)), local_98);
        v81 = ((struct s_142df20e0_39 *)(*(ptr_u *)&local_98[8]));
        if (v81 != NULL) {
            v76 = (struct s_142df20e0_36 *)sub_144f93d60(v81->f0x24_32, ((void *)(v81->f0x28_64)), 30);
            if (v76 != NULL) {
                v82 = ((struct class_14637d720 *)(*(ptr_u *)&local_398[40]));
                goto L_b61;
            }
        }
        v82 = ((struct class_14637d720 *)(*(ptr_u *)&local_398[40]));
        v82->f0x1d4_32 = 0;
        if (v82->f0x2a4_32 != 0) goto L_b73;
        v83 = ((char *)((void *)v82)) + 676;
        goto L_b71;
    }
    v82 = ((struct class_14637d720 *)(*(ptr_u *)&local_398[40]));
    v78 = ((struct s_142df20e0_37 *)(*(ptr_u *)&local_398[64]));
L_b61:
    v82->f0x1d4_32 = v76->f0x24_32;
    if (v82->f0x2a4_32 == 0) {
        v84 = v76->f0x28_32;
        v82->f0x2a4_32 = v84;
        if (v84 != 0) goto L_b73;
        v83 = ((char *)((void *)v82)) + 676;
    L_b71:
        v85 = ((struct s_142df20e0_40 *)(*(ptr_u *)&local_398[88]));
        v86 = (struct s_142df20e0_41 *)sub_144f93d60(v85->f0x24_32, ((void *)(v85->f0x28_64)), 146);
        v82 = ((struct class_14637d720 *)(*(ptr_u *)&local_398[40]));
        if (v86 != NULL) {
            *(uint32_u *)v83 = v86->f0x8_32;
        }
    }
L_b73:
    v87 = (struct s_142df20e0_42 *)sub_140698610(v82->f0x294_32);
    v88 = v87 == NULL;
    if (!v88) {
        v89 = v82->f0x214_32 | v87->f0xf0_32;
        v82->f0x214_32 = v89;
        v82->f0x218_32 = v82->f0x218_32 | v87->f0xf4_32;
        if (((uint8_t)~v89 & 0xc0) == 0) {
            v90 = (v89 & 0xffffffbf) | (v78->f0x24_32 & 0x40);
            v82->f0x214_32 = v90;
            v82->f0x214_32 = (v90 & 0xffffff7f) | (v78->f0x24_32 & 0x80);
        }
        v82->f0x220_32 = v82->f0x220_32 | v87->f0xf8_32;
        v91 = (struct s_142df20e0_43 *)sub_14189e190(((struct s_14189e190_0 *)(v87)), v82->f0x298_32);
        if (v91 != NULL) {
            v92 = *(uint64_u *)&g_14ab56e38;
            *(uint16_u *)local_2d8 = 0;
            *(uint8_t *)&local_2d8[2] = 1;
            *(v256_u *)&local_2d8[8] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2d8[40] = v256(0, 0, 0, 0);
            *(uint16_u *)&local_2d8[72] = 0;
            *(v256_u *)&local_2d8[80] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_2d8[112] = 0;
            *(v256_u *)&local_2d8[216] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2d8[120] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2d8[152] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2d8[184] = v256(0, 0, 0, 0);
            *(v256_u *)&local_2d8[226] = v256(0, 0, 0, 0);
            sub_144ed0120(local_2d8, 0, ((void *)(v92)));
            v93 = v91->f0x1c_32;
            if (v93 != 0) {
                v94 = (struct s_142df20e0_44 *)v91->f0x20_64;
                v95 = (uint64_t)v93 * 56;
                for (;;) {
                    v96 = (struct class_146600350 *)v94->f0x30_64;
                    if (v96 == NULL) break;
                    v97 = sub_14519fae0(v96, ((struct s_1400704c0_1 *)(local_2d8)));
                    v82 = ((struct class_14637d720 *)(*(ptr_u *)&local_398[40]));
                    if ((uint8_t)v97 != 0) break;
                    v30 = v95 - 56;
                    if (v95 == 56) goto L_b88;
                    v94 = ((struct s_142df20e0_44 *)(((char *)((void *)v94)) + 56));
                    v95 = v30;
                }
                *(v256_u *)&v82->f0x2e8_32 = *(v256_u *)(((char *)((void *)v94)) + 8);
                v98 = v82->f0x2e8_32;
                v82->f0x308_32 = v94->f0x28_32;
                v99 = v82->f0x440_64;
                v100 = v82->f0x2ec_32 - v98 + 1;
                v101 = (uint64_t)(uint32_t)v99 * 0x5cdcfaa7 + (v99 >> 32);
                v82->f0x440_64 = v101;
                v102 = (uint32_t)v101 & 0x7fffffff;
                v103 = v102 / v100;
                if ((int32_t)v103 != v103) __trap("de");
                v104 = ((struct s_142df20e0_45 *)(*(ptr_u *)&local_398[64]));
                v82->f0x310_32 = (uint32_t)(v102 % v100) + v98;
                v82->f0x314_32 = 0;
                v105 = v104->f0xf8_16;
                if (v105 == 0) {
                    v30 = v95;
                } else {
                    v106 = (uint32_t)v105 << 3;
                    v30 = *(uint64_u *)(*(uint64_u *)&local_398[64] + 240);
                    v107 = NULL;
                    do {
                        v108 = *(ptr_u *)(((char *)(v107)) + v30);
                        v109 = VCALL(v108, 1)(v108, 2);
                        v82 = ((struct class_14637d720 *)(*(ptr_u *)&local_398[40]));
                        if ((uint8_t)v109 != 0) {
                            v82->f0x314_32 = v82->f0x314_32 + 1;
                        }
                        v107 = ((char *)(v107)) + 8;
                    } while (v106 != (uint64_t)v107);
                }
            }
        L_b88:
            v110 = v91->f0x2c_32;
            v78 = ((struct s_142df20e0_37 *)(*(ptr_u *)&local_398[64]));
            if (v110 != 0) {
                v30 = v91->f0x30_64;
                v111 = (uint64_t)v110 * 56;
                for (;;) {
                    v112 = ((struct class_146600350 *)(*(ptr_u *)(v30 + 48)));
                    if (v112 == NULL) break;
                    v113 = sub_14519fae0(v112, ((struct s_1400704c0_1 *)(local_2d8)));
                    v82 = ((struct class_14637d720 *)(*(ptr_u *)&local_398[40]));
                    if ((uint8_t)v113 != 0) break;
                    v30 = v30 + 56;
                    if (v111 == 56) goto L_b120;
                    v111 = v111 - 56;
                }
                if (v30 + 8 != (uint64_t)&v82->f0x320_32) {
                    v114 = v82->f0x320_32;
                    if (__builtin_expect(!!(v114 != 0), 0)) {
                        v115 = (uint64_t)v114 * 1296;
                        v116 = (void *)v82->f0x328_64;
                        v117 = 0;
                        do {
                            v118 = ((char *)(v116)) + v117;
                            if (!sub_overflow_s8(0, *(uint8_t *)v118)) {
                                *(uint8_t *)v118 = 128;
                            }
                            v119 = ((char *)(v118)) + 1;
                            if (!sub_overflow_s8(0, *(uint8_t *)v119)) {
                                *(uint8_t *)v119 = 128;
                            }
                            v120 = ((char *)(v118)) + 2;
                            if (!sub_overflow_s8(0, *(uint8_t *)v120)) {
                                *(uint8_t *)v120 = 128;
                            }
                            v121 = ((char *)(v118)) + 3;
                            if (!sub_overflow_s8(0, *(uint8_t *)v121)) {
                                *(uint8_t *)v121 = 128;
                            }
                            v122 = ((char *)(v118)) + 4;
                            if (!sub_overflow_s8(0, *(uint8_t *)v122)) {
                                *(uint8_t *)v122 = 128;
                            }
                            v123 = ((char *)(v118)) + 5;
                            if (!sub_overflow_s8(0, *(uint8_t *)v123)) {
                                *(uint8_t *)v123 = 128;
                            }
                            v124 = ((char *)(v118)) + 6;
                            if (!sub_overflow_s8(0, *(uint8_t *)v124)) {
                                *(uint8_t *)v124 = 128;
                            }
                            v125 = ((char *)(v118)) + 7;
                            if (!sub_overflow_s8(0, *(uint8_t *)v125)) {
                                *(uint8_t *)v125 = 128;
                            }
                            v126 = ((char *)(v118)) + 8;
                            if (!sub_overflow_s8(0, *(uint8_t *)v126)) {
                                *(uint8_t *)v126 = 128;
                            }
                            v127 = ((char *)(v118)) + 9;
                            if (!sub_overflow_s8(0, *(uint8_t *)v127)) {
                                *(uint8_t *)v127 = 128;
                            }
                            v128 = ((char *)(v118)) + 10;
                            if (!sub_overflow_s8(0, *(uint8_t *)v128)) {
                                *(uint8_t *)v128 = 128;
                            }
                            v129 = ((char *)(v118)) + 11;
                            if (!sub_overflow_s8(0, *(uint8_t *)v129)) {
                                *(uint8_t *)v129 = 128;
                            }
                            v130 = ((char *)(v118)) + 12;
                            if (!sub_overflow_s8(0, *(uint8_t *)v130)) {
                                *(uint8_t *)v130 = 128;
                            }
                            v131 = ((char *)(v118)) + 13;
                            if (!sub_overflow_s8(0, *(uint8_t *)v131)) {
                                *(uint8_t *)v131 = 128;
                            }
                            v132 = ((char *)(v118)) + 14;
                            if (!sub_overflow_s8(0, *(uint8_t *)v132)) {
                                *(uint8_t *)v132 = 128;
                            }
                            v133 = ((char *)(v118)) + 15;
                            if (!sub_overflow_s8(0, *(uint8_t *)v133)) {
                                *(uint8_t *)v133 = 128;
                            }
                            v117 = v117 + 1296;
                        } while (v115 != v117);
                        v134 = v82->f0x320_32;
                        v135 = ((struct class_14637d720 *)(*(ptr_u *)&local_398[40]));
                    } else {
                        v134 = 0;
                        v135 = v82;
                    }
                    v135->f0x324_32 = 0;
                    v136 = v30 + 12;
                    v137 = *(uint32_u *)v136;
                    if (v137 <= v134 * 1392 / 100) {
                        v138 = v137;
                    } else {
                        if (v137 < 14) {
                            v139 = 1;
                        } else {
                            v140 = mulhi_u64((uint64_t)v137 * 100 + 86, 0x2f149902f149903) - 1;
                            v141 = (v140 >> 1) | v140;
                            v142 = (v141 >> 2) | v141;
                            v143 = (v142 >> 4) | v142;
                            v144 = (v143 >> 8) | v143;
                            v145 = (v144 >> 16) | v144;
                            v139 = (((v145 >> 32) | v145) + 1) >> 4;
                        }
                        if (v134 >= v139) {
                            v146 = v134;
                        } else {
                            v147 = v135->f0x328_64;
                            if (__builtin_expect(!!(v147 != 0), 0)) {
                                sub_144d9c130(v147);
                                v135 = ((struct class_14637d720 *)(*(ptr_u *)&local_398[40]));
                            }
                            v146 = v139;
                            v135->f0x328_64 = 0;
                            v135->f0x320_32 = 0;
                            v148 = sub_144d9c140(16, v146 * 1296);
                            v135 = ((struct class_14637d720 *)(*(ptr_u *)&local_398[40]));
                            v135->f0x328_64 = v148;
                            if (v148 == 0) {
                                __trap("bp");
                            }
                            v82->f0x320_32 = v139;
                        }
                        v149 = v146 * 1296;
                        v150 = (void *)v135->f0x328_64;
                        v151 = 0;
                        do {
                            *(uint64_u *)(((char *)(v150)) + v151) = 0x8080808080808080;
                            *(uint64_u *)(((char *)(v150)) + v151 + 8) = 0x8080808080808080;
                            v151 = v151 + 1296;
                        } while (v149 != v151);
                        v138 = *(uint32_u *)v136;
                    }
                    if (v138 == 0) {
                        v152 = 0;
                    } else {
                        v153 = *(ptr_u *)(v30 + 16);
                        do {
                            v154 = ((char *)(v153)) + 16;
                            v155 = 0;
                            do {
                                if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v153)) + v155))) goto continue_b110;
                                v156 = (void *)v135->f0x328_64;
                                v157 = ((char *)(v154)) + v155 * 80;
                                v158 = *(uint32_u *)v157;
                                v159 = v135->f0x320_32 - 1;
                                v160 = ((v158 >> 16) ^ v158) * 0x85ebca6b;
                                v161 = ((v160 >> 13) ^ v160) * 0xc2b2ae35;
                                v162 = (v161 >> 16) ^ v161;
                                v163 = (v162 >> 7) & v159;
                                v164 = ((char *)(v156)) + v163 * 1296;
                                v165 = *(uint128_t *)v164;
                                v166 = movemask8x16(v_select8x16(v165, v_neg8x16(v165), v165) & v_ne8x16(v165, 0));
                                if (v166 == 0) {
                                    for (;;) {
                                        v163 = ((uint32_t)v163 + 1) & v159;
                                        v164 = ((char *)(v156)) + v163 * 1296;
                                        v167 = *(uint128_t *)v164;
                                        v168 = movemask8x16(v_select8x16(v167, v_neg8x16(v167), v167) & v_ne8x16(v167, 0));
                                        if (v168 != 0) {
                                            v169 = v168;
                                            break;
                                        }
                                    }
                                } else {
                                    v169 = v166;
                                }
                                v170 = ctz32(v169);
                                *(uint8_t *)(((char *)(v164)) + v170) = (uint8_t)v162 & 0x7f;
                                v171 = *(v256_u *)v157;
                                v172 = *(v256_u *)(((char *)(v157)) + 32);
                                v173 = ((char *)(v164)) + v170 * 80;
                                *(v256_u *)(((char *)(v173)) + 64) = *(v256_u *)(((char *)(v157)) + 48);
                                *(v256_u *)(((char *)(v173)) + 48) = v172;
                                *(v256_u *)(((char *)(v173)) + 16) = v171;
                                v135 = ((struct class_14637d720 *)(*(ptr_u *)&local_398[40]));
                                v138 = v138 - 1;
                            continue_b110:
                                v155 = v155 + 1;
                            } while (v155 != 16);
                            v153 = ((char *)(v153)) + 1296;
                        } while (v138 != 0);
                        v152 = *(uint32_u *)v136;
                    }
                    v135->f0x324_32 = v152;
                    v82 = v135;
                }
                sub_142df5de0(((struct s_140003fc0_0 *)(((char *)((void *)v82)) + 816)), ((struct s_1400095e0_32 *)(v30 + 24)));
                v82 = ((struct class_14637d720 *)(*(ptr_u *)&local_398[40]));
                v78 = ((struct s_142df20e0_37 *)(*(ptr_u *)&local_398[64]));
                v82->f0x340_32 = *(uint32_u *)(v30 + 40);
            }
        L_b120:
            v174 = v91->f0x3c_32;
            if (v174 != 0) {
                v175 = (struct s_142df20e0_47 *)v91->f0x40_64;
                v176 = ((uint64_t)v174 << 3) + ((uint64_t)v174 << 5);
                for (;;) {
                    v177 = (struct class_146600350 *)v175->f0x20_64;
                    if (v177 == NULL) break;
                    v178 = sub_14519fae0(v177, ((struct s_1400704c0_1 *)(local_2d8)));
                    v82 = ((struct class_14637d720 *)(*(ptr_u *)&local_398[40]));
                    if ((uint8_t)v178 != 0) break;
                    v30 = v176 - 40;
                    if (v176 == 40) goto L_b135;
                    v175 = ((struct s_142df20e0_47 *)(((char *)((void *)v175)) + 40));
                    v176 = v30;
                }
                v82->f0x350_64 = v175->f0x8_64;
                if ((uint64_t)v175 == (uint64_t)v82 + 840) {
                    v30 = v176;
                } else {
                    v82->f0x35c_32 = 0;
                    v179 = v175->f0x14_32;
                    if (v179 == 0) {
                        v30 = v179;
                    } else {
                        v180 = (void *)v175->f0x18_64;
                        v181 = (uint64_t)v179 << 3;
                        if (v82->f0x358_32 < v179) {
                            v182 = v82->f0x360_64;
                            if (v182 != 0) {
                                sub_144d9c130(v182);
                                v82 = ((struct class_14637d720 *)(*(ptr_u *)&local_398[40]));
                            }
                            v82->f0x360_64 = 0;
                            v82->f0x358_32 = 0;
                            v183 = sub_144d9c140(4, v181);
                            v82 = ((struct class_14637d720 *)(*(ptr_u *)&local_398[40]));
                            v82->f0x360_64 = v183;
                            if (v183 == 0) {
                                __trap("bp");
                            }
                            v82->f0x358_32 = v179;
                        }
                        memcpy(((void *)(v82->f0x360_64)), v180, v181);
                        v82 = ((struct class_14637d720 *)(*(ptr_u *)&local_398[40]));
                        v82->f0x35c_32 = v179;
                        v30 = v179;
                    }
                }
            }
        }
    }
L_b135:
    v184 = (struct s_142df20e0_48 *)sub_14099e5d0(v82->f0x184_32);
    if (v184 != NULL) {
        v185 = (struct s_142df60a0_1 *)v78->f0x78_64;
        if (v185 != NULL) {
            sub_142df60a0(((struct s_142df60a0_0 *)(((char *)((void *)v184)) + 384)), v185);
        }
        v184->f0x200_32 = v78->f0x20_32;
        if (!v88) {
            sub_142df60a0(((struct s_142df60a0_0 *)(((char *)((void *)v184)) + 384)), ((struct s_142df60a0_1 *)(((char *)((void *)v87)) + 112)));
        }
    }
    v186 = ((struct class_14637d720 *)(*(ptr_u *)&local_398[40]));
    v186->f0x474_32 = 0;
    v187 = v186->f0x428_64;
    if (v187 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v187, 44);
        v186 = ((struct class_14637d720 *)(*(ptr_u *)&local_398[40]));
    }
    sub_14528ff20(((struct s_14528ff20_0 *)(local_2d8)), v186->f0x184_32);
    if (*(uint8_t *)&local_2d8[52] != 1) {
        v188 = NULL;
    } else {
        v188 = (struct s_142df20e0_49 *)sub_144f97130(44);
        v189 = *(v256_u *)&local_2d8[16];
        *(v256_u *)v188 = *(v256_u *)&local_2d8[4];
        *(v256_u *)&v188->f0xc_8 = v189;
    }
    v190 = ((struct class_14637d720 *)(*(ptr_u *)&local_398[40]));
    v190->f0x428_64 = (uint64_t)v188;
    ((struct class_14637d720 *)(v190))->sub_141fdcc00();
    v191 = v190->f0x220_32;
    *(uint32_u *)&local_398[80] = v191;
    if ((v191 >> 14) & 1) {
        v192 = (struct s_142df20e0_49 *)v190->f0x428_64;
        if (v192 == NULL) {
            v193 = 0;
        } else {
            v193 = (__clobbered_rcx & 0xffffffffffffff00) | v192->f0xc_8;
        }
    } else {
        v193 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
    }
    v194 = v78->f0xf8_16;
    *(uint32_u *)&local_398[56] = v193;
    if (v194 != 0) {
        v195 = (void *)*(uint64_t __seg_gs *)0x58;
        v196 = *(ptr_u *)(*(uint64_u *)&local_398[64] + 240);
        v197 = *(uint32_u *)&local_398[52] == 7;
        v198 = (*(uint32_u *)&local_398[80] >> 9) & 1;
        *(ptr_u *)&local_398[104] = ((char *)((void *)v190)) + 320;
        v199 = *(uint32_u *)&local_398[56];
        v200 = ((char *)(v196)) + ((uint64_t)v194 << 3);
        *(uint32_u *)&local_398[56] = ((uint64_t)v199 & 0xffffffffffffff00) | ((uint8_t)v199 | v197);
        v201 = *(uint64_u *)v195;
        *(ptr_u *)&local_398[112] = ((char *)((void *)v190)) + 160;
        *(ptr_u *)&local_398[120] = ((char *)((void *)v190)) + 224;
        *(uint32_u *)&local_398[88] = ((uint64_t)v198 & 0xffffffffffffff00) | ((uint8_t)v198 | v197);
        *(ptr_u *)&local_398[136] = ((char *)((void *)v190)) + 128;
        *(ptr_u *)&local_398[128] = ((char *)((void *)v190)) + 208;
        *(ptr_u *)&local_398[144] = ((char *)((void *)v190)) + 112;
        *(ptr_u *)&local_398[176] = ((char *)((void *)v190)) + 772;
        *(ptr_u *)&local_398[168] = ((char *)((void *)v190)) + 768;
        *(ptr_u *)&local_398[160] = ((char *)((void *)v190)) + 764;
        *(uint64_u *)&local_398[72] = v201 + 5192;
        *(ptr_u *)&local_398[96] = ((char *)((void *)v190)) + 760;
        *(ptr_u *)&local_398[152] = ((char *)((void *)v190)) + 776;
        do {
            v202 = ((struct s_142df20e0_51 *)(*(ptr_u *)v196));
            v203 = v202 == NULL;
            if (v203) {
                v204 = 0;
                v30 = 0;
            } else {
                v204 = sub_142df62d0(v202->f0x40_32);
                if (v204 == 0) {
                    v30 = 0;
                } else {
                    v205 = *(uint32_u *)(v204 + 8);
                    v190 = ((struct class_14637d720 *)(*(ptr_u *)&local_398[40]));
                    if (v205 != 0 && (~v190->f0x220_32 & v205) != 0) goto continue_b385;
                    v206 = *(uint32_u *)(v204 + 12);
                    v30 = (v30 & 0xffffffffffffff00) | 1;
                    if (v206 != 0) {
                        if ((v190->f0x220_32 & v206) != 0) goto continue_b385;
                    }
                }
            }
            v207 = VCALL(v202, 1)(v202, 0);
            if (__builtin_expect(!!(v203 || (uint8_t)v207 == 0), 0)) {
                v208 = VCALL(v202, 1)(v202, 13);
                if (v203 || (uint8_t)v208 == 0) {
                    v209 = VCALL(v202, 1)(v202, 2);
                    if (__builtin_expect(!!(!v203), 1)) {
                        if ((uint8_t)v209 != 0) {
                            if (*(uint32_u *)&local_398[52] == 7) {
                                v190 = ((struct class_14637d720 *)(*(ptr_u *)&local_398[40]));
                                goto continue_b385;
                            }
                            v210 = ((struct class_146628a10 *)(*(ptr_u *)&g_147c342c0));
                            v211 = v210->f0x20_64;
                            for (;;) {
                                if ((uint32_t)v211 == 0xfffffe) {
                                    __trap("bp");
                                }
                                v212 = (uint64_t)(uint32_t)v211 << 2;
                                v213 = (*(uint32_u *)(v210->f0x28_64 + v212) & 0xffffff) | (v211 & 0xffffffff00000000);
                                v214 = atomic_cas64((uint64_t)&v210->f0x20_64, v211, v213);
                                v215 = v211 == v214;
                                if (v211 != v214) {
                                    v211 = v215 ? v211 : v214;
                                } else {
                                    break;
                                }
                            }
                            v216 = atomic_add32((uint64_t)&v210->f0x10_32, 1);
                            v217 = v210->f0x28_64 + v212;
                            *(uint32_u *)v217 = *(uint32_u *)v217 | v210->f0x30_32;
                            v218 = (void *)v210->f0x0_64;
                            if (v218 == NULL) {
                                __trap("bp");
                            }
                            v219 = ((struct class_14637bdf0 *)(((char *)(v218)) + v210->f0x8_32 * (uint32_t)v211));
                            if (v210->f0x18_64 != 0) {
                                sub_14004c030(v210, v219);
                            }
                            ((struct class_14637e0e0 *)((struct class_14637e0e0 *)v219))->ctor();
                            sub_141198370(v202, ((char *)((void *)v219)) + 112);
                            ((struct class_14637d140 *)(v219))->sub_140e06e90(v204);
                            v220 = ((struct class_14637d720 *)(*(ptr_u *)&local_398[40]));
                            *(uint32_u *)(((char *)((void *)v219)) + 88) = v220->f0x48_16;
                            *(ptr_u *)(((char *)((void *)v219)) + 16) = v220;
                            if (__builtin_expect(!!((uint8_t)v30 != 0), 1)) {
                                v221 = VCALL(v204, 1)(v204, 2);
                                v220 = ((struct class_14637d720 *)(*(ptr_u *)&local_398[40]));
                                if ((uint8_t)v221 != 0) {
                                    if ((v220->f0x220_8 & 8) != 0) {
                                        v222 = 0;
                                        v223 = 0;
                                        sub_141a2a680(((struct s_1402f5120_33 *)(v219)), v222, v223);
                                        v220 = ((struct class_14637d720 *)(*(ptr_u *)&local_398[40]));
                                    } else {
                                        v224 = v220->f0x310_32;
                                        if (v224 != 0) {
                                            v225 = v220->f0x314_32;
                                            if (v225 != 0) {
                                                v226 = v225 - 1;
                                                v227 = v224 / v225;
                                                if (v226 > 3) {
                                                    v228 = *(ptr_u *)&local_398[152];
                                                } else {
                                                    switch ((uint64_t)v226) {
                                                    case 0:
                                                        v228 = *(ptr_u *)&local_398[96];
                                                        break;
                                                    case 1:
                                                        v228 = *(ptr_u *)&local_398[160];
                                                        break;
                                                    case 2:
                                                        v228 = *(ptr_u *)&local_398[168];
                                                        break;
                                                    case 3:
                                                        v228 = *(ptr_u *)&local_398[176];
                                                        break;
                                                    default:
                                                        __unreachable();
                                                    }
                                                }
                                                v229 = *(uint32_u *)v228;
                                                if (v229 != 0) {
                                                    v230 = v229;
                                                } else {
                                                    v231 = v220->f0x440_64;
                                                    v232 = v220->f0x2f0_32;
                                                    v233 = v220->f0x2f4_32 - v232 + 1;
                                                    v234 = (uint64_t)(uint32_t)v231 * 0x5cdcfaa7 + (v231 >> 32);
                                                    v220->f0x440_64 = v234;
                                                    v235 = (uint32_t)v234 & 0x7fffffff;
                                                    v236 = v235 / v233;
                                                    if ((int32_t)v236 != v236) __trap("de");
                                                    v230 = (uint32_t)(v235 % v233) + v232;
                                                }
                                                sub_141a2a680(((struct s_1402f5120_33 *)(v219)), v227, v230);
                                                v220 = ((struct class_14637d720 *)(*(ptr_u *)&local_398[40]));
                                            }
                                        }
                                    }
                                }
                            }
                            if ((v220->f0x220_8 & 8) != 0) {
                                *(uint32_u *)(((char *)((void *)v219)) + 104) = 0;
                                sub_142df14e0(((struct class_14637e0e0 *)(v219)), 2);
                            }
                            sub_142df6340(v219);
                            v219->vt->vf55(v219);
                            v190 = ((struct class_14637d720 *)(*(ptr_u *)&local_398[40]));
                            v237 = v190->f0x178_16;
                            v238 = (void *)v190->f0x170_64;
                            if (v237 != v190->f0x17a_16) {
                                v239 = v237;
                            } else {
                                v240 = (uint64_t)v237 << 3;
                                v241 = (void *)sub_144d9c140(8, v240 + 128);
                                memcpy(v241, v238, v240);
                                if (v238 != NULL) {
                                    sub_144d9c130(((uint64_t)(v238)));
                                }
                                v190 = ((struct class_14637d720 *)(*(ptr_u *)&local_398[40]));
                                v190->f0x17a_16 = v237 + 16;
                                v190->f0x170_64 = (uint64_t)v241;
                                v239 = v190->f0x178_16;
                                v238 = v241;
                            }
                            v190->f0x178_16 = v239 + 1;
                            *(ptr_u *)(((char *)(v238)) + ((uint64_t)(uint16_t)v239 << 3)) = v219;
                            v242 = v190->f0x48_16;
                            v243 = (void *)v190->f0x40_64;
                            if (v242 != v190->f0x4a_16) {
                                v244 = v242;
                            } else {
                                v245 = (uint64_t)v242 << 3;
                                v246 = (void *)sub_144d9c140(8, v245 + 128);
                                memcpy(v246, v243, v245);
                                if (v243 != NULL) {
                                    sub_144d9c130(((uint64_t)(v243)));
                                }
                                v190 = ((struct class_14637d720 *)(*(ptr_u *)&local_398[40]));
                                v190->f0x4a_16 = v242 + 16;
                                v190->f0x40_64 = (uint64_t)v246;
                                v244 = v190->f0x48_16;
                                v243 = v246;
                            }
                            v190->f0x48_16 = v244 + 1;
                            goto L_b379;
                        }
                    }
                    v247 = VCALL(v202, 1)(v202, 1);
                    if (!v203) {
                        if ((uint8_t)v247 != 0) {
                            v190 = ((struct class_14637d720 *)(*(ptr_u *)&local_398[40]));
                            if (*(uint32_u *)&local_398[52] == 7) goto continue_b385;
                            if ((uint8_t)v30 == 0) {
                                v30 = 0;
                            } else {
                                v30 = ((uint8_t (*)(FD_ANYARGS))VCALL(v204, 1))(v204, 3, v190)   != 0 ? v204 : 0;
                            }
                            v248 = ((struct class_146628a10 *)(*(ptr_u *)&g_147c342c0));
                            v249 = v248->f0x20_64;
                            for (;;) {
                                if ((uint32_t)v249 == 0xfffffe) {
                                    __trap("bp");
                                }
                                v250 = (uint64_t)(uint32_t)v249 << 2;
                                v251 = (*(uint32_u *)(v248->f0x28_64 + v250) & 0xffffff) | (v249 & 0xffffffff00000000);
                                v252 = atomic_cas64((uint64_t)&v248->f0x20_64, v249, v251);
                                v253 = v249 == v252;
                                if (v249 != v252) {
                                    v249 = v253 ? v249 : v252;
                                } else {
                                    break;
                                }
                            }
                            v254 = atomic_add32((uint64_t)&v248->f0x10_32, 1);
                            v255 = v248->f0x28_64 + v250;
                            *(uint32_u *)v255 = *(uint32_u *)v255 | v248->f0x30_32;
                            v256 = (void *)v248->f0x0_64;
                            if (v256 == NULL) {
                                __trap("bp");
                            }
                            v257 = ((char *)(v256)) + v248->f0x8_32 * (uint32_t)v249;
                            if (v248->f0x18_64 != 0) {
                                sub_14004c030(v248, v257);
                            }
                            ((struct class_14637d140 *)((struct class_14637d140 *)v257))->ctor();
                            v258 = ((char *)(v257)) + 112;
                            ((struct class_14637ffc0 *)((struct class_14637ffc0 *)v258))->ctor();
                            *(ptr_u *)v257 = (void *)&g_14637de80;
                            *(uint128_t *)(((char *)(v257)) + 240) = 0;
                            *(uint64_u *)(((char *)(v257)) + 256) = 0;
                            *(uint32_u *)(((char *)(v257)) + 260) = 0xfffcffff;
                            *(uint128_u *)(((char *)(v257)) + 264) = 0;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            if (*(uint64_u *)*(uint64_u *)&local_398[72] == 0) {
                                *(uint64_u *)(((char *)(v257)) + 280) = 0;
                            }
                            v259 = ((char *)(v257)) + 288;
                            *(uint16_u *)v259 = 0x6400;
                            *(uint8_t *)(((char *)(v257)) + 290) = 100;
                            v260 = ((char *)(v257)) + 291;
                            *(uint8_t *)v260 = (*(uint8_t *)v260 & 0xf0) | 2;
                            sub_141198370(v202, v258);
                            ((struct class_14637d140 *)(v257))->sub_140e06e90(v204);
                            v261 = ((struct class_14637d720 *)(*(ptr_u *)&local_398[40]));
                            v262 = v261->f0x58_16;
                            *(uint32_u *)(((char *)(v257)) + 88) = v262;
                            *(ptr_u *)(((char *)(v257)) + 16) = v261;
                            v263 = v30 == 0;
                            if (v263) {
                                v264 = 0;
                            } else {
                                v264 = *(uint8_t *)(v30 + 160);
                            }
                            *(uint8_t *)v259 = v264;
                            ((struct class_14637d140 *)(v257))->sub_141fdd510();
                            VCALL(v257, 55)(v257);
                            v190 = ((struct class_14637d720 *)(*(ptr_u *)&local_398[40]));
                            v265 = v190->f0x58_16;
                            v266 = (void *)v190->f0x50_64;
                            if (__builtin_expect(!!(v265 != v190->f0x5a_16), 0)) {
                                v267 = v265;
                            } else {
                                v268 = (uint64_t)v265 << 3;
                                v269 = (void *)sub_144d9c140(8, v268 + 128);
                                memcpy(v269, v266, v268);
                                if (v266 != NULL) {
                                    sub_144d9c130(((uint64_t)(v266)));
                                }
                                v190 = ((struct class_14637d720 *)(*(ptr_u *)&local_398[40]));
                                v190->f0x5a_16 = v265 + 16;
                                v190->f0x50_64 = (uint64_t)v269;
                                v267 = v190->f0x58_16;
                                v266 = v269;
                            }
                            v190->f0x58_16 = v267 + 1;
                            *(ptr_u *)(((char *)(v266)) + ((uint64_t)(uint16_t)v267 << 3)) = v257;
                            v270 = v190->f0x18_16;
                            v271 = (void *)v190->f0x10_64;
                            if (v270 != v190->f0x1a_16) {
                                v272 = v270;
                            } else {
                                v273 = (uint64_t)v270 << 3;
                                v274 = (void *)sub_144d9c140(8, v273 + 128);
                                memcpy(v274, v271, v273);
                                if (v271 != NULL) {
                                    sub_144d9c130(((uint64_t)(v271)));
                                }
                                v190 = ((struct class_14637d720 *)(*(ptr_u *)&local_398[40]));
                                v190->f0x1a_16 = v270 + 16;
                                v190->f0x10_64 = (uint64_t)v274;
                                v272 = v190->f0x18_16;
                                v271 = v274;
                            }
                            v190->f0x18_16 = v272 + 1;
                            *(ptr_u *)(((char *)(v271)) + ((uint64_t)(uint16_t)v272 << 3)) = v257;
                            v275 = v190->f0x178_16;
                            v276 = (void *)v190->f0x170_64;
                            if (v275 != v190->f0x17a_16) {
                                v277 = v275;
                            } else {
                                v278 = (uint64_t)v275 << 3;
                                v279 = (void *)sub_144d9c140(8, v278 + 128);
                                memcpy(v279, v276, v278);
                                if (v276 != NULL) {
                                    sub_144d9c130(((uint64_t)(v276)));
                                }
                                v190 = ((struct class_14637d720 *)(*(ptr_u *)&local_398[40]));
                                v190->f0x17a_16 = v275 + 16;
                                v190->f0x170_64 = (uint64_t)v279;
                                v277 = v190->f0x178_16;
                                v276 = v279;
                            }
                            v280 = (uint16_t)v277;
                            v190->f0x178_16 = v277 + 1;
                            *(ptr_u *)(((char *)(v276)) + (v280 << 3)) = v257;
                            v281 = v190->f0x48d_8;
                            v282 = (v281 & 8) >> 3;
                            if ((v263 | v282) != 0) {
                                v283 = v282;
                            } else {
                                v283 = *(uint32_u *)(v30 + 176) == 3;
                            }
                            v190->f0x48d_8 = (v281 & 0xf7) | (v283 << 3);
                            goto continue_b385;
                        }
                    }
                    v284 = VCALL(v202, 1)(v202, 3);
                    if (!v203) {
                        if ((uint8_t)v284 != 0) {
                            v190 = ((struct class_14637d720 *)(*(ptr_u *)&local_398[40]));
                            if (*(uint32_u *)&local_398[52] == 7 || (v190->f0x220_8 & 0x20) != 0) goto continue_b385;
                            v285 = ((struct class_146628a10 *)(*(ptr_u *)&g_147c342c0));
                            v286 = v285->f0x20_64;
                            for (;;) {
                                if ((uint32_t)v286 == 0xfffffe) {
                                    __trap("bp");
                                }
                                v287 = (uint64_t)(uint32_t)v286 << 2;
                                v288 = (*(uint32_u *)(v285->f0x28_64 + v287) & 0xffffff) | (v286 & 0xffffffff00000000);
                                v289 = atomic_cas64((uint64_t)&v285->f0x20_64, v286, v288);
                                v290 = v286 == v289;
                                if (v286 != v289) {
                                    v286 = v290 ? v286 : v289;
                                } else {
                                    break;
                                }
                            }
                            v291 = atomic_add32((uint64_t)&v285->f0x10_32, 1);
                            v292 = v285->f0x28_64 + v287;
                            *(uint32_u *)v292 = *(uint32_u *)v292 | v285->f0x30_32;
                            v293 = (void *)v285->f0x0_64;
                            if (v293 == NULL) {
                                __trap("bp");
                            }
                            v294 = ((struct class_14637bdf0 *)(((char *)(v293)) + v285->f0x8_32 * (uint32_t)v286));
                            if (v285->f0x18_64 != 0) {
                                sub_14004c030(v285, v294);
                            }
                            ((struct class_14637d140 *)((struct class_14637d140 *)v294))->ctor();
                            v295 = ((char *)((void *)v294)) + 112;
                            ((struct class_14637ff80 *)((struct class_14637ff80 *)v295))->ctor();
                            *(uint128_u *)(((char *)((void *)v294)) + 160) = 0;
                            *(uint32_u *)(((char *)((void *)v294)) + 176) = 0;
                            *(ptr_u *)v295 = (void *)&g_146383210;
                            *(uint64_u *)(((char *)((void *)v294)) + 200) = 0;
                            *(uint32_u *)(((char *)((void *)v294)) + 208) = 0;
                            *(uint8_t *)(((char *)((void *)v294)) + 192) = 1;
                            v294->vt = ((struct class_14637bdf0_vtbl *)((void *)&g_14637e340));
                            *(uint32_u *)(((char *)((void *)v294)) + 220) = 1;
                            *(uint64_u *)(((char *)((void *)v294)) + 224) = 0;
                            *(uint32_u *)(((char *)((void *)v294)) + 232) = 0;
                            sub_141198370(v202, v295);
                            ((struct class_14637d140 *)(v294))->sub_140e06e90(v204);
                            v190 = ((struct class_14637d720 *)(*(ptr_u *)&local_398[40]));
                            *(uint32_u *)(((char *)((void *)v294)) + 88) = v190->f0x68_16;
                            *(ptr_u *)(((char *)((void *)v294)) + 16) = v190;
                            v294->vt->vf55(v294);
                            v296 = v190->f0x68_16;
                            v297 = (void *)v190->f0x60_64;
                            if (__builtin_expect(!!(v296 != v190->f0x6a_16), 0)) {
                                v298 = v296;
                                v299 = v297;
                            } else {
                                v300 = (uint64_t)v296 << 3;
                                v299 = (void *)sub_144d9c140(8, v300 + 128);
                                memcpy(v299, v297, v300);
                                if (v297 != NULL) {
                                    sub_144d9c130(((uint64_t)(v297)));
                                }
                                v190 = ((struct class_14637d720 *)(*(ptr_u *)&local_398[40]));
                                v190->f0x6a_16 = v296 + 16;
                                v190->f0x60_64 = (uint64_t)v299;
                                v298 = v190->f0x68_16;
                            }
                            v190->f0x68_16 = v298 + 1;
                            *(ptr_u *)(((char *)(v299)) + ((uint64_t)(uint16_t)v298 << 3)) = v294;
                            goto L_b353;
                        }
                    }
                    v301 = VCALL(v202, 1)(v202, 6);
                    if (!v203) {
                        if ((uint8_t)v301 != 0) {
                            if (*(uint32_u *)&local_398[52] == 7) {
                                v190 = ((struct class_14637d720 *)(*(ptr_u *)&local_398[40]));
                                goto continue_b385;
                            }
                            v302 = ((struct class_146628a10 *)(*(ptr_u *)&g_147c342c0));
                            v303 = v302->f0x20_64;
                            for (;;) {
                                if ((uint32_t)v303 == 0xfffffe) {
                                    __trap("bp");
                                }
                                v304 = (uint64_t)(uint32_t)v303 << 2;
                                v305 = (*(uint32_u *)(v302->f0x28_64 + v304) & 0xffffff) | (v303 & 0xffffffff00000000);
                                v306 = atomic_cas64((uint64_t)&v302->f0x20_64, v303, v305);
                                v307 = v303 == v306;
                                if (v303 != v306) {
                                    v303 = v307 ? v303 : v306;
                                } else {
                                    break;
                                }
                            }
                            v308 = atomic_add32((uint64_t)&v302->f0x10_32, 1);
                            v309 = v302->f0x28_64 + v304;
                            *(uint32_u *)v309 = *(uint32_u *)v309 | v302->f0x30_32;
                            v310 = (void *)v302->f0x0_64;
                            if (v310 == NULL) {
                                __trap("bp");
                            }
                            v294 = ((struct class_14637bdf0 *)(((char *)(v310)) + v302->f0x8_32 * (uint32_t)v303));
                            if (v302->f0x18_64 != 0) {
                                sub_14004c030(v302, v294);
                            }
                            ((struct class_14637d140 *)((struct class_14637d140 *)v294))->ctor();
                            v311 = ((char *)((void *)v294)) + 112;
                            ((struct class_14637ffe0 *)((struct class_14637ffe0 *)v311))->ctor();
                            v294->vt = ((struct class_14637bdf0_vtbl *)((void *)&g_14637d760));
                            *(uint32_u *)(((char *)((void *)v294)) + 208) = 0;
                            *(uint64_u *)(((char *)((void *)v294)) + 216) = 0;
                            *(uint32_u *)(((char *)((void *)v294)) + 224) = 0;
                            *(uint64_u *)(((char *)((void *)v294)) + 232) = 0;
                            *(uint32_u *)(((char *)((void *)v294)) + 240) = 0;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            if (*(uint64_u *)*(uint64_u *)&local_398[72] == 0) {
                                *(uint8_t *)(((char *)((void *)v294)) + 244) = 0;
                            }
                            *(uint8_t *)(((char *)((void *)v294)) + 245) = 0;
                            sub_141198370(v202, v311);
                            ((struct class_14637d140 *)(v294))->sub_140e06e90(v204);
                            v190 = ((struct class_14637d720 *)(*(ptr_u *)&local_398[40]));
                            *(uint32_u *)(((char *)((void *)v294)) + 88) = v190->f0x78_16;
                            *(ptr_u *)(((char *)((void *)v294)) + 16) = v190;
                            v294->vt->vf55(v294);
                            v312 = v190->f0x78_16;
                            if (v312 == v190->f0x7a_16) {
                                sub_14582c260(((struct s_14056f380_0 *)(*(uint64_u *)&local_398[144])), (uint64_t)v312 + 16, v312);
                                v190 = ((struct class_14637d720 *)(*(ptr_u *)&local_398[40]));
                                v313 = v190->f0x78_16;
                            } else {
                                v313 = v312;
                            }
                            v314 = (void *)v190->f0x70_64;
                            v190->f0x78_16 = v313 + 1;
                            *(ptr_u *)(((char *)(v314)) + ((uint64_t)(uint16_t)v313 << 3)) = v294;
                            goto L_b353;
                        }
                    }
                    v315 = VCALL(v202, 1)(v202, 4);
                    if (v203 || (uint8_t)v315 == 0) {
                        v316 = VCALL(v202, 1)(v202, 5);
                        if (__builtin_expect(!!(!v203), 0)) {
                            if ((uint8_t)v316 != 0) {
                                v190 = ((struct class_14637d720 *)(*(ptr_u *)&local_398[40]));
                                if (v202->f0x58_32 == 0 && v202->f0x64_32 == 0 && v202->f0x5c_32 == 0 && v202->f0x50_32 == 0) {
                                    v317 = v202->f0x54_32;
                                    v318 = ((uint8_t)v30 ^ 1) | (v317 != 0);
                                    v30 = (v30 & 0xffffffffffffff00) | v318;
                                    if (v318 != 0) {
                                        if (v317 == 0) goto continue_b385;
                                    } else {
                                        v319 = VCALL(v204, 1)(v204, 7, v190);
                                        v190 = ((struct class_14637d720 *)(*(ptr_u *)&local_398[40]));
                                        if ((uint8_t)v319 == 0) goto continue_b385;
                                        if (*(uint8_t *)(v204 + 134) == 0 && *(uint8_t *)(v204 + 135) == 0) goto continue_b385;
                                    }
                                }
                                v320 = ((struct class_146628a10 *)(*(ptr_u *)&g_147c342c0));
                                v321 = v320->f0x20_64;
                                for (;;) {
                                    if ((uint32_t)v321 == 0xfffffe) {
                                        __trap("bp");
                                    }
                                    v322 = (uint64_t)(uint32_t)v321 << 2;
                                    v323 = (*(uint32_u *)(v320->f0x28_64 + v322) & 0xffffff) | (v321 & 0xffffffff00000000);
                                    v324 = atomic_cas64((uint64_t)&v320->f0x20_64, v321, v323);
                                    v325 = v321 == v324;
                                    if (v321 != v324) {
                                        v321 = v325 ? v321 : v324;
                                    } else {
                                        break;
                                    }
                                }
                                v326 = atomic_add32((uint64_t)&v320->f0x10_32, 1);
                                v327 = v320->f0x28_64 + v322;
                                *(uint32_u *)v327 = *(uint32_u *)v327 | v320->f0x30_32;
                                v328 = (void *)v320->f0x0_64;
                                if (v328 == NULL) {
                                    __trap("bp");
                                }
                                v294 = ((struct class_14637bdf0 *)(((char *)(v328)) + v320->f0x8_32 * (uint32_t)v321));
                                if (v320->f0x18_64 != 0) {
                                    sub_14004c030(v320, v294);
                                }
                                ((struct class_14637d140 *)((struct class_14637d140 *)v294))->ctor();
                                v329 = ((char *)((void *)v294)) + 112;
                                ((struct class_146380020 *)((struct class_146380020 *)v329))->ctor();
                                v294->vt = ((struct class_14637bdf0_vtbl *)((void *)&g_14637cc70));
                                v330 = ((char *)((void *)v294)) + 240;
                                *(ptr_u *)v330 = (void *)&g_14637cec8;
                                *(uint64_u *)(((char *)((void *)v294)) + 248) = 0;
                                *(uint32_u *)(((char *)((void *)v294)) + 256) = 0;
                                *(uint8_t *)(((char *)((void *)v294)) + 264) = 0;
                                *(uint8_t *)(((char *)((void *)v294)) + 280) = 0;
                                *(uint32_u *)(((char *)((void *)v294)) + 284) = 0;
                                *(uint64_u *)(((char *)((void *)v294)) + 268) = 0;
                                *(uint8_t *)(((char *)((void *)v294)) + 276) = 0;
                                sub_141198370(v202, v329);
                                ((struct class_14637d140 *)(v294))->sub_140e06e90(v204);
                                v190 = ((struct class_14637d720 *)(*(ptr_u *)&local_398[40]));
                                *(uint32_u *)(((char *)((void *)v294)) + 88) = v190->f0x98_16;
                                *(ptr_u *)(((char *)((void *)v294)) + 16) = v190;
                                sub_14173c420(v294);
                                v294->vt->vf55(v294);
                                v331 = v190->f0x98_16;
                                v332 = (void *)v190->f0x90_64;
                                if (v331 != v190->f0x9a_16) {
                                    v333 = v331;
                                    v334 = v332;
                                } else {
                                    v335 = (uint64_t)v331 << 3;
                                    v334 = (void *)sub_144d9c140(8, v335 + 128);
                                    memcpy(v334, v332, v335);
                                    if (v332 != NULL) {
                                        sub_144d9c130(((uint64_t)(v332)));
                                    }
                                    v190 = ((struct class_14637d720 *)(*(ptr_u *)&local_398[40]));
                                    v190->f0x9a_16 = v331 + 16;
                                    v190->f0x90_64 = (uint64_t)v334;
                                    v333 = v190->f0x98_16;
                                }
                                v190->f0x98_16 = v333 + 1;
                                *(ptr_u *)(((char *)(v334)) + ((uint64_t)(uint16_t)v333 << 3)) = v294;
                                v336 = v190->f0x118_16;
                                v337 = (void *)v190->f0x110_64;
                                if (v336 != v190->f0x11a_16) {
                                    v338 = v336;
                                } else {
                                    v339 = (uint64_t)v336 << 3;
                                    v340 = (void *)sub_144d9c140(8, v339 + 128);
                                    memcpy(v340, v337, v339);
                                    if (v337 != NULL) {
                                        sub_144d9c130(((uint64_t)(v337)));
                                    }
                                    v190 = ((struct class_14637d720 *)(*(ptr_u *)&local_398[40]));
                                    v190->f0x11a_16 = v336 + 16;
                                    v190->f0x110_64 = (uint64_t)v340;
                                    v338 = v190->f0x118_16;
                                    v337 = v340;
                                }
                                v190->f0x118_16 = v338 + 1;
                                *(ptr_u *)(((char *)(v337)) + ((uint64_t)(uint16_t)v338 << 3)) = v330;
                                goto L_b353;
                            }
                        }
                        v341 = VCALL(v202, 1)(v202, 7);
                        if (!v203) {
                            if ((uint8_t)v341 != 0) {
                                if (*(uint8_t *)&local_398[88] != 0) {
                                    v190 = ((struct class_14637d720 *)(*(ptr_u *)&local_398[40]));
                                    goto continue_b385;
                                }
                                v342 = ((struct class_146628a10 *)(*(ptr_u *)&g_147c342c0));
                                v343 = v342->f0x20_64;
                                for (;;) {
                                    if ((uint32_t)v343 == 0xfffffe) {
                                        __trap("bp");
                                    }
                                    v344 = (uint64_t)(uint32_t)v343 << 2;
                                    v345 = (*(uint32_u *)(v342->f0x28_64 + v344) & 0xffffff) | (v343 & 0xffffffff00000000);
                                    v346 = atomic_cas64((uint64_t)&v342->f0x20_64, v343, v345);
                                    v347 = v343 == v346;
                                    if (v343 != v346) {
                                        v343 = v347 ? v343 : v346;
                                    } else {
                                        break;
                                    }
                                }
                                v348 = atomic_add32((uint64_t)&v342->f0x10_32, 1);
                                v349 = v342->f0x28_64 + v344;
                                *(uint32_u *)v349 = *(uint32_u *)v349 | v342->f0x30_32;
                                v350 = (void *)v342->f0x0_64;
                                if (v350 == NULL) {
                                    __trap("bp");
                                }
                                v294 = ((struct class_14637bdf0 *)(((char *)(v350)) + v342->f0x8_32 * (uint32_t)v343));
                                if (v342->f0x18_64 != 0) {
                                    sub_14004c030(v342, v294);
                                }
                                ((struct class_14637c050 *)((struct class_14637c050 *)v294))->ctor();
                                sub_145d10970(v202, ((char *)((void *)v294)) + 112);
                                ((struct class_14637d140 *)(v294))->sub_140e06e90(v204);
                                v190 = ((struct class_14637d720 *)(*(ptr_u *)&local_398[40]));
                                *(uint32_u *)(((char *)((void *)v294)) + 88) = v190->f0xa8_16;
                                *(ptr_u *)(((char *)((void *)v294)) + 16) = v190;
                                v294->vt->vf55(v294);
                                v351 = v190->f0xa8_16;
                                if (v351 == v190->f0xaa_16) {
                                    sub_14582c260(((struct s_14056f380_0 *)(*(uint64_u *)&local_398[112])), (uint64_t)v351 + 16, v351);
                                    v190 = ((struct class_14637d720 *)(*(ptr_u *)&local_398[40]));
                                    v352 = v190->f0xa8_16;
                                } else {
                                    v352 = v351;
                                }
                                v353 = (void *)v190->f0xa0_64;
                                v190->f0xa8_16 = v352 + 1;
                                *(ptr_u *)(((char *)(v353)) + ((uint64_t)(uint16_t)v352 << 3)) = v294;
                                goto L_b353;
                            }
                        }
                        v354 = VCALL(v202, 1)(v202, 8);
                        if (!v203) {
                            if ((uint8_t)v354 != 0) {
                                if (*(uint32_u *)&local_398[52] == 7) {
                                    v190 = ((struct class_14637d720 *)(*(ptr_u *)&local_398[40]));
                                    goto continue_b385;
                                }
                                v355 = ((struct class_146628a10 *)(*(ptr_u *)&g_147c342c0));
                                v356 = v355->f0x20_64;
                                for (;;) {
                                    if ((uint32_t)v356 == 0xfffffe) {
                                        __trap("bp");
                                    }
                                    v357 = (uint64_t)(uint32_t)v356 << 2;
                                    v358 = (*(uint32_u *)(v355->f0x28_64 + v357) & 0xffffff) | (v356 & 0xffffffff00000000);
                                    v359 = atomic_cas64((uint64_t)&v355->f0x20_64, v356, v358);
                                    v360 = v356 == v359;
                                    if (v356 != v359) {
                                        v356 = v360 ? v356 : v359;
                                    } else {
                                        break;
                                    }
                                }
                                v361 = atomic_add32((uint64_t)&v355->f0x10_32, 1);
                                v362 = v355->f0x28_64 + v357;
                                *(uint32_u *)v362 = *(uint32_u *)v362 | v355->f0x30_32;
                                v363 = (void *)v355->f0x0_64;
                                if (v363 == NULL) {
                                    __trap("bp");
                                }
                                v364 = ((struct class_14637bdf0 *)(((char *)(v363)) + v355->f0x8_32 * (uint32_t)v356));
                                if (v355->f0x18_64 != 0) {
                                    sub_14004c030(v355, v364);
                                }
                                ((struct class_14637bdf0 *)(v364))->ctor();
                                sub_141198370(v202, ((char *)((void *)v364)) + 112);
                                ((struct class_14637d140 *)(v364))->sub_140e06e90(v204);
                                v190 = ((struct class_14637d720 *)(*(ptr_u *)&local_398[40]));
                                *(uint32_u *)(((char *)((void *)v364)) + 88) = v190->f0xb8_16;
                                *(ptr_u *)(((char *)((void *)v364)) + 16) = v190;
                                v364->vt->vf75(v364);
                                v364->vt->vf55(v364);
                                v365 = v190->f0xb8_16;
                                v366 = (void *)v190->f0xb0_64;
                                if (v365 != v190->f0xba_16) {
                                    v367 = v365;
                                    v368 = v366;
                                } else {
                                    v369 = (uint64_t)v365 << 3;
                                    v368 = (void *)sub_144d9c140(8, v369 + 128);
                                    memcpy(v368, v366, v369);
                                    if (v366 != NULL) {
                                        sub_144d9c130(((uint64_t)(v366)));
                                    }
                                    v190 = ((struct class_14637d720 *)(*(ptr_u *)&local_398[40]));
                                    v190->f0xba_16 = v365 + 16;
                                    v190->f0xb0_64 = (uint64_t)v368;
                                    v367 = v190->f0xb8_16;
                                }
                                v190->f0xb8_16 = v367 + 1;
                                *(ptr_u *)(((char *)(v368)) + ((uint64_t)(uint16_t)v367 << 3)) = v364;
                                v370 = v190->f0x18_16;
                                v371 = (void *)v190->f0x10_64;
                                if (v370 != v190->f0x1a_16) {
                                    v372 = v370;
                                } else {
                                    v373 = (uint64_t)v370 << 3;
                                    v374 = (void *)sub_144d9c140(8, v373 + 128);
                                    memcpy(v374, v371, v373);
                                    if (v371 != NULL) {
                                        sub_144d9c130(((uint64_t)(v371)));
                                    }
                                    v190 = ((struct class_14637d720 *)(*(ptr_u *)&local_398[40]));
                                    v190->f0x1a_16 = v370 + 16;
                                    v190->f0x10_64 = (uint64_t)v374;
                                    v372 = v190->f0x18_16;
                                    v371 = v374;
                                }
                                v190->f0x18_16 = v372 + 1;
                                *(ptr_u *)(((char *)(v371)) + ((uint64_t)(uint16_t)v372 << 3)) = v364;
                                v375 = v190->f0x178_16;
                                v376 = (void *)v190->f0x170_64;
                                if (v375 != v190->f0x17a_16) {
                                    v377 = v375;
                                } else {
                                    v378 = (uint64_t)v375 << 3;
                                    v379 = (void *)sub_144d9c140(8, v378 + 128);
                                    memcpy(v379, v376, v378);
                                    if (v376 != NULL) {
                                        sub_144d9c130(((uint64_t)(v376)));
                                    }
                                    v190 = ((struct class_14637d720 *)(*(ptr_u *)&local_398[40]));
                                    v190->f0x17a_16 = v375 + 16;
                                    v190->f0x170_64 = (uint64_t)v379;
                                    v377 = v190->f0x178_16;
                                    v376 = v379;
                                }
                                v380 = (*(uint32_u *)&local_398[80] >> 11) & 1;
                                v190->f0x178_16 = v377 + 1;
                                *(ptr_u *)(((char *)(v376)) + ((uint64_t)(uint16_t)v377 << 3)) = v364;
                                if (v380) goto continue_b385;
                                v381 = sub_140ae4040(((struct s_140ae4040_0 *)(*(uint64_u *)(((char *)((void *)v364)) + 24))));
                                v190 = ((struct class_14637d720 *)(*(ptr_u *)&local_398[40]));
                                if ((uint8_t)v381 != 0) goto continue_b385;
                                v382 = v190->f0xc8_16;
                                v383 = (void *)v190->f0xc0_64;
                                if (v382 != v190->f0xca_16) {
                                    v384 = v382;
                                } else {
                                    v385 = (uint64_t)v382 << 3;
                                    v386 = (void *)sub_144d9c140(8, v385 + 128);
                                    memcpy(v386, v383, v385);
                                    if (v383 != NULL) {
                                        sub_144d9c130(((uint64_t)(v383)));
                                    }
                                    v190 = ((struct class_14637d720 *)(*(ptr_u *)&local_398[40]));
                                    v190->f0xca_16 = v382 + 16;
                                    v190->f0xc0_64 = (uint64_t)v386;
                                    v384 = v190->f0xc8_16;
                                    v383 = v386;
                                }
                                v190->f0xc8_16 = v384 + 1;
                                *(ptr_u *)(((char *)(v383)) + ((uint64_t)(uint16_t)v384 << 3)) = v364;
                                goto continue_b385;
                            }
                        }
                        v387 = VCALL(v202, 1)(v202, 9);
                        if (v203 || (uint8_t)v387 == 0) {
                            v388 = VCALL(v202, 1)(v202, 11);
                            if (!v203) {
                                if ((uint8_t)v388 != 0) {
                                    if ((*(uint8_t *)&local_398[56] & 1) != 0) {
                                        v190 = ((struct class_14637d720 *)(*(ptr_u *)&local_398[40]));
                                        goto continue_b385;
                                    }
                                    v389 = ((struct class_146628a10 *)(*(ptr_u *)&g_147c342c0));
                                    v390 = v389->f0x20_64;
                                    for (;;) {
                                        if ((uint32_t)v390 == 0xfffffe) {
                                            __trap("bp");
                                        }
                                        v391 = (uint64_t)(uint32_t)v390 << 2;
                                        v392 = (*(uint32_u *)(v389->f0x28_64 + v391) & 0xffffff) | (v390 & 0xffffffff00000000);
                                        v393 = atomic_cas64((uint64_t)&v389->f0x20_64, v390, v392);
                                        v394 = v390 == v393;
                                        if (v390 != v393) {
                                            v390 = v394 ? v390 : v393;
                                        } else {
                                            break;
                                        }
                                    }
                                    v395 = atomic_add32((uint64_t)&v389->f0x10_32, 1);
                                    v396 = v389->f0x28_64 + v391;
                                    *(uint32_u *)v396 = *(uint32_u *)v396 | v389->f0x30_32;
                                    v397 = (void *)v389->f0x0_64;
                                    if (v397 == NULL) {
                                        __trap("bp");
                                    }
                                    v294 = ((struct class_14637bdf0 *)(((char *)(v397)) + v389->f0x8_32 * (uint32_t)v390));
                                    if (v389->f0x18_64 != 0) {
                                        sub_14004c030(v389, v294);
                                    }
                                    ((struct class_14637d140 *)((struct class_14637d140 *)v294))->ctor();
                                    v398 = ((char *)((void *)v294)) + 112;
                                    ((struct class_14637ff80 *)((struct class_14637ff80 *)v398))->ctor();
                                    *(uint128_t *)(((char *)((void *)v294)) + 160) = 0;
                                    *(uint32_u *)(((char *)((void *)v294)) + 176) = 0;
                                    *(ptr_u *)v398 = (void *)&g_1463808e0;
                                    v294->vt = ((struct class_14637bdf0_vtbl *)((void *)&g_14637c510));
                                    *(uint32_u *)(((char *)((void *)v294)) + 192) = 0;
                                    *(uint64_u *)(((char *)((void *)v294)) + 200) = 4;
                                    *(uint64_u *)(((char *)((void *)v294)) + 240) = 4;
                                    *(uint128_u *)(((char *)((void *)v294)) + 280) = 0;
                                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                        sub_1455db994();
                                    }
                                    if (*(uint64_u *)*(uint64_u *)&local_398[72] == 0) {
                                        *(uint32_u *)(((char *)((void *)v294)) + 296) = 0;
                                    }
                                    *(uint128_t *)(((char *)((void *)v294)) + 304) = 0;
                                    *(uint32_u *)(((char *)((void *)v294)) + 320) = 0x1ffff;
                                    *(uint64_u *)(((char *)((void *)v294)) + 328) = 10;
                                    *(uint64_u *)(((char *)((void *)v294)) + 496) = 0xffffffff;
                                    *(uint8_t *)(((char *)((void *)v294)) + 504) = 0;
                                    sub_141198370(v202, v398);
                                    ((struct class_14637d140 *)(v294))->sub_140e06e90(v204);
                                    v190 = ((struct class_14637d720 *)(*(ptr_u *)&local_398[40]));
                                    *(uint32_u *)(((char *)((void *)v294)) + 88) = v190->f0xe8_16;
                                    *(ptr_u *)(((char *)((void *)v294)) + 16) = v190;
                                    v294->vt->vf55(v294);
                                    v399 = v190->f0xe8_16;
                                    if (v399 == v190->f0xea_16) {
                                        sub_14582c260(((struct s_14056f380_0 *)(*(uint64_u *)&local_398[120])), (uint64_t)v399 + 16, v399);
                                        v190 = ((struct class_14637d720 *)(*(ptr_u *)&local_398[40]));
                                        v400 = v190->f0xe8_16;
                                    } else {
                                        v400 = v399;
                                    }
                                    v401 = (void *)v190->f0xe0_64;
                                    v190->f0xe8_16 = v400 + 1;
                                    *(ptr_u *)(((char *)(v401)) + ((uint64_t)(uint16_t)v400 << 3)) = v294;
                                    goto L_b353;
                                }
                            }
                            v402 = VCALL(v202, 1)(v202, 16);
                            if (v203 || (uint8_t)v402 == 0) {
                                v403 = *(uint32_u *)&local_398[52] == 7;
                                v404 = ((uint8_t (*)(FD_ANYARGS))VCALL(v202, 1))(v202, 18)   == 0 ? NULL : v202;
                                if (((v404 == NULL) | v403) != 0) {
                                    v190 = ((struct class_14637d720 *)(*(ptr_u *)&local_398[40]));
                                    goto continue_b385;
                                }
                                v405 = ((struct class_146628a10 *)(*(ptr_u *)&g_147c342c0));
                                v406 = v405->f0x20_64;
                                for (;;) {
                                    if ((uint32_t)v406 == 0xfffffe) {
                                        __trap("bp");
                                    }
                                    v407 = (uint64_t)(uint32_t)v406 << 2;
                                    v408 = (*(uint32_u *)(v405->f0x28_64 + v407) & 0xffffff) | (v406 & 0xffffffff00000000);
                                    v409 = atomic_cas64((uint64_t)&v405->f0x20_64, v406, v408);
                                    v410 = v406 == v409;
                                    if (v406 != v409) {
                                        v406 = v410 ? v406 : v409;
                                    } else {
                                        break;
                                    }
                                }
                                v411 = atomic_add32((uint64_t)&v405->f0x10_32, 1);
                                v412 = v405->f0x28_64 + v407;
                                *(uint32_u *)v412 = *(uint32_u *)v412 | v405->f0x30_32;
                                v413 = (void *)v405->f0x0_64;
                                if (v413 == NULL) {
                                    __trap("bp");
                                }
                                v219 = ((struct class_14637bdf0 *)(((char *)(v413)) + v405->f0x8_32 * (uint32_t)v406));
                                if (v405->f0x18_64 != 0) {
                                    sub_14004c030(v405, v219);
                                }
                                ((struct class_14637ca10 *)((struct class_14637ca10 *)v219))->ctor();
                                sub_145823b30(v404, ((char *)((void *)v219)) + 112);
                                ((struct class_14637d140 *)(v219))->sub_140e06e90(v204);
                                v414 = ((struct class_14637d720 *)(*(ptr_u *)&local_398[40]));
                                *(uint32_u *)(((char *)((void *)v219)) + 88) = v414->f0x148_16;
                                *(ptr_u *)(((char *)((void *)v219)) + 16) = v414;
                                v219->vt->vf55(v219);
                                v415 = v414->f0x178_16;
                                v416 = (void *)v414->f0x170_64;
                                if (v415 != v414->f0x17a_16) {
                                    v417 = v415;
                                    v418 = ((struct class_14637d720 *)(*(ptr_u *)&local_398[40]));
                                    v419 = v416;
                                } else {
                                    v420 = (uint64_t)v415 << 3;
                                    v419 = (void *)sub_144d9c140(8, v420 + 128);
                                    memcpy(v419, v416, v420);
                                    if (v416 != NULL) {
                                        sub_144d9c130(((uint64_t)(v416)));
                                    }
                                    v418 = ((struct class_14637d720 *)(*(ptr_u *)&local_398[40]));
                                    v418->f0x17a_16 = v415 + 16;
                                    v418->f0x170_64 = (uint64_t)v419;
                                    v417 = v418->f0x178_16;
                                }
                                v418->f0x178_16 = v417 + 1;
                                *(ptr_u *)(((char *)(v419)) + ((uint64_t)(uint16_t)v417 << 3)) = v219;
                                v421 = v418->f0x148_16;
                                if (v421 == v418->f0x14a_16) {
                                    sub_14582c260(((struct s_14056f380_0 *)(*(uint64_u *)&local_398[104])), (uint64_t)v421 + 16, v421);
                                    v422 = *(uint16_u *)(*(uint64_u *)&local_398[40] + 328);
                                } else {
                                    v422 = v421;
                                }
                                v423 = ((struct class_14637d720 *)(*(ptr_u *)&local_398[40]));
                                v424 = (void *)v423->f0x140_64;
                                v423->f0x148_16 = v422 + 1;
                                *(ptr_u *)(((char *)(v424)) + ((uint64_t)(uint16_t)v422 << 3)) = v219;
                                v425 = v423->f0x18_16;
                                v426 = (void *)v423->f0x10_64;
                                if (v425 == v423->f0x1a_16) {
                                    v427 = v425;
                                    goto L_b380;
                                }
                                v428 = v425;
                                v190 = ((struct class_14637d720 *)(*(ptr_u *)&local_398[40]));
                                v190->f0x18_16 = v428 + 1;
                                *(ptr_u *)(((char *)(v426)) + ((uint64_t)(uint16_t)v428 << 3)) = v219;
                                goto continue_b385;
                            }
                            v190 = ((struct class_14637d720 *)(*(ptr_u *)&local_398[40]));
                            if (*(uint32_u *)&local_398[52] == 7 || v202->f0x60_16 == 0) goto continue_b385;
                            v429 = ((struct class_146628a10 *)(*(ptr_u *)&g_147c342c0));
                            v430 = v429->f0x20_64;
                            for (;;) {
                                if ((uint32_t)v430 == 0xfffffe) {
                                    __trap("bp");
                                }
                                v431 = (uint64_t)(uint32_t)v430 << 2;
                                v432 = (*(uint32_u *)(v429->f0x28_64 + v431) & 0xffffff) | (v430 & 0xffffffff00000000);
                                v433 = atomic_cas64((uint64_t)&v429->f0x20_64, v430, v432);
                                v434 = v430 == v433;
                                if (v430 != v433) {
                                    v430 = v434 ? v430 : v433;
                                } else {
                                    break;
                                }
                            }
                            v435 = atomic_add32((uint64_t)&v429->f0x10_32, 1);
                            v436 = v429->f0x28_64 + v431;
                            *(uint32_u *)v436 = *(uint32_u *)v436 | v429->f0x30_32;
                            v437 = (void *)v429->f0x0_64;
                            if (v437 == NULL) {
                                __trap("bp");
                            }
                            v438 = ((struct class_14637bdf0 *)(((char *)(v437)) + v429->f0x8_32 * (uint32_t)v430));
                            if (v429->f0x18_64 != 0) {
                                sub_14004c030(v429, v438);
                            }
                            ((struct class_14637d140 *)((struct class_14637d140 *)v438))->ctor();
                            v439 = ((char *)((void *)v438)) + 112;
                            ((struct class_1463800a0 *)((struct class_1463800a0 *)v439))->ctor();
                            v438->vt = ((struct class_14637bdf0_vtbl *)((void *)&g_14637d3a0));
                            *(uint32_u *)(((char *)((void *)v438)) + 224) = 0;
                            *(uint64_u *)(((char *)((void *)v438)) + 232) = 0x1ffff0001ffff;
                            *(uint64_u *)(((char *)((void *)v438)) + 240) = 0;
                            *(uint32_u *)(((char *)((void *)v438)) + 248) = 0;
                            *(uint64_u *)(((char *)((void *)v438)) + 256) = 0;
                            *(uint32_u *)(((char *)((void *)v438)) + 264) = 0;
                            *(uint32_u *)(((char *)((void *)v438)) + 280) = 0;
                            v440 = ((char *)((void *)v438)) + 288;
                            *(uint8_t *)v440 = *(uint8_t *)v440 & 0xfd;
                            sub_141198370(v202, v439);
                            ((struct class_14637d140 *)(v438))->sub_140e06e90(v204);
                            v441 = ((struct class_14637d720 *)(*(ptr_u *)&local_398[40]));
                            *(uint32_u *)(((char *)((void *)v438)) + 88) = v441->f0x138_16;
                            *(ptr_u *)(((char *)((void *)v438)) + 16) = v441;
                            sub_142de9030(((struct class_14637d3a0 *)(v438)), 0);
                            v438->vt->vf55(v438);
                            v442 = v441->f0x138_16;
                            v443 = (void *)v441->f0x130_64;
                            if (v442 != v441->f0x13a_16) {
                                v444 = v442;
                            } else {
                                v445 = (uint64_t)v442 << 3;
                                v446 = (void *)sub_144d9c140(8, v445 + 128);
                                memcpy(v446, v443, v445);
                                if (v443 != NULL) {
                                    sub_144d9c130(((uint64_t)(v443)));
                                }
                                v447 = ((struct class_14637d720 *)(*(ptr_u *)&local_398[40]));
                                v447->f0x13a_16 = v442 + 16;
                                v447->f0x130_64 = (uint64_t)v446;
                                v444 = v447->f0x138_16;
                                v443 = v446;
                            }
                            v448 = ((struct class_14637d720 *)(*(ptr_u *)&local_398[40]));
                            v448->f0x138_16 = v444 + 1;
                            *(ptr_u *)(((char *)(v443)) + ((uint64_t)(uint16_t)v444 << 3)) = v438;
                            v449 = v448->f0x18_16;
                            v450 = (void *)v448->f0x10_64;
                            if (v449 != v448->f0x1a_16) {
                                v451 = v449;
                            } else {
                                v452 = (uint64_t)v449 << 3;
                                v453 = (void *)sub_144d9c140(8, v452 + 128);
                                memcpy(v453, v450, v452);
                                if (v450 != NULL) {
                                    sub_144d9c130(((uint64_t)(v450)));
                                }
                                v454 = ((struct class_14637d720 *)(*(ptr_u *)&local_398[40]));
                                v454->f0x1a_16 = v449 + 16;
                                v454->f0x10_64 = (uint64_t)v453;
                                v451 = v454->f0x18_16;
                                v450 = v453;
                            }
                            v455 = ((struct class_14637d720 *)(*(ptr_u *)&local_398[40]));
                            v455->f0x18_16 = v451 + 1;
                            *(ptr_u *)(((char *)(v450)) + ((uint64_t)(uint16_t)v451 << 3)) = v438;
                            v456 = v455->f0x178_16;
                            v457 = (void *)v455->f0x170_64;
                            if (v456 != v455->f0x17a_16) {
                                v458 = v456;
                            } else {
                                v459 = (uint64_t)v456 << 3;
                                v460 = (void *)sub_144d9c140(8, v459 + 128);
                                memcpy(v460, v457, v459);
                                if (v457 != NULL) {
                                    sub_144d9c130(((uint64_t)(v457)));
                                }
                                v461 = ((struct class_14637d720 *)(*(ptr_u *)&local_398[40]));
                                v461->f0x17a_16 = v456 + 16;
                                v461->f0x170_64 = (uint64_t)v460;
                                v458 = v461->f0x178_16;
                                v457 = v460;
                            }
                            v190 = ((struct class_14637d720 *)(*(ptr_u *)&local_398[40]));
                            v190->f0x178_16 = v458 + 1;
                            *(ptr_u *)(((char *)(v457)) + ((uint64_t)(uint16_t)v458 << 3)) = v438;
                            goto continue_b385;
                        }
                        if (*(uint32_u *)&local_398[52] == 7) {
                            v190 = ((struct class_14637d720 *)(*(ptr_u *)&local_398[40]));
                            goto continue_b385;
                        }
                        v462 = ((struct class_146628a10 *)(*(ptr_u *)&g_147c342c0));
                        v463 = v462->f0x20_64;
                        for (;;) {
                            if ((uint32_t)v463 == 0xfffffe) {
                                __trap("bp");
                            }
                            v464 = (uint64_t)(uint32_t)v463 << 2;
                            v465 = (*(uint32_u *)(v462->f0x28_64 + v464) & 0xffffff) | (v463 & 0xffffffff00000000);
                            v466 = atomic_cas64((uint64_t)&v462->f0x20_64, v463, v465);
                            v467 = v463 == v466;
                            if (v463 != v466) {
                                v463 = v467 ? v463 : v466;
                            } else {
                                break;
                            }
                        }
                        v468 = atomic_add32((uint64_t)&v462->f0x10_32, 1);
                        v469 = v462->f0x28_64 + v464;
                        *(uint32_u *)v469 = *(uint32_u *)v469 | v462->f0x30_32;
                        v470 = (void *)v462->f0x0_64;
                        if (v470 == NULL) {
                            __trap("bp");
                        }
                        v294 = ((struct class_14637bdf0 *)(((char *)(v470)) + v462->f0x8_32 * (uint32_t)v463));
                        if (v462->f0x18_64 != 0) {
                            sub_14004c030(v462, v294);
                        }
                        ((struct class_14637d140 *)((struct class_14637d140 *)v294))->ctor();
                        v471 = ((char *)((void *)v294)) + 112;
                        ((struct class_14637ff80 *)((struct class_14637ff80 *)v471))->ctor();
                        *(uint128_t *)(((char *)((void *)v294)) + 160) = 0;
                        *(uint32_u *)(((char *)((void *)v294)) + 176) = 0;
                        *(ptr_u *)v471 = (void *)&g_1463808c0;
                        v294->vt = ((struct class_14637bdf0_vtbl *)((void *)&g_14637c2b0));
                        *(uint32_u *)(((char *)((void *)v294)) + 192) = 0;
                        sub_141198370(v202, v471);
                        ((struct class_14637d140 *)(v294))->sub_140e06e90(v204);
                        v190 = ((struct class_14637d720 *)(*(ptr_u *)&local_398[40]));
                        *(uint32_u *)(((char *)((void *)v294)) + 88) = v190->f0xd8_16;
                        *(ptr_u *)(((char *)((void *)v294)) + 16) = v190;
                        v294->vt->vf55(v294);
                        v472 = v190->f0xd8_16;
                        if (v472 == v190->f0xda_16) {
                            sub_14582c260(((struct s_14056f380_0 *)(*(uint64_u *)&local_398[128])), (uint64_t)v472 + 16, v472);
                            v190 = ((struct class_14637d720 *)(*(ptr_u *)&local_398[40]));
                            v473 = v190->f0xd8_16;
                            v474 = (void *)v190->f0xd0_64;
                            v190->f0xd8_16 = v473 + 1;
                            *(ptr_u *)(((char *)(v474)) + ((uint64_t)(uint16_t)v473 << 3)) = v294;
                        } else {
                            v475 = v472;
                            v476 = (void *)v190->f0xd0_64;
                            v190->f0xd8_16 = v475 + 1;
                            *(ptr_u *)(((char *)(v476)) + ((uint64_t)(uint16_t)v475 << 3)) = v294;
                        }
                    } else {
                        if (v202->f0x50_32 == 0) {
                            v190 = ((struct class_14637d720 *)(*(ptr_u *)&local_398[40]));
                            goto continue_b385;
                        }
                        v477 = ((struct class_146628a10 *)(*(ptr_u *)&g_147c342c0));
                        v478 = v477->f0x20_64;
                        for (;;) {
                            if ((uint32_t)v478 == 0xfffffe) {
                                __trap("bp");
                            }
                            v479 = (uint64_t)(uint32_t)v478 << 2;
                            v480 = (*(uint32_u *)(v477->f0x28_64 + v479) & 0xffffff) | (v478 & 0xffffffff00000000);
                            v481 = atomic_cas64((uint64_t)&v477->f0x20_64, v478, v480);
                            v482 = v478 == v481;
                            if (v478 != v481) {
                                v478 = v482 ? v478 : v481;
                            } else {
                                break;
                            }
                        }
                        v483 = atomic_add32((uint64_t)&v477->f0x10_32, 1);
                        v484 = v477->f0x28_64 + v479;
                        *(uint32_u *)v484 = *(uint32_u *)v484 | v477->f0x30_32;
                        v485 = (void *)v477->f0x0_64;
                        if (v485 == NULL) {
                            __trap("bp");
                        }
                        v294 = ((struct class_14637bdf0 *)(((char *)(v485)) + v477->f0x8_32 * (uint32_t)v478));
                        if (v477->f0x18_64 != 0) {
                            sub_14004c030(v477, v294);
                        }
                        ((struct class_14637cee0 *)((struct class_14637cee0 *)v294))->ctor();
                        sub_145823b30(v202, ((char *)((void *)v294)) + 112);
                        ((struct class_14637d140 *)(v294))->sub_140e06e90(v204);
                        v190 = ((struct class_14637d720 *)(*(ptr_u *)&local_398[40]));
                        *(uint32_u *)(((char *)((void *)v294)) + 88) = v190->f0x88_16;
                        *(ptr_u *)(((char *)((void *)v294)) + 16) = v190;
                        v294->vt->vf55(v294);
                        v486 = v190->f0x88_16;
                        if (v486 == v190->f0x8a_16) {
                            sub_14582c260(((struct s_14056f380_0 *)(*(uint64_u *)&local_398[136])), (uint64_t)v486 + 16, v486);
                            v190 = ((struct class_14637d720 *)(*(ptr_u *)&local_398[40]));
                            v487 = v190->f0x88_16;
                            v488 = (void *)v190->f0x80_64;
                            v190->f0x88_16 = v487 + 1;
                            *(ptr_u *)(((char *)(v488)) + ((uint64_t)(uint16_t)v487 << 3)) = v294;
                        } else {
                            v489 = v486;
                            v490 = (void *)v190->f0x80_64;
                            v190->f0x88_16 = v489 + 1;
                            *(ptr_u *)(((char *)(v490)) + ((uint64_t)(uint16_t)v489 << 3)) = v294;
                        }
                    }
                L_b353:
                    v491 = v190->f0x18_16;
                    v492 = (void *)v190->f0x10_64;
                    if (v491 != v190->f0x1a_16) {
                        v493 = v491;
                    } else {
                        v494 = (uint64_t)v491 << 3;
                        v495 = (void *)sub_144d9c140(8, v494 + 128);
                        memcpy(v495, v492, v494);
                        if (v492 != NULL) {
                            sub_144d9c130(((uint64_t)(v492)));
                        }
                        v190 = ((struct class_14637d720 *)(*(ptr_u *)&local_398[40]));
                        v190->f0x1a_16 = v491 + 16;
                        v190->f0x10_64 = (uint64_t)v495;
                        v493 = v190->f0x18_16;
                        v492 = v495;
                    }
                    v190->f0x18_16 = v493 + 1;
                    *(ptr_u *)(((char *)(v492)) + ((uint64_t)(uint16_t)v493 << 3)) = v294;
                    v496 = v190->f0x178_16;
                    v497 = (void *)v190->f0x170_64;
                    if (v496 != v190->f0x17a_16) {
                        v498 = v496;
                        v190->f0x178_16 = v498 + 1;
                        *(ptr_u *)(((char *)(v497)) + ((uint64_t)(uint16_t)v498 << 3)) = v294;
                        goto continue_b385;
                    }
                    v499 = (uint64_t)v496 << 3;
                    v500 = (void *)sub_144d9c140(8, v499 + 128);
                    memcpy(v500, v497, v499);
                    if (v497 != NULL) {
                        sub_144d9c130(((uint64_t)(v497)));
                    }
                    v190 = ((struct class_14637d720 *)(*(ptr_u *)&local_398[40]));
                    v190->f0x17a_16 = v496 + 16;
                    v190->f0x170_64 = (uint64_t)v500;
                    v501 = v190->f0x178_16;
                    v190->f0x178_16 = v501 + 1;
                    *(ptr_u *)(((char *)(v500)) + ((uint64_t)(uint16_t)v501 << 3)) = v294;
                    goto continue_b385;
                }
                if (*(uint32_u *)&local_398[52] == 7) {
                    v190 = ((struct class_14637d720 *)(*(ptr_u *)&local_398[40]));
                    goto continue_b385;
                }
                v502 = ((struct s_141fdd760_0 *)(*(ptr_u *)&g_147c342c0));
                v503 = v502->f0x20_64;
                for (;;) {
                    if ((uint32_t)v503 == 0xfffffe) {
                        __trap("bp");
                    }
                    v504 = (uint64_t)(uint32_t)v503 << 2;
                    v505 = (*(uint32_u *)(v502->f0x28_64 + v504) & 0xffffff) | (v503 & 0xffffffff00000000);
                    v506 = atomic_cas64((uint64_t)&v502->f0x20_64, v503, v505);
                    v507 = v503 == v506;
                    if (v503 != v506) {
                        v503 = v507 ? v503 : v506;
                    } else {
                        break;
                    }
                }
                v508 = atomic_add32((uint64_t)&v502->f0x10_32, 1);
                v509 = v502->f0x28_64 + v504;
                *(uint32_u *)v509 = *(uint32_u *)v509 | v502->f0x30_32;
                v510 = (void *)v502->f0x0_64;
                if (v510 == NULL) {
                    __trap("bp");
                }
                v219 = ((struct class_14637bdf0 *)(((char *)(v510)) + v502->f0x8_32 * (uint32_t)v503));
                if (v502->f0x18_64 != 0) {
                    sub_14004c030(((struct class_146628a10 *)(v502)), v219);
                }
                ((struct class_14637d140 *)((struct class_14637d140 *)v219))->ctor();
                v511 = ((char *)((void *)v219)) + 112;
                ((struct class_14637ff80 *)((struct class_14637ff80 *)v511))->ctor();
                *(uint128_u *)(((char *)((void *)v219)) + 160) = 0;
                *(uint32_u *)(((char *)((void *)v219)) + 176) = 0;
                *(ptr_u *)v511 = (void *)&g_146383230;
                *(v256_u *)(((char *)((void *)v219)) + 192) = v256(0, 0, 0, 0);
                v219->vt = ((struct class_14637bdf0_vtbl *)((void *)&g_14637d9c0));
                *(uint32_u *)(((char *)((void *)v219)) + 224) = 1;
                sub_141198370(v202, v511);
                ((struct class_14637d140 *)(v219))->sub_140e06e90(v204);
                v190 = ((struct class_14637d720 *)(*(ptr_u *)&local_398[40]));
                *(uint32_u *)(((char *)((void *)v219)) + 88) = v190->f0x38_16;
                *(ptr_u *)(((char *)((void *)v219)) + 16) = v190;
                v219->vt->vf75(v219);
                v219->vt->vf55(v219);
                v512 = v190->f0x38_16;
                v513 = (void *)v190->f0x30_64;
                if (v512 != v190->f0x3a_16) {
                    v244 = v512;
                    v190->f0x38_16 = v244 + 1;
                    v243 = v513;
                } else {
                    v514 = (uint64_t)v512 << 3;
                    v243 = (void *)sub_144d9c140(8, v514 + 128);
                    memcpy(v243, v513, v514);
                    if (v513 != NULL) {
                        sub_144d9c130(((uint64_t)(v513)));
                    }
                    v190 = ((struct class_14637d720 *)(*(ptr_u *)&local_398[40]));
                    v190->f0x3a_16 = v512 + 16;
                    v190->f0x30_64 = (uint64_t)v243;
                    v244 = v190->f0x38_16;
                    v190->f0x38_16 = v244 + 1;
                }
            L_b379:
                *(ptr_u *)(((char *)(v243)) + ((uint64_t)(uint16_t)v244 << 3)) = v219;
                v515 = v190->f0x18_16;
                v426 = (void *)v190->f0x10_64;
                if (v515 != v190->f0x1a_16) {
                    v516 = v515;
                    v190->f0x18_16 = v516 + 1;
                    *(ptr_u *)(((char *)(v426)) + ((uint64_t)(uint16_t)v516 << 3)) = v219;
                    goto continue_b385;
                }
                v427 = v515;
            L_b380:
                v517 = (uint64_t)v427 << 3;
                v518 = (void *)sub_144d9c140(8, v517 + 128);
                memcpy(v518, v426, v517);
                if (v426 != NULL) {
                    sub_144d9c130(((uint64_t)(v426)));
                }
                v190 = ((struct class_14637d720 *)(*(ptr_u *)&local_398[40]));
                v190->f0x1a_16 = v427 + 16;
                v190->f0x10_64 = (uint64_t)v518;
                v519 = v190->f0x18_16;
                v190->f0x18_16 = v519 + 1;
                *(ptr_u *)(((char *)(v518)) + ((uint64_t)(uint16_t)v519 << 3)) = v219;
            } else {
                if (*(uint32_u *)&local_398[52] == 7) {
                    v190 = ((struct class_14637d720 *)(*(ptr_u *)&local_398[40]));
                    goto continue_b385;
                }
                v520 = ((struct class_146628a10 *)(*(ptr_u *)&g_147c342c0));
                v521 = v520->f0x20_64;
                for (;;) {
                    if ((uint32_t)v521 == 0xfffffe) {
                        __trap("bp");
                    }
                    v522 = (uint64_t)(uint32_t)v521 << 2;
                    v523 = (*(uint32_u *)(v520->f0x28_64 + v522) & 0xffffff) | (v521 & 0xffffffff00000000);
                    v524 = atomic_cas64((uint64_t)&v520->f0x20_64, v521, v523);
                    v525 = v521 == v524;
                    if (v521 != v524) {
                        v521 = v525 ? v521 : v524;
                    } else {
                        break;
                    }
                }
                v526 = atomic_add32((uint64_t)&v520->f0x10_32, 1);
                v527 = v520->f0x28_64 + v522;
                *(uint32_u *)v527 = *(uint32_u *)v527 | v520->f0x30_32;
                v528 = (void *)v520->f0x0_64;
                if (v528 == NULL) {
                    __trap("bp");
                }
                v529 = ((char *)(v528)) + v520->f0x8_32 * (uint32_t)v521;
                if (v520->f0x18_64 != 0) {
                    sub_14004c030(v520, v529);
                }
                ((struct class_14637c770 *)((struct class_14637c770 *)v529))->ctor();
                sub_141198370(v202, ((char *)(v529)) + 112);
                ((struct class_14637d140 *)(v529))->sub_140e06e90(v204);
                v530 = ((struct class_14637d720 *)(*(ptr_u *)&local_398[40]));
                *(uint32_u *)(((char *)(v529)) + 88) = v530->f0x28_16;
                *(ptr_u *)(((char *)(v529)) + 16) = v530;
                VCALL(v529, 55)(v529, v204);
                v531 = v530->f0x28_16;
                v532 = (void *)v530->f0x20_64;
                if (v531 != v530->f0x2a_16) {
                    v533 = v531;
                    v534 = v532;
                } else {
                    v535 = (uint64_t)v531 << 3;
                    v534 = (void *)sub_144d9c140(8, v535 + 128);
                    memcpy(v534, v532, v535);
                    if (v532 != NULL) {
                        sub_144d9c130(((uint64_t)(v532)));
                    }
                    v530 = ((struct class_14637d720 *)(*(ptr_u *)&local_398[40]));
                    v530->f0x2a_16 = v531 + 16;
                    v530->f0x20_64 = (uint64_t)v534;
                    v533 = v530->f0x28_16;
                }
                v530->f0x28_16 = v533 + 1;
                *(ptr_u *)(((char *)(v534)) + ((uint64_t)(uint16_t)v533 << 3)) = v529;
                v536 = v530->f0x18_16;
                v537 = (void *)v530->f0x10_64;
                if (v536 != v530->f0x1a_16) {
                    v538 = v536;
                } else {
                    v539 = (uint64_t)v536 << 3;
                    v540 = (void *)sub_144d9c140(8, v539 + 128);
                    memcpy(v540, v537, v539);
                    if (v537 != NULL) {
                        sub_144d9c130(((uint64_t)(v537)));
                    }
                    v530 = ((struct class_14637d720 *)(*(ptr_u *)&local_398[40]));
                    v530->f0x1a_16 = v536 + 16;
                    v530->f0x10_64 = (uint64_t)v540;
                    v538 = v530->f0x18_16;
                    v537 = v540;
                }
                v530->f0x18_16 = v538 + 1;
                *(ptr_u *)(((char *)(v537)) + ((uint64_t)(uint16_t)v538 << 3)) = v529;
                v541 = v530->f0x178_16;
                v542 = (void *)v530->f0x170_64;
                if (v541 != v530->f0x17a_16) {
                    v543 = v541;
                } else {
                    v544 = (uint64_t)v541 << 3;
                    v545 = (void *)sub_144d9c140(8, v544 + 128);
                    memcpy(v545, v542, v544);
                    if (v542 != NULL) {
                        sub_144d9c130(((uint64_t)(v542)));
                    }
                    v530 = ((struct class_14637d720 *)(*(ptr_u *)&local_398[40]));
                    v530->f0x17a_16 = v541 + 16;
                    v530->f0x170_64 = (uint64_t)v545;
                    v543 = v530->f0x178_16;
                    v542 = v545;
                }
                v530->f0x178_16 = v543 + 1;
                *(ptr_u *)(((char *)(v542)) + ((uint64_t)(uint16_t)v543 << 3)) = v529;
                ((void (*)(FD_ANYARGS))sub_142de55e0)(v530, __noarg);
                v190 = ((struct class_14637d720 *)(*(ptr_u *)&local_398[40]));
            }
        continue_b385:
            v196 = ((char *)(v196)) + 8;
        } while (v196 != v200);
    }
    v546 = ((struct class_146628a10 *)(*(ptr_u *)&local_398[64]));
    v547 = v546->f0x108_16;
    if (v547 != 0) {
        v548 = (void *)v546->f0x100_64;
        v549 = ((char *)(v548)) + ((uint64_t)v547 << 3);
        v550 = ((struct s_142df20e0_70 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        *(ptr_u *)&local_398[56] = ((char *)((void *)v190)) + 112;
        *(ptr_u *)&local_398[80] = ((char *)((void *)v190)) + 288;
        v551 = ((char *)((void *)v550)) + 5192;
        do {
            v552 = ((struct class_146628a10 *)(*(ptr_u *)v548));
            if (v552 == NULL) goto continue_b534;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v552, 1))(v552, 12, v190)   != 0) {
                v553 = ((struct class_146628a10 *)(*(ptr_u *)&g_147c342c0));
                v554 = v553->f0x20_64;
                for (;;) {
                    if ((uint32_t)v554 == 0xfffffe) {
                        __trap("bp");
                    }
                    v555 = (uint64_t)(uint32_t)v554 << 2;
                    v556 = (*(uint32_u *)(v553->f0x28_64 + v555) & 0xffffff) | (v554 & 0xffffffff00000000);
                    v557 = atomic_cas64((uint64_t)&v553->f0x20_64, v554, v556);
                    v558 = v554 == v557;
                    if (v554 != v557) {
                        v554 = v558 ? v554 : v557;
                    } else {
                        break;
                    }
                }
                v559 = atomic_add32((uint64_t)&v553->f0x10_32, 1);
                v560 = v553->f0x28_64 + v555;
                *(uint32_u *)v560 = *(uint32_u *)v560 | v553->f0x30_32;
                v561 = (void *)v553->f0x0_64;
                if (v561 == NULL) {
                    __trap("bp");
                }
                v562 = ((struct class_14637d140 *)(((char *)(v561)) + v553->f0x8_32 * (uint32_t)v554));
                if (v553->f0x18_64 != 0) {
                    sub_14004c030(v553, v562);
                }
                ((struct class_14637d140 *)(v562))->ctor();
                v562->vt = ((struct class_14637d140_vtbl *)((void *)&g_1463812a0));
                v563 = ((char *)((void *)v562)) + 112;
                *(ptr_u *)v563 = (void *)&g_1463814f8;
                ((struct class_146380060 *)((struct class_146380060 *)((uint64_t)v562 + 128)))->ctor();
                v190 = ((struct class_14637d720 *)(*(ptr_u *)&local_398[40]));
                *(v256_u *)(((char *)((void *)v562)) + 144) = *(v256_u *)(((char *)((void *)v552)) + 16);
                *(uint64_u *)(((char *)((void *)v562)) + 192) = v552->f0x40_64;
                *(uint128_t *)(((char *)((void *)v562)) + 176) = *(uint128_t *)(((char *)((void *)v552)) + 48);
                *(uint32_u *)(((char *)((void *)v562)) + 208) = v552->f0x50_32;
                *(uint32_u *)(((char *)((void *)v562)) + 88) = v190->f0x108_16;
                *(ptr_u *)(((char *)((void *)v562)) + 16) = v190;
                v562->vt->vf55(v562);
                v564 = v190->f0x108_16;
                v565 = (void *)v190->f0x100_64;
                if (v564 != v190->f0x10a_16) {
                    v566 = v564;
                    v567 = v565;
                } else {
                    v568 = (uint64_t)v564 << 3;
                    v567 = (void *)sub_144d9c140(8, v568 + 128);
                    memcpy(v567, v565, v568);
                    if (v565 != NULL) {
                        sub_144d9c130(((uint64_t)(v565)));
                    }
                    v190 = ((struct class_14637d720 *)(*(ptr_u *)&local_398[40]));
                    v190->f0x10a_16 = v564 + 16;
                    v190->f0x100_64 = (uint64_t)v567;
                    v566 = v190->f0x108_16;
                }
                v190->f0x108_16 = v566 + 1;
                *(ptr_u *)(((char *)(v567)) + ((uint64_t)(uint16_t)v566 << 3)) = v562;
                v569 = v190->f0x118_16;
                v570 = (void *)v190->f0x110_64;
                if (v569 != v190->f0x11a_16) {
                    v571 = v569;
                } else {
                    v572 = (uint64_t)v569 << 3;
                    v573 = (void *)sub_144d9c140(8, v572 + 128);
                    memcpy(v573, v570, v572);
                    if (v570 != NULL) {
                        sub_144d9c130(((uint64_t)(v570)));
                    }
                    v190 = ((struct class_14637d720 *)(*(ptr_u *)&local_398[40]));
                    v190->f0x11a_16 = v569 + 16;
                    v190->f0x110_64 = (uint64_t)v573;
                    v571 = v190->f0x118_16;
                    v570 = v573;
                }
                v190->f0x118_16 = v571 + 1;
                *(ptr_u *)(((char *)(v570)) + ((uint64_t)(uint16_t)v571 << 3)) = v563;
            } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v552, 1))(v552, 14)   != 0) {
                v574 = ((struct class_146628a10 *)(*(ptr_u *)&g_147c342c0));
                v575 = v574->f0x20_64;
                for (;;) {
                    if ((uint32_t)v575 == 0xfffffe) {
                        __trap("bp");
                    }
                    v576 = (uint64_t)(uint32_t)v575 << 2;
                    v577 = (*(uint32_u *)(v574->f0x28_64 + v576) & 0xffffff) | (v575 & 0xffffffff00000000);
                    v578 = atomic_cas64((uint64_t)&v574->f0x20_64, v575, v577);
                    v579 = v575 == v578;
                    if (v575 != v578) {
                        v575 = v579 ? v575 : v578;
                    } else {
                        break;
                    }
                }
                v580 = atomic_add32((uint64_t)&v574->f0x10_32, 1);
                v581 = v574->f0x28_64 + v576;
                *(uint32_u *)v581 = *(uint32_u *)v581 | v574->f0x30_32;
                v582 = (void *)v574->f0x0_64;
                if (v582 == NULL) {
                    __trap("bp");
                }
                v562 = ((struct class_14637d140 *)(((char *)(v582)) + v574->f0x8_32 * (uint32_t)v575));
                if (v574->f0x18_64 != 0) {
                    sub_14004c030(v574, v562);
                }
                ((struct class_14637dc20 *)((struct class_14637dc20 *)v562))->ctor();
                *(v256_u *)(((char *)((void *)v562)) + 128) = *(v256_u *)(((char *)((void *)v552)) + 16);
                *(uint64_u *)(((char *)((void *)v562)) + 176) = v552->f0x40_64;
                *(uint128_t *)(((char *)((void *)v562)) + 160) = *(uint128_t *)(((char *)((void *)v552)) + 48);
                *(uint128_t *)(((char *)((void *)v562)) + 192) = *(uint128_t *)&v552->f0x50_32;
                *(uint32_u *)(((char *)((void *)v562)) + 208) = v552->f0x60_32;
                *(uint64_u *)(((char *)((void *)v562)) + 212) = v552->f0x64_64;
                sub_145a0e000(((struct s_140123730_33 *)(((char *)((void *)v562)) + 224)), ((struct s_140040120_33 *)(((char *)((void *)v552)) + 112)));
                v190 = ((struct class_14637d720 *)(*(ptr_u *)&local_398[40]));
                *(uint32_u *)(((char *)((void *)v562)) + 88) = v190->f0x128_16;
                *(ptr_u *)(((char *)((void *)v562)) + 16) = v190;
                v562->vt->vf55(v562);
                ((struct class_14637d140 *)(v562))->sub_145ecbd50();
                v583 = v190->f0x128_16;
                if (v583 == v190->f0x12a_16) {
                    sub_14582c260(((struct s_14056f380_0 *)(*(uint64_u *)&local_398[80])), (uint64_t)v583 + 16, v583);
                    v190 = ((struct class_14637d720 *)(*(ptr_u *)&local_398[40]));
                    v584 = v190->f0x128_16;
                } else {
                    v584 = v583;
                }
                v585 = (void *)v190->f0x120_64;
                v190->f0x128_16 = v584 + 1;
                *(ptr_u *)(((char *)(v585)) + ((uint64_t)(uint16_t)v584 << 3)) = v562;
            } else {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v552, 1))(v552, 17)   != 0) {
                    if (*(uint32_u *)&local_398[52] == 7) {
                        v190 = ((struct class_14637d720 *)(*(ptr_u *)&local_398[40]));
                        goto continue_b534;
                    }
                    ((struct class_14637ffe0 *)((struct class_14637ffe0 *)local_2d8))->ctor();
                    v586 = ((struct class_146628a10 *)(*(ptr_u *)&g_147c342c0));
                    *(uint128_t *)&local_2d8[16] = *(uint128_t *)(((char *)((void *)v552)) + 16);
                    *(uint128_t *)&local_2d8[32] = *(uint128_t *)(((char *)((void *)v552)) + 32);
                    *(uint32_u *)&local_2d8[84] = v552->f0x54_32;
                    *(uint32_u *)&local_2d8[80] = v552->f0x50_32;
                    v587 = v586->f0x20_64;
                    for (;;) {
                        if ((uint32_t)v587 == 0xfffffe) {
                            __trap("bp");
                        }
                        v588 = (uint64_t)(uint32_t)v587 << 2;
                        v589 = (*(uint32_u *)(v586->f0x28_64 + v588) & 0xffffff) | (v587 & 0xffffffff00000000);
                        v590 = atomic_cas64((uint64_t)&v586->f0x20_64, v587, v589);
                        v591 = v587 == v590;
                        if (v587 != v590) {
                            v587 = v591 ? v587 : v590;
                        } else {
                            break;
                        }
                    }
                    v592 = atomic_add32((uint64_t)&v586->f0x10_32, 1);
                    v593 = v586->f0x28_64 + v588;
                    *(uint32_u *)v593 = *(uint32_u *)v593 | v586->f0x30_32;
                    v594 = (void *)v586->f0x0_64;
                    if (v594 == NULL) {
                        __trap("bp");
                    }
                    v595 = ((char *)(v594)) + v586->f0x8_32 * (uint32_t)v587;
                    if (v586->f0x18_64 != 0) {
                        sub_14004c030(v586, v595);
                    }
                    ((struct class_14637d140 *)((struct class_14637d140 *)v595))->ctor();
                    v596 = ((char *)(v595)) + 112;
                    ((struct class_14637ffe0 *)((struct class_14637ffe0 *)v596))->ctor();
                    *(ptr_u *)v595 = (void *)&g_14637d760;
                    *(uint32_u *)(((char *)(v595)) + 208) = 0;
                    *(uint64_u *)(((char *)(v595)) + 216) = 0;
                    *(uint32_u *)(((char *)(v595)) + 224) = 0;
                    *(uint64_u *)(((char *)(v595)) + 232) = 0;
                    *(uint32_u *)(((char *)(v595)) + 240) = 0;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    if (*(uint64_u *)v551 == 0) {
                        *(uint8_t *)(((char *)(v595)) + 244) = 0;
                    }
                    *(uint8_t *)(((char *)(v595)) + 245) = 0;
                    sub_141198370(local_2d8, v596);
                    ((struct class_14637d140 *)(v595))->sub_140e06e90(0);
                    v190 = ((struct class_14637d720 *)(*(ptr_u *)&local_398[40]));
                    *(uint32_u *)(((char *)(v595)) + 88) = v190->f0x78_16;
                    *(ptr_u *)(((char *)(v595)) + 16) = v190;
                    VCALL(v595, 55)(v595, 0);
                    v597 = v190->f0x78_16;
                    if (v597 == v190->f0x7a_16) {
                        sub_14582c260(((struct s_14056f380_0 *)(*(uint64_u *)&local_398[56])), (uint64_t)v597 + 16, v597);
                        v190 = ((struct class_14637d720 *)(*(ptr_u *)&local_398[40]));
                        v598 = v190->f0x78_16;
                    } else {
                        v598 = v597;
                    }
                    v599 = (void *)v190->f0x70_64;
                    v190->f0x78_16 = v598 + 1;
                    *(ptr_u *)(((char *)(v599)) + ((uint64_t)(uint16_t)v598 << 3)) = v595;
                    v600 = v190->f0x18_16;
                    v601 = (void *)v190->f0x10_64;
                    if (v600 != v190->f0x1a_16) {
                        v602 = v600;
                    } else {
                        v603 = (uint64_t)v600 << 3;
                        v604 = (void *)sub_144d9c140(8, v603 + 128);
                        memcpy(v604, v601, v603);
                        if (v601 != NULL) {
                            sub_144d9c130(((uint64_t)(v601)));
                        }
                        v190 = ((struct class_14637d720 *)(*(ptr_u *)&local_398[40]));
                        v190->f0x1a_16 = v600 + 16;
                        v190->f0x10_64 = (uint64_t)v604;
                        v602 = v190->f0x18_16;
                        v601 = v604;
                    }
                    v190->f0x18_16 = v602 + 1;
                    *(ptr_u *)(((char *)(v601)) + ((uint64_t)(uint16_t)v602 << 3)) = v595;
                    goto continue_b534;
                }
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v552, 1))(v552, 19)   == 0) {
                    v190 = ((struct class_14637d720 *)(*(ptr_u *)&local_398[40]));
                    goto continue_b534;
                }
                v605 = ((struct class_146628a10 *)(*(ptr_u *)&g_147c342c0));
                v606 = v605->f0x20_64;
                for (;;) {
                    if ((uint32_t)v606 == 0xfffffe) {
                        __trap("bp");
                    }
                    v607 = (uint64_t)(uint32_t)v606 << 2;
                    v608 = (*(uint32_u *)(v605->f0x28_64 + v607) & 0xffffff) | (v606 & 0xffffffff00000000);
                    v609 = atomic_cas64((uint64_t)&v605->f0x20_64, v606, v608);
                    v610 = v606 == v609;
                    if (v606 != v609) {
                        v606 = v610 ? v606 : v609;
                    } else {
                        break;
                    }
                }
                v611 = atomic_add32((uint64_t)&v605->f0x10_32, 1);
                v612 = v605->f0x28_64 + v607;
                *(uint32_u *)v612 = *(uint32_u *)v612 | v605->f0x30_32;
                v613 = (void *)v605->f0x0_64;
                if (v613 == NULL) {
                    __trap("bp");
                }
                v562 = ((struct class_14637d140 *)(((char *)(v613)) + v605->f0x8_32 * (uint32_t)v606));
                if (v605->f0x18_64 != 0) {
                    sub_14004c030(v605, v562);
                }
                ((struct class_14637d140 *)(v562))->ctor();
                v562->vt = ((struct class_14637d140_vtbl *)((void *)&g_146381510));
                ((struct class_1463800e0 *)((struct class_1463800e0 *)((uint64_t)v562 + 112)))->ctor();
                v190 = ((struct class_14637d720 *)(*(ptr_u *)&local_398[40]));
                *(v256_u *)(((char *)((void *)v562)) + 128) = *(v256_u *)(((char *)((void *)v552)) + 16);
                *(uint64_u *)(((char *)((void *)v562)) + 176) = v552->f0x40_64;
                *(uint128_t *)(((char *)((void *)v562)) + 160) = *(uint128_t *)(((char *)((void *)v552)) + 48);
                *(uint32_u *)(((char *)((void *)v562)) + 192) = v552->f0x50_32;
                v614 = v190->f0x158_16;
                v615 = (void *)v190->f0x150_64;
                if (v614 != v190->f0x15a_16) {
                    v616 = v614;
                } else {
                    v617 = (uint64_t)v614 << 3;
                    v618 = (void *)sub_144d9c140(8, v617 + 128);
                    memcpy(v618, v615, v617);
                    if (v615 != NULL) {
                        sub_144d9c130(((uint64_t)(v615)));
                    }
                    v190 = ((struct class_14637d720 *)(*(ptr_u *)&local_398[40]));
                    v190->f0x15a_16 = v614 + 16;
                    v190->f0x150_64 = (uint64_t)v618;
                    v616 = v190->f0x158_16;
                    v615 = v618;
                }
                v190->f0x158_16 = v616 + 1;
                *(ptr_u *)(((char *)(v615)) + ((uint64_t)(uint16_t)v616 << 3)) = v562;
            }
            v619 = v190->f0x18_16;
            v620 = (void *)v190->f0x10_64;
            if (v619 != v190->f0x1a_16) {
                v621 = v619;
            } else {
                v622 = (uint64_t)v619 << 3;
                v623 = (void *)sub_144d9c140(8, v622 + 128);
                memcpy(v623, v620, v622);
                if (v620 != NULL) {
                    sub_144d9c130(((uint64_t)(v620)));
                }
                v190 = ((struct class_14637d720 *)(*(ptr_u *)&local_398[40]));
                v190->f0x1a_16 = v619 + 16;
                v190->f0x10_64 = (uint64_t)v623;
                v621 = v190->f0x18_16;
                v620 = v623;
            }
            v190->f0x18_16 = v621 + 1;
            *(ptr_u *)(((char *)(v620)) + ((uint64_t)(uint16_t)v621 << 3)) = v562;
        continue_b534:
            v548 = ((char *)(v548)) + 8;
        } while (v548 != v549);
    }
    if (v190->f0x28_16 != 0) {
        v624 = v190->f0x220_32;
        if ((v624 & 0x20) != 0 || ((v624 & 0x40) != 0 && v190->f0x68_16 == 0)) {
            v625 = (struct s_142df20e0_77 *)v190->f0x160_64;
            if (v625 != NULL) {
                if (v625->f0x12_16 != 0) {
                    v626 = v625->f0x8_64;
                    if (v626 != 0) {
                        sub_144d9c130(v626);
                    }
                }
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v625, 24);
                v190 = ((struct class_14637d720 *)(*(ptr_u *)&local_398[40]));
            }
            if (*(uint32_u *)&local_398[52] != 7) {
                v627 = (struct s_142df20e0_77 *)sub_144f97130(24);
                if (v627 != NULL) {
                    v627->f0x8_64 = 0;
                    v627->f0x10_32 = 0;
                    v627->f0x0_8 = 1;
                }
                v190 = ((struct class_14637d720 *)(*(ptr_u *)&local_398[40]));
                v190->f0x160_64 = (uint64_t)v627;
            }
        }
    }
    if (v190->f0xb8_16 != 0) {
        v628 = (struct s_142df20e0_78 *)v190->f0x168_64;
        if (v628 != NULL) {
            v629 = (struct s_1452e2b10_0 *)v628->f0x28_64;
            if (v629 != NULL) {
                sub_1452e2b10(v629, v628->f0x20_16);
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v628, 48);
            v190 = ((struct class_14637d720 *)(*(ptr_u *)&local_398[40]));
        }
        if (*(uint32_u *)&local_398[52] != 7) {
            v630 = (struct s_142df20e0_78 *)sub_144f97130(48);
            v190 = ((struct class_14637d720 *)(*(ptr_u *)&local_398[40]));
            *(uint64_u *)v630 = 0x3f80000000000000;
            *(uint64_u *)(((char *)((void *)v630)) + 8) = 0x3c23d70a00000000;
            v630->f0x10_32 = 0x3f800000;
            v630->f0x14_8 = 0;
            v630->f0x28_64 = 0;
            v190->f0x168_64 = (uint64_t)v630;
            v630->f0x18_32 = 0;
            v631 = v190->f0xa8_16;
            if (v631 != 0) {
                v632 = (void *)v190->f0xa0_64;
                v633 = (uint32_t)v631 << 3;
                v634 = 0;
                do {
                    sub_145d102c0(((struct class_14637c050 *)(*(uint64_u *)(((char *)(v632)) + v634))), 0);
                    v634 = v634 + 8;
                } while (v633 != v634);
                v190 = ((struct class_14637d720 *)(*(ptr_u *)&local_398[40]));
            }
        }
    }
    ((struct class_14637d720 *)(v190))->sub_14193c070();
    ((struct class_14637d720 *)(v190))->sub_141fdd640();
    sub_142df63f0(((void *)(v190->f0x70_64)), v190->f0x78_16);
    ((struct class_14637d720 *)(v190))->sub_141fdd760();
    v635 = v190->f0x148_16;
    if (v635 != 0) {
        v636 = (uint32_t)v635 << 3;
        v637 = *(ptr_u *)(*(uint64_u *)&local_398[40] + 320);
        v638 = 0;
        do {
            sub_145ac0ea0(((struct s_145ac0ea0_0 *)(*(uint64_u *)(((char *)(v637)) + v638))));
            v638 = v638 + 8;
        } while (v636 != v638);
    }
    v639 = ((struct class_14637d720 *)(*(ptr_u *)&local_398[40]));
    v640 = (struct s_142df0760_2 *)v639->f0x428_64;
    if (v640 != NULL) {
        ((struct class_14637d720 *)(v639))->sub_142df0760(((struct s_142df0760_1 *)(*(uint64_u *)&local_398[184])), v640);
        v639 = ((struct class_14637d720 *)(*(ptr_u *)&local_398[40]));
    }
    v641 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    v642 = v639->f0x184_32;
    ((struct class_146209880 *)((struct class_146209880 *)local_2d8))->ctor();
    *(uint32_u *)&local_2d8[16] = 350;
    *(ptr_u *)local_2d8 = (void *)&g_146381770;
    *(uint32_u *)&local_2d8[160] = v642;
    v641->vt->vf1(v641, local_2d8, 0);
    ((struct class_146209880 *)((struct class_146209880 *)local_2d8))->dtor();
    v643 = (struct s_142df20e0_79 *)sub_14504fd40(((struct s_1400016d0_33 *)(*(uint64_u *)&g_14ab56e38)));
    if (v643 != NULL) {
        if ((uint8_t)sub_144e737c0(((struct s_14004a9e0_33 *)(v643->f0x70_64)), ((struct s_14004a9e0_33 *)(v643->f0x78_64)), 9) != 0) {
            sub_1418b6f40(((void *)(v639->f0x10_64)), v639->f0x18_16, 1, 0);
        }
    }
    if ((v639->f0x21c_8 & 1) != 0) {
        sub_1457d6270(((struct s_1401b13b0_0 *)(v639)));
        v639 = ((struct class_14637d720 *)(*(ptr_u *)&local_398[40]));
    }
    v639->f0x3a4_8 = 0;
    v644 = v639->f0x3ac_32;
    v639->f0x398_32 = v639->f0x394_32;
    v639->f0x3a0_32 = 0x3f800000;
    v639->f0x3bc_8 = 0;
    v639->f0x3b0_32 = v644;
    v639->f0x3b8_32 = 0x3f800000;
    v639->f0x1e4_32 = *(uint32_u *)&g_14abbef40;
    ((struct class_14637d720 *)(v639))->sub_141947fe0();
    v645 = ((struct class_14637d720 *)(*(ptr_u *)&local_398[40]));
    if (v645->f0x420_64 == 0) {
        if ((uint8_t)((struct class_14637d720 *)(v645))->sub_141fdcb40() == 0) {
            v645 = ((struct class_14637d720 *)(*(ptr_u *)&local_398[40]));
        } else {
            v646 = (struct class_14637d670 *)sub_144f97130(80);
            if (v646 == NULL) {
                v645 = ((struct class_14637d720 *)(*(ptr_u *)&local_398[40]));
                v645->f0x420_64 = 0;
            } else {
                v645 = ((struct class_14637d720 *)(*(ptr_u *)&local_398[40]));
                ((struct class_14637d670 *)(v646))->ctor(v645->f0x184_32);
                v645->f0x420_64 = (uint64_t)v646;
                v646->vt->vf18(v646);
            }
        }
    }
    sub_140ae4080(v645->f0x294_32, v645->f0x2b8_32, local_2d8);
    if (*(uint32_u *)local_2d8 != 0) {
        ((struct class_14637d720 *)(v645))->sub_145b53310();
    }
    if (v645->f0x428_64 != 0) {
        v647 = 0;
    } else {
        v648 = (uint32_t)sub_145351dc0(((struct s_14012ea30_0 *)(&g_14ab5cdc0)), 1970);
        *(ptr_u *)local_b8 = local_2d8;
        *(ptr_u *)&local_b8[8] = (void *)sub_142df6480;
        *(ptr_u *)&local_b8[16] = (void *)sub_1413b41f0;
        *(uint32_u *)local_2d8 = v648 < 0xd2f00 ? 0 : v648 + 0xfff2d100;
        *(ptr_u *)&local_b8[24] = (void *)sub_140004380;
        if ((uint32_t)sub_142df6490(v645->f0x184_32, ((struct s_140007b80_0 *)(local_b8))) != 0) {
            v647 = 0;
        } else {
            v647 = v645->f0x428_64 == 0;
        }
    }
    return v647;
}

struct s_142df5de0_0 *sub_142df5de0(struct s_142df5de0_0 *a1, struct s_142df5de0_1 *a2)
{
    uint32_t v1, v2, v22, v23, v24, v37, v41, v43, v47;
    void *v3, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21,
        *v34, *v38, *v42, *v45;
    uint64_t v4, v5, v25, v26, v27, v28, v29, v30, v31, v32, v33, v35, v36, v39, v40, v44, v48;
    uint128_t v46;

    if ((void *)a2 == a1) {
        return a1;
    }
    v1 = a1->f0x0_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)a1->f0x8_64;
        v4 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 7);
        v5 = 0;
        do {
            v6 = ((char *)(v3)) + v5;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v6)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v6)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v6)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v6)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v6)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v6)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v6)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v6)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v6)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v6)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v6)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v6)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v6)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v6)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = ((char *)(v6)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v5 = v5 + 144;
        } while (v4 != v5);
        v2 = a1->f0x0_32;
    }
    a1->f0x4_32 = 0;
    v22 = a2->f0x4_32;
    if (v22 <= v2 * 1392 / 100) {
        v23 = v22;
    } else {
        if (v22 < 14) {
            v24 = 1;
        } else {
            v25 = mulhi_u64((uint64_t)v22 * 100 + 86, 0x2f149902f149903) - 1;
            v26 = (v25 >> 1) | v25;
            v27 = (v26 >> 2) | v26;
            v28 = (v27 >> 4) | v27;
            v29 = (v28 >> 8) | v28;
            v30 = (v29 >> 16) | v29;
            v24 = (((v30 >> 32) | v30) + 1) >> 4;
        }
        if (v2 >= v24) {
            v31 = v2;
        } else {
            v32 = a1->f0x8_64;
            if (v32 != 0) {
                sub_144d9c130(v32);
            }
            v31 = v24;
            a1->f0x8_64 = 0;
            a1->f0x0_32 = 0;
            v33 = sub_144d9c140(16, (v31 << 4) + (v31 << 7));
            a1->f0x8_64 = v33;
            if (v33 == 0) {
                __trap("bp");
            }
            a1->f0x0_32 = v24;
        }
        v34 = (void *)a1->f0x8_64;
        v35 = (v31 << 4) + (v31 << 7);
        v36 = 0;
        do {
            *(uint64_u *)(((char *)(v34)) + v36) = 0x8080808080808080;
            *(uint64_u *)(((char *)(v34)) + v36 + 8) = 0x8080808080808080;
            v36 = v36 + 144;
        } while (v35 != v36);
        v23 = a2->f0x4_32;
    }
    if (v23 == 0) {
        v37 = 0;
    } else {
        v38 = (void *)a2->f0x8_64;
        do {
            v39 = 0;
            do {
                if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v38)) + v39))) goto continue_b57;
                v40 = (uint64_t)v38 + (v39 << 3) + 16;
                v41 = *(uint32_u *)v40;
                v42 = (void *)a1->f0x8_64;
                v43 = a1->f0x0_32 - 1;
                v44 = (v41 >> 7) & v43;
                for (;;) {
                    v45 = ((char *)(v42)) + v44 * 144;
                    v46 = *(uint128_t *)v45;
                    v47 = movemask8x16(v_select8x16(v46, v_neg8x16(v46), v46) & v_ne8x16(v46, 0));
                    if (v47 != 0) break;
                    v44 = ((uint32_t)v44 + 1) & v43;
                }
                v48 = ctz32(v47);
                *(uint8_t *)(((char *)(v45)) + v48) = (uint8_t)v41 & 0x7f;
                *(uint64_u *)(((char *)(v45)) + (v48 << 3) + 16) = *(uint64_u *)v40;
                v23 = v23 - 1;
            continue_b57:
                v39 = v39 + 1;
            } while (v39 != 16);
            v38 = ((char *)(v38)) + 144;
        } while (v23 != 0);
        v37 = a2->f0x4_32;
    }
    a1->f0x4_32 = v37;
    return a1;
}

void sub_142df60a0(struct s_142df60a0_0 *a1, struct s_142df60a0_1 *a2)
{
    float v1, v3, v4, v6, v8, v11;
    bool v2, v5, v7, v9, v12;
    void *v10, *v13, *v15, *v20, *v21, *v23;
    uint16_t v14, v18;
    uint64_t v16, v17, v19;
    v256_t v22;

    if (a1->f0x0_32 == -1) {
        a1->f0x0_32 = a2->f0x0_32;
    }
    if (a1->f0x4_32 == 0) {
        a1->f0x4_32 = a2->f0x4_32;
    }
    if (a1->f0x8_32 == -1) {
        a1->f0x8_32 = a2->f0x8_32;
    }
    if (a1->f0x18_32 == -1) {
        a1->f0x18_32 = a2->f0x18_32;
    }
    if (a1->f0x28_32 == -1) {
        a1->f0x28_32 = a2->f0x28_32;
    }
    v1 = a1->f0x40_f32;
    v2 = f32_unordered(v1, 0.0f);
    if (!f32_lessgreater(v1, 0.0f) && !v2) {
        a1->f0x40_32 = a2->f0x40_32;
    }
    if (a1->f0x3c_32 == 0) {
        a1->f0x3c_32 = a2->f0x3c_32;
    }
    if (a1->f0xc_32 == 0) {
        a1->f0xc_32 = a2->f0xc_32;
    }
    if (a1->f0x1c_32 == 0) {
        a1->f0x1c_32 = a2->f0x1c_32;
    }
    if (a1->f0x2c_32 == 0) {
        a1->f0x2c_32 = a2->f0x2c_32;
    }
    if (a1->f0x10_32 == 0) {
        a1->f0x10_32 = a2->f0x10_32;
    }
    if (a1->f0x20_32 == 0) {
        a1->f0x20_32 = a2->f0x20_32;
    }
    if (a1->f0x30_32 == 0) {
        a1->f0x30_32 = a2->f0x30_32;
    }
    if (a1->f0x38_8 == 1) {
        a1->f0x38_8 = a2->f0x38_8;
    }
    if (a1->f0x39_8 == 1) {
        a1->f0x39_8 = a2->f0x39_8;
    }
    v3 = a1->f0x14_f32;
    if (__builtin_expect(!!(v3 == 1.0f), 0)) {
        a1->f0x14_32 = a2->f0x14_32;
    }
    v4 = a1->f0x24_f32;
    v5 = f32_unordered(v4, 1.0f);
    if (!f32_lessgreater(v4, 1.0f) && !v5) {
        a1->f0x24_32 = a2->f0x24_32;
    }
    v6 = a1->f0x34_f32;
    v7 = f32_unordered(v6, 1.0f);
    if (!f32_lessgreater(v6, 1.0f) && !v7) {
        a1->f0x34_32 = a2->f0x34_32;
    }
    v8 = a1->f0x44_f32;
    v9 = f32_unordered(v8, 0.0f);
    if (!f32_lessgreater(v8, 0.0f) && !v9) {
        a1->f0x44_32 = a2->f0x44_32;
    }
    if (a1->f0x48_32 == 0) {
        a1->f0x48_32 = a2->f0x48_32;
    }
    v10 = ((char *)((void *)a1)) + 80;
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v10)) & 7) == 0), 0)) {
        *(uint128_t *)v10 = *(uint128_t *)(((char *)((void *)a2)) + 80);
    }
    v11 = a1->f0x6c_f32;
    v12 = f32_unordered(v11, 0.0f);
    if (!f32_lessgreater(v11, 0.0f) && !v12) {
        v13 = ((char *)((void *)a1)) + 96;
        if (((uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v13)) & 7) == 7) {
            *(uint128_t *)v13 = *(uint128_t *)(((char *)((void *)a2)) + 96);
        }
    }
    v14 = a2->f0x78_16;
    if (__builtin_expect(!!(v14 == 0), 1)) {
        return;
    }
    v15 = (void *)a2->f0x70_64;
    v16 = (uint64_t)((uint32_t)v14 << 4) * 3;
    v17 = 0;
    for (;;) {
        v18 = a1->f0x78_16;
        if (v18 != a1->f0x7a_16) {
            v19 = v18;
        } else {
            sub_142dfc070(((struct s_140145b90_0 *)(((char *)((void *)a1)) + 112)), (uint64_t)v18 + 16, v18);
            v19 = a1->f0x78_16;
        }
        v20 = ((char *)(v15)) + v17;
        v21 = (void *)a1->f0x70_64;
        v17 = v17 + 48;
        a1->f0x78_16 = v19 + 1;
        v22 = *(v256_u *)v20;
        v23 = ((char *)(v21)) + ((uint32_t)((uint64_t)(uint16_t)v19 * 3) << 4);
        *(v256_u *)(((char *)(v23)) + 16) = *(v256_u *)(((char *)(v20)) + 16);
        *(v256_u *)v23 = v22;
        if (v16 == v17) break;
    }
    return;
}

uint64_t sub_142df62d0(uint32_t a1)
{
    int16_t v1;
    struct s_142df62d0_32 *v2, *v4;
    uint64_t v3, v5;
    void *v6;
    uint32_t v7;

    v1 = *(uint16_u *)&g_14ab76a50;
    if (v1 == 0) {
        return 0;
    }
    v2 = ((struct s_140057970_32 *)(*(ptr_u *)&g_14ab76a48));
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = ((char *)((void *)v4)) + (v5 << 4);
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a1 ? v5 : ~v5 + v3;
        v4 = (struct s_142df62d0_32 *)(v7 < a1 ? (uint64_t)v6 + 16 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if ((uint64_t)v4 != (uint64_t)v2 + ((uint32_t)v1 << 4) && v4->f0x0_32 == a1) {
        return v4->f0x8_64;
    }
    return 0;
}

void sub_142df6340(struct class_14637bdf0 *a1)
{
    struct class_146600350 *v1;
    uint8_t local_110[258];

    v1 = (struct class_146600350 *)a1->f0xd0_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        *(uint16_u *)local_110 = 0;
        *(uint8_t *)&local_110[2] = 1;
        *(v256_u *)&local_110[8] = v256(0, 0, 0, 0);
        *(v256_u *)&local_110[40] = v256(0, 0, 0, 0);
        *(uint16_u *)&local_110[72] = 0;
        *(v256_u *)&local_110[80] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_110[112] = 0;
        *(v256_u *)&local_110[216] = v256(0, 0, 0, 0);
        *(v256_u *)&local_110[120] = v256(0, 0, 0, 0);
        *(v256_u *)&local_110[152] = v256(0, 0, 0, 0);
        *(v256_u *)&local_110[184] = v256(0, 0, 0, 0);
        *(v256_u *)&local_110[226] = v256(0, 0, 0, 0);
        if ((uint8_t)sub_14519fae0(v1, ((struct s_1400704c0_1 *)(local_110))) != 0) {
            sub_141a2a680(((struct s_1402f5120_33 *)(a1)), 0, 0);
            a1->f0x68_32 = 0;
            sub_142df14e0(((struct class_14637e0e0 *)(a1)), 2);
        }
    }
    return;
}

void sub_142df63f0(void *a1, uint16_t a2)
{
    void *v1, *v3;
    uint64_t v2, v5;
    struct s_142df63f0_32 *v4;
    struct s_142df63f0_33 *v6;
    float v7;
    uint128_t v8, v9, v10;

    if (__builtin_expect(!!(a2 == 0), 1)) {
        return;
    }
    v1 = ((char *)(a1)) + ((uint64_t)a2 << 3);
    v2 = (uint32_t)a2 << 3;
    v3 = a1;
    for (;;) {
        v4 = ((struct s_142df63f0_32 *)(*(ptr_u *)v3));
        if (__builtin_expect(!!(v4->f0xa0_64 == 0), 0)) {
            v5 = 0;
            do {
                v6 = ((struct s_142df63f0_33 *)(*(ptr_u *)(((char *)(a1)) + v5)));
                if (__builtin_expect(!!((void *)v6 != v4 && v6->f0xa0_64 != 0 && (v7 = v4->f0xc0_f32, v8 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v6)) + 128), *(uint128_u *)(((char *)((void *)v4)) + 128)), v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7), v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)), v7 * v7 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))))), 0)) {
                    v6->f0xf5_8 = 1;
                }
                v5 = v5 + 8;
            } while (v2 != v5);
        }
        v3 = ((char *)(v3)) + 8;
        if (v3 == v1) break;
    }
    return;
}

int8_t sub_142df6480(void *a1, void *a2)
{
    return *(uint32_u *)a2 > *(uint32_u *)a1;
}

int32_t sub_142df6490(uint32_t a1, struct s_142df6490_1 *a2)
{
    uint32_t v1, v2, v3, v4, v5, v8, v9, v12, v14, v15, v16, v19, v25;
    void *v6, *v10, *v13;
    uint128_t v7, v11;
    uint64_t v17, v20, v21, v22, v23, v24;
    uint16_t v18;

    v1 = *(uint32_u *)&g_14ab76ae0;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return 0;
    }
    v2 = v1 - 1;
    v3 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = (v4 >> 16) ^ v4;
    v6 = *(ptr_u *)&g_14ab76ae8;
    v7 = (uint8_t)v5 & 0x7f;
    v8 = v5 >> 7;
    for (;;) {
        v9 = v8 & v2;
        v10 = ((char *)(v6)) + (uint64_t)v9 * 1296;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (__builtin_expect(!!(v12 != 0), 0)) {
            v13 = ((char *)(v10)) + 16;
            v14 = (uint16_t)v12;
            for (;;) {
                v15 = ctz32(v14);
                if (*(uint32_u *)(((char *)(v13)) + v15 * 80) == a1) {
                    v16 = (v9 << 4) | v15;
                    if (v16 == -1) {
                        return 0;
                    }
                    v17 = (v15 & 0xf) * 80 + ((uint64_t)v6 + (uint64_t)(v16 >> 4) * 1296);
                    if (a2->f0x8_64 == 0) {
                        return (uint32_t)*(uint16_u *)(v17 + 88);
                    }
                    v18 = *(uint16_u *)(v17 + 88);
                    if (v18 == 0) {
                        return 0;
                    }
                    v19 = 0;
                    v20 = *(uint64_u *)(v17 + 80);
                    v21 = (uint64_t)((uint32_t)v18 << 2) * 3;
                    do {
                        v22 = a2->f0x0_64;
                        v23 = a2->f0x8_64;
                        if (v22 == 0) {
                            v24 = ((fn_t)v23)(v20);
                        } else {
                            v24 = ((fn_t)v23)(v22, v20);
                        }
                        v19 = v19 + (uint8_t)v24;
                        v20 = v20 + 12;
                        v21 = v21 - 12;
                    } while (v21 != 0);
                    return v19;
                }
                v25 = (v14 - 1) & v14;
                if (v25 == 0) break;
                v14 = v25;
            }
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) {
            v19 = 0;
            break;
        }
        v8 = v9 + 1;
    }
    return v19;
}

void sub_142df65e0(uint64_t a1, uint32_t a2, struct s_142df65e0_2 *a3)
{
    if (a3 == NULL || a3->f0x10_64 != a1 || a3->f0x5c_32 != a2) {
        return;
    }
    sub_1412482b0(a3, 1); return;
}

int8_t class_146381510__vf0(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x7f002c1f) | (a2 == 19);
}

struct class_146381510 *class_146381510::vf2(uint32_t a2)
{
    struct s_142df6620_32 *v1;
    int32_t v2, v4, v5, v6, v8;
    uint64_t v3, v7, v9;
    bool v10;

    this->vt = ((struct class_146381510_vtbl *)((void *)&g_146381510));
    ((struct class_14637d140 *)((struct class_14637d140 *)this))->ctor_2();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_147c342c0));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = v1->f0x20_64;
    v4 = ((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0x7f000000) | v2) + 0x1000000;
    v5 = (v4 & 0x7f000000) != 0 ? v4 : (v2 & 0xffffff) | 0x1000000;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v8 = v5 & 0x7f000000;
    v7 = v5 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v3 & 0xffffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v3, ((v3 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v3 == v9;
        if (v3 != v9) {
            v3 = v10 ? v3 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

void sub_142df6700(struct s_142df6700_0 *a1, uint32_t a2)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (void *)sub_144d9c140(16, (uint64_t)a2 << 5);
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        memcpy(v1, ((void *)(a1->f0x8_64)), (uint64_t)v2 << 5);
    }
    v3 = a1->f0x8_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}

void *sub_142df6760(uint32_t a1)
{
    void *v1, *v5;
    uint64_t v2, v3, v4;

    if (a1 == 0) {
        v1 = NULL;
    } else {
        v2 = a1;
        v3 = (v2 << 4) + (v2 << 5);
        v1 = (void *)sub_144d9c140(16, v3);
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            if (v5 != NULL) {
                sub_142dd27e0(((struct s_14003aff0_32 *)(v5)));
            }
            v4 = v4 + 48;
        } while (v3 != v4);
    }
    return v1;
}

struct class_146383208 *class_146383208::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146383208_vtbl *)((void *)&g_146383208));
    sub_145a8ba00(((struct s_145a8ba00_0 *)(((char *)((void *)this)) + 8)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

int8_t class_14637dc20__vf0(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x7f002c1f) | (a2 == 14);
}

void *class_14637dc20::vf23(void *a2)
{
    *(uint32_u *)a2 = this->f0xa0_32;
    return a2;
}

void class_14637dc20::vf33(struct s_1400016d0_33 *a2, int64_t a3)
{
    sub_141248390(((struct class_14637e0e0 *)(this)), a2, a3); return;
}

uint64_t sub_142df6830(uint64_t a1)
{
    return a1 - 112;
}

int8_t class_1463812a0__vf0(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x7f002c1f) | (a2 == 12);
}

struct class_1463812a0 *class_1463812a0::vf2(uint32_t a2)
{
    struct s_142df6860_32 *v1;
    int32_t v2, v4, v5, v6, v8;
    uint64_t v3, v7, v9;
    bool v10;

    this->vt = ((struct class_1463812a0_vtbl *)((void *)&g_1463812a0));
    this->f0x70_64 = (uint64_t)&g_1463814f8;
    ((struct class_14637d140 *)((struct class_14637d140 *)this))->ctor_2();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_147c342c0));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = v1->f0x20_64;
    v4 = ((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0x7f000000) | v2) + 0x1000000;
    v5 = (v4 & 0x7f000000) != 0 ? v4 : (v2 & 0xffffff) | 0x1000000;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v8 = v5 & 0x7f000000;
    v7 = v5 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v3 & 0xffffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v3, ((v3 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v3 == v9;
        if (v3 != v9) {
            v3 = v10 ? v3 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}
