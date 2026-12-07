#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1416535b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/audio/audio_140074070.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140087aa0.h"
#include "americas/src/sub_story/game/audio/audio_140087ad0.h"
#include "americas/src/sub_story/game/renderer/renderer_140103a80.h"
#include "americas/src/sub_story/game/vfx/vfx_1401d89d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401ef950.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/animation/animation_14136d220.h"
#include "americas/src/sub_story/game/vfx/vfx_1414312c0.h"
#include "americas/src/sub_story/game/control/control_1417f1cd0.h"
#include "americas/src/sub_story/game/stats/stats_141fd8630.h"
#include "americas/src/sub_story/game/network/network_14255ca20.h"
#include "americas/src/sub_story/game/system/system_144ebf810.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"

uint64_t sub_1416535b0(struct s_1416535c0_0 *a1, int32_t a2)
{
    return sub_1416535c0(a1, (uint32_t)a2);
}

uint64_t sub_1416535c0(struct s_1416535c0_0 *a1, int32_t a2)
{
    void *v1, *v2, *v9;
    struct s_1416535c0_33 *v3;
    uint64_t v4, v14, v16, v18;
    struct s_1401d89d0_1 *v5;
    struct s_1416535c0_34 *v6;
    struct s_1416535c0_35 *v7;
    struct s_1416535c0_36 *v8;
    struct s_1416535c0_32 *v10;
    int16_t v11;
    struct s_1416535c0_38 *v12;
    struct s_1414312c0_0 *v13;
    int64_t v15;
    uint128_t v17;
    uint128_t local_c8;
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint128_t local_78;

    v1 = (void *)sub_1450e1520(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    if (a2 < 0 || ((uint32_t)((uint64_t)1551 >> ((uint8_t)a2 & 0x3f)) & 1) == 0) {
        v2 = (void *)&g_14ab6c948;
    } else {
        v2 = v1 + (int64_t)*(int32_u *)(g_14670ec90 + ((uint64_t)(uint32_t)a2 << 2)) * 40 + 136;
    }
    v3 = *(ptr_u *)v2;
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v4 = v3->f0x30_32;
    }
    v1 = (void *)sub_140087aa0(v4);
    if ((uint8_t)(uint64_t)v1 == 0) {
        return (uint64_t)v1;
    }
    v1 = (void *)sub_140087ad0(a1, (uint32_t)a2);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v5 = *(ptr_u *)v1;
    if (v5 == NULL) {
        return (uint64_t)v1;
    }
    v6 = (struct s_1416535c0_34 *)sub_1401d89d0(v1 + 128, v5);
    if (v6 == NULL) {
        return (uint64_t)v6;
    }
    v7 = (struct s_1416535c0_35 *)v6->f0x38_64;
    if (v7 == NULL || v7->f0x10_32 == 0) {
        return (uint64_t)v6;
    }
    v8 = (struct s_1416535c0_36 *)sub_1450ed6c0(v6->f0x9c_32);
    if (v8 == NULL || v8->f0x14c_8 == 0) {
        return (uint64_t)v8;
    }
    v9 = (void *)v8->f0x10_64;
    if (v9 == NULL) {
        return (uint64_t)v8;
    }
    v10 = (struct s_1416535c0_32 *)a1->f0x10_64;
    if (v9 != v10) {
        return (uint64_t)v8;
    }
    v11 = v8->f0x148_16;
    v12 = *(ptr_u *)(sub_1450f21c0(v10->f0x9c_32) + 40);
    sub_144ec0a70(sub_141fd8630(v12->f0x170_64, v12->f0x1a0_64), (uint32_t)v11, &local_78);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, local_78)) & 7) != 0) {
        v13 = (struct s_1414312c0_0 *)sub_1417f1cd0(v6, 0);
        if (v13 != NULL) {
            sub_1414312c0(v13, 1, 0, 2, 1);
        }
        *(ptr_u *)local_b8 = v2;
        *(ptr_u *)&local_b8[8] = v6;
        *(uint32_u *)&local_b8[16] = v11;
        v14 = a1->f0x10_64;
        *(ptr_u *)local_98 = local_b8;
        *(ptr_u *)&local_98[8] = (void *)sub_142563610;
        *(ptr_u *)&local_98[16] = (void *)sub_1403a85f0;
        *(ptr_u *)&local_98[24] = (void *)sub_140004380;
        *(uint64_u *)&local_b8[24] = v14;
        v15 = 6;
        v16 = (uint64_t)local_98;
    } else {
        v17 = *(uint128_u *)(v1 + 8);
        local_c8 = v17;
        v18 = a1->f0x10_64;
        *(ptr_u *)local_98 = local_b8;
        *(ptr_u *)&local_98[8] = (void *)sub_142563570;
        *(ptr_u *)&local_98[16] = (void *)sub_1403a85f0;
        *(ptr_u *)&local_98[24] = (void *)sub_140004380;
        *(uint64_u *)local_b8 = v18;
        *(uint128_u *)&local_b8[8] = v17;
        *(uint32_u *)&local_b8[24] = a2;
        v15 = 4;
        v16 = (uint64_t)local_98;
    }
    v1 = (void *)sub_1402e5b80(v15, v16);
    return (uint64_t)v1;
}
