#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1419d11d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140073530.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403693c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140369600.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14114a230.h"
#include "americas/src/sub_story/game/scene/scene_141339c20.h"
#include "americas/src/sub_story/game/streaming/streaming_14197a730.h"
#include "americas/src/sub_story/game/task/ai_1419d1440.h"
#include "americas/src/sub_story/game/animation/animation_14315ce50.h"
#include "americas/src/sub_story/game/physics/physics_143160cd0.h"
#include "americas/src/sub_story/game/audio/audio_1433ec150.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/physics/physics_14525fbb0.h"

int32_t sub_1419d11d0(struct s_1419d11d0_0 *a1, uint64_t a2, struct s_14114a2c0_1 *a3, struct s_1419d11d0_3 *a4, uint64_t a5, uint8_t a6)
{
    uint64_t rbp;
    uint64_t v1;
    uint8_t v2, v9;
    uint32_t v3, v4, v6;
    struct s_1419d11d0_34 *v5;
    struct s_1419d11d0_33 *v7;
    struct s_1419d11d0_32 *v8;
    uint8_t local_80[16];
    uint8_t local_70[16];
    uint8_t local_60[32];

    sub_140073530(local_80, a2, a2 >> 32);
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_80[8]) == 0) {
        return 0;
    }
    if ((uint8_t)sub_141339c20(local_80, *(uint32_u *)a1->f0x10_64, 4) == 0) {
        return 0;
    }
    v1 = a1->f0xcc_64;
    v2 = a6;
    if ((~v_sext32to64x2((uint64_t)v_eq32x4((uint128_t)v1, (uint128_t)a2)) & v_eq32x4(__clobbered_xmm2, __clobbered_xmm2) & u128(0x8000000000000000, 0x8000000000000000)) == 0) {
        v3 = (rbp & 0xffffffffffffff00) | 1;
        if (v2 == 0 || (a1->f0xfc_8 & 2) != 0 || a1->f0xc4_32 == 1) {
            return v3;
        }
        sub_14114a230(a1, a3, 1);
        return v3;
    }
    sub_14197ae30(a1, v1);
    sub_14525fbb0(local_60);
    a1->f0xcc_64 = *(uint64_u *)local_60;
    a1->f0xfd_8 = a1->f0xfd_8 & 0xef;
    v4 = a1->f0xc0_32;
    if (v4 != 0x1ffff) {
        v5 = *(ptr_u *)&g_14abbe2e8;
        v6 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)(v4 & 0x1ffff) << 2));
        if ((~v6 & v5->f0x30_32) == 0 && (v6 & 0x7fe0000) == (v4 & 0xfffe0000) && v5->f0x0_64 != 0) goto L_1419d1312;
    }
    v7 = (struct s_1419d11d0_33 *)a1->f0x18_64;
    if (v7 != NULL && v7->f0x18_32 != 0) {
    L_1419d1312:
        if ((*(uint8_t *)(a4->f0x20_64 + 132) & 8) == 0 && a4->f0xc0_16 != 10) {
            return 0;
        }
    }
    v8 = (struct s_1419d11d0_32 *)a1->f0x10_64;
    v9 = (a1->f0xc4_32 != 1) & (v8->f0x14_8 >> 3);
    sub_140522a80(local_80, v8->f0x0_32, a4, (uint32_t)(((uint64_t)local_60 & 0xffffffffffffff00) | v9), a5);
    if ((uint8_t)sub_14315ce50(local_80, *(uint32_u *)a1->f0x10_64) != 0) {
        sub_143160cd0(local_80, *(uint32_u *)a1->f0x10_64, -1.0f);
        sub_1419d1440(local_80, *(uint32_u *)a1->f0x10_64, 0);
    }
    v3 = (rbp & 0xffffffffffffff00) | 1;
    if (v9 != 0) {
        return v3;
    }
    if (v2 != 0 && (a1->f0xfc_8 & 2) == 0 && a1->f0xc4_32 != 1) {
        VCALL(a1, 1)(a1);
        *(ptr_u *)local_60 = local_70;
        *(ptr_u *)&local_60[8] = (void *)sub_1433ec8f0;
        *(ptr_u *)local_70 = a1;
        *(ptr_u *)&local_60[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_70[8] = a3;
        *(ptr_u *)&local_60[24] = (void *)sub_140004380;
        sub_1402e5b80(4, local_60);
    }
    a1->f0xcc_64 = a2;
    sub_140522190(local_80);
    return v3;
}
