#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143e5ef60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/physics/physics_140054d50.h"
#include "americas/src/sub_story/game/physics/physics_140057af0.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc5a0.h"
#include "americas/src/sub_story/game/script/script_1400c70c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f6aa0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_14013fff0.h"
#include "americas/src/sub_story/game/task/ai_140153750.h"
#include "americas/src/sub_story/game/task/ai_140155240.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/renderer/renderer_140203d10.h"
#include "americas/src/sub_story/game/frontend/frontend_140299200.h"
#include "americas/src/sub_story/game/peds/peds_140487ac0.h"
#include "americas/src/sub_story/game/streaming/streaming_140510bc0.h"
#include "americas/src/sub_story/game/streaming/streaming_140510ca0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405df560.h"
#include "americas/src/sub_story/game/peds/peds_1407c0bd0.h"
#include "americas/src/sub_story/game/audio/audio_1408ac750.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/system/system_1409d4b60.h"
#include "americas/src/sub_story/game/renderer/renderer_140a69070.h"
#include "americas/src/sub_story/game/system/system_140b1e4c0.h"
#include "americas/src/sub_story/game/peds/peds_140c31d00.h"
#include "americas/src/sub_story/game/renderer/renderer_140f49c80.h"
#include "americas/src/sub_story/game/system/system_141063c10.h"
#include "americas/src/sub_story/game/streaming/streaming_14156d970.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/network/network_141c86590.h"
#include "americas/src/sub_story/game/streaming/streaming_141d3f6b0.h"
#include "americas/src/sub_story/game/task/ai_141f128f0.h"
#include "americas/src/sub_story/game/task/ai_141f669e0.h"
#include "americas/src/sub_story/game/task/ai_141f66c60.h"
#include "americas/src/sub_story/game/vfx/vfx_141f7f910.h"
#include "americas/src/sub_story/game/streaming/streaming_14209fe10.h"
#include "americas/src/sub_story/game/stats/stats_1421c3410.h"
#include "americas/src/sub_story/game/streaming/streaming_1421c7200.h"
#include "americas/src/sub_story/game/stats/stats_1421f7820.h"
#include "americas/src/sub_story/game/stats/stats_1421f8400.h"
#include "americas/src/sub_story/game/audio/audio_1422b2820.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256fe80.h"
#include "americas/src/sub_story/game/task/ai_14257f2d0.h"
#include "americas/src/sub_story/game/vfx/vfx_142970850.h"
#include "americas/src/sub_story/game/peds/peds_143323740.h"
#include "americas/src/sub_story/game/audio/audio_14394eea0.h"
#include "americas/src/sub_story/game/peds/peds_1439916e0.h"
#include "americas/src/sub_story/game/peds/peds_143993d00.h"
#include "americas/src/sub_story/game/peds/peds_143998510.h"
#include "americas/src/sub_story/game/renderer/renderer_143ae2cf0.h"
#include "americas/src/sub_story/game/peds/peds_143cc5d20.h"
#include "americas/src/sub_story/game/audio/audio_143d16d00.h"
#include "americas/src/sub_story/game/renderer/renderer_143d67400.h"
#include "americas/src/sub_story/game/stats/stats_143d7e330.h"
#include "americas/src/sub_story/game/stats/stats_143d83360.h"
#include "americas/src/sub_story/game/control/control_143e65880.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6a3a0.h"
#include "americas/src/sub_story/game/physics/physics_144e7bb10.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7eea0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbd20.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/peds/peds_144f68ae0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_145003180.h"
#include "americas/src/sub_story/game/task/ai_14500f790.h"
#include "americas/src/sub_story/game/scene/scene_1452f41b0.h"
#include "americas/src/sub_story/game/physics/physics_1453c3ab0.h"
#include "americas/src/sub_story/game/streaming/streaming_14550ac60.h"
#include "americas/src/sub_story/game/system/system_14555a650.h"
#include "americas/src/sub_story/game/physics/physics_14555acb0.h"
#include "americas/src/sub_story/game/physics/physics_145560970.h"
#include "americas/src/sub_story/game/audio/audio_1455a9f60.h"
#include "americas/src/sub_story/game/audio/audio_1455aa040.h"
#include "americas/src/sub_story/game/audio/audio_1455aa0b0.h"
#include "americas/src/sub_story/game/audio/audio_1455aa130.h"
#include "americas/src/sub_story/game/renderer/renderer_1455ad320.h"
#include "americas/src/sub_story/game/network/network_1455c5d70.h"
#include "americas/src/sub_story/game/network/network_1455c6930.h"

void sub_143e5ef60(struct s_14179e3c0_0 *a1)
{
    sub_143e657c0(a1); return;
}

void sub_143e5ef70(struct s_14179e3c0_0 *a1)
{
    sub_143e64f80(a1); return;
}

void sub_143e5ef80(struct s_14179e3c0_0 *a1)
{
    sub_143e646a0(a1); return;
}

void sub_143e5ef90(struct s_14179e3c0_0 *a1)
{
    sub_143e63d70(a1); return;
}

void sub_143e5efa0(struct s_14179e3c0_0 *a1)
{
    sub_143e63500(a1); return;
}

void sub_143e5efb0(struct s_14179e3c0_0 *a1)
{
    sub_143e62cb0(a1); return;
}

void sub_143e5efc0(struct s_14179e3c0_0 *a1)
{
    sub_143e62470(a1); return;
}

void sub_143e5efd0(struct s_14179e3c0_0 *a1)
{
    sub_143e61ba0(a1); return;
}

void sub_143e5efe0(struct s_143e61200_0 *a1)
{
    sub_143e61200(a1); return;
}

void sub_143e5eff0(struct s_14179e3c0_0 *a1)
{
    sub_143e609c0(a1); return;
}

void sub_143e5f000(struct s_14179e3c0_0 *a1)
{
    sub_143e600a0(a1); return;
}

void sub_143e5f010(struct s_14179e3c0_0 *a1)
{
    sub_143e5f860(a1); return;
}

int8_t sub_143e5f020(void)
{
    sub_141f7f910();
    return 1;
}

int8_t sub_143e5f030(void)
{
    struct class_1463f1b30 *v1;

    v1 = ((struct class_1463f1b30 *)(*(ptr_u *)&g_14a922f98));
    v1->vt->vf5(v1);
    return 1;
}

int8_t sub_143e5f050(void)
{
    return sub_140299200();
}

int8_t sub_143e5f060(void)
{
    sub_1433237d0(((struct class_1463f1b30 *)(*(uint64_u *)&g_14a922f98)));
    return 1;
}

int8_t sub_143e5f080(void)
{
    return sub_1409d4b60(((struct class_1463f1b30 *)(*(uint64_u *)&g_14a922f98)));
}

int8_t sub_143e5f090(void)
{
    sub_1407c0bd0();
    return 1;
}

int8_t sub_143e5f0a0(void)
{
    struct s_145560970_0 *v1;
    struct s_145560970_0 *v2;
    struct s_145560970_0 *v3;
    uint8_t local_8d[1];
    uint8_t local_8c[4];
    uint8_t local_88[32];
    uint8_t local_68[40];

    v1 = ((struct s_145560970_0 *)(*(ptr_u *)&g_14a210cb0));
    *(uint64_u *)&local_68[16] = 0x400000005;
    *(uint128_t *)local_68 = 0;
    *(ptr_u *)local_88 = local_8d;
    *(ptr_u *)&local_88[8] = (void *)sub_143e5f850;
    *(ptr_u *)&local_88[16] = (void *)sub_140004380;
    *(ptr_u *)&local_88[24] = (void *)sub_140004380;
    *(uint32_u *)&local_68[24] = 4;
    *(uint64_u *)&local_68[32] = 0;
    *(uint32_u *)&local_68[8] = 4;
    sub_1400548c0(v1, local_8c, ((struct s_1400548c0_2 *)(local_88)), ((struct s_1400548c0_3 *)(local_68)));
    v2 = ((struct s_145560970_0 *)(*(ptr_u *)&g_14a210cb0));
    *(ptr_u *)local_88 = local_8d;
    *(ptr_u *)&local_88[8] = (void *)sub_143e5f850;
    *(ptr_u *)&local_88[16] = (void *)sub_140004380;
    *(ptr_u *)&local_88[24] = (void *)sub_140004380;
    sub_1400548c0(v2, local_8c, ((struct s_1400548c0_2 *)(local_88)), ((struct s_1400548c0_3 *)(local_68)));
    v3 = ((struct s_145560970_0 *)(*(ptr_u *)&g_14a210cb0));
    *(ptr_u *)local_88 = local_8d;
    *(ptr_u *)&local_88[8] = (void *)sub_143e5f850;
    *(ptr_u *)&local_88[16] = (void *)sub_140004380;
    *(ptr_u *)&local_88[24] = (void *)sub_140004380;
    sub_1400548c0(v3, local_8c, ((struct s_1400548c0_2 *)(local_88)), ((struct s_1400548c0_3 *)(local_68)));
    sub_1400c70c0();
    return 1;
}

int8_t sub_143e5f190(void)
{
    sub_1421fe5a0();
    return 1;
}

int8_t sub_143e5f1a0(void)
{
    sub_141f669e0();
    return 1;
}

int32_t sub_143e5f1b0(void)
{
    return sub_140b1e4c0();
}

int8_t sub_143e5f1c0(void)
{
    sub_1421ff7d0();
    return 1;
}

int8_t sub_143e5f1d0(void)
{
    sub_141f66c60();
    return 1;
}

int32_t sub_143e5f1e0(void)
{
    return sub_140c31d00();
}

void sub_143e5f1f0(struct s_143e5f1f0_0 *a1, void *a2, uint64_t a3, uint64_t a4, uint32_t a5, uint8_t a6)
{
    uint64_t v1, v4, v12, v14, v19, v21, v23, v30, v32, v37, v39, v41;
    uint32_t v2, v17, v35;
    uint8_t v3, v5, v15;
    struct s_143e5f1f0_32 *v6, *v24;
    struct s_143e5f1f0_33 *v7;
    struct s_143e5f1f0_34 *v8;
    struct s_143e5f1f0_36 *v9;
    int16_t v10, v28;
    void *v11, *v13, *v29, *v31;
    struct s_143e5f1f0_37 *v16;
    struct s_143e5f1f0_38 *v18;
    struct s_143e5f1f0_40 *v20, *v22;
    struct s_143e5f1f0_41 *v25;
    struct s_143e5f1f0_42 *v26;
    struct s_143e5f1f0_44 *v27;
    struct s_143e5f1f0_45 *v33;
    struct s_143e5f1f0_46 *v34;
    struct s_143e5f1f0_47 *v36;
    struct s_143e5f1f0_49 *v38, *v40;
    uint8_t local_91;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint8_t local_70[16];
    uint8_t local_60[32];

    local_90 = (uint64_t)a2;
    v1 = a1->f0x0_64;
    v2 = a5;
    v3 = a6;
    local_88 = (uint64_t)a1;
    local_80 = v1;
    if ((v3 & 1) == 0) {
        v4 = v2;
        v5 = a3;
    } else {
        v6 = (struct s_143e5f1f0_32 *)a1->f0x8_64;
        local_78 = a4;
        local_91 = a3;
        *(uint64_u *)local_70 = 0;
        *(uint64_u *)&local_70[8] = a4;
        *(ptr_u *)local_60 = local_70;
        *(ptr_u *)&local_60[8] = (void *)sub_143e5f750;
        *(ptr_u *)&local_60[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_60[24] = (void *)sub_140004380;
        v7 = (struct s_143e5f1f0_33 *)sub_141c86590(local_60, v2, 0);
        v7->f0x73_8 = 0;
        v7->f0xd9_8 = v7->f0xd9_8 | 0x40;
        v8 = ((struct s_143e5f1f0_34 *)(*(ptr_u *)(v6->f0x40_64 + ((uint64_t)(v6->f0x3c_32 - 1) << 3))));
        v9 = (struct s_143e5f1f0_36 *)sub_144f2e340(((void *)(*(uint64_u *)(v8->f0x80_64 + 32))), v8->f0x88_32);
        v10 = v9->f0xf08_16;
        v11 = (void *)v9->f0xf00_64;
        if (v10 != v9->f0xf0a_16) {
            v12 = v10;
            v13 = v11;
        } else {
            v13 = (void *)sub_144d9c140(8, ((uint64_t)v10 << 3) + 32);
            if (v10 != 0) {
                memcpy(v13, v11, (uint32_t)v10 << 3);
            }
            if (v11 != NULL) {
                sub_144d9c130(((uint64_t)(v11)));
            }
            v9->f0xf0a_16 = v10 + 4;
            v9->f0xf00_64 = (uint64_t)v13;
            v12 = v9->f0xf08_16;
        }
        v14 = local_90;
        a1 = (struct s_143e5f1f0_0 *)local_88;
        v9->f0xf08_16 = v12 + 1;
        *(uint64_u *)(((char *)(v13)) + ((uint64_t)(uint16_t)v12 << 3)) = v14;
        v8->f0xf6_8 = 1;
        v15 = local_91;
        v5 = v15;
        v16 = (struct s_143e5f1f0_37 *)a1->f0x10_64;
        v17 = v16->f0x4_32;
        v16->f0x4_32 = v17 + 1;
        v18 = (struct s_143e5f1f0_38 *)local_80;
        *(ptr_u *)(((char *)((void *)v16)) + ((uint64_t)v17 << 3) + 8) = v7;
        v19 = *(uint64_u *)(v18->f0x40_64 + ((uint64_t)(v18->f0x3c_32 - 1) << 3)) + 232;
        v20 = ((struct s_1401457e0_40 *)(*(ptr_u *)v19));
        if (v20 != NULL) {
            v21 = v20->f0x60_64;
            if (v21 != 0) {
                ((fn_t)v21)(((uint64_t)v20 + 15) & 0xfffffffffffffff0, v18);
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v20, 104);
        }
        v22 = (struct s_143e5f1f0_40 *)sub_144f97130(104);
        v4 = a5;
        a4 = local_78;
        if (v22 != NULL) {
            v23 = ((uint64_t)v22 + 15) & 0xfffffffffffffff0;
            if (v23 != 0) {
                *(uint8_t *)v23 = v15;
            }
            v22->f0x50_64 = (uint64_t)sub_143e5f830;
            v22->f0x58_64 = (uint64_t)sub_1422b2820;
            v22->f0x60_64 = (uint64_t)sub_140004380;
        }
        *(ptr_u *)v19 = v22;
    }
    if ((v3 & 2) == 0) {
        return;
    }
    v24 = (struct s_143e5f1f0_32 *)a1->f0x8_64;
    *(uint64_u *)local_70 = 0x100000001;
    *(uint64_u *)&local_70[8] = a4;
    *(ptr_u *)local_60 = local_70;
    *(ptr_u *)&local_60[8] = (void *)sub_143e5f750;
    *(ptr_u *)&local_60[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
    v25 = (struct s_143e5f1f0_41 *)sub_141c86590(local_60, v4, 0);
    v25->f0x73_8 = 1;
    v25->f0xd9_8 = v25->f0xd9_8 | 0x40;
    v26 = ((struct s_143e5f1f0_42 *)(*(ptr_u *)(v24->f0x40_64 + ((uint64_t)(v24->f0x3c_32 - 1) << 3))));
    v27 = (struct s_143e5f1f0_44 *)sub_144f2e340(((void *)(*(uint64_u *)(v26->f0x80_64 + 32))), v26->f0x88_32);
    v28 = v27->f0xf08_16;
    v29 = (void *)v27->f0xf00_64;
    if (__builtin_expect(!!(v28 != v27->f0xf0a_16), 0)) {
        v30 = v28;
        v31 = v29;
    } else {
        v31 = (void *)sub_144d9c140(8, ((uint64_t)v28 << 3) + 32);
        if (v28 != 0) {
            memcpy(v31, v29, (uint32_t)v28 << 3);
        }
        if (v29 != NULL) {
            sub_144d9c130(((uint64_t)(v29)));
        }
        v27->f0xf0a_16 = v28 + 4;
        v27->f0xf00_64 = (uint64_t)v31;
        v30 = v27->f0xf08_16;
    }
    v32 = local_90;
    v27->f0xf08_16 = v30 + 1;
    *(uint64_u *)(((char *)(v31)) + ((uint64_t)(uint16_t)v30 << 3)) = v32;
    v33 = (struct s_143e5f1f0_45 *)local_88;
    v26->f0xf6_8 = 1;
    v34 = (struct s_143e5f1f0_46 *)v33->f0x10_64;
    v35 = v34->f0x4_32;
    v34->f0x4_32 = v35 + 1;
    v36 = (struct s_143e5f1f0_47 *)local_80;
    *(ptr_u *)(((char *)((void *)v34)) + ((uint64_t)v35 << 3) + 8) = v25;
    v37 = *(uint64_u *)(v36->f0x40_64 + ((uint64_t)(v36->f0x3c_32 - 1) << 3)) + 232;
    v38 = ((struct s_1401457e0_40 *)(*(ptr_u *)v37));
    if (v38 != NULL) {
        v39 = v38->f0x60_64;
        if (v39 != 0) {
            ((fn_t)v39)(((uint64_t)v38 + 15) & 0xfffffffffffffff0, v36);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v38, 104);
    }
    v40 = (struct s_143e5f1f0_49 *)sub_144f97130(104);
    if (v40 != NULL) {
        v41 = ((uint64_t)v40 + 15) & 0xfffffffffffffff0;
        if (__builtin_expect(!!(v41 != 0), 0)) {
            *(uint8_t *)v41 = v5;
        }
        v40->f0x50_64 = (uint64_t)sub_143e5f830;
        v40->f0x58_64 = (uint64_t)sub_1422b2820;
        v40->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v37 = v40;
    return;
}

int8_t sub_143e5f5d0(struct s_143e5f5d0_0 *a1)
{
    uint32_t v1, v2, v3, v5;
    struct s_145560970_0 *v4;
    uint8_t local_94[8];
    uint8_t local_8c[4];
    uint8_t local_88[32];
    uint8_t local_68[40];

    v1 = a1->f0x0_32;
    *(uint128_t *)local_68 = 0;
    *(uint64_u *)&local_68[32] = 0;
    *(uint64_u *)&local_68[16] = 5;
    *(uint32_u *)&local_68[8] = 4;
    v2 = (uint64_t)(v1 == 0) * 3 + 5;
    *(uint32_u *)&local_68[24] = a1->f0x4_32;
    v3 = 0;
    do {
        v4 = ((struct s_145560970_0 *)(*(ptr_u *)&g_14a210cb0));
        *(uint32_u *)local_94 = v3;
        *(uint32_u *)&local_94[4] = v2;
        *(ptr_u *)local_88 = local_94;
        *(ptr_u *)&local_88[8] = (void *)sub_143e5f740;
        *(ptr_u *)&local_88[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_88[24] = (void *)sub_140004380;
        sub_1400548c0(v4, local_8c, ((struct s_1400548c0_2 *)(local_88)), ((struct s_1400548c0_3 *)(local_68)));
        v5 = v3 + 1;
        v3 = v5;
    } while (v2 != v3);
    return 1;
}

uint64_t sub_143e5f690(void)
{
    return sub_1455aa130();
}

int8_t sub_143e5f6a0(void)
{
    sub_14550ac60();
    return 1;
}

int32_t sub_143e5f6b0(void)
{
    return sub_14555a650();
}

int8_t sub_143e5f6c0(void)
{
    sub_1452f41b0();
    return 1;
}

int8_t sub_143e5f6d0(void)
{
    return sub_1455a9f60();
}

int8_t sub_143e5f6e0(void)
{
    sub_144e7bb10();
    return 1;
}

int8_t sub_143e5f6f0(void)
{
    sub_14555acb0();
    return 1;
}

int8_t sub_143e5f700(void)
{
    return sub_142203370();
}

int8_t sub_143e5f710(void)
{
    sub_140f49c80();
    return 1;
}

uint64_t sub_143e5f720(void)
{
    return sub_1455aa040();
}

int8_t sub_143e5f730(void)
{
    sub_140a69070();
    return 1;
}

int32_t sub_143e5f740(void)
{
    return sub_142202f10();
}

int8_t sub_143e5f750(struct s_143e5f750_0 *a1)
{
    uint32_t v1, v2, v3, v6;
    struct s_145560970_0 *v4;
    uint64_t v5;
    uint8_t local_a0[16];
    uint8_t local_8c[4];
    uint8_t local_88[32];
    uint8_t local_68[40];

    v1 = a1->f0x0_32;
    *(uint128_t *)local_68 = 0;
    *(uint64_u *)&local_68[32] = 0;
    v2 = (uint64_t)(v1 == 0) * 3 + 5;
    *(uint64_u *)&local_68[16] = 0x200000010;
    *(uint32_u *)&local_68[8] = 4;
    *(uint32_u *)&local_68[24] = a1->f0x4_32;
    v3 = 0;
    do {
        *(uint32_u *)local_a0 = v3;
        *(uint32_u *)&local_a0[4] = v2;
        v4 = ((struct s_145560970_0 *)(*(ptr_u *)&g_14a210cb0));
        v5 = a1->f0x8_64;
        *(ptr_u *)local_88 = local_a0;
        *(ptr_u *)&local_88[8] = (void *)sub_143e5f840;
        *(ptr_u *)&local_88[24] = (void *)sub_140004380;
        *(ptr_u *)&local_88[16] = (void *)sub_1408d04c0;
        *(uint64_u *)&local_a0[8] = v5;
        sub_1400548c0(v4, local_8c, ((struct s_1400548c0_2 *)(local_88)), ((struct s_1400548c0_3 *)(local_68)));
        v6 = v3 + 1;
        v3 = v6;
    } while (v2 != v3);
    return 1;
}

uint64_t sub_143e5f830(void *a1)
{
    return sub_1455aa0b0(*(uint8_t *)a1);
}

uint64_t sub_143e5f840(struct s_143e5f840_0 *a1)
{
    return ((fn_t)a1->f0x8_64)(a1->f0x4_32, a1->f0x0_32);
}

void sub_143e5f850(void)
{
    sub_1400c70c0(); return;
}

void sub_143e5f860(struct s_14179e3c0_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_143e5f860_32 *v2;
    int32_t v3;
    void *v4;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499aad80));
    v1->f0x160_64 = (uint64_t)a1;
    v1->f0x168_32 = v2->f0xc_32;
    v3 = v1->f0x98_32;
    v1->f0x98_32 = v3 + 1;
    v4 = ((char *)((void *)v1)) + ((int64_t)v3 << 4);
    *(ptr_u *)(((char *)(v4)) + 80) = a1;
    *(ptr_u *)(((char *)(v4)) + 72) = (void *)sub_1455c6930;
    sub_14179e3c0(a1, v1);
    v1->f0x180_32 = 4;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_143e5f920;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0x14271968);
    return;
}

int32_t sub_143e5f920(void *a1)
{
    uint64_t rdi;
    struct s_143e5f920_32 *v1;
    uint32_t v2, v4, v7, v20, v24, v28;
    struct s_143e5f920_34 *v3;
    uint8_t v5, v8;
    uint16_t v6, v18, v21;
    uint64_t v9, v10, v12, v15, v26, v27;
    struct s_143e5f920_36 *v11, *v14;
    void *v13, *v16;
    struct s_14256fe80_0 *v17;
    int64_t v19, v23;
    int32_t v22, v25;
    struct s_143e5f920_35 *v29;

    v1 = ((struct s_14013fff0_0 *)(*(ptr_u *)a1));
    sub_145003180(v1, 0);
    if (v1->f0x17c_32 != *(uint32_u *)(v1->f0x158_64 + 4)) {
        sub_14500f790(v1);
        v1->f0x17c_32 = *(uint32_u *)(v1->f0x158_64 + 4);
    }
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v1->f0x18c_16 == 0 && v1->f0x174_32 == 0), 0)) {
        return v2;
    }
    sub_1453c3ab0(v1);
    v3 = (struct s_143e5f920_34 *)v1->f0x138_64;
    if (v3 != NULL) {
        ((fn_t)v3->f0x50_64)(((uint64_t)v3 + 15) & 0xfffffffffffffff0);
    }
    v4 = v1->f0x114_32;
    if (v4 != 1) {
        v5 = 1;
        if (v4 == 0 && v1->f0xe0_64 != 0) {
            v5 = v1->f0x150_64 == 0;
        }
    } else {
        v5 = 0;
    }
    v6 = v1->f0x18c_16;
    v7 = v1->f0x18e_16 + (uint32_t)v6;
    if (v7 < 2) {
        v8 = v1->f0x150_64 == 0;
        v9 = ((uint64_t)v7 & 0xffffffffffffff00) | ((v7 != 1) | v8);
        v10 = (__clobbered_r8 & 0xffffffffffffff00) | v8;
    } else {
        v9 = 0;
        v10 = __clobbered_r8;
    }
    if ((v5 | (uint8_t)v9) == 0) {
        v11 = (struct s_143e5f920_36 *)v1->f0xe0_64;
        v12 = v11->f0x40_64;
        v13 = (void *)(((uint64_t)v11 + 15) & 0xfffffffffffffff0);
        if (v12 != 0) {
            ((fn_t)v12)(v13, v9);
        }
        if (v13 != NULL) {
            *(ptr_u *)(((char *)(v13)) + 8) = v1;
        }
        v11->f0x30_64 = (uint64_t)sub_143e5fbb0;
        v11->f0x38_64 = (uint64_t)sub_1408d04c0;
        v14 = (struct s_143e5f920_36 *)v1->f0xe0_64;
        v11->f0x40_64 = (uint64_t)sub_140004380;
        v15 = v14->f0x88_64;
        v16 = (void *)(((uint64_t)v14 + 87) & 0xfffffffffffffff0);
        if (v15 != 0) {
            ((fn_t)v15)(v16, sub_1408d04c0);
        }
        if (v16 != NULL) {
            *(ptr_u *)v16 = v1;
        }
        v14->f0x78_64 = (uint64_t)sub_1421ded30;
        v14->f0x80_64 = (uint64_t)sub_1401167b0;
        v14->f0x88_64 = (uint64_t)sub_140004380;
        v17 = (struct s_14256fe80_0 *)v1->f0x150_64;
        if (v17 == NULL) {
            return sub_144e6a3a0(v1, 0, 0xffffffff);
        }
        sub_14256fe80(v17, (uint32_t)(int16_t)v1->f0x192_16, 0);
        v2 = 0;
    } else {
        v18 = v1->f0x20_16;
        if (v6 != 0) {
            v19 = v1->f0x18a_16;
            v20 = 0;
            v21 = v6;
            do {
                v22 = v19 + 1;
                v23 = (uint32_t)(v22 >= v18 ? 0 : v22);
                v10 = (uint64_t)(uint32_t)v19 << 5;
                if (*(uint16_u *)(v1->f0x18_64 + v10 + 8) != 0) {
                    sub_143e5ff40(v1, v19, v10);
                    v21 = v1->f0x18c_16;
                    v10 = __clobbered_r8;
                }
                v24 = v20 + 1;
                v19 = v23;
                v20 = v24;
            } while (v20 < v21);
        }
        v25 = v1->f0x2c_32;
        if (v25 >= 1) {
            v26 = (int64_t)v25 << 5;
            v27 = 0;
            v28 = v18;
            do {
                if (*(uint16_u *)(v1->f0x30_64 + v27 + 8) != 0) {
                    sub_143e5ff40(v1, v28, v10);
                    v10 = __clobbered_r8;
                }
                v27 = v27 + 32;
                v28 = v28 + 1;
            } while (v26 != v27);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v29 = (struct s_143e5f920_35 *)v1->f0x140_64;
        if (v29 != NULL) {
            ((fn_t)v29->f0x50_64)(((uint64_t)v29 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_143e5fbb0(struct s_143e5fbb0_0 *a1, struct s_143e5fbb0_1 *a2, uint64_t a3)
{
    struct s_143e5fbb0_32 *v1;
    int32_t v2, v3, v8, v35;
    void *v4, *v12, *v17, *v40, *v46;
    bool v5, v27, v32;
    uint64_t v6, v9, v14, v29, v33, v36, v37, v42, v44, v49;
    uint16_t v7, v11, v16, v30, v34, v39, v45;
    struct s_143e5fbb0_34 *v10;
    struct s_144e7eea0_0 *v13, *v19, *v41, *v48;
    struct s_143e5fbb0_33 *v15;
    int32_t v18, v20, v21, v22, v23, v24, v25, v26, v28, v31, v47, v50;
    struct s_143e5fbb0_36 *v38;
    struct s_143e5fbb0_35 *v43;
    uint16_t local_58;
    uint8_t local_56[22];

    v1 = (struct s_143e5fbb0_32 *)a1->f0x8_64;
    v2 = a2->f0x20_32;
    v3 = v1->f0x20_16;
    v4 = ((char *)((void *)v1)) + 24;
    *(ptr_u *)&local_56[14] = ((char *)((void *)v1)) + 48;
    *(ptr_u *)&local_56[6] = v4;
    v5 = v2 < v3;
    v6 = *(uint64_u *)(v5 ? (uint64_t)v4 : (uint64_t)&v1->f0x30_64) + ((uint64_t)(uint32_t)(v2 - (v2 >= v3 ? v3 : 0)) << 5);
    v7 = *(uint16_u *)(v6 + 8);
    if (v7 != 0) {
        v8 = v1->f0x110_32;
        *(uint32_u *)&local_56[2] = v8;
        if (v8 > 4) {
            v9 = 0;
            do {
                v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aad80));
                v11 = *(uint16_u *)(*(uint64_u *)v6 + (v9 << 1));
                *(uint16_u *)local_56 = v11;
                if ((~*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) & v10->f0x30_32) == 0) {
                    v12 = (void *)v10->f0x0_64;
                    if (v12 != NULL) {
                        sub_143d16d00(((struct class_14651e490 *)(((char *)(v12)) + v11 * v10->f0x8_32)), v10, a3);
                        a3 = __clobbered_r8;
                    }
                }
                v13 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                if (__builtin_expect(!!(v13 != NULL), 0)) {
                    sub_144e7eea0(v13, (uint32_t)(int16_t)v1->f0x192_16, local_56, 1);
                    a3 = __clobbered_r8;
                }
                v9 = v9 + 1;
            } while (v7 != v9);
        } else {
            v14 = 0;
            v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aad80));
            do {
                v16 = *(uint16_u *)(*(uint64_u *)v6 + (v14 << 1));
                if ((~*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) & v15->f0x30_32) != 0) goto continue_b6;
                v17 = (void *)v15->f0x0_64;
                if (v17 != NULL) {
                    v18 = v16 * v15->f0x8_32;
                    sub_143d16d00(((struct class_14651e490 *)(((char *)(v17)) + v18)), ((void *)((uint8_t)v18)), a3);
                    v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aad80));
                    a3 = __clobbered_r8;
                }
            continue_b6:
                v14 = v14 + 1;
            } while (v7 != v14);
        }
        v19 = (struct s_144e7eea0_0 *)v1->f0x150_64;
        if (((v19 != NULL) & (*(int32_u *)&local_56[2] < 5)) != 0) {
            sub_144e7eea0(v19, (uint32_t)(int16_t)v1->f0x192_16, ((void *)(*(uint64_u *)v6)), v7);
        }
    }
    if (!v5) {
        *(uint16_u *)(v1->f0x30_64 + ((uint64_t)(v2 - (uint32_t)v1->f0x20_16) << 5) + 8) = 0;
    }
    if (__builtin_expect(!!(v1->f0x114_32 != 0), 0)) {
        return;
    }
    if (v1->f0xe0_64 == 0) {
        return;
    }
    if (v1->f0x150_64 == 0) {
        return;
    }
    for (;;) {
        if (v1->f0x1a4_32 == v1->f0x1a8_32) {
            v1->f0x1c0_32 = 0;
            if (v1->f0x1a4_32 == v1->f0x1a8_32) break;
            v20 = atomic_cas32((uint64_t)&v1->f0x1c0_32, 0, 1);
            if (-v20 != 0) break;
        } else {
            v21 = v1->f0x1a0_32;
            v22 = v21 - 1;
            do {
                v23 = v1->f0x1a4_32;
                v24 = v23 + 1;
                v25 = *(uint32_u *)(v1->f0x1b0_64 + ((uint64_t)(v23 & v22) << 2));
                if (v25 != v24) continue;
                v26 = atomic_cas32((uint64_t)&v1->f0x1a4_32, v23, v24);
                v27 = v23 == v26;
                v28 = v27 ? (uint64_t)v23 : (uint64_t)v26;
                if (!v27) continue;
                v29 = v28 & v22;
                v30 = *(uint16_u *)(v1->f0x1b8_64 + (v29 << 1));
                *(uint32_u *)(v1->f0x1b0_64 + (v29 << 2)) = v23 + v21;
                v31 = v1->f0x20_32;
                v32 = (uint16_t)v31 > v30;
                v33 = *(uint64_u *)(v32 ? *(uint64_u *)&local_56[6] : *(uint64_u *)&local_56[14]) + ((uint64_t)(v30 - (uint32_t)(uint16_t)(v32 ? 0 : v31)) << 5);
                v34 = *(uint16_u *)(v33 + 8);
                if (__builtin_expect(!!(v34 != 0), 1)) {
                    v35 = v1->f0x110_32;
                    if (__builtin_expect(!!(v35 > 4), 0)) {
                        v36 = 0;
                        v37 = v22;
                        do {
                            v38 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aad80));
                            v39 = *(uint16_u *)(*(uint64_u *)v33 + (v36 << 1));
                            local_58 = v39;
                            if ((~*(uint32_u *)(v38->f0x28_64 + ((uint64_t)v39 << 2)) & v38->f0x30_32) == 0) {
                                v40 = (void *)v38->f0x0_64;
                                if (v40 != NULL) {
                                    sub_143d16d00(((struct class_14651e490 *)(((char *)(v40)) + v39 * v38->f0x8_32)), v38, v37);
                                    v37 = __clobbered_r8;
                                }
                            }
                            v41 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                            if (v41 != NULL) {
                                sub_144e7eea0(v41, (uint32_t)(int16_t)v1->f0x192_16, &local_58, 1);
                                v37 = __clobbered_r8;
                            }
                            v36 = v36 + 1;
                        } while (v34 != v36);
                    } else {
                        v42 = 0;
                        v43 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aad80));
                        v44 = v22;
                        do {
                            v45 = *(uint16_u *)(*(uint64_u *)v33 + (v42 << 1));
                            if ((~*(uint32_u *)(v43->f0x28_64 + ((uint64_t)v45 << 2)) & v43->f0x30_32) != 0) goto continue_b33;
                            v46 = (void *)v43->f0x0_64;
                            if (__builtin_expect(!!(v46 != NULL), 0)) {
                                v47 = v45 * v43->f0x8_32;
                                sub_143d16d00(((struct class_14651e490 *)(((char *)(v46)) + v47)), ((void *)((uint8_t)v47)), v44);
                                v43 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aad80));
                                v44 = __clobbered_r8;
                            }
                        continue_b33:
                            v42 = v42 + 1;
                        } while (v34 != v42);
                    }
                    v48 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                    if (__builtin_expect(!!(((v35 < 5) & (v48 != NULL)) != 0), 1)) {
                        sub_144e7eea0(v48, (uint32_t)(int16_t)v1->f0x192_16, ((void *)(*(uint64_u *)v33)), v34);
                    }
                }
                if (!v32) {
                    *(uint16_u *)(v1->f0x30_64 + ((uint64_t)(v30 - (uint32_t)v1->f0x20_16) << 5) + 8) = 0;
                }
                v49 = v1->f0xe0_64 + 160;
                v50 = atomic_add32(v49, 0xffffffff);
                break;
            } while (v24 <= v25);
        }
    }
    return;
}

void sub_143e5ff40(struct s_143e5ff40_0 *a1, int32_t a2, uint64_t a3)
{
    int32_t v1, v5;
    bool v2;
    uint64_t v3, v6, v11;
    uint16_t v4, v8, v13;
    struct s_143e5ff40_33 *v7;
    void *v9, *v14;
    struct s_144e7eea0_0 *v10, *v16;
    struct s_143e5ff40_32 *v12;
    uint32_t v15;
    uint8_t local_46[6];

    v1 = a1->f0x20_16;
    v2 = v1 > a2;
    v3 = *(uint64_u *)(v2 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(uint32_t)(a2 - (v1 <= a2 ? v1 : 0)) << 5);
    v4 = *(uint16_u *)(v3 + 8);
    if (v4 != 0) {
        v5 = a1->f0x110_32;
        *(uint32_u *)&local_46[2] = v5;
        if (v5 > 4) {
            v6 = 0;
            do {
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aad80));
                v8 = *(uint16_u *)(*(uint64_u *)v3 + (v6 << 1));
                *(uint16_u *)local_46 = v8;
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) == 0) {
                    v9 = (void *)v7->f0x0_64;
                    if (v9 != NULL) {
                        sub_143d16d00(((struct class_14651e490 *)(((char *)(v9)) + v8 * v7->f0x8_32)), v7, a3);
                        a3 = __clobbered_r8;
                    }
                }
                v10 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                if (__builtin_expect(!!(v10 != NULL), 0)) {
                    sub_144e7eea0(v10, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
                    a3 = __clobbered_r8;
                }
                v6 = v6 + 1;
            } while (v4 != v6);
        } else {
            v11 = 0;
            v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aad80));
            do {
                v13 = *(uint16_u *)(*(uint64_u *)v3 + (v11 << 1));
                if ((~*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & v12->f0x30_32) != 0) goto continue_b6;
                v14 = (void *)v12->f0x0_64;
                if (v14 != NULL) {
                    v15 = v13 * v12->f0x8_32;
                    sub_143d16d00(((struct class_14651e490 *)(((char *)(v14)) + v15)), ((void *)((uint8_t)v15)), a3);
                    v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aad80));
                    a3 = __clobbered_r8;
                }
            continue_b6:
                v11 = v11 + 1;
            } while (v4 != v11);
        }
        v16 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        if (((v16 != NULL) & (*(int32_u *)&local_46[2] < 5)) != 0) {
            sub_144e7eea0(v16, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v3)), v4);
        }
    }
    if (!v2) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}

void sub_143e600a0(struct s_14179e3c0_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_143e600a0_32 *v2;
    int32_t v3;
    void *v4;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499ab350));
    v1->f0x160_64 = (uint64_t)a1;
    v1->f0x168_32 = v2->f0xc_32;
    v3 = v1->f0x98_32;
    v1->f0x98_32 = v3 + 1;
    v4 = ((char *)((void *)v1)) + ((int64_t)v3 << 4);
    *(ptr_u *)(((char *)(v4)) + 80) = a1;
    *(ptr_u *)(((char *)(v4)) + 72) = (void *)sub_143e60160;
    sub_14179e3c0(a1, v1);
    v1->f0x180_32 = 4;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_143e601a0;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0x5100022b);
    return;
}

int8_t sub_143e60160(struct s_143e60160_0 *a1, uint16_t a2)
{
    struct s_143e60160_32 *v1;
    uint8_t v2;
    uint32_t v3, v4;

    v1 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_1499ab350));
    if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)a2 << 2)) & v1->f0x30_32) != 0 || v1->f0x0_64 == 0) {
        v2 = 0;
    } else {
        v3 = a2;
        v4 = *(uint32_u *)(a1->f0x10_64 + ((uint64_t)(v3 >> 5) << 2));
        v2 = !((v4 >> (v3 & 0x1f)) & 1);
    }
    return v2;
}

int32_t sub_143e601a0(void *a1)
{
    uint64_t rdi;
    struct s_143e601a0_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_143e601a0_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_143e601a0_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_143e601a0_35 *v27;

    v1 = ((struct s_14013fff0_0 *)(*(ptr_u *)a1));
    sub_145003180(v1, 0);
    if (v1->f0x17c_32 != *(uint32_u *)(v1->f0x158_64 + 4)) {
        sub_14500f790(v1);
        v1->f0x17c_32 = *(uint32_u *)(v1->f0x158_64 + 4);
    }
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v1->f0x18c_16 == 0 && v1->f0x174_32 == 0), 0)) {
        return v2;
    }
    sub_1453c3ab0(v1);
    v3 = (struct s_143e601a0_34 *)v1->f0x138_64;
    if (v3 != NULL) {
        ((fn_t)v3->f0x50_64)(((uint64_t)v3 + 15) & 0xfffffffffffffff0);
    }
    v4 = v1->f0x114_32;
    if (v4 != 1) {
        v5 = 1;
        if (v4 == 0 && v1->f0xe0_64 != 0) {
            v5 = v1->f0x150_64 == 0;
        }
    } else {
        v5 = 0;
    }
    v6 = v1->f0x18c_16;
    v7 = v1->f0x18e_16 + (uint32_t)v6;
    if (v7 < 2) {
        v8 = ((uint64_t)v7 & 0xffffffffffffff00) | ((v7 != 1) | (v1->f0x150_64 == 0));
    } else {
        v8 = 0;
    }
    if ((v5 | (uint8_t)v8) == 0) {
        v9 = (struct s_143e601a0_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_143e60430;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v12 = (struct s_143e601a0_36 *)v1->f0xe0_64;
        v9->f0x40_64 = (uint64_t)sub_140004380;
        v13 = v12->f0x88_64;
        v14 = (void *)(((uint64_t)v12 + 87) & 0xfffffffffffffff0);
        if (v13 != 0) {
            ((fn_t)v13)(v14, sub_1408d04c0);
        }
        if (v14 != NULL) {
            *(ptr_u *)v14 = v1;
        }
        v12->f0x78_64 = (uint64_t)sub_1421ded30;
        v12->f0x80_64 = (uint64_t)sub_1401167b0;
        v12->f0x88_64 = (uint64_t)sub_140004380;
        v15 = (struct s_14256fe80_0 *)v1->f0x150_64;
        if (v15 == NULL) {
            return sub_144e6a3a0(v1, 0, 0xffffffff);
        }
        sub_14256fe80(v15, (uint32_t)(int16_t)v1->f0x192_16, 0);
        v2 = 0;
    } else {
        v16 = v1->f0x20_16;
        if (v6 != 0) {
            v17 = v1->f0x18a_16;
            v18 = 0;
            v19 = v6;
            do {
                v20 = v17 + 1;
                v21 = (uint32_t)(v20 >= v16 ? 0 : v20);
                if (*(uint16_u *)(v1->f0x18_64 + ((uint64_t)(uint32_t)v17 << 5) + 8) != 0) {
                    sub_143e60530(v1, v17);
                    v19 = v1->f0x18c_16;
                }
                v22 = v18 + 1;
                v17 = v21;
                v18 = v22;
            } while (v18 < v19);
        }
        v23 = v1->f0x2c_32;
        if (v23 >= 1) {
            v24 = (int64_t)v23 << 5;
            v25 = 0;
            v26 = v16;
            do {
                if (*(uint16_u *)(v1->f0x30_64 + v25 + 8) != 0) {
                    sub_143e60530(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_143e601a0_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_143e60430(struct s_143e60430_0 *a1, struct s_143e60430_1 *a2)
{
    struct s_143e60430_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v10, v14;
    bool v9;
    uint64_t v11, v13;
    uint16_t v12;

    v1 = (struct s_143e60430_32 *)a1->f0x8_64;
    sub_143e60770(v1, a2->f0x20_32);
    if (__builtin_expect(!!(v1->f0x114_32 != 0), 0)) {
        return;
    }
    if (v1->f0xe0_64 == 0 || v1->f0x150_64 == 0) {
        return;
    }
    for (;;) {
        if (v1->f0x1a4_32 == v1->f0x1a8_32) {
            v1->f0x1c0_32 = 0;
            if (v1->f0x1a4_32 == v1->f0x1a8_32) break;
            v2 = atomic_cas32((uint64_t)&v1->f0x1c0_32, 0, 1);
            if (-v2 != 0) break;
        } else {
            v3 = v1->f0x1a0_32;
            v4 = v3 - 1;
            do {
                v5 = v1->f0x1a4_32;
                v6 = v5 + 1;
                v7 = *(uint32_u *)(v1->f0x1b0_64 + ((uint64_t)(v5 & v4) << 2));
                if (v7 != v6) continue;
                v8 = atomic_cas32((uint64_t)&v1->f0x1a4_32, v5, v6);
                v9 = v5 == v8;
                v10 = v9 ? (uint64_t)v5 : (uint64_t)v8;
                if (v9) {
                    v11 = v10 & v4;
                    v12 = *(uint16_u *)(v1->f0x1b8_64 + (v11 << 1));
                    *(uint32_u *)(v1->f0x1b0_64 + (v11 << 2)) = v5 + v3;
                    sub_143e60770(v1, v12);
                    v13 = v1->f0xe0_64 + 160;
                    v14 = atomic_add32(v13, 0xffffffff);
                    break;
                }
            } while (v6 <= v7);
        }
    }
    return;
}

void sub_143e60530(struct s_143e60530_0 *a1, int32_t a2)
{
    uint64_t r13;
    uint16_t v1, v5, v8, v14, v18, v20;
    uint64_t v2, v6, v12, v24;
    void *v3, *v4, *v9, *v15, *v23;
    struct s_143e60530_34 *v7;
    struct s_144e7eea0_0 *v10, *v25, *v27;
    int32_t v11, v26;
    struct s_143e60530_33 *v13;
    uint32_t v16, v17, v19;
    struct s_143e60530_32 *v21;
    uint8_t v22;
    uint8_t local_46[6];

    v1 = a1->f0x20_16;
    v2 = a2 - (uint32_t)v1;
    if (a2 >= v1) {
        v3 = (void *)a1->f0x30_64;
        v4 = ((char *)(v3)) + (v2 << 5);
        v5 = *(uint16_u *)(((char *)(v4)) + 8);
        if (v5 == 0) {
            *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
            return;
        }
        if (__builtin_expect(!!((int32_t)a1->f0x110_32 > 4), 0)) {
            v6 = 0;
            for (;;) {
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab350));
                v8 = *(uint16_u *)(*(uint64_u *)v4 + (v6 << 1));
                *(uint16_u *)local_46 = v8;
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) == 0) {
                    v9 = (void *)v7->f0x0_64;
                    if (v9 != NULL) {
                        sub_143d67400(((struct s_143d67400_0 *)(((char *)(v9)) + v8 * v7->f0x8_32)));
                    }
                }
                v10 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                if (v10 != NULL) {
                    sub_144e7eea0(v10, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
                }
                v6 = v6 + 1;
                if (v5 == v6) {
                    v11 = v1;
                    goto L_b31;
                }
            }
        }
        v12 = 0;
        v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab350));
        do {
            v14 = *(uint16_u *)(*(uint64_u *)v4 + (v12 << 1));
            if ((~*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) & v13->f0x30_32) != 0) goto continue_b18;
            v15 = (void *)v13->f0x0_64;
            if (v15 != NULL) {
                sub_143d67400(((struct s_143d67400_0 *)(((char *)(v15)) + v14 * v13->f0x8_32)));
                v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab350));
            }
        continue_b18:
            v12 = v12 + 1;
        } while (v5 != v12);
        v16 = (r13 & 0xffffffffffffff00) | 1;
        v17 = v5;
        v11 = v1;
    } else {
        v4 = (void *)(a1->f0x18_64 + ((uint64_t)(uint32_t)a2 << 5));
        v18 = *(uint16_u *)(((char *)(v4)) + 8);
        v16 = (r13 & 0xffffffffffffff00) | (uint8_t)((int32_t)a1->f0x110_32 < 5);
        if (v18 == 0) {
            return;
        }
        *(uint32_u *)&local_46[2] = v1;
        v19 = 0;
        v17 = v18;
        do {
            v20 = *(uint16_u *)(*(uint64_u *)v4 + ((uint64_t)v19 << 1));
            v21 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab350));
            *(uint16_u *)local_46 = v20;
            if (__builtin_expect(!!((~*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v20 << 2)) & v21->f0x30_32) != 0), 0)) {
                v22 = v16;
            } else {
                v23 = (void *)v21->f0x0_64;
                if (v23 == NULL) {
                    v22 = v16;
                } else if ((uint8_t)sub_143d67400(((struct s_143d67400_0 *)(((char *)(v23)) + v21->f0x8_32 * v20))) == 0) {
                    v24 = a1->f0xa0_64 + ((uint64_t)((uint32_t)v20 >> 5) << 2);
                    *(uint32_u *)v24 = *(uint32_u *)v24 & rol32(0xfffffffe, (uint8_t)v20 & 0x1f);
                    sub_1450036f0(a1, v20);
                    v22 = 0;
                    v17 = v17 - 1;
                    v19 = v19 - 1;
                } else {
                    v22 = v16;
                }
            }
            v25 = (struct s_144e7eea0_0 *)a1->f0x150_64;
            if (((v25 == NULL) | v22) == 0) {
                sub_144e7eea0(v25, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
            }
            v26 = v19 + 1;
            v19 = v26;
        } while ((int32_t)v19 < (int32_t)v17);
        v11 = *(uint32_u *)&local_46[2];
    }
    v27 = (struct s_144e7eea0_0 *)a1->f0x150_64;
    if (v27 != NULL && (uint8_t)v16 != 0) {
        if (v17 != 0) {
            sub_144e7eea0(v27, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v17);
        }
    }
L_b31:
    if (a2 < v11) {
        return;
    }
    v2 = a2 - (uint32_t)a1->f0x20_16;
    v3 = (void *)a1->f0x30_64;
    *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
    return;
}

void sub_143e60770(struct s_143e60770_0 *a1, int32_t a2)
{
    int32_t v1, v6;
    bool v2, v3;
    uint64_t v4, v7, v12, v17, v21;
    int16_t v5, v9, v13, v19, v22;
    struct s_143e60770_33 *v8;
    void *v10, *v15, *v20, *v24;
    struct s_144e7eea0_0 *v11, *v16, *v25;
    struct s_143e60770_32 *v14, *v18, *v23;
    int64_t v26;
    uint8_t local_4a[10];

    v1 = a1->f0x20_16;
    v2 = v1 > a2;
    v3 = v1 <= a2;
    v4 = *(uint64_u *)(v2 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(uint32_t)(a2 - (v3 ? v1 : 0)) << 5);
    v5 = *(uint16_u *)(v4 + 8);
    if (v5 != 0) {
        v6 = a1->f0x110_32;
        *(uint32_u *)&local_4a[6] = v5;
        *(uint32_u *)&local_4a[2] = v6;
        if (v6 > 4) {
            if (v3) {
                v7 = 0;
                do {
                    v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab350));
                    v9 = *(uint16_u *)(*(uint64_u *)v4 + (v7 << 1));
                    *(uint16_u *)local_4a = v9;
                    if ((~*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & v8->f0x30_32) == 0) {
                        v10 = (void *)v8->f0x0_64;
                        if (v10 != NULL) {
                            sub_143d67400(((struct s_143d67400_0 *)(((char *)(v10)) + v9 * v8->f0x8_32)));
                        }
                    }
                    v11 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (v11 != NULL) {
                        sub_144e7eea0(v11, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                    }
                    v7 = v7 + 1;
                } while (v5 != v7);
            } else {
                v12 = 0;
                do {
                    v13 = *(uint16_u *)(*(uint64_u *)v4 + (v12 << 1));
                    v14 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab350));
                    *(uint16_u *)local_4a = v13;
                    if (__builtin_expect(!!((~*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v13 << 2)) & v14->f0x30_32) == 0), 1)) {
                        v15 = (void *)v14->f0x0_64;
                        if (v15 != NULL) {
                            if ((uint8_t)sub_143d67400(((struct s_143d67400_0 *)(((char *)(v15)) + v14->f0x8_32 * v13))) == 0) {
                                sub_140054d50(((struct class_1461fd800 *)(a1)), v13, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                            }
                        }
                    }
                    v16 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (__builtin_expect(!!(v16 != NULL), 1)) {
                        sub_144e7eea0(v16, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                    }
                    v12 = v12 + 1;
                } while (v5 != v12);
            }
        } else if (v3) {
            v17 = 0;
            v18 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab350));
            do {
                v19 = *(uint16_u *)(*(uint64_u *)v4 + (v17 << 1));
                if ((~*(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2)) & v18->f0x30_32) != 0) goto continue_b30;
                v20 = (void *)v18->f0x0_64;
                if (v20 != NULL) {
                    sub_143d67400(((struct s_143d67400_0 *)(((char *)(v20)) + v19 * v18->f0x8_32)));
                    v18 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab350));
                }
            continue_b30:
                v17 = v17 + 1;
            } while (v5 != v17);
        } else {
            v21 = 0;
            do {
                v22 = *(uint16_u *)(*(uint64_u *)v4 + (v21 << 1));
                v23 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab350));
                if ((~*(uint32_u *)(v23->f0x28_64 + ((uint64_t)v22 << 2)) & v23->f0x30_32) != 0) goto continue_b8;
                v24 = (void *)v23->f0x0_64;
                if (v24 == NULL) goto continue_b8;
                if (__builtin_expect(!!((uint8_t)sub_143d67400(((struct s_143d67400_0 *)(((char *)(v24)) + v23->f0x8_32 * v22))) == 0), 1)) {
                    sub_140054d50(((struct class_1461fd800 *)(a1)), v22, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                }
            continue_b8:
                v21 = v21 + 1;
            } while (v5 != v21);
        }
        v25 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        v26 = *(uint32_u *)&local_4a[6];
        if (((v25 != NULL) & (*(int32_u *)&local_4a[2] < 5)) != 0) {
            sub_144e7eea0(v25, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v26);
        }
    }
    if (!v2) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}

void sub_143e609c0(struct s_14179e3c0_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_143e609c0_32 *v2;
    int32_t v3;
    void *v4;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_149974db0));
    v1->f0x160_64 = (uint64_t)a1;
    v1->f0x168_32 = v2->f0xc_32;
    v3 = v1->f0x98_32;
    v1->f0x98_32 = v3 + 1;
    v4 = ((char *)((void *)v1)) + ((int64_t)v3 << 4);
    *(ptr_u *)(((char *)(v4)) + 80) = a1;
    *(ptr_u *)(((char *)(v4)) + 72) = (void *)sub_1421f7820;
    sub_14179e3c0(a1, v1);
    v1->f0x180_32 = 4;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_143e60a80;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0xeb3b1ae5);
    return;
}

int32_t sub_143e60a80(void *a1)
{
    uint64_t rdi;
    struct s_143e60a80_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_143e60a80_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_143e60a80_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_143e60a80_35 *v27;

    v1 = ((struct s_14013fff0_0 *)(*(ptr_u *)a1));
    sub_145003180(v1, 0);
    if (v1->f0x17c_32 != *(uint32_u *)(v1->f0x158_64 + 4)) {
        sub_14500f790(v1);
        v1->f0x17c_32 = *(uint32_u *)(v1->f0x158_64 + 4);
    }
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v1->f0x18c_16 == 0 && v1->f0x174_32 == 0), 0)) {
        return v2;
    }
    sub_1453c3ab0(v1);
    v3 = (struct s_143e60a80_34 *)v1->f0x138_64;
    if (v3 != NULL) {
        ((fn_t)v3->f0x50_64)(((uint64_t)v3 + 15) & 0xfffffffffffffff0);
    }
    v4 = v1->f0x114_32;
    if (v4 != 1) {
        v5 = 1;
        if (v4 == 0 && v1->f0xe0_64 != 0) {
            v5 = v1->f0x150_64 == 0;
        }
    } else {
        v5 = 0;
    }
    v6 = v1->f0x18c_16;
    v7 = v1->f0x18e_16 + (uint32_t)v6;
    if (v7 < 2) {
        v8 = ((uint64_t)v7 & 0xffffffffffffff00) | ((v7 != 1) | (v1->f0x150_64 == 0));
    } else {
        v8 = 0;
    }
    if ((v5 | (uint8_t)v8) == 0) {
        v9 = (struct s_143e60a80_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_143e60d10;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v12 = (struct s_143e60a80_36 *)v1->f0xe0_64;
        v9->f0x40_64 = (uint64_t)sub_140004380;
        v13 = v12->f0x88_64;
        v14 = (void *)(((uint64_t)v12 + 87) & 0xfffffffffffffff0);
        if (v13 != 0) {
            ((fn_t)v13)(v14, sub_1408d04c0);
        }
        if (v14 != NULL) {
            *(ptr_u *)v14 = v1;
        }
        v12->f0x78_64 = (uint64_t)sub_1421ded30;
        v12->f0x80_64 = (uint64_t)sub_1401167b0;
        v12->f0x88_64 = (uint64_t)sub_140004380;
        v15 = (struct s_14256fe80_0 *)v1->f0x150_64;
        if (v15 == NULL) {
            return sub_144e6a3a0(v1, 0, 0xffffffff);
        }
        sub_14256fe80(v15, (uint32_t)(int16_t)v1->f0x192_16, 0);
        v2 = 0;
    } else {
        v16 = v1->f0x20_16;
        if (v6 != 0) {
            v17 = v1->f0x18a_16;
            v18 = 0;
            v19 = v6;
            do {
                v20 = v17 + 1;
                v21 = (uint32_t)(v20 >= v16 ? 0 : v20);
                if (*(uint16_u *)(v1->f0x18_64 + ((uint64_t)(uint32_t)v17 << 5) + 8) != 0) {
                    sub_143e610a0(v1, v17);
                    v19 = v1->f0x18c_16;
                }
                v22 = v18 + 1;
                v17 = v21;
                v18 = v22;
            } while (v18 < v19);
        }
        v23 = v1->f0x2c_32;
        if (v23 >= 1) {
            v24 = (int64_t)v23 << 5;
            v25 = 0;
            v26 = v16;
            do {
                if (*(uint16_u *)(v1->f0x30_64 + v25 + 8) != 0) {
                    sub_143e610a0(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_143e60a80_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_143e60d10(struct s_143e60d10_0 *a1, struct s_143e60d10_1 *a2)
{
    struct s_143e60d10_32 *v1;
    int32_t v2, v3, v8, v34;
    void *v4, *v12, *v17, *v38, *v43;
    bool v5, v26, v31;
    uint64_t v6, v9, v14, v28, v32, v35, v40, v45;
    uint16_t v7, v11, v16, v29, v33, v37, v42;
    struct s_143e60d10_34 *v10;
    struct s_144e7eea0_0 *v13, *v18, *v39, *v44;
    struct s_143e60d10_33 *v15;
    uint32_t v19, v20, v21, v22, v23, v24, v25, v27, v30, v46;
    struct s_143e60d10_36 *v36;
    struct s_143e60d10_35 *v41;
    uint16_t local_58;
    uint8_t local_56[22];

    v1 = (struct s_143e60d10_32 *)a1->f0x8_64;
    v2 = a2->f0x20_32;
    v3 = v1->f0x20_16;
    v4 = ((char *)((void *)v1)) + 24;
    *(ptr_u *)&local_56[14] = ((char *)((void *)v1)) + 48;
    *(ptr_u *)&local_56[6] = v4;
    v5 = v2 < v3;
    v6 = *(uint64_u *)(v5 ? (uint64_t)v4 : (uint64_t)&v1->f0x30_64) + ((uint64_t)(uint32_t)(v2 - (v2 >= v3 ? v3 : 0)) << 5);
    v7 = *(uint16_u *)(v6 + 8);
    if (v7 != 0) {
        v8 = v1->f0x110_32;
        *(uint32_u *)&local_56[2] = v8;
        if (v8 > 4) {
            v9 = 0;
            do {
                v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149974db0));
                v11 = *(uint16_u *)(*(uint64_u *)v6 + (v9 << 1));
                *(uint16_u *)local_56 = v11;
                if ((~*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) & v10->f0x30_32) == 0) {
                    v12 = (void *)v10->f0x0_64;
                    if (v12 != NULL) {
                        sub_144ebbd20(((struct s_144ebbd20_0 *)(((char *)(v12)) + v11 * v10->f0x8_32)));
                    }
                }
                v13 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                if (v13 != NULL) {
                    sub_144e7eea0(v13, (uint32_t)(int16_t)v1->f0x192_16, local_56, 1);
                }
                v9 = v9 + 1;
            } while (v7 != v9);
        } else {
            v14 = 0;
            v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149974db0));
            do {
                v16 = *(uint16_u *)(*(uint64_u *)v6 + (v14 << 1));
                if ((~*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) & v15->f0x30_32) != 0) goto continue_b6;
                v17 = (void *)v15->f0x0_64;
                if (v17 != NULL) {
                    sub_144ebbd20(((struct s_144ebbd20_0 *)(((char *)(v17)) + v16 * v15->f0x8_32)));
                    v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149974db0));
                }
            continue_b6:
                v14 = v14 + 1;
            } while (v7 != v14);
        }
        v18 = (struct s_144e7eea0_0 *)v1->f0x150_64;
        if (((v18 != NULL) & (*(int32_u *)&local_56[2] < 5)) != 0) {
            sub_144e7eea0(v18, (uint32_t)(int16_t)v1->f0x192_16, ((void *)(*(uint64_u *)v6)), v7);
        }
    }
    if (!v5) {
        *(uint16_u *)(v1->f0x30_64 + ((uint64_t)(v2 - (uint32_t)v1->f0x20_16) << 5) + 8) = 0;
    }
    if (__builtin_expect(!!(v1->f0x114_32 != 0), 0)) {
        return;
    }
    if (v1->f0xe0_64 == 0) {
        return;
    }
    if (v1->f0x150_64 == 0) {
        return;
    }
    for (;;) {
        if (v1->f0x1a4_32 == v1->f0x1a8_32) {
            v1->f0x1c0_32 = 0;
            if (v1->f0x1a4_32 == v1->f0x1a8_32) break;
            v19 = atomic_cas32((uint64_t)&v1->f0x1c0_32, 0, 1);
            if (-v19 != 0) break;
        } else {
            v20 = v1->f0x1a0_32;
            v21 = v20 - 1;
            do {
                v22 = v1->f0x1a4_32;
                v23 = v22 + 1;
                v24 = *(uint32_u *)(v1->f0x1b0_64 + ((uint64_t)(v22 & v21) << 2));
                if (v24 != v23) continue;
                v25 = atomic_cas32((uint64_t)&v1->f0x1a4_32, v22, v23);
                v26 = v22 == v25;
                v27 = v26 ? (uint64_t)v22 : (uint64_t)v25;
                if (!v26) continue;
                v28 = v27 & v21;
                v29 = *(uint16_u *)(v1->f0x1b8_64 + (v28 << 1));
                *(uint32_u *)(v1->f0x1b0_64 + (v28 << 2)) = v22 + v20;
                v30 = v1->f0x20_32;
                v31 = (uint16_t)v30 > v29;
                v32 = *(uint64_u *)(v31 ? *(uint64_u *)&local_56[6] : *(uint64_u *)&local_56[14]) + ((uint64_t)(v29 - (uint32_t)(uint16_t)(v31 ? 0 : v30)) << 5);
                v33 = *(uint16_u *)(v32 + 8);
                if (v33 != 0) {
                    v34 = v1->f0x110_32;
                    if (__builtin_expect(!!(v34 > 4), 0)) {
                        v35 = 0;
                        do {
                            v36 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149974db0));
                            v37 = *(uint16_u *)(*(uint64_u *)v32 + (v35 << 1));
                            local_58 = v37;
                            if ((~*(uint32_u *)(v36->f0x28_64 + ((uint64_t)v37 << 2)) & v36->f0x30_32) == 0) {
                                v38 = (void *)v36->f0x0_64;
                                if (v38 != NULL) {
                                    sub_144ebbd20(((struct s_144ebbd20_0 *)(((char *)(v38)) + v37 * v36->f0x8_32)));
                                }
                            }
                            v39 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                            if (v39 != NULL) {
                                sub_144e7eea0(v39, (uint32_t)(int16_t)v1->f0x192_16, &local_58, 1);
                            }
                            v35 = v35 + 1;
                        } while (v33 != v35);
                    } else {
                        v40 = 0;
                        v41 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149974db0));
                        do {
                            v42 = *(uint16_u *)(*(uint64_u *)v32 + (v40 << 1));
                            if ((~*(uint32_u *)(v41->f0x28_64 + ((uint64_t)v42 << 2)) & v41->f0x30_32) != 0) goto continue_b33;
                            v43 = (void *)v41->f0x0_64;
                            if (v43 != NULL) {
                                sub_144ebbd20(((struct s_144ebbd20_0 *)(((char *)(v43)) + v42 * v41->f0x8_32)));
                                v41 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149974db0));
                            }
                        continue_b33:
                            v40 = v40 + 1;
                        } while (v33 != v40);
                    }
                    v44 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                    if (__builtin_expect(!!(((v34 < 5) & (v44 != NULL)) != 0), 0)) {
                        sub_144e7eea0(v44, (uint32_t)(int16_t)v1->f0x192_16, ((void *)(*(uint64_u *)v32)), v33);
                    }
                }
                if (!v31) {
                    *(uint16_u *)(v1->f0x30_64 + ((uint64_t)(v29 - (uint32_t)v1->f0x20_16) << 5) + 8) = 0;
                }
                v45 = v1->f0xe0_64 + 160;
                v46 = atomic_add32(v45, 0xffffffff);
                break;
            } while (v23 <= v24);
        }
    }
    return;
}

void sub_143e610a0(struct s_143e610a0_0 *a1, int32_t a2)
{
    int32_t v1, v5;
    bool v2;
    uint64_t v3, v6, v11;
    uint16_t v4, v8, v13;
    struct s_143e610a0_33 *v7;
    void *v9, *v14;
    struct s_144e7eea0_0 *v10, *v15;
    struct s_143e610a0_32 *v12;
    uint8_t local_46[6];

    v1 = a1->f0x20_16;
    v2 = v1 > a2;
    v3 = *(uint64_u *)(v2 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(uint32_t)(a2 - (v1 <= a2 ? v1 : 0)) << 5);
    v4 = *(uint16_u *)(v3 + 8);
    if (v4 != 0) {
        v5 = a1->f0x110_32;
        *(uint32_u *)&local_46[2] = v5;
        if (v5 > 4) {
            v6 = 0;
            do {
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149974db0));
                v8 = *(uint16_u *)(*(uint64_u *)v3 + (v6 << 1));
                *(uint16_u *)local_46 = v8;
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) == 0) {
                    v9 = (void *)v7->f0x0_64;
                    if (v9 != NULL) {
                        sub_144ebbd20(((struct s_144ebbd20_0 *)(((char *)(v9)) + v8 * v7->f0x8_32)));
                    }
                }
                v10 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                if (v10 != NULL) {
                    sub_144e7eea0(v10, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
                }
                v6 = v6 + 1;
            } while (v4 != v6);
        } else {
            v11 = 0;
            v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149974db0));
            do {
                v13 = *(uint16_u *)(*(uint64_u *)v3 + (v11 << 1));
                if ((~*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & v12->f0x30_32) != 0) goto continue_b6;
                v14 = (void *)v12->f0x0_64;
                if (v14 != NULL) {
                    sub_144ebbd20(((struct s_144ebbd20_0 *)(((char *)(v14)) + v13 * v12->f0x8_32)));
                    v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149974db0));
                }
            continue_b6:
                v11 = v11 + 1;
            } while (v4 != v11);
        }
        v15 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        if (((v15 != NULL) & (*(int32_u *)&local_46[2] < 5)) != 0) {
            sub_144e7eea0(v15, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v3)), v4);
        }
    }
    if (!v2) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}

void sub_143e61200(struct s_143e61200_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_14179e3c0_0 *v2;
    struct s_143e61200_32 *v3;
    int32_t v4;
    void *v5;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = (struct s_14179e3c0_0 *)a1->f0x18_64;
    v3 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499ab080));
    v1->f0x160_64 = (uint64_t)v2;
    v1->f0x168_32 = v3->f0xc_32;
    v4 = v1->f0x98_32;
    v1->f0x98_32 = v4 + 1;
    v5 = ((char *)((void *)v1)) + ((int64_t)v4 << 4);
    *(ptr_u *)(((char *)(v5)) + 80) = a1;
    *(ptr_u *)(((char *)(v5)) + 72) = (void *)sub_143e612d0;
    sub_14179e3c0(v2, v1);
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)a1)) + 40)), v1);
    v1->f0x180_32 = 8;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_143e61350;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0xf76edd0a);
    return;
}

int8_t sub_143e612d0(struct s_143e612d0_0 *a1, uint16_t a2)
{
    struct s_143e612d0_32 *v1;
    void *v2;
    uint32_t v3;
    uint64_t v4, v6;
    struct s_143e612d0_34 *v5;

    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab080));
    if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)a2 << 2)) & v1->f0x30_32) != 0) {
        return 0;
    }
    v2 = (void *)v1->f0x0_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = a2;
    if (!((*(uint32_u *)(*(uint64_u *)(a1->f0x18_64 + 16) + ((uint64_t)(v3 >> 5) << 2)) >> (v3 & 0x1f)) & 1)) {
        v4 = *(uint64_u *)(((char *)(v2)) + v3 * v1->f0x8_32 + 8) & 0xfffffffffffffff0;
        if (v4 != 0) {
            v5 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_14abb6918));
            v6 = (uint16_t)((v4 - v5->f0x0_64) / v5->f0x8_32);
            return *(uint16_u *)(*(uint64_u *)(a1->f0x20_64 + 16) + (v6 << 1)) != 0xffff;
        }
    }
    return 0;
}

int32_t sub_143e61350(void *a1)
{
    uint64_t rdi;
    struct s_143e61350_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_143e61350_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_143e61350_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_143e61350_35 *v27;

    v1 = ((struct s_14013fff0_0 *)(*(ptr_u *)a1));
    sub_145003180(v1, 0);
    if (v1->f0x17c_32 != *(uint32_u *)(v1->f0x158_64 + 4)) {
        sub_14500f790(v1);
        v1->f0x17c_32 = *(uint32_u *)(v1->f0x158_64 + 4);
    }
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v1->f0x18c_16 == 0 && v1->f0x174_32 == 0), 0)) {
        return v2;
    }
    sub_1453c3ab0(v1);
    v3 = (struct s_143e61350_34 *)v1->f0x138_64;
    if (v3 != NULL) {
        ((fn_t)v3->f0x50_64)(((uint64_t)v3 + 15) & 0xfffffffffffffff0);
    }
    v4 = v1->f0x114_32;
    if (v4 != 1) {
        v5 = 1;
        if (v4 == 0 && v1->f0xe0_64 != 0) {
            v5 = v1->f0x150_64 == 0;
        }
    } else {
        v5 = 0;
    }
    v6 = v1->f0x18c_16;
    v7 = v1->f0x18e_16 + (uint32_t)v6;
    if (v7 < 2) {
        v8 = ((uint64_t)v7 & 0xffffffffffffff00) | ((v7 != 1) | (v1->f0x150_64 == 0));
    } else {
        v8 = 0;
    }
    if ((v5 | (uint8_t)v8) == 0) {
        v9 = (struct s_143e61350_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_143e615e0;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v12 = (struct s_143e61350_36 *)v1->f0xe0_64;
        v9->f0x40_64 = (uint64_t)sub_140004380;
        v13 = v12->f0x88_64;
        v14 = (void *)(((uint64_t)v12 + 87) & 0xfffffffffffffff0);
        if (v13 != 0) {
            ((fn_t)v13)(v14, sub_1408d04c0);
        }
        if (v14 != NULL) {
            *(ptr_u *)v14 = v1;
        }
        v12->f0x78_64 = (uint64_t)sub_1421ded30;
        v12->f0x80_64 = (uint64_t)sub_1401167b0;
        v12->f0x88_64 = (uint64_t)sub_140004380;
        v15 = (struct s_14256fe80_0 *)v1->f0x150_64;
        if (v15 == NULL) {
            return sub_144e6a3a0(v1, 0, 0xffffffff);
        }
        sub_14256fe80(v15, (uint32_t)(int16_t)v1->f0x192_16, 0);
        v2 = 0;
    } else {
        v16 = v1->f0x20_16;
        if (v6 != 0) {
            v17 = v1->f0x18a_16;
            v18 = 0;
            v19 = v6;
            do {
                v20 = v17 + 1;
                v21 = (uint32_t)(v20 >= v16 ? 0 : v20);
                if (*(uint16_u *)(v1->f0x18_64 + ((uint64_t)(uint32_t)v17 << 5) + 8) != 0) {
                    sub_143e61970(v1, v17);
                    v19 = v1->f0x18c_16;
                }
                v22 = v18 + 1;
                v17 = v21;
                v18 = v22;
            } while (v18 < v19);
        }
        v23 = v1->f0x2c_32;
        if (v23 >= 1) {
            v24 = (int64_t)v23 << 5;
            v25 = 0;
            v26 = v16;
            do {
                if (*(uint16_u *)(v1->f0x30_64 + v25 + 8) != 0) {
                    sub_143e61970(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_143e61350_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_143e615e0(struct s_143e615e0_0 *a1, struct s_143e615e0_1 *a2)
{
    struct s_143e615e0_32 *v1;
    int32_t v2, v3, v8, v34;
    void *v4, *v12, *v16, *v38, *v42;
    bool v5, v26, v31;
    uint64_t v6, v10, v14, v28, v32, v36, v40, v44;
    uint16_t v7, v11, v15, v29, v33, v37, v41;
    struct s_143e615e0_33 *v9;
    struct s_144e7eea0_0 *v13, *v17, *v39, *v43;
    int64_t v18;
    uint32_t v19, v20, v21, v22, v23, v24, v25, v27, v30, v45;
    struct s_143e615e0_34 *v35;
    uint32_t local_5c;
    uint16_t local_58;
    uint8_t local_56[22];

    v1 = (struct s_143e615e0_32 *)a1->f0x8_64;
    v2 = a2->f0x20_32;
    v3 = v1->f0x20_16;
    v4 = ((char *)((void *)v1)) + 24;
    *(ptr_u *)&local_56[14] = ((char *)((void *)v1)) + 48;
    *(ptr_u *)&local_56[6] = v4;
    v5 = v2 < v3;
    v6 = *(uint64_u *)(v5 ? (uint64_t)v4 : (uint64_t)&v1->f0x30_64) + ((uint64_t)(uint32_t)(v2 - (v2 >= v3 ? v3 : 0)) << 5);
    v7 = *(uint16_u *)(v6 + 8);
    if (v7 != 0) {
        v8 = v1->f0x110_32;
        v9 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab080));
        local_5c = v7;
        *(uint32_u *)&local_56[2] = v8;
        if (__builtin_expect(!!(v8 > 4), 1)) {
            v10 = 0;
            do {
                v11 = *(uint16_u *)(*(uint64_u *)v6 + (v10 << 1));
                *(uint16_u *)local_56 = v11;
                if ((~*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v11 << 2)) & v9->f0x30_32) == 0) {
                    v12 = (void *)v9->f0x0_64;
                    if (v12 != NULL) {
                        sub_143998510(((struct s_143998510_0 *)(((char *)(v12)) + v11 * v9->f0x8_32)));
                    }
                }
                v13 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                if (v13 != NULL) {
                    sub_144e7eea0(v13, (uint32_t)(int16_t)v1->f0x192_16, local_56, 1);
                    v9 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab080));
                }
                v10 = v10 + 1;
            } while (v7 != v10);
        } else {
            v14 = 0;
            do {
                v15 = *(uint16_u *)(*(uint64_u *)v6 + (v14 << 1));
                if ((~*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v15 << 2)) & v9->f0x30_32) != 0) goto continue_b5;
                v16 = (void *)v9->f0x0_64;
                if (v16 != NULL) {
                    sub_143998510(((struct s_143998510_0 *)(((char *)(v16)) + v15 * v9->f0x8_32)));
                    v9 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab080));
                }
            continue_b5:
                v14 = v14 + 1;
            } while (v7 != v14);
        }
        v17 = (struct s_144e7eea0_0 *)v1->f0x150_64;
        v18 = local_5c;
        if (((v17 != NULL) & (*(int32_u *)&local_56[2] < 5)) != 0) {
            sub_144e7eea0(v17, (uint32_t)(int16_t)v1->f0x192_16, ((void *)(*(uint64_u *)v6)), v18);
        }
    }
    if (!v5) {
        *(uint16_u *)(v1->f0x30_64 + ((uint64_t)(v2 - (uint32_t)v1->f0x20_16) << 5) + 8) = 0;
    }
    if (__builtin_expect(!!(v1->f0x114_32 != 0), 0)) {
        return;
    }
    if (v1->f0xe0_64 == 0) {
        return;
    }
    if (v1->f0x150_64 == 0) {
        return;
    }
    for (;;) {
        if (v1->f0x1a4_32 == v1->f0x1a8_32) {
            v1->f0x1c0_32 = 0;
            if (v1->f0x1a4_32 == v1->f0x1a8_32) break;
            v19 = atomic_cas32((uint64_t)&v1->f0x1c0_32, 0, 1);
            if (-v19 != 0) break;
        } else {
            v20 = v1->f0x1a0_32;
            v21 = v20 - 1;
            do {
                v22 = v1->f0x1a4_32;
                v23 = v22 + 1;
                v24 = *(uint32_u *)(v1->f0x1b0_64 + ((uint64_t)(v22 & v21) << 2));
                if (v24 != v23) continue;
                v25 = atomic_cas32((uint64_t)&v1->f0x1a4_32, v22, v23);
                v26 = v22 == v25;
                v27 = v26 ? (uint64_t)v22 : (uint64_t)v25;
                if (!v26) continue;
                v28 = v27 & v21;
                v29 = *(uint16_u *)(v1->f0x1b8_64 + (v28 << 1));
                *(uint32_u *)(v1->f0x1b0_64 + (v28 << 2)) = v22 + v20;
                v30 = v1->f0x20_32;
                v31 = (uint16_t)v30 > v29;
                v32 = *(uint64_u *)(v31 ? *(uint64_u *)&local_56[6] : *(uint64_u *)&local_56[14]) + ((uint64_t)(v29 - (uint32_t)(uint16_t)(v31 ? 0 : v30)) << 5);
                v33 = *(uint16_u *)(v32 + 8);
                if (__builtin_expect(!!(v33 != 0), 1)) {
                    v34 = v1->f0x110_32;
                    v35 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab080));
                    local_5c = v34;
                    if (v34 > 4) {
                        v36 = 0;
                        do {
                            v37 = *(uint16_u *)(*(uint64_u *)v32 + (v36 << 1));
                            local_58 = v37;
                            if ((~*(uint32_u *)(v35->f0x28_64 + ((uint64_t)v37 << 2)) & v35->f0x30_32) == 0) {
                                v38 = (void *)v35->f0x0_64;
                                if (v38 != NULL) {
                                    sub_143998510(((struct s_143998510_0 *)(((char *)(v38)) + v37 * v35->f0x8_32)));
                                }
                            }
                            v39 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                            if (v39 != NULL) {
                                sub_144e7eea0(v39, (uint32_t)(int16_t)v1->f0x192_16, &local_58, 1);
                                v35 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab080));
                            }
                            v36 = v36 + 1;
                        } while (v33 != v36);
                    } else {
                        v40 = 0;
                        do {
                            v41 = *(uint16_u *)(*(uint64_u *)v32 + (v40 << 1));
                            if ((~*(uint32_u *)(v35->f0x28_64 + ((uint64_t)v41 << 2)) & v35->f0x30_32) != 0) goto continue_b31;
                            v42 = (void *)v35->f0x0_64;
                            if (v42 != NULL) {
                                sub_143998510(((struct s_143998510_0 *)(((char *)(v42)) + v41 * v35->f0x8_32)));
                                v35 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab080));
                            }
                        continue_b31:
                            v40 = v40 + 1;
                        } while (v33 != v40);
                    }
                    v43 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                    if (__builtin_expect(!!((((int32_t)local_5c < 5) & (v43 != NULL)) != 0), 1)) {
                        sub_144e7eea0(v43, (uint32_t)(int16_t)v1->f0x192_16, ((void *)(*(uint64_u *)v32)), v33);
                    }
                }
                if (!v31) {
                    *(uint16_u *)(v1->f0x30_64 + ((uint64_t)(v29 - (uint32_t)v1->f0x20_16) << 5) + 8) = 0;
                }
                v44 = v1->f0xe0_64 + 160;
                v45 = atomic_add32(v44, 0xffffffff);
                break;
            } while (v23 <= v24);
        }
    }
    return;
}

void sub_143e61970(struct s_143e61970_0 *a1, int32_t a2)
{
    int32_t v1, v5;
    bool v2;
    uint64_t v3, v7, v11;
    int16_t v4, v8, v12;
    struct s_143e61970_32 *v6;
    void *v9, *v13;
    struct s_144e7eea0_0 *v10, *v14;
    int64_t v15;
    uint8_t local_4a[10];

    v1 = a1->f0x20_16;
    v2 = v1 > a2;
    v3 = *(uint64_u *)(v2 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(uint32_t)(a2 - (v1 <= a2 ? v1 : 0)) << 5);
    v4 = *(uint16_u *)(v3 + 8);
    if (v4 != 0) {
        v5 = a1->f0x110_32;
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab080));
        *(uint32_u *)&local_4a[6] = v4;
        *(uint32_u *)&local_4a[2] = v5;
        if (v5 > 4) {
            v7 = 0;
            do {
                v8 = *(uint16_u *)(*(uint64_u *)v3 + (v7 << 1));
                *(uint16_u *)local_4a = v8;
                if ((~*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v8 << 2)) & v6->f0x30_32) == 0) {
                    v9 = (void *)v6->f0x0_64;
                    if (v9 != NULL) {
                        sub_143998510(((struct s_143998510_0 *)(((char *)(v9)) + v8 * v6->f0x8_32)));
                    }
                }
                v10 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                if (v10 != NULL) {
                    sub_144e7eea0(v10, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                    v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab080));
                }
                v7 = v7 + 1;
            } while (v4 != v7);
        } else {
            v11 = 0;
            do {
                v12 = *(uint16_u *)(*(uint64_u *)v3 + (v11 << 1));
                if ((~*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v12 << 2)) & v6->f0x30_32) != 0) goto continue_b5;
                v13 = (void *)v6->f0x0_64;
                if (v13 != NULL) {
                    sub_143998510(((struct s_143998510_0 *)(((char *)(v13)) + v12 * v6->f0x8_32)));
                    v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab080));
                }
            continue_b5:
                v11 = v11 + 1;
            } while (v4 != v11);
        }
        v14 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        v15 = *(uint32_u *)&local_4a[6];
        if (((v14 != NULL) & (*(int32_u *)&local_4a[2] < 5)) != 0) {
            sub_144e7eea0(v14, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v3)), v15);
        }
    }
    if (!v2) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}

struct class_14655cfd0 *class_14655cfd0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14655cfd0_vtbl *)((void *)&g_14655cfd0));
    sub_14257f370(((struct s_14179e3c0_0 *)(((char *)((void *)this)) + 40)));
    this->vt = ((struct class_14655cfd0_vtbl *)((void *)&g_1461ae0e0));
    sub_141d3f6b0(((struct class_1461fd800 *)(this)));
    if (this->f0x12_16 != 0) {
        v1 = this->f0x8_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

void sub_143e61b40(void *a1, uint16_t a2)
{
    struct s_143e61b40_32 *v1;
    void *v2;
    uint16_t local_c;

    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    if (__builtin_expect(!!((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)a2 << 2)) & v1->f0x30_32) == 0), 1)) {
        v2 = (void *)v1->f0x0_64;
        if (v2 != NULL) {
            if ((uint8_t)sub_144f68ae0(*(uint32_u *)(((char *)(v2)) + a2 * v1->f0x8_32 + 156), &local_c) != 0) {
                sub_144e98dd0(((struct s_14179e3c0_0 *)(((char *)(a1)) + 40)), local_c, 0);
            }
        }
    }
    return;
}

void sub_143e61ba0(struct s_14179e3c0_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_143e61ba0_32 *v2;
    int32_t v3;
    void *v4;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499ab078));
    v1->f0x160_64 = (uint64_t)a1;
    v1->f0x168_32 = v2->f0xc_32;
    v3 = v1->f0x98_32;
    v1->f0x98_32 = v3 + 1;
    v4 = ((char *)((void *)v1)) + ((int64_t)v3 << 4);
    *(ptr_u *)(((char *)(v4)) + 80) = a1;
    *(ptr_u *)(((char *)(v4)) + 72) = (void *)sub_145003780;
    sub_14179e3c0(a1, v1);
    v1->f0x180_32 = 8;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_143e61c60;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0xc18612dc);
    return;
}

int32_t sub_143e61c60(void *a1)
{
    uint64_t rdi;
    struct s_143e61c60_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_143e61c60_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_143e61c60_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_143e61c60_35 *v27;

    v1 = ((struct s_14013fff0_0 *)(*(ptr_u *)a1));
    sub_145003180(v1, 0);
    if (v1->f0x17c_32 != *(uint32_u *)(v1->f0x158_64 + 4)) {
        sub_14500f790(v1);
        v1->f0x17c_32 = *(uint32_u *)(v1->f0x158_64 + 4);
    }
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v1->f0x18c_16 == 0 && v1->f0x174_32 == 0), 0)) {
        return v2;
    }
    sub_1453c3ab0(v1);
    v3 = (struct s_143e61c60_34 *)v1->f0x138_64;
    if (v3 != NULL) {
        ((fn_t)v3->f0x50_64)(((uint64_t)v3 + 15) & 0xfffffffffffffff0);
    }
    v4 = v1->f0x114_32;
    if (v4 != 1) {
        v5 = 1;
        if (v4 == 0 && v1->f0xe0_64 != 0) {
            v5 = v1->f0x150_64 == 0;
        }
    } else {
        v5 = 0;
    }
    v6 = v1->f0x18c_16;
    v7 = v1->f0x18e_16 + (uint32_t)v6;
    if (v7 < 2) {
        v8 = ((uint64_t)v7 & 0xffffffffffffff00) | ((v7 != 1) | (v1->f0x150_64 == 0));
    } else {
        v8 = 0;
    }
    if ((v5 | (uint8_t)v8) == 0) {
        v9 = (struct s_143e61c60_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_143e61ef0;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v12 = (struct s_143e61c60_36 *)v1->f0xe0_64;
        v9->f0x40_64 = (uint64_t)sub_140004380;
        v13 = v12->f0x88_64;
        v14 = (void *)(((uint64_t)v12 + 87) & 0xfffffffffffffff0);
        if (v13 != 0) {
            ((fn_t)v13)(v14, sub_1408d04c0);
        }
        if (v14 != NULL) {
            *(ptr_u *)v14 = v1;
        }
        v12->f0x78_64 = (uint64_t)sub_1421ded30;
        v12->f0x80_64 = (uint64_t)sub_1401167b0;
        v12->f0x88_64 = (uint64_t)sub_140004380;
        v15 = (struct s_14256fe80_0 *)v1->f0x150_64;
        if (v15 == NULL) {
            return sub_144e6a3a0(v1, 0, 0xffffffff);
        }
        sub_14256fe80(v15, (uint32_t)(int16_t)v1->f0x192_16, 0);
        v2 = 0;
    } else {
        v16 = v1->f0x20_16;
        if (v6 != 0) {
            v17 = v1->f0x18a_16;
            v18 = 0;
            v19 = v6;
            do {
                v20 = v17 + 1;
                v21 = (uint32_t)(v20 >= v16 ? 0 : v20);
                if (*(uint16_u *)(v1->f0x18_64 + ((uint64_t)(uint32_t)v17 << 5) + 8) != 0) {
                    sub_143e61ff0(v1, v17);
                    v19 = v1->f0x18c_16;
                }
                v22 = v18 + 1;
                v17 = v21;
                v18 = v22;
            } while (v18 < v19);
        }
        v23 = v1->f0x2c_32;
        if (v23 >= 1) {
            v24 = (int64_t)v23 << 5;
            v25 = 0;
            v26 = v16;
            do {
                if (*(uint16_u *)(v1->f0x30_64 + v25 + 8) != 0) {
                    sub_143e61ff0(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_143e61c60_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_143e61ef0(struct s_143e61ef0_0 *a1, struct s_143e61ef0_1 *a2)
{
    struct s_143e61ef0_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v10, v14;
    bool v9;
    uint64_t v11, v13;
    uint16_t v12;

    v1 = (struct s_143e61ef0_32 *)a1->f0x8_64;
    sub_143e62230(v1, a2->f0x20_32);
    if (__builtin_expect(!!(v1->f0x114_32 != 0), 0)) {
        return;
    }
    if (v1->f0xe0_64 == 0 || v1->f0x150_64 == 0) {
        return;
    }
    for (;;) {
        if (v1->f0x1a4_32 == v1->f0x1a8_32) {
            v1->f0x1c0_32 = 0;
            if (v1->f0x1a4_32 == v1->f0x1a8_32) break;
            v2 = atomic_cas32((uint64_t)&v1->f0x1c0_32, 0, 1);
            if (-v2 != 0) break;
        } else {
            v3 = v1->f0x1a0_32;
            v4 = v3 - 1;
            do {
                v5 = v1->f0x1a4_32;
                v6 = v5 + 1;
                v7 = *(uint32_u *)(v1->f0x1b0_64 + ((uint64_t)(v5 & v4) << 2));
                if (v7 != v6) continue;
                v8 = atomic_cas32((uint64_t)&v1->f0x1a4_32, v5, v6);
                v9 = v5 == v8;
                v10 = v9 ? (uint64_t)v5 : (uint64_t)v8;
                if (v9) {
                    v11 = v10 & v4;
                    v12 = *(uint16_u *)(v1->f0x1b8_64 + (v11 << 1));
                    *(uint32_u *)(v1->f0x1b0_64 + (v11 << 2)) = v5 + v3;
                    sub_143e62230(v1, v12);
                    v13 = v1->f0xe0_64 + 160;
                    v14 = atomic_add32(v13, 0xffffffff);
                    break;
                }
            } while (v6 <= v7);
        }
    }
    return;
}

void sub_143e61ff0(struct s_143e61ff0_0 *a1, int32_t a2)
{
    int32_t v1, v26;
    uint64_t v2, v6, v11, v22, v24;
    void *v3, *v4, *v9, *v14, *v23;
    int16_t v5, v8, v13, v17, v20;
    struct s_143e61ff0_34 *v7;
    struct s_144e7eea0_0 *v10, *v25, *v27;
    struct s_143e61ff0_33 *v12;
    uint8_t v15;
    uint32_t v16, v19;
    bool v18;
    struct s_143e61ff0_32 *v21;
    uint8_t local_43;
    uint16_t local_42;

    v1 = a1->f0x20_16;
    v2 = (uint32_t)(a2 - v1);
    if (a2 >= v1) {
        v3 = (void *)a1->f0x30_64;
        v4 = ((char *)(v3)) + (v2 << 5);
        v5 = *(uint16_u *)(((char *)(v4)) + 8);
        if (__builtin_expect(!!(v5 == 0), 0)) {
            *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
            return;
        }
        if (__builtin_expect(!!((int32_t)a1->f0x110_32 > 4), 0)) {
            v6 = 0;
            for (;;) {
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab078));
                v8 = *(uint16_u *)(*(uint64_u *)v4 + (v6 << 1));
                local_42 = v8;
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) == 0) {
                    v9 = (void *)v7->f0x0_64;
                    if (v9 != NULL) {
                        sub_143993d00(((struct class_14651e490 *)(((char *)(v9)) + v8 * v7->f0x8_32)));
                    }
                }
                v10 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                if (v10 != NULL) {
                    sub_144e7eea0(v10, (uint32_t)(int16_t)a1->f0x192_16, &local_42, 1);
                }
                v6 = v6 + 1;
                if (v5 == v6) goto L_b30;
            }
        }
        v11 = 0;
        v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab078));
        do {
            v13 = *(uint16_u *)(*(uint64_u *)v4 + (v11 << 1));
            if ((~*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & v12->f0x30_32) != 0) goto continue_b17;
            v14 = (void *)v12->f0x0_64;
            if (v14 != NULL) {
                sub_143993d00(((struct class_14651e490 *)(((char *)(v14)) + v13 * v12->f0x8_32)));
                v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab078));
            }
        continue_b17:
            v11 = v11 + 1;
        } while (v5 != v11);
        v15 = 1;
        v16 = v5;
    } else {
        v4 = (void *)(a1->f0x18_64 + ((uint64_t)(uint32_t)a2 << 5));
        v17 = *(uint16_u *)(((char *)(v4)) + 8);
        v18 = (int32_t)a1->f0x110_32 < 5;
        if (v17 == 0) {
            return;
        }
        local_43 = v18;
        v19 = 0;
        v16 = v17;
        do {
            v20 = *(uint16_u *)(*(uint64_u *)v4 + ((uint64_t)v19 << 1));
            v21 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab078));
            local_42 = v20;
            if ((~*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v20 << 2)) & v21->f0x30_32) != 0) {
                v22 = ((uint64_t)v21 & 0xffffffffffffff00) | local_43;
            } else {
                v23 = (void *)v21->f0x0_64;
                if (v23 == NULL) {
                    v22 = ((uint64_t)v21 & 0xffffffffffffff00) | local_43;
                } else {
                    sub_143993d00(((struct class_14651e490 *)(((char *)(v23)) + v21->f0x8_32 * v20)));
                    v24 = a1->f0xa0_64 + ((uint64_t)((uint32_t)v20 >> 5) << 2);
                    *(uint32_u *)v24 = *(uint32_u *)v24 & rol32(0xfffffffe, (uint8_t)v20 & 0x1f);
                    sub_1450036f0(a1, v20);
                    v22 = 0;
                    v16 = v16 - 1;
                    v19 = v19 - 1;
                }
            }
            v25 = (struct s_144e7eea0_0 *)a1->f0x150_64;
            if (((v25 == NULL) | (uint8_t)v22) == 0) {
                ((void (*)(FD_ANYARGS))sub_144e7eea0)(v25, (uint32_t)(int16_t)a1->f0x192_16, &local_42, 1,   &v22);
            }
            v26 = v19 + 1;
            v19 = v26;
        } while ((int32_t)v19 < (int32_t)v16);
        v15 = local_43;
    }
    v27 = (struct s_144e7eea0_0 *)a1->f0x150_64;
    if (v27 != NULL && v15 != 0) {
        if (v16 != 0) {
            sub_144e7eea0(v27, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v16);
        }
    }
L_b30:
    if (a2 < v1) {
        return;
    }
    v2 = a2 - (uint32_t)a1->f0x20_16;
    v3 = (void *)a1->f0x30_64;
    *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
    return;
}

void sub_143e62230(struct s_143e62230_0 *a1, int32_t a2)
{
    int32_t v1, v6;
    bool v2, v3;
    uint64_t v4, v7, v12, v18, v21;
    int16_t v5, v9, v13, v19, v22;
    struct s_143e62230_33 *v8;
    void *v10, *v15, *v20, *v23;
    struct s_144e7eea0_0 *v11, *v16, *v24;
    struct s_143e62230_32 *v14, *v17;
    int64_t v25;
    uint8_t local_4a[10];

    v1 = a1->f0x20_16;
    v2 = v1 > a2;
    v3 = v1 <= a2;
    v4 = *(uint64_u *)(v2 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(uint32_t)(a2 - (v3 ? v1 : 0)) << 5);
    v5 = *(uint16_u *)(v4 + 8);
    if (__builtin_expect(!!(v5 != 0), 1)) {
        v6 = a1->f0x110_32;
        *(uint32_u *)&local_4a[6] = v5;
        *(uint32_u *)&local_4a[2] = v6;
        if (__builtin_expect(!!(v6 > 4), 0)) {
            if (!(v3)) {
                v12 = 0;
                do {
                    v13 = *(uint16_u *)(*(uint64_u *)v4 + (v12 << 1));
                    v14 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab078));
                    *(uint16_u *)local_4a = v13;
                    if ((~*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v13 << 2)) & v14->f0x30_32) == 0) {
                        v15 = (void *)v14->f0x0_64;
                        if (v15 != NULL) {
                            sub_143993d00(((struct class_14651e490 *)(((char *)(v15)) + v13 * v14->f0x8_32)));
                            sub_140054d50(((struct class_1461fd800 *)(a1)), v13, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                        }
                    }
                    v16 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (v16 != NULL) {
                        sub_144e7eea0(v16, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                    }
                    v12 = v12 + 1;
                } while (v5 != v12);
            } else {
                v7 = 0;
                do {
                    v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab078));
                    v9 = *(uint16_u *)(*(uint64_u *)v4 + (v7 << 1));
                    *(uint16_u *)local_4a = v9;
                    if ((~*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & v8->f0x30_32) == 0) {
                        v10 = (void *)v8->f0x0_64;
                        if (v10 != NULL) {
                            sub_143993d00(((struct class_14651e490 *)(((char *)(v10)) + v9 * v8->f0x8_32)));
                        }
                    }
                    v11 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (v11 != NULL) {
                        sub_144e7eea0(v11, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                    }
                    v7 = v7 + 1;
                } while (v5 != v7);
            }
        } else {
            v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab078));
            if (v3) {
                v18 = 0;
                do {
                    v19 = *(uint16_u *)(*(uint64_u *)v4 + (v18 << 1));
                    if ((~*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v19 << 2)) & v17->f0x30_32) != 0) goto continue_b11;
                    v20 = (void *)v17->f0x0_64;
                    if (v20 != NULL) {
                        sub_143993d00(((struct class_14651e490 *)(((char *)(v20)) + v19 * v17->f0x8_32)));
                        v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab078));
                    }
                continue_b11:
                    v18 = v18 + 1;
                } while (v5 != v18);
            } else {
                v21 = 0;
                do {
                    v22 = *(uint16_u *)(*(uint64_u *)v4 + (v21 << 1));
                    if ((~*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v22 << 2)) & v17->f0x30_32) != 0) goto continue_b6;
                    v23 = (void *)v17->f0x0_64;
                    if (v23 != NULL) {
                        sub_143993d00(((struct class_14651e490 *)(((char *)(v23)) + v22 * v17->f0x8_32)));
                        sub_140054d50(((struct class_1461fd800 *)(a1)), v22, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                        v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab078));
                    }
                continue_b6:
                    v21 = v21 + 1;
                } while (v5 != v21);
            }
        }
        v24 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        v25 = *(uint32_u *)&local_4a[6];
        if (((v24 != NULL) & (*(int32_u *)&local_4a[2] < 5)) != 0) {
            sub_144e7eea0(v24, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v25);
        }
    }
    if (__builtin_expect(!!(!v2), 0)) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}

void sub_143e62470(struct s_14179e3c0_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_143e62470_32 *v2;
    int32_t v3;
    void *v4;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499ab078));
    v1->f0x160_64 = (uint64_t)a1;
    v1->f0x168_32 = v2->f0xc_32;
    v3 = v1->f0x98_32;
    v1->f0x98_32 = v3 + 1;
    v4 = ((char *)((void *)v1)) + ((int64_t)v3 << 4);
    *(ptr_u *)(((char *)(v4)) + 80) = a1;
    *(ptr_u *)(((char *)(v4)) + 72) = (void *)sub_145003780;
    sub_14179e3c0(a1, v1);
    v1->f0x180_32 = 8;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_143e62530;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0xff9f86f9);
    return;
}

int32_t sub_143e62530(void *a1)
{
    uint64_t rdi;
    struct s_143e62530_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_143e62530_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_143e62530_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_143e62530_35 *v27;

    v1 = ((struct s_14013fff0_0 *)(*(ptr_u *)a1));
    sub_145003180(v1, 0);
    if (v1->f0x17c_32 != *(uint32_u *)(v1->f0x158_64 + 4)) {
        sub_14500f790(v1);
        v1->f0x17c_32 = *(uint32_u *)(v1->f0x158_64 + 4);
    }
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v1->f0x18c_16 == 0 && v1->f0x174_32 == 0), 0)) {
        return v2;
    }
    sub_1453c3ab0(v1);
    v3 = (struct s_143e62530_34 *)v1->f0x138_64;
    if (v3 != NULL) {
        ((fn_t)v3->f0x50_64)(((uint64_t)v3 + 15) & 0xfffffffffffffff0);
    }
    v4 = v1->f0x114_32;
    if (v4 != 1) {
        v5 = 1;
        if (v4 == 0 && v1->f0xe0_64 != 0) {
            v5 = v1->f0x150_64 == 0;
        }
    } else {
        v5 = 0;
    }
    v6 = v1->f0x18c_16;
    v7 = v1->f0x18e_16 + (uint32_t)v6;
    if (v7 < 2) {
        v8 = ((uint64_t)v7 & 0xffffffffffffff00) | ((v7 != 1) | (v1->f0x150_64 == 0));
    } else {
        v8 = 0;
    }
    if ((v5 | (uint8_t)v8) == 0) {
        v9 = (struct s_143e62530_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_143e627c0;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v12 = (struct s_143e62530_36 *)v1->f0xe0_64;
        v9->f0x40_64 = (uint64_t)sub_140004380;
        v13 = v12->f0x88_64;
        v14 = (void *)(((uint64_t)v12 + 87) & 0xfffffffffffffff0);
        if (v13 != 0) {
            ((fn_t)v13)(v14, sub_1408d04c0);
        }
        if (v14 != NULL) {
            *(ptr_u *)v14 = v1;
        }
        v12->f0x78_64 = (uint64_t)sub_1421ded30;
        v12->f0x80_64 = (uint64_t)sub_1401167b0;
        v12->f0x88_64 = (uint64_t)sub_140004380;
        v15 = (struct s_14256fe80_0 *)v1->f0x150_64;
        if (v15 == NULL) {
            return sub_144e6a3a0(v1, 0, 0xffffffff);
        }
        sub_14256fe80(v15, (uint32_t)(int16_t)v1->f0x192_16, 0);
        v2 = 0;
    } else {
        v16 = v1->f0x20_16;
        if (v6 != 0) {
            v17 = v1->f0x18a_16;
            v18 = 0;
            v19 = v6;
            do {
                v20 = v17 + 1;
                v21 = (uint32_t)(v20 >= v16 ? 0 : v20);
                if (*(uint16_u *)(v1->f0x18_64 + ((uint64_t)(uint32_t)v17 << 5) + 8) != 0) {
                    sub_143e62b50(v1, v17);
                    v19 = v1->f0x18c_16;
                }
                v22 = v18 + 1;
                v17 = v21;
                v18 = v22;
            } while (v18 < v19);
        }
        v23 = v1->f0x2c_32;
        if (v23 >= 1) {
            v24 = (int64_t)v23 << 5;
            v25 = 0;
            v26 = v16;
            do {
                if (*(uint16_u *)(v1->f0x30_64 + v25 + 8) != 0) {
                    sub_143e62b50(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_143e62530_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_143e627c0(struct s_143e627c0_0 *a1, struct s_143e627c0_1 *a2)
{
    struct s_143e627c0_32 *v1;
    int32_t v2, v3, v8, v34;
    void *v4, *v12, *v17, *v38, *v43;
    bool v5, v26, v31;
    uint64_t v6, v9, v14, v28, v32, v35, v40, v45;
    uint16_t v7, v11, v16, v29, v33, v37, v42;
    struct s_143e627c0_34 *v10;
    struct s_144e7eea0_0 *v13, *v18, *v39, *v44;
    struct s_143e627c0_33 *v15;
    uint32_t v19, v20, v21, v22, v23, v24, v25, v27, v30, v46;
    struct s_143e627c0_36 *v36;
    struct s_143e627c0_35 *v41;
    uint16_t local_58;
    uint8_t local_56[22];

    v1 = (struct s_143e627c0_32 *)a1->f0x8_64;
    v2 = a2->f0x20_32;
    v3 = v1->f0x20_16;
    v4 = ((char *)((void *)v1)) + 24;
    *(ptr_u *)&local_56[14] = ((char *)((void *)v1)) + 48;
    *(ptr_u *)&local_56[6] = v4;
    v5 = v2 < v3;
    v6 = *(uint64_u *)(v5 ? (uint64_t)v4 : (uint64_t)&v1->f0x30_64) + ((uint64_t)(uint32_t)(v2 - (v2 >= v3 ? v3 : 0)) << 5);
    v7 = *(uint16_u *)(v6 + 8);
    if (v7 != 0) {
        v8 = v1->f0x110_32;
        *(uint32_u *)&local_56[2] = v8;
        if (v8 > 4) {
            v9 = 0;
            do {
                v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab078));
                v11 = *(uint16_u *)(*(uint64_u *)v6 + (v9 << 1));
                *(uint16_u *)local_56 = v11;
                if ((~*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) & v10->f0x30_32) == 0) {
                    v12 = (void *)v10->f0x0_64;
                    if (v12 != NULL) {
                        sub_1439916e0(((struct s_140612aa0_0 *)(((char *)(v12)) + v11 * v10->f0x8_32)));
                    }
                }
                v13 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                if (v13 != NULL) {
                    sub_144e7eea0(v13, (uint32_t)(int16_t)v1->f0x192_16, local_56, 1);
                }
                v9 = v9 + 1;
            } while (v7 != v9);
        } else {
            v14 = 0;
            v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab078));
            do {
                v16 = *(uint16_u *)(*(uint64_u *)v6 + (v14 << 1));
                if ((~*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) & v15->f0x30_32) != 0) goto continue_b6;
                v17 = (void *)v15->f0x0_64;
                if (v17 != NULL) {
                    sub_1439916e0(((struct s_140612aa0_0 *)(((char *)(v17)) + v16 * v15->f0x8_32)));
                    v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab078));
                }
            continue_b6:
                v14 = v14 + 1;
            } while (v7 != v14);
        }
        v18 = (struct s_144e7eea0_0 *)v1->f0x150_64;
        if (((v18 != NULL) & (*(int32_u *)&local_56[2] < 5)) != 0) {
            sub_144e7eea0(v18, (uint32_t)(int16_t)v1->f0x192_16, ((void *)(*(uint64_u *)v6)), v7);
        }
    }
    if (!v5) {
        *(uint16_u *)(v1->f0x30_64 + ((uint64_t)(v2 - (uint32_t)v1->f0x20_16) << 5) + 8) = 0;
    }
    if (__builtin_expect(!!(v1->f0x114_32 != 0), 0)) {
        return;
    }
    if (v1->f0xe0_64 == 0) {
        return;
    }
    if (v1->f0x150_64 == 0) {
        return;
    }
    for (;;) {
        if (v1->f0x1a4_32 == v1->f0x1a8_32) {
            v1->f0x1c0_32 = 0;
            if (v1->f0x1a4_32 == v1->f0x1a8_32) break;
            v19 = atomic_cas32((uint64_t)&v1->f0x1c0_32, 0, 1);
            if (-v19 != 0) break;
        } else {
            v20 = v1->f0x1a0_32;
            v21 = v20 - 1;
            do {
                v22 = v1->f0x1a4_32;
                v23 = v22 + 1;
                v24 = *(uint32_u *)(v1->f0x1b0_64 + ((uint64_t)(v22 & v21) << 2));
                if (v24 != v23) continue;
                v25 = atomic_cas32((uint64_t)&v1->f0x1a4_32, v22, v23);
                v26 = v22 == v25;
                v27 = v26 ? (uint64_t)v22 : (uint64_t)v25;
                if (!v26) continue;
                v28 = v27 & v21;
                v29 = *(uint16_u *)(v1->f0x1b8_64 + (v28 << 1));
                *(uint32_u *)(v1->f0x1b0_64 + (v28 << 2)) = v22 + v20;
                v30 = v1->f0x20_32;
                v31 = (uint16_t)v30 > v29;
                v32 = *(uint64_u *)(v31 ? *(uint64_u *)&local_56[6] : *(uint64_u *)&local_56[14]) + ((uint64_t)(v29 - (uint32_t)(uint16_t)(v31 ? 0 : v30)) << 5);
                v33 = *(uint16_u *)(v32 + 8);
                if (v33 != 0) {
                    v34 = v1->f0x110_32;
                    if (__builtin_expect(!!(v34 > 4), 0)) {
                        v35 = 0;
                        do {
                            v36 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab078));
                            v37 = *(uint16_u *)(*(uint64_u *)v32 + (v35 << 1));
                            local_58 = v37;
                            if ((~*(uint32_u *)(v36->f0x28_64 + ((uint64_t)v37 << 2)) & v36->f0x30_32) == 0) {
                                v38 = (void *)v36->f0x0_64;
                                if (v38 != NULL) {
                                    sub_1439916e0(((struct s_140612aa0_0 *)(((char *)(v38)) + v37 * v36->f0x8_32)));
                                }
                            }
                            v39 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                            if (v39 != NULL) {
                                sub_144e7eea0(v39, (uint32_t)(int16_t)v1->f0x192_16, &local_58, 1);
                            }
                            v35 = v35 + 1;
                        } while (v33 != v35);
                    } else {
                        v40 = 0;
                        v41 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab078));
                        do {
                            v42 = *(uint16_u *)(*(uint64_u *)v32 + (v40 << 1));
                            if ((~*(uint32_u *)(v41->f0x28_64 + ((uint64_t)v42 << 2)) & v41->f0x30_32) != 0) goto continue_b33;
                            v43 = (void *)v41->f0x0_64;
                            if (v43 != NULL) {
                                sub_1439916e0(((struct s_140612aa0_0 *)(((char *)(v43)) + v42 * v41->f0x8_32)));
                                v41 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab078));
                            }
                        continue_b33:
                            v40 = v40 + 1;
                        } while (v33 != v40);
                    }
                    v44 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                    if (__builtin_expect(!!(((v34 < 5) & (v44 != NULL)) != 0), 0)) {
                        sub_144e7eea0(v44, (uint32_t)(int16_t)v1->f0x192_16, ((void *)(*(uint64_u *)v32)), v33);
                    }
                }
                if (!v31) {
                    *(uint16_u *)(v1->f0x30_64 + ((uint64_t)(v29 - (uint32_t)v1->f0x20_16) << 5) + 8) = 0;
                }
                v45 = v1->f0xe0_64 + 160;
                v46 = atomic_add32(v45, 0xffffffff);
                break;
            } while (v23 <= v24);
        }
    }
    return;
}

void sub_143e62b50(struct s_143e62b50_0 *a1, int32_t a2)
{
    int32_t v1, v5;
    bool v2;
    uint64_t v3, v6, v11;
    uint16_t v4, v8, v13;
    struct s_143e62b50_33 *v7;
    void *v9, *v14;
    struct s_144e7eea0_0 *v10, *v15;
    struct s_143e62b50_32 *v12;
    uint8_t local_46[6];

    v1 = a1->f0x20_16;
    v2 = v1 > a2;
    v3 = *(uint64_u *)(v2 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(uint32_t)(a2 - (v1 <= a2 ? v1 : 0)) << 5);
    v4 = *(uint16_u *)(v3 + 8);
    if (v4 != 0) {
        v5 = a1->f0x110_32;
        *(uint32_u *)&local_46[2] = v5;
        if (v5 > 4) {
            v6 = 0;
            do {
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab078));
                v8 = *(uint16_u *)(*(uint64_u *)v3 + (v6 << 1));
                *(uint16_u *)local_46 = v8;
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) == 0) {
                    v9 = (void *)v7->f0x0_64;
                    if (v9 != NULL) {
                        sub_1439916e0(((struct s_140612aa0_0 *)(((char *)(v9)) + v8 * v7->f0x8_32)));
                    }
                }
                v10 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                if (v10 != NULL) {
                    sub_144e7eea0(v10, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
                }
                v6 = v6 + 1;
            } while (v4 != v6);
        } else {
            v11 = 0;
            v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab078));
            do {
                v13 = *(uint16_u *)(*(uint64_u *)v3 + (v11 << 1));
                if ((~*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & v12->f0x30_32) != 0) goto continue_b6;
                v14 = (void *)v12->f0x0_64;
                if (v14 != NULL) {
                    sub_1439916e0(((struct s_140612aa0_0 *)(((char *)(v14)) + v13 * v12->f0x8_32)));
                    v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab078));
                }
            continue_b6:
                v11 = v11 + 1;
            } while (v4 != v11);
        }
        v15 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        if (((v15 != NULL) & (*(int32_u *)&local_46[2] < 5)) != 0) {
            sub_144e7eea0(v15, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v3)), v4);
        }
    }
    if (!v2) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}

void sub_143e62cb0(struct s_14179e3c0_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_143e62cb0_32 *v2;
    int32_t v3;
    void *v4;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499ab190));
    v1->f0x160_64 = (uint64_t)a1;
    v1->f0x168_32 = v2->f0xc_32;
    v3 = v1->f0x98_32;
    v1->f0x98_32 = v3 + 1;
    v4 = ((char *)((void *)v1)) + ((int64_t)v3 << 4);
    *(ptr_u *)(((char *)(v4)) + 80) = a1;
    *(ptr_u *)(((char *)(v4)) + 72) = (void *)sub_14394eea0;
    sub_14179e3c0(a1, v1);
    v1->f0x180_32 = 8;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_143e62d70;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0xced567b5);
    return;
}

int32_t sub_143e62d70(void *a1)
{
    uint64_t rdi;
    struct s_143e62d70_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_143e62d70_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_143e62d70_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_143e62d70_35 *v27;

    v1 = ((struct s_14013fff0_0 *)(*(ptr_u *)a1));
    sub_145003180(v1, 0);
    if (v1->f0x17c_32 != *(uint32_u *)(v1->f0x158_64 + 4)) {
        sub_14500f790(v1);
        v1->f0x17c_32 = *(uint32_u *)(v1->f0x158_64 + 4);
    }
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v1->f0x18c_16 == 0 && v1->f0x174_32 == 0), 0)) {
        return v2;
    }
    sub_1453c3ab0(v1);
    v3 = (struct s_143e62d70_34 *)v1->f0x138_64;
    if (v3 != NULL) {
        ((fn_t)v3->f0x50_64)(((uint64_t)v3 + 15) & 0xfffffffffffffff0);
    }
    v4 = v1->f0x114_32;
    if (v4 != 1) {
        v5 = 1;
        if (v4 == 0 && v1->f0xe0_64 != 0) {
            v5 = v1->f0x150_64 == 0;
        }
    } else {
        v5 = 0;
    }
    v6 = v1->f0x18c_16;
    v7 = v1->f0x18e_16 + (uint32_t)v6;
    if (v7 < 2) {
        v8 = ((uint64_t)v7 & 0xffffffffffffff00) | ((v7 != 1) | (v1->f0x150_64 == 0));
    } else {
        v8 = 0;
    }
    if ((v5 | (uint8_t)v8) == 0) {
        v9 = (struct s_143e62d70_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_143e63000;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v12 = (struct s_143e62d70_36 *)v1->f0xe0_64;
        v9->f0x40_64 = (uint64_t)sub_140004380;
        v13 = v12->f0x88_64;
        v14 = (void *)(((uint64_t)v12 + 87) & 0xfffffffffffffff0);
        if (v13 != 0) {
            ((fn_t)v13)(v14, sub_1408d04c0);
        }
        if (v14 != NULL) {
            *(ptr_u *)v14 = v1;
        }
        v12->f0x78_64 = (uint64_t)sub_1421ded30;
        v12->f0x80_64 = (uint64_t)sub_1401167b0;
        v12->f0x88_64 = (uint64_t)sub_140004380;
        v15 = (struct s_14256fe80_0 *)v1->f0x150_64;
        if (v15 == NULL) {
            return sub_144e6a3a0(v1, 0, 0xffffffff);
        }
        sub_14256fe80(v15, (uint32_t)(int16_t)v1->f0x192_16, 0);
        v2 = 0;
    } else {
        v16 = v1->f0x20_16;
        if (v6 != 0) {
            v17 = v1->f0x18a_16;
            v18 = 0;
            v19 = v6;
            do {
                v20 = v17 + 1;
                v21 = (uint32_t)(v20 >= v16 ? 0 : v20);
                if (*(uint16_u *)(v1->f0x18_64 + ((uint64_t)(uint32_t)v17 << 5) + 8) != 0) {
                    sub_143e63390(v1, v17);
                    v19 = v1->f0x18c_16;
                }
                v22 = v18 + 1;
                v17 = v21;
                v18 = v22;
            } while (v18 < v19);
        }
        v23 = v1->f0x2c_32;
        if (v23 >= 1) {
            v24 = (int64_t)v23 << 5;
            v25 = 0;
            v26 = v16;
            do {
                if (*(uint16_u *)(v1->f0x30_64 + v25 + 8) != 0) {
                    sub_143e63390(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_143e62d70_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_143e63000(struct s_143e63000_0 *a1, struct s_143e63000_1 *a2)
{
    struct s_143e63000_32 *v1;
    int32_t v2, v3, v8, v34;
    void *v4, *v12, *v16, *v38, *v42;
    bool v5, v26, v31;
    uint64_t v6, v10, v14, v28, v32, v36, v40, v44;
    uint16_t v7, v11, v15, v29, v33, v37, v41;
    struct s_143e63000_33 *v9;
    struct s_144e7eea0_0 *v13, *v17, *v39, *v43;
    int64_t v18;
    uint32_t v19, v20, v21, v22, v23, v24, v25, v27, v30, v45;
    struct s_143e63000_34 *v35;
    uint32_t local_5c;
    uint16_t local_58;
    uint8_t local_56[22];

    v1 = (struct s_143e63000_32 *)a1->f0x8_64;
    v2 = a2->f0x20_32;
    v3 = v1->f0x20_16;
    v4 = ((char *)((void *)v1)) + 24;
    *(ptr_u *)&local_56[14] = ((char *)((void *)v1)) + 48;
    *(ptr_u *)&local_56[6] = v4;
    v5 = v2 < v3;
    v6 = *(uint64_u *)(v5 ? (uint64_t)v4 : (uint64_t)&v1->f0x30_64) + ((uint64_t)(uint32_t)(v2 - (v2 >= v3 ? v3 : 0)) << 5);
    v7 = *(uint16_u *)(v6 + 8);
    if (v7 != 0) {
        v8 = v1->f0x110_32;
        v9 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab190));
        local_5c = v7;
        *(uint32_u *)&local_56[2] = v8;
        if (__builtin_expect(!!(v8 > 4), 1)) {
            v10 = 0;
            do {
                v11 = *(uint16_u *)(*(uint64_u *)v6 + (v10 << 1));
                *(uint16_u *)local_56 = v11;
                if ((~*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v11 << 2)) & v9->f0x30_32) == 0) {
                    v12 = (void *)v9->f0x0_64;
                    if (v12 != NULL) {
                        sub_1455c5d70(((char *)(v12)) + v11 * v9->f0x8_32);
                    }
                }
                v13 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                if (v13 != NULL) {
                    sub_144e7eea0(v13, (uint32_t)(int16_t)v1->f0x192_16, local_56, 1);
                    v9 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab190));
                }
                v10 = v10 + 1;
            } while (v7 != v10);
        } else {
            v14 = 0;
            do {
                v15 = *(uint16_u *)(*(uint64_u *)v6 + (v14 << 1));
                if ((~*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v15 << 2)) & v9->f0x30_32) != 0) goto continue_b5;
                v16 = (void *)v9->f0x0_64;
                if (v16 != NULL) {
                    sub_1455c5d70(((char *)(v16)) + v15 * v9->f0x8_32);
                    v9 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab190));
                }
            continue_b5:
                v14 = v14 + 1;
            } while (v7 != v14);
        }
        v17 = (struct s_144e7eea0_0 *)v1->f0x150_64;
        v18 = local_5c;
        if (((v17 != NULL) & (*(int32_u *)&local_56[2] < 5)) != 0) {
            sub_144e7eea0(v17, (uint32_t)(int16_t)v1->f0x192_16, ((void *)(*(uint64_u *)v6)), v18);
        }
    }
    if (!v5) {
        *(uint16_u *)(v1->f0x30_64 + ((uint64_t)(v2 - (uint32_t)v1->f0x20_16) << 5) + 8) = 0;
    }
    if (__builtin_expect(!!(v1->f0x114_32 != 0), 0)) {
        return;
    }
    if (v1->f0xe0_64 == 0) {
        return;
    }
    if (v1->f0x150_64 == 0) {
        return;
    }
    for (;;) {
        if (v1->f0x1a4_32 == v1->f0x1a8_32) {
            v1->f0x1c0_32 = 0;
            if (v1->f0x1a4_32 == v1->f0x1a8_32) break;
            v19 = atomic_cas32((uint64_t)&v1->f0x1c0_32, 0, 1);
            if (-v19 != 0) break;
        } else {
            v20 = v1->f0x1a0_32;
            v21 = v20 - 1;
            do {
                v22 = v1->f0x1a4_32;
                v23 = v22 + 1;
                v24 = *(uint32_u *)(v1->f0x1b0_64 + ((uint64_t)(v22 & v21) << 2));
                if (v24 != v23) continue;
                v25 = atomic_cas32((uint64_t)&v1->f0x1a4_32, v22, v23);
                v26 = v22 == v25;
                v27 = v26 ? (uint64_t)v22 : (uint64_t)v25;
                if (!v26) continue;
                v28 = v27 & v21;
                v29 = *(uint16_u *)(v1->f0x1b8_64 + (v28 << 1));
                *(uint32_u *)(v1->f0x1b0_64 + (v28 << 2)) = v22 + v20;
                v30 = v1->f0x20_32;
                v31 = (uint16_t)v30 > v29;
                v32 = *(uint64_u *)(v31 ? *(uint64_u *)&local_56[6] : *(uint64_u *)&local_56[14]) + ((uint64_t)(v29 - (uint32_t)(uint16_t)(v31 ? 0 : v30)) << 5);
                v33 = *(uint16_u *)(v32 + 8);
                if (__builtin_expect(!!(v33 != 0), 1)) {
                    v34 = v1->f0x110_32;
                    v35 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab190));
                    local_5c = v34;
                    if (v34 > 4) {
                        v36 = 0;
                        do {
                            v37 = *(uint16_u *)(*(uint64_u *)v32 + (v36 << 1));
                            local_58 = v37;
                            if ((~*(uint32_u *)(v35->f0x28_64 + ((uint64_t)v37 << 2)) & v35->f0x30_32) == 0) {
                                v38 = (void *)v35->f0x0_64;
                                if (v38 != NULL) {
                                    sub_1455c5d70(((char *)(v38)) + v37 * v35->f0x8_32);
                                }
                            }
                            v39 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                            if (v39 != NULL) {
                                sub_144e7eea0(v39, (uint32_t)(int16_t)v1->f0x192_16, &local_58, 1);
                                v35 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab190));
                            }
                            v36 = v36 + 1;
                        } while (v33 != v36);
                    } else {
                        v40 = 0;
                        do {
                            v41 = *(uint16_u *)(*(uint64_u *)v32 + (v40 << 1));
                            if ((~*(uint32_u *)(v35->f0x28_64 + ((uint64_t)v41 << 2)) & v35->f0x30_32) != 0) goto continue_b31;
                            v42 = (void *)v35->f0x0_64;
                            if (v42 != NULL) {
                                sub_1455c5d70(((char *)(v42)) + v41 * v35->f0x8_32);
                                v35 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab190));
                            }
                        continue_b31:
                            v40 = v40 + 1;
                        } while (v33 != v40);
                    }
                    v43 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                    if (__builtin_expect(!!((((int32_t)local_5c < 5) & (v43 != NULL)) != 0), 1)) {
                        sub_144e7eea0(v43, (uint32_t)(int16_t)v1->f0x192_16, ((void *)(*(uint64_u *)v32)), v33);
                    }
                }
                if (!v31) {
                    *(uint16_u *)(v1->f0x30_64 + ((uint64_t)(v29 - (uint32_t)v1->f0x20_16) << 5) + 8) = 0;
                }
                v44 = v1->f0xe0_64 + 160;
                v45 = atomic_add32(v44, 0xffffffff);
                break;
            } while (v23 <= v24);
        }
    }
    return;
}

void sub_143e63390(struct s_143e63390_0 *a1, int32_t a2)
{
    int32_t v1, v5;
    bool v2;
    uint64_t v3, v7, v11;
    int16_t v4, v8, v12;
    struct s_143e63390_32 *v6;
    void *v9, *v13;
    struct s_144e7eea0_0 *v10, *v14;
    int64_t v15;
    uint8_t local_4a[10];

    v1 = a1->f0x20_16;
    v2 = v1 > a2;
    v3 = *(uint64_u *)(v2 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(uint32_t)(a2 - (v1 <= a2 ? v1 : 0)) << 5);
    v4 = *(uint16_u *)(v3 + 8);
    if (v4 != 0) {
        v5 = a1->f0x110_32;
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab190));
        *(uint32_u *)&local_4a[6] = v4;
        *(uint32_u *)&local_4a[2] = v5;
        if (v5 > 4) {
            v7 = 0;
            do {
                v8 = *(uint16_u *)(*(uint64_u *)v3 + (v7 << 1));
                *(uint16_u *)local_4a = v8;
                if ((~*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v8 << 2)) & v6->f0x30_32) == 0) {
                    v9 = (void *)v6->f0x0_64;
                    if (v9 != NULL) {
                        sub_1455c5d70(((char *)(v9)) + v8 * v6->f0x8_32);
                    }
                }
                v10 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                if (v10 != NULL) {
                    sub_144e7eea0(v10, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                    v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab190));
                }
                v7 = v7 + 1;
            } while (v4 != v7);
        } else {
            v11 = 0;
            do {
                v12 = *(uint16_u *)(*(uint64_u *)v3 + (v11 << 1));
                if ((~*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v12 << 2)) & v6->f0x30_32) != 0) goto continue_b5;
                v13 = (void *)v6->f0x0_64;
                if (v13 != NULL) {
                    sub_1455c5d70(((char *)(v13)) + v12 * v6->f0x8_32);
                    v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab190));
                }
            continue_b5:
                v11 = v11 + 1;
            } while (v4 != v11);
        }
        v14 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        v15 = *(uint32_u *)&local_4a[6];
        if (((v14 != NULL) & (*(int32_u *)&local_4a[2] < 5)) != 0) {
            sub_144e7eea0(v14, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v3)), v15);
        }
    }
    if (!v2) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}

void sub_143e63500(struct s_14179e3c0_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_143e63500_32 *v2;
    int32_t v3;
    void *v4;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499ab140));
    v1->f0x160_64 = (uint64_t)a1;
    v1->f0x168_32 = v2->f0xc_32;
    v3 = v1->f0x98_32;
    v1->f0x98_32 = v3 + 1;
    v4 = ((char *)((void *)v1)) + ((int64_t)v3 << 4);
    *(ptr_u *)(((char *)(v4)) + 80) = a1;
    *(ptr_u *)(((char *)(v4)) + 72) = (void *)sub_143cc5d20;
    sub_14179e3c0(a1, v1);
    v1->f0x180_32 = 8;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_143e635c0;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0xf71efc6d);
    return;
}

int32_t sub_143e635c0(void *a1)
{
    uint64_t rdi;
    struct s_143e635c0_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_143e635c0_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_143e635c0_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_143e635c0_35 *v27;

    v1 = ((struct s_14013fff0_0 *)(*(ptr_u *)a1));
    sub_145003180(v1, 0);
    if (v1->f0x17c_32 != *(uint32_u *)(v1->f0x158_64 + 4)) {
        sub_14500f790(v1);
        v1->f0x17c_32 = *(uint32_u *)(v1->f0x158_64 + 4);
    }
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v1->f0x18c_16 == 0 && v1->f0x174_32 == 0), 0)) {
        return v2;
    }
    sub_1453c3ab0(v1);
    v3 = (struct s_143e635c0_34 *)v1->f0x138_64;
    if (v3 != NULL) {
        ((fn_t)v3->f0x50_64)(((uint64_t)v3 + 15) & 0xfffffffffffffff0);
    }
    v4 = v1->f0x114_32;
    if (v4 != 1) {
        v5 = 1;
        if (v4 == 0 && v1->f0xe0_64 != 0) {
            v5 = v1->f0x150_64 == 0;
        }
    } else {
        v5 = 0;
    }
    v6 = v1->f0x18c_16;
    v7 = v1->f0x18e_16 + (uint32_t)v6;
    if (v7 < 2) {
        v8 = ((uint64_t)v7 & 0xffffffffffffff00) | ((v7 != 1) | (v1->f0x150_64 == 0));
    } else {
        v8 = 0;
    }
    if ((v5 | (uint8_t)v8) == 0) {
        v9 = (struct s_143e635c0_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_143e63850;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v12 = (struct s_143e635c0_36 *)v1->f0xe0_64;
        v9->f0x40_64 = (uint64_t)sub_140004380;
        v13 = v12->f0x88_64;
        v14 = (void *)(((uint64_t)v12 + 87) & 0xfffffffffffffff0);
        if (v13 != 0) {
            ((fn_t)v13)(v14, sub_1408d04c0);
        }
        if (v14 != NULL) {
            *(ptr_u *)v14 = v1;
        }
        v12->f0x78_64 = (uint64_t)sub_1421ded30;
        v12->f0x80_64 = (uint64_t)sub_1401167b0;
        v12->f0x88_64 = (uint64_t)sub_140004380;
        v15 = (struct s_14256fe80_0 *)v1->f0x150_64;
        if (v15 == NULL) {
            return sub_144e6a3a0(v1, 0, 0xffffffff);
        }
        sub_14256fe80(v15, (uint32_t)(int16_t)v1->f0x192_16, 0);
        v2 = 0;
    } else {
        v16 = v1->f0x20_16;
        if (v6 != 0) {
            v17 = v1->f0x18a_16;
            v18 = 0;
            v19 = v6;
            do {
                v20 = v17 + 1;
                v21 = (uint32_t)(v20 >= v16 ? 0 : v20);
                if (*(uint16_u *)(v1->f0x18_64 + ((uint64_t)(uint32_t)v17 << 5) + 8) != 0) {
                    sub_143e63bf0(v1, v17);
                    v19 = v1->f0x18c_16;
                }
                v22 = v18 + 1;
                v17 = v21;
                v18 = v22;
            } while (v18 < v19);
        }
        v23 = v1->f0x2c_32;
        if (v23 >= 1) {
            v24 = (int64_t)v23 << 5;
            v25 = 0;
            v26 = v16;
            do {
                if (*(uint16_u *)(v1->f0x30_64 + v25 + 8) != 0) {
                    sub_143e63bf0(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_143e635c0_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_143e63850(struct s_143e63850_0 *a1, struct s_143e63850_1 *a2)
{
    struct s_143e63850_32 *v1;
    int32_t v2, v3, v8, v34;
    void *v4, *v12, *v16, *v38, *v42;
    bool v5, v26, v31;
    uint64_t v6, v10, v14, v28, v32, v36, v40, v44;
    uint16_t v7, v11, v15, v29, v33, v37, v41;
    struct s_143e63850_33 *v9;
    struct s_144e7eea0_0 *v13, *v17, *v39, *v43;
    int64_t v18;
    uint32_t v19, v20, v21, v22, v23, v24, v25, v27, v30, v45;
    struct s_143e63850_34 *v35;
    uint32_t local_5c;
    uint16_t local_58;
    uint8_t local_56[22];

    v1 = (struct s_143e63850_32 *)a1->f0x8_64;
    v2 = a2->f0x20_32;
    v3 = v1->f0x20_16;
    v4 = ((char *)((void *)v1)) + 24;
    *(ptr_u *)&local_56[14] = ((char *)((void *)v1)) + 48;
    *(ptr_u *)&local_56[6] = v4;
    v5 = v2 < v3;
    v6 = *(uint64_u *)(v5 ? (uint64_t)v4 : (uint64_t)&v1->f0x30_64) + ((uint64_t)(uint32_t)(v2 - (v2 >= v3 ? v3 : 0)) << 5);
    v7 = *(uint16_u *)(v6 + 8);
    if (v7 != 0) {
        v8 = v1->f0x110_32;
        v9 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab140));
        local_5c = v7;
        *(uint32_u *)&local_56[2] = v8;
        if (__builtin_expect(!!(v8 > 4), 1)) {
            v10 = 0;
            do {
                v11 = *(uint16_u *)(*(uint64_u *)v6 + (v10 << 1));
                *(uint16_u *)local_56 = v11;
                if ((~*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v11 << 2)) & v9->f0x30_32) == 0) {
                    v12 = (void *)v9->f0x0_64;
                    if (v12 != NULL) {
                        sub_1455ad3b0(((struct s_140064f50_2 *)(((char *)(v12)) + v11 * v9->f0x8_32 + 3672)));
                    }
                }
                v13 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                if (v13 != NULL) {
                    sub_144e7eea0(v13, (uint32_t)(int16_t)v1->f0x192_16, local_56, 1);
                    v9 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab140));
                }
                v10 = v10 + 1;
            } while (v7 != v10);
        } else {
            v14 = 0;
            do {
                v15 = *(uint16_u *)(*(uint64_u *)v6 + (v14 << 1));
                if ((~*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v15 << 2)) & v9->f0x30_32) != 0) goto continue_b5;
                v16 = (void *)v9->f0x0_64;
                if (v16 != NULL) {
                    sub_1455ad3b0(((struct s_140064f50_2 *)(((char *)(v16)) + v15 * v9->f0x8_32 + 3672)));
                    v9 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab140));
                }
            continue_b5:
                v14 = v14 + 1;
            } while (v7 != v14);
        }
        v17 = (struct s_144e7eea0_0 *)v1->f0x150_64;
        v18 = local_5c;
        if (((v17 != NULL) & (*(int32_u *)&local_56[2] < 5)) != 0) {
            sub_144e7eea0(v17, (uint32_t)(int16_t)v1->f0x192_16, ((void *)(*(uint64_u *)v6)), v18);
        }
    }
    if (!v5) {
        *(uint16_u *)(v1->f0x30_64 + ((uint64_t)(v2 - (uint32_t)v1->f0x20_16) << 5) + 8) = 0;
    }
    if (__builtin_expect(!!(v1->f0x114_32 != 0), 0)) {
        return;
    }
    if (v1->f0xe0_64 == 0) {
        return;
    }
    if (v1->f0x150_64 == 0) {
        return;
    }
    for (;;) {
        if (v1->f0x1a4_32 == v1->f0x1a8_32) {
            v1->f0x1c0_32 = 0;
            if (v1->f0x1a4_32 == v1->f0x1a8_32) break;
            v19 = atomic_cas32((uint64_t)&v1->f0x1c0_32, 0, 1);
            if (-v19 != 0) break;
        } else {
            v20 = v1->f0x1a0_32;
            v21 = v20 - 1;
            do {
                v22 = v1->f0x1a4_32;
                v23 = v22 + 1;
                v24 = *(uint32_u *)(v1->f0x1b0_64 + ((uint64_t)(v22 & v21) << 2));
                if (v24 != v23) continue;
                v25 = atomic_cas32((uint64_t)&v1->f0x1a4_32, v22, v23);
                v26 = v22 == v25;
                v27 = v26 ? (uint64_t)v22 : (uint64_t)v25;
                if (!v26) continue;
                v28 = v27 & v21;
                v29 = *(uint16_u *)(v1->f0x1b8_64 + (v28 << 1));
                *(uint32_u *)(v1->f0x1b0_64 + (v28 << 2)) = v22 + v20;
                v30 = v1->f0x20_32;
                v31 = (uint16_t)v30 > v29;
                v32 = *(uint64_u *)(v31 ? *(uint64_u *)&local_56[6] : *(uint64_u *)&local_56[14]) + ((uint64_t)(v29 - (uint32_t)(uint16_t)(v31 ? 0 : v30)) << 5);
                v33 = *(uint16_u *)(v32 + 8);
                if (__builtin_expect(!!(v33 != 0), 1)) {
                    v34 = v1->f0x110_32;
                    v35 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab140));
                    local_5c = v34;
                    if (v34 > 4) {
                        v36 = 0;
                        do {
                            v37 = *(uint16_u *)(*(uint64_u *)v32 + (v36 << 1));
                            local_58 = v37;
                            if ((~*(uint32_u *)(v35->f0x28_64 + ((uint64_t)v37 << 2)) & v35->f0x30_32) == 0) {
                                v38 = (void *)v35->f0x0_64;
                                if (v38 != NULL) {
                                    sub_1455ad3b0(((struct s_140064f50_2 *)(((char *)(v38)) + v37 * v35->f0x8_32 + 3672)));
                                }
                            }
                            v39 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                            if (v39 != NULL) {
                                sub_144e7eea0(v39, (uint32_t)(int16_t)v1->f0x192_16, &local_58, 1);
                                v35 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab140));
                            }
                            v36 = v36 + 1;
                        } while (v33 != v36);
                    } else {
                        v40 = 0;
                        do {
                            v41 = *(uint16_u *)(*(uint64_u *)v32 + (v40 << 1));
                            if ((~*(uint32_u *)(v35->f0x28_64 + ((uint64_t)v41 << 2)) & v35->f0x30_32) != 0) goto continue_b31;
                            v42 = (void *)v35->f0x0_64;
                            if (v42 != NULL) {
                                sub_1455ad3b0(((struct s_140064f50_2 *)(((char *)(v42)) + v41 * v35->f0x8_32 + 3672)));
                                v35 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab140));
                            }
                        continue_b31:
                            v40 = v40 + 1;
                        } while (v33 != v40);
                    }
                    v43 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                    if (__builtin_expect(!!((((int32_t)local_5c < 5) & (v43 != NULL)) != 0), 1)) {
                        sub_144e7eea0(v43, (uint32_t)(int16_t)v1->f0x192_16, ((void *)(*(uint64_u *)v32)), v33);
                    }
                }
                if (!v31) {
                    *(uint16_u *)(v1->f0x30_64 + ((uint64_t)(v29 - (uint32_t)v1->f0x20_16) << 5) + 8) = 0;
                }
                v44 = v1->f0xe0_64 + 160;
                v45 = atomic_add32(v44, 0xffffffff);
                break;
            } while (v23 <= v24);
        }
    }
    return;
}

void sub_143e63bf0(struct s_143e63bf0_0 *a1, int32_t a2)
{
    int32_t v1, v5;
    bool v2;
    uint64_t v3, v7, v11;
    int16_t v4, v8, v12;
    struct s_143e63bf0_32 *v6;
    void *v9, *v13;
    struct s_144e7eea0_0 *v10, *v14;
    int64_t v15;
    uint8_t local_4a[10];

    v1 = a1->f0x20_16;
    v2 = v1 > a2;
    v3 = *(uint64_u *)(v2 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(uint32_t)(a2 - (v1 <= a2 ? v1 : 0)) << 5);
    v4 = *(uint16_u *)(v3 + 8);
    if (v4 != 0) {
        v5 = a1->f0x110_32;
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab140));
        *(uint32_u *)&local_4a[6] = v4;
        *(uint32_u *)&local_4a[2] = v5;
        if (v5 > 4) {
            v7 = 0;
            do {
                v8 = *(uint16_u *)(*(uint64_u *)v3 + (v7 << 1));
                *(uint16_u *)local_4a = v8;
                if ((~*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v8 << 2)) & v6->f0x30_32) == 0) {
                    v9 = (void *)v6->f0x0_64;
                    if (v9 != NULL) {
                        sub_1455ad3b0(((struct s_140064f50_2 *)(((char *)(v9)) + v8 * v6->f0x8_32 + 3672)));
                    }
                }
                v10 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                if (v10 != NULL) {
                    sub_144e7eea0(v10, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                    v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab140));
                }
                v7 = v7 + 1;
            } while (v4 != v7);
        } else {
            v11 = 0;
            do {
                v12 = *(uint16_u *)(*(uint64_u *)v3 + (v11 << 1));
                if ((~*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v12 << 2)) & v6->f0x30_32) != 0) goto continue_b5;
                v13 = (void *)v6->f0x0_64;
                if (v13 != NULL) {
                    sub_1455ad3b0(((struct s_140064f50_2 *)(((char *)(v13)) + v12 * v6->f0x8_32 + 3672)));
                    v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab140));
                }
            continue_b5:
                v11 = v11 + 1;
            } while (v4 != v11);
        }
        v14 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        v15 = *(uint32_u *)&local_4a[6];
        if (((v14 != NULL) & (*(int32_u *)&local_4a[2] < 5)) != 0) {
            sub_144e7eea0(v14, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v3)), v15);
        }
    }
    if (!v2) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}

void sub_143e63d70(struct s_14179e3c0_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_143e63d70_32 *v2;
    int32_t v3;
    void *v4;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499ab140));
    v1->f0x160_64 = (uint64_t)a1;
    v1->f0x168_32 = v2->f0xc_32;
    v3 = v1->f0x98_32;
    v1->f0x98_32 = v3 + 1;
    v4 = ((char *)((void *)v1)) + ((int64_t)v3 << 4);
    *(ptr_u *)(((char *)(v4)) + 80) = a1;
    *(ptr_u *)(((char *)(v4)) + 72) = (void *)sub_143cc5d20;
    sub_14179e3c0(a1, v1);
    v1->f0x180_32 = 8;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_143e63e30;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0xe46162ac);
    return;
}

int32_t sub_143e63e30(void *a1)
{
    uint64_t rdi;
    struct s_143e63e30_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_143e63e30_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_143e63e30_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_143e63e30_35 *v27;

    v1 = ((struct s_14013fff0_0 *)(*(ptr_u *)a1));
    sub_145003180(v1, 0);
    if (v1->f0x17c_32 != *(uint32_u *)(v1->f0x158_64 + 4)) {
        sub_14500f790(v1);
        v1->f0x17c_32 = *(uint32_u *)(v1->f0x158_64 + 4);
    }
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v1->f0x18c_16 == 0 && v1->f0x174_32 == 0), 0)) {
        return v2;
    }
    sub_1453c3ab0(v1);
    v3 = (struct s_143e63e30_34 *)v1->f0x138_64;
    if (v3 != NULL) {
        ((fn_t)v3->f0x50_64)(((uint64_t)v3 + 15) & 0xfffffffffffffff0);
    }
    v4 = v1->f0x114_32;
    if (v4 != 1) {
        v5 = 1;
        if (v4 == 0 && v1->f0xe0_64 != 0) {
            v5 = v1->f0x150_64 == 0;
        }
    } else {
        v5 = 0;
    }
    v6 = v1->f0x18c_16;
    v7 = v1->f0x18e_16 + (uint32_t)v6;
    if (v7 < 2) {
        v8 = ((uint64_t)v7 & 0xffffffffffffff00) | ((v7 != 1) | (v1->f0x150_64 == 0));
    } else {
        v8 = 0;
    }
    if ((v5 | (uint8_t)v8) == 0) {
        v9 = (struct s_143e63e30_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_143e640c0;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v12 = (struct s_143e63e30_36 *)v1->f0xe0_64;
        v9->f0x40_64 = (uint64_t)sub_140004380;
        v13 = v12->f0x88_64;
        v14 = (void *)(((uint64_t)v12 + 87) & 0xfffffffffffffff0);
        if (v13 != 0) {
            ((fn_t)v13)(v14, sub_1408d04c0);
        }
        if (v14 != NULL) {
            *(ptr_u *)v14 = v1;
        }
        v12->f0x78_64 = (uint64_t)sub_1421ded30;
        v12->f0x80_64 = (uint64_t)sub_1401167b0;
        v12->f0x88_64 = (uint64_t)sub_140004380;
        v15 = (struct s_14256fe80_0 *)v1->f0x150_64;
        if (v15 == NULL) {
            return sub_144e6a3a0(v1, 0, 0xffffffff);
        }
        sub_14256fe80(v15, (uint32_t)(int16_t)v1->f0x192_16, 0);
        v2 = 0;
    } else {
        v16 = v1->f0x20_16;
        if (v6 != 0) {
            v17 = v1->f0x18a_16;
            v18 = 0;
            v19 = v6;
            do {
                v20 = v17 + 1;
                v21 = (uint32_t)(v20 >= v16 ? 0 : v20);
                if (*(uint16_u *)(v1->f0x18_64 + ((uint64_t)(uint32_t)v17 << 5) + 8) != 0) {
                    sub_143e641c0(v1, v17);
                    v19 = v1->f0x18c_16;
                }
                v22 = v18 + 1;
                v17 = v21;
                v18 = v22;
            } while (v18 < v19);
        }
        v23 = v1->f0x2c_32;
        if (v23 >= 1) {
            v24 = (int64_t)v23 << 5;
            v25 = 0;
            v26 = v16;
            do {
                if (*(uint16_u *)(v1->f0x30_64 + v25 + 8) != 0) {
                    sub_143e641c0(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_143e63e30_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_143e640c0(struct s_143e640c0_0 *a1, struct s_143e640c0_1 *a2)
{
    struct s_143e640c0_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v10, v14;
    bool v9;
    uint64_t v11, v13;
    uint16_t v12;

    v1 = (struct s_143e640c0_32 *)a1->f0x8_64;
    sub_143e64430(v1, a2->f0x20_32);
    if (__builtin_expect(!!(v1->f0x114_32 != 0), 0)) {
        return;
    }
    if (v1->f0xe0_64 == 0 || v1->f0x150_64 == 0) {
        return;
    }
    for (;;) {
        if (v1->f0x1a4_32 == v1->f0x1a8_32) {
            v1->f0x1c0_32 = 0;
            if (v1->f0x1a4_32 == v1->f0x1a8_32) break;
            v2 = atomic_cas32((uint64_t)&v1->f0x1c0_32, 0, 1);
            if (-v2 != 0) break;
        } else {
            v3 = v1->f0x1a0_32;
            v4 = v3 - 1;
            do {
                v5 = v1->f0x1a4_32;
                v6 = v5 + 1;
                v7 = *(uint32_u *)(v1->f0x1b0_64 + ((uint64_t)(v5 & v4) << 2));
                if (v7 != v6) continue;
                v8 = atomic_cas32((uint64_t)&v1->f0x1a4_32, v5, v6);
                v9 = v5 == v8;
                v10 = v9 ? (uint64_t)v5 : (uint64_t)v8;
                if (v9) {
                    v11 = v10 & v4;
                    v12 = *(uint16_u *)(v1->f0x1b8_64 + (v11 << 1));
                    *(uint32_u *)(v1->f0x1b0_64 + (v11 << 2)) = v5 + v3;
                    sub_143e64430(v1, v12);
                    v13 = v1->f0xe0_64 + 160;
                    v14 = atomic_add32(v13, 0xffffffff);
                    break;
                }
            } while (v6 <= v7);
        }
    }
    return;
}

void sub_143e641c0(struct s_143e641c0_0 *a1, int32_t a2)
{
    int32_t v1, v29;
    uint64_t v2, v6, v12, v24, v27;
    void *v3, *v4, *v9, *v10, *v15, *v16, *v25, *v26;
    uint16_t v5, v8, v14, v19, v22;
    struct s_143e641c0_34 *v7;
    struct s_144e7eea0_0 *v11, *v28, *v30;
    struct s_143e641c0_33 *v13;
    uint8_t v17;
    uint32_t v18, v21;
    bool v20;
    struct s_143e641c0_32 *v23;
    uint8_t local_43;
    uint16_t local_42;

    v1 = a1->f0x20_16;
    v2 = (uint32_t)(a2 - v1);
    if (a2 >= v1) {
        v3 = (void *)a1->f0x30_64;
        v4 = ((char *)(v3)) + (v2 << 5);
        v5 = *(uint16_u *)(((char *)(v4)) + 8);
        if (__builtin_expect(!!(v5 == 0), 0)) {
            *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
            return;
        }
        if (__builtin_expect(!!((int32_t)a1->f0x110_32 > 4), 0)) {
            v6 = 0;
            for (;;) {
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab140));
                v8 = *(uint16_u *)(*(uint64_u *)v4 + (v6 << 1));
                local_42 = v8;
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) == 0) {
                    v9 = (void *)v7->f0x0_64;
                    if (v9 != NULL) {
                        v10 = ((char *)(v9)) + v8 * v7->f0x8_32;
                        sub_142970850(*(uint64_u *)(((char *)(v10)) + 8), *(uint64_u *)(((char *)(v10)) + 3672));
                    }
                }
                v11 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                if (v11 != NULL) {
                    sub_144e7eea0(v11, (uint32_t)(int16_t)a1->f0x192_16, &local_42, 1);
                }
                v6 = v6 + 1;
                if (v5 == v6) goto L_b30;
            }
        }
        v12 = 0;
        v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab140));
        do {
            v14 = *(uint16_u *)(*(uint64_u *)v4 + (v12 << 1));
            if ((~*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) & v13->f0x30_32) != 0) goto continue_b17;
            v15 = (void *)v13->f0x0_64;
            if (v15 != NULL) {
                v16 = ((char *)(v15)) + v14 * v13->f0x8_32;
                sub_142970850(*(uint64_u *)(((char *)(v16)) + 8), *(uint64_u *)(((char *)(v16)) + 3672));
                v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab140));
            }
        continue_b17:
            v12 = v12 + 1;
        } while (v5 != v12);
        v17 = 1;
        v18 = v5;
    } else {
        v4 = (void *)(a1->f0x18_64 + ((uint64_t)(uint32_t)a2 << 5));
        v19 = *(uint16_u *)(((char *)(v4)) + 8);
        v20 = (int32_t)a1->f0x110_32 < 5;
        if (v19 == 0) {
            return;
        }
        local_43 = v20;
        v21 = 0;
        v18 = v19;
        do {
            v22 = *(uint16_u *)(*(uint64_u *)v4 + ((uint64_t)v21 << 1));
            v23 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab140));
            local_42 = v22;
            if ((~*(uint32_u *)(v23->f0x28_64 + ((uint64_t)v22 << 2)) & v23->f0x30_32) != 0) {
                v24 = ((uint64_t)v23 & 0xffffffffffffff00) | local_43;
            } else {
                v25 = (void *)v23->f0x0_64;
                if (v25 == NULL) {
                    v24 = ((uint64_t)v23 & 0xffffffffffffff00) | local_43;
                } else {
                    v26 = ((char *)(v25)) + v23->f0x8_32 * v22;
                    sub_142970850(*(uint64_u *)(((char *)(v26)) + 8), *(uint64_u *)(((char *)(v26)) + 3672));
                    v27 = a1->f0xa0_64 + ((uint64_t)((uint32_t)v22 >> 5) << 2);
                    *(uint32_u *)v27 = *(uint32_u *)v27 & rol32(0xfffffffe, (uint8_t)v22 & 0x1f);
                    sub_1450036f0(a1, v22);
                    v24 = 0;
                    v18 = v18 - 1;
                    v21 = v21 - 1;
                }
            }
            v28 = (struct s_144e7eea0_0 *)a1->f0x150_64;
            if (((v28 == NULL) | (uint8_t)v24) == 0) {
                ((void (*)(FD_ANYARGS))sub_144e7eea0)(v28, (uint32_t)(int16_t)a1->f0x192_16, &local_42, 1,   &v24);
            }
            v29 = v21 + 1;
            v21 = v29;
        } while ((int32_t)v21 < (int32_t)v18);
        v17 = local_43;
    }
    v30 = (struct s_144e7eea0_0 *)a1->f0x150_64;
    if (v30 != NULL && v17 != 0) {
        if (v18 != 0) {
            sub_144e7eea0(v30, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v18);
        }
    }
L_b30:
    if (a2 < v1) {
        return;
    }
    v2 = a2 - (uint32_t)a1->f0x20_16;
    v3 = (void *)a1->f0x30_64;
    *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
    return;
}

void sub_143e64430(struct s_143e64430_0 *a1, int32_t a2)
{
    int32_t v1, v6;
    bool v2, v3;
    uint64_t v4, v7, v13, v20, v24;
    int16_t v5, v9, v14, v21, v25;
    struct s_143e64430_33 *v8;
    void *v10, *v11, *v16, *v17, *v22, *v23, *v26, *v27;
    struct s_144e7eea0_0 *v12, *v18, *v28;
    struct s_143e64430_32 *v15, *v19;
    int64_t v29;
    uint8_t local_4a[10];

    v1 = a1->f0x20_16;
    v2 = v1 > a2;
    v3 = v1 <= a2;
    v4 = *(uint64_u *)(v2 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(uint32_t)(a2 - (v3 ? v1 : 0)) << 5);
    v5 = *(uint16_u *)(v4 + 8);
    if (__builtin_expect(!!(v5 != 0), 1)) {
        v6 = a1->f0x110_32;
        *(uint32_u *)&local_4a[6] = v5;
        *(uint32_u *)&local_4a[2] = v6;
        if (__builtin_expect(!!(v6 > 4), 0)) {
            if (!(v3)) {
                v13 = 0;
                do {
                    v14 = *(uint16_u *)(*(uint64_u *)v4 + (v13 << 1));
                    v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab140));
                    *(uint16_u *)local_4a = v14;
                    if ((~*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v14 << 2)) & v15->f0x30_32) == 0) {
                        v16 = (void *)v15->f0x0_64;
                        if (v16 != NULL) {
                            v17 = ((char *)(v16)) + v14 * v15->f0x8_32;
                            sub_142970850(*(uint64_u *)(((char *)(v17)) + 8), *(uint64_u *)(((char *)(v17)) + 3672));
                            sub_140054d50(((struct class_1461fd800 *)(a1)), v14, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                        }
                    }
                    v18 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (v18 != NULL) {
                        sub_144e7eea0(v18, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                    }
                    v13 = v13 + 1;
                } while (v5 != v13);
            } else {
                v7 = 0;
                do {
                    v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab140));
                    v9 = *(uint16_u *)(*(uint64_u *)v4 + (v7 << 1));
                    *(uint16_u *)local_4a = v9;
                    if ((~*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & v8->f0x30_32) == 0) {
                        v10 = (void *)v8->f0x0_64;
                        if (v10 != NULL) {
                            v11 = ((char *)(v10)) + v9 * v8->f0x8_32;
                            sub_142970850(*(uint64_u *)(((char *)(v11)) + 8), *(uint64_u *)(((char *)(v11)) + 3672));
                        }
                    }
                    v12 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (v12 != NULL) {
                        sub_144e7eea0(v12, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                    }
                    v7 = v7 + 1;
                } while (v5 != v7);
            }
        } else {
            v19 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab140));
            if (v3) {
                v20 = 0;
                do {
                    v21 = *(uint16_u *)(*(uint64_u *)v4 + (v20 << 1));
                    if ((~*(uint32_u *)(v19->f0x28_64 + ((uint64_t)v21 << 2)) & v19->f0x30_32) != 0) goto continue_b11;
                    v22 = (void *)v19->f0x0_64;
                    if (v22 != NULL) {
                        v23 = ((char *)(v22)) + v21 * v19->f0x8_32;
                        sub_142970850(*(uint64_u *)(((char *)(v23)) + 8), *(uint64_u *)(((char *)(v23)) + 3672));
                        v19 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab140));
                    }
                continue_b11:
                    v20 = v20 + 1;
                } while (v5 != v20);
            } else {
                v24 = 0;
                do {
                    v25 = *(uint16_u *)(*(uint64_u *)v4 + (v24 << 1));
                    if ((~*(uint32_u *)(v19->f0x28_64 + ((uint64_t)v25 << 2)) & v19->f0x30_32) != 0) goto continue_b6;
                    v26 = (void *)v19->f0x0_64;
                    if (v26 != NULL) {
                        v27 = ((char *)(v26)) + v25 * v19->f0x8_32;
                        sub_142970850(*(uint64_u *)(((char *)(v27)) + 8), *(uint64_u *)(((char *)(v27)) + 3672));
                        sub_140054d50(((struct class_1461fd800 *)(a1)), v25, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                        v19 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab140));
                    }
                continue_b6:
                    v24 = v24 + 1;
                } while (v5 != v24);
            }
        }
        v28 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        v29 = *(uint32_u *)&local_4a[6];
        if (((v28 != NULL) & (*(int32_u *)&local_4a[2] < 5)) != 0) {
            sub_144e7eea0(v28, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v29);
        }
    }
    if (__builtin_expect(!!(!v2), 0)) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}

void sub_143e646a0(struct s_14179e3c0_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_143e646a0_32 *v2;
    int32_t v3;
    void *v4;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499aaf30));
    v1->f0x160_64 = (uint64_t)a1;
    v1->f0x168_32 = v2->f0xc_32;
    v3 = v1->f0x98_32;
    v1->f0x98_32 = v3 + 1;
    v4 = ((char *)((void *)v1)) + ((int64_t)v3 << 4);
    *(ptr_u *)(((char *)(v4)) + 80) = a1;
    *(ptr_u *)(((char *)(v4)) + 72) = (void *)sub_143d7e330;
    sub_14179e3c0(a1, v1);
    v1->f0x180_32 = 16;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_143e64760;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0x8ee4139c);
    return;
}

int32_t sub_143e64760(void *a1)
{
    uint64_t rdi;
    struct s_143e64760_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_143e64760_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_143e64760_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_143e64760_35 *v27;

    v1 = ((struct s_14013fff0_0 *)(*(ptr_u *)a1));
    sub_145003180(v1, 0);
    if (v1->f0x17c_32 != *(uint32_u *)(v1->f0x158_64 + 4)) {
        sub_14500f790(v1);
        v1->f0x17c_32 = *(uint32_u *)(v1->f0x158_64 + 4);
    }
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v1->f0x18c_16 == 0 && v1->f0x174_32 == 0), 0)) {
        return v2;
    }
    sub_1453c3ab0(v1);
    v3 = (struct s_143e64760_34 *)v1->f0x138_64;
    if (v3 != NULL) {
        ((fn_t)v3->f0x50_64)(((uint64_t)v3 + 15) & 0xfffffffffffffff0);
    }
    v4 = v1->f0x114_32;
    if (v4 != 1) {
        v5 = 1;
        if (v4 == 0 && v1->f0xe0_64 != 0) {
            v5 = v1->f0x150_64 == 0;
        }
    } else {
        v5 = 0;
    }
    v6 = v1->f0x18c_16;
    v7 = v1->f0x18e_16 + (uint32_t)v6;
    if (v7 < 2) {
        v8 = ((uint64_t)v7 & 0xffffffffffffff00) | ((v7 != 1) | (v1->f0x150_64 == 0));
    } else {
        v8 = 0;
    }
    if ((v5 | (uint8_t)v8) == 0) {
        v9 = (struct s_143e64760_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_143e649f0;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v12 = (struct s_143e64760_36 *)v1->f0xe0_64;
        v9->f0x40_64 = (uint64_t)sub_140004380;
        v13 = v12->f0x88_64;
        v14 = (void *)(((uint64_t)v12 + 87) & 0xfffffffffffffff0);
        if (v13 != 0) {
            ((fn_t)v13)(v14, sub_1408d04c0);
        }
        if (v14 != NULL) {
            *(ptr_u *)v14 = v1;
        }
        v12->f0x78_64 = (uint64_t)sub_1421ded30;
        v12->f0x80_64 = (uint64_t)sub_1401167b0;
        v12->f0x88_64 = (uint64_t)sub_140004380;
        v15 = (struct s_14256fe80_0 *)v1->f0x150_64;
        if (v15 == NULL) {
            return sub_144e6a3a0(v1, 0, 0xffffffff);
        }
        sub_14256fe80(v15, (uint32_t)(int16_t)v1->f0x192_16, 0);
        v2 = 0;
    } else {
        v16 = v1->f0x20_16;
        if (v6 != 0) {
            v17 = v1->f0x18a_16;
            v18 = 0;
            v19 = v6;
            do {
                v20 = v17 + 1;
                v21 = (uint32_t)(v20 >= v16 ? 0 : v20);
                if (*(uint16_u *)(v1->f0x18_64 + ((uint64_t)(uint32_t)v17 << 5) + 8) != 0) {
                    sub_143e64af0(v1, v17);
                    v19 = v1->f0x18c_16;
                }
                v22 = v18 + 1;
                v17 = v21;
                v18 = v22;
            } while (v18 < v19);
        }
        v23 = v1->f0x2c_32;
        if (v23 >= 1) {
            v24 = (int64_t)v23 << 5;
            v25 = 0;
            v26 = v16;
            do {
                if (*(uint16_u *)(v1->f0x30_64 + v25 + 8) != 0) {
                    sub_143e64af0(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_143e64760_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_143e649f0(struct s_143e649f0_0 *a1, struct s_143e649f0_1 *a2)
{
    struct s_143e649f0_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v10, v14;
    bool v9;
    uint64_t v11, v13;
    uint16_t v12;

    v1 = (struct s_143e649f0_32 *)a1->f0x8_64;
    sub_143e64d30(v1, a2->f0x20_32);
    if (__builtin_expect(!!(v1->f0x114_32 != 0), 0)) {
        return;
    }
    if (v1->f0xe0_64 == 0 || v1->f0x150_64 == 0) {
        return;
    }
    for (;;) {
        if (v1->f0x1a4_32 == v1->f0x1a8_32) {
            v1->f0x1c0_32 = 0;
            if (v1->f0x1a4_32 == v1->f0x1a8_32) break;
            v2 = atomic_cas32((uint64_t)&v1->f0x1c0_32, 0, 1);
            if (-v2 != 0) break;
        } else {
            v3 = v1->f0x1a0_32;
            v4 = v3 - 1;
            do {
                v5 = v1->f0x1a4_32;
                v6 = v5 + 1;
                v7 = *(uint32_u *)(v1->f0x1b0_64 + ((uint64_t)(v5 & v4) << 2));
                if (v7 != v6) continue;
                v8 = atomic_cas32((uint64_t)&v1->f0x1a4_32, v5, v6);
                v9 = v5 == v8;
                v10 = v9 ? (uint64_t)v5 : (uint64_t)v8;
                if (v9) {
                    v11 = v10 & v4;
                    v12 = *(uint16_u *)(v1->f0x1b8_64 + (v11 << 1));
                    *(uint32_u *)(v1->f0x1b0_64 + (v11 << 2)) = v5 + v3;
                    sub_143e64d30(v1, v12);
                    v13 = v1->f0xe0_64 + 160;
                    v14 = atomic_add32(v13, 0xffffffff);
                    break;
                }
            } while (v6 <= v7);
        }
    }
    return;
}

void sub_143e64af0(struct s_143e64af0_0 *a1, int32_t a2)
{
    uint64_t r13;
    uint16_t v1, v5, v8, v14, v18, v20;
    uint64_t v2, v6, v12, v24;
    void *v3, *v4, *v9, *v15, *v23;
    struct s_143e64af0_34 *v7;
    struct s_144e7eea0_0 *v10, *v25, *v27;
    int32_t v11, v26;
    struct s_143e64af0_33 *v13;
    uint32_t v16, v17, v19;
    struct s_143e64af0_32 *v21;
    uint8_t v22;
    uint8_t local_46[6];

    v1 = a1->f0x20_16;
    v2 = a2 - (uint32_t)v1;
    if (a2 >= v1) {
        v3 = (void *)a1->f0x30_64;
        v4 = ((char *)(v3)) + (v2 << 5);
        v5 = *(uint16_u *)(((char *)(v4)) + 8);
        if (v5 == 0) {
            *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
            return;
        }
        if (__builtin_expect(!!((int32_t)a1->f0x110_32 > 4), 0)) {
            v6 = 0;
            for (;;) {
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaf30));
                v8 = *(uint16_u *)(*(uint64_u *)v4 + (v6 << 1));
                *(uint16_u *)local_46 = v8;
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) == 0) {
                    v9 = (void *)v7->f0x0_64;
                    if (v9 != NULL) {
                        sub_143ae41a0(((struct class_14651e490 *)(((char *)(v9)) + v8 * v7->f0x8_32)));
                    }
                }
                v10 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                if (v10 != NULL) {
                    sub_144e7eea0(v10, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
                }
                v6 = v6 + 1;
                if (v5 == v6) {
                    v11 = v1;
                    goto L_b31;
                }
            }
        }
        v12 = 0;
        v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaf30));
        do {
            v14 = *(uint16_u *)(*(uint64_u *)v4 + (v12 << 1));
            if ((~*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) & v13->f0x30_32) != 0) goto continue_b18;
            v15 = (void *)v13->f0x0_64;
            if (v15 != NULL) {
                sub_143ae41a0(((struct class_14651e490 *)(((char *)(v15)) + v14 * v13->f0x8_32)));
                v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaf30));
            }
        continue_b18:
            v12 = v12 + 1;
        } while (v5 != v12);
        v16 = (r13 & 0xffffffffffffff00) | 1;
        v17 = v5;
        v11 = v1;
    } else {
        v4 = (void *)(a1->f0x18_64 + ((uint64_t)(uint32_t)a2 << 5));
        v18 = *(uint16_u *)(((char *)(v4)) + 8);
        v16 = (r13 & 0xffffffffffffff00) | (uint8_t)((int32_t)a1->f0x110_32 < 5);
        if (v18 == 0) {
            return;
        }
        *(uint32_u *)&local_46[2] = v1;
        v19 = 0;
        v17 = v18;
        do {
            v20 = *(uint16_u *)(*(uint64_u *)v4 + ((uint64_t)v19 << 1));
            v21 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaf30));
            *(uint16_u *)local_46 = v20;
            if (__builtin_expect(!!((~*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v20 << 2)) & v21->f0x30_32) != 0), 0)) {
                v22 = v16;
            } else {
                v23 = (void *)v21->f0x0_64;
                if (v23 == NULL) {
                    v22 = v16;
                } else if ((uint8_t)sub_143ae41a0(((struct class_14651e490 *)(((char *)(v23)) + v21->f0x8_32 * v20))) == 0) {
                    v24 = a1->f0xa0_64 + ((uint64_t)((uint32_t)v20 >> 5) << 2);
                    *(uint32_u *)v24 = *(uint32_u *)v24 & rol32(0xfffffffe, (uint8_t)v20 & 0x1f);
                    sub_1450036f0(a1, v20);
                    v22 = 0;
                    v17 = v17 - 1;
                    v19 = v19 - 1;
                } else {
                    v22 = v16;
                }
            }
            v25 = (struct s_144e7eea0_0 *)a1->f0x150_64;
            if (((v25 == NULL) | v22) == 0) {
                sub_144e7eea0(v25, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
            }
            v26 = v19 + 1;
            v19 = v26;
        } while ((int32_t)v19 < (int32_t)v17);
        v11 = *(uint32_u *)&local_46[2];
    }
    v27 = (struct s_144e7eea0_0 *)a1->f0x150_64;
    if (v27 != NULL && (uint8_t)v16 != 0) {
        if (v17 != 0) {
            sub_144e7eea0(v27, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v17);
        }
    }
L_b31:
    if (a2 < v11) {
        return;
    }
    v2 = a2 - (uint32_t)a1->f0x20_16;
    v3 = (void *)a1->f0x30_64;
    *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
    return;
}

void sub_143e64d30(struct s_143e64d30_0 *a1, int32_t a2)
{
    int32_t v1, v6;
    bool v2, v3;
    uint64_t v4, v7, v12, v17, v21;
    int16_t v5, v9, v13, v19, v22;
    struct s_143e64d30_33 *v8;
    void *v10, *v15, *v20, *v24;
    struct s_144e7eea0_0 *v11, *v16, *v25;
    struct s_143e64d30_32 *v14, *v18, *v23;
    int64_t v26;
    uint8_t local_4a[10];

    v1 = a1->f0x20_16;
    v2 = v1 > a2;
    v3 = v1 <= a2;
    v4 = *(uint64_u *)(v2 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(uint32_t)(a2 - (v3 ? v1 : 0)) << 5);
    v5 = *(uint16_u *)(v4 + 8);
    if (v5 != 0) {
        v6 = a1->f0x110_32;
        *(uint32_u *)&local_4a[6] = v5;
        *(uint32_u *)&local_4a[2] = v6;
        if (v6 > 4) {
            if (v3) {
                v7 = 0;
                do {
                    v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaf30));
                    v9 = *(uint16_u *)(*(uint64_u *)v4 + (v7 << 1));
                    *(uint16_u *)local_4a = v9;
                    if ((~*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & v8->f0x30_32) == 0) {
                        v10 = (void *)v8->f0x0_64;
                        if (v10 != NULL) {
                            sub_143ae41a0(((struct class_14651e490 *)(((char *)(v10)) + v9 * v8->f0x8_32)));
                        }
                    }
                    v11 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (v11 != NULL) {
                        sub_144e7eea0(v11, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                    }
                    v7 = v7 + 1;
                } while (v5 != v7);
            } else {
                v12 = 0;
                do {
                    v13 = *(uint16_u *)(*(uint64_u *)v4 + (v12 << 1));
                    v14 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaf30));
                    *(uint16_u *)local_4a = v13;
                    if (__builtin_expect(!!((~*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v13 << 2)) & v14->f0x30_32) == 0), 1)) {
                        v15 = (void *)v14->f0x0_64;
                        if (v15 != NULL) {
                            if ((uint8_t)sub_143ae41a0(((struct class_14651e490 *)(((char *)(v15)) + v14->f0x8_32 * v13))) == 0) {
                                sub_140054d50(((struct class_1461fd800 *)(a1)), v13, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                            }
                        }
                    }
                    v16 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (__builtin_expect(!!(v16 != NULL), 1)) {
                        sub_144e7eea0(v16, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                    }
                    v12 = v12 + 1;
                } while (v5 != v12);
            }
        } else if (v3) {
            v17 = 0;
            v18 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaf30));
            do {
                v19 = *(uint16_u *)(*(uint64_u *)v4 + (v17 << 1));
                if ((~*(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2)) & v18->f0x30_32) != 0) goto continue_b30;
                v20 = (void *)v18->f0x0_64;
                if (v20 != NULL) {
                    sub_143ae41a0(((struct class_14651e490 *)(((char *)(v20)) + v19 * v18->f0x8_32)));
                    v18 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaf30));
                }
            continue_b30:
                v17 = v17 + 1;
            } while (v5 != v17);
        } else {
            v21 = 0;
            do {
                v22 = *(uint16_u *)(*(uint64_u *)v4 + (v21 << 1));
                v23 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaf30));
                if ((~*(uint32_u *)(v23->f0x28_64 + ((uint64_t)v22 << 2)) & v23->f0x30_32) != 0) goto continue_b8;
                v24 = (void *)v23->f0x0_64;
                if (v24 == NULL) goto continue_b8;
                if (__builtin_expect(!!((uint8_t)sub_143ae41a0(((struct class_14651e490 *)(((char *)(v24)) + v23->f0x8_32 * v22))) == 0), 1)) {
                    sub_140054d50(((struct class_1461fd800 *)(a1)), v22, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                }
            continue_b8:
                v21 = v21 + 1;
            } while (v5 != v21);
        }
        v25 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        v26 = *(uint32_u *)&local_4a[6];
        if (((v25 != NULL) & (*(int32_u *)&local_4a[2] < 5)) != 0) {
            sub_144e7eea0(v25, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v26);
        }
    }
    if (!v2) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}

void sub_143e64f80(struct s_14179e3c0_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_143e64f80_32 *v2;
    int32_t v3;
    void *v4;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499aaf30));
    v1->f0x160_64 = (uint64_t)a1;
    v1->f0x168_32 = v2->f0xc_32;
    v3 = v1->f0x98_32;
    v1->f0x98_32 = v3 + 1;
    v4 = ((char *)((void *)v1)) + ((int64_t)v3 << 4);
    *(ptr_u *)(((char *)(v4)) + 80) = a1;
    *(ptr_u *)(((char *)(v4)) + 72) = (void *)sub_143d7e330;
    sub_14179e3c0(a1, v1);
    v1->f0x180_32 = 16;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_143e65040;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0xdc08001d);
    return;
}

int32_t sub_143e65040(void *a1)
{
    uint64_t rdi;
    struct s_143e65040_32 *v1;
    uint32_t v2, v4, v7, v18, v22, v26;
    struct s_143e65040_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v24, v25;
    struct s_143e65040_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17, v21;
    int32_t v20, v23;
    struct s_143e65040_35 *v27;

    v1 = ((struct s_14013fff0_0 *)(*(ptr_u *)a1));
    sub_145003180(v1, 0);
    if (v1->f0x17c_32 != *(uint32_u *)(v1->f0x158_64 + 4)) {
        sub_14500f790(v1);
        v1->f0x17c_32 = *(uint32_u *)(v1->f0x158_64 + 4);
    }
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v1->f0x18c_16 == 0 && v1->f0x174_32 == 0), 0)) {
        return v2;
    }
    sub_1453c3ab0(v1);
    v3 = (struct s_143e65040_34 *)v1->f0x138_64;
    if (v3 != NULL) {
        ((fn_t)v3->f0x50_64)(((uint64_t)v3 + 15) & 0xfffffffffffffff0);
    }
    v4 = v1->f0x114_32;
    if (v4 != 1) {
        v5 = 1;
        if (v4 == 0 && v1->f0xe0_64 != 0) {
            v5 = v1->f0x150_64 == 0;
        }
    } else {
        v5 = 0;
    }
    v6 = v1->f0x18c_16;
    v7 = v1->f0x18e_16 + (uint32_t)v6;
    if (v7 < 2) {
        v8 = ((uint64_t)v7 & 0xffffffffffffff00) | ((v7 != 1) | (v1->f0x150_64 == 0));
    } else {
        v8 = 0;
    }
    if ((v5 | (uint8_t)v8) == 0) {
        v9 = (struct s_143e65040_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_143e652d0;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v12 = (struct s_143e65040_36 *)v1->f0xe0_64;
        v9->f0x40_64 = (uint64_t)sub_140004380;
        v13 = v12->f0x88_64;
        v14 = (void *)(((uint64_t)v12 + 87) & 0xfffffffffffffff0);
        if (v13 != 0) {
            ((fn_t)v13)(v14, sub_1408d04c0);
        }
        if (v14 != NULL) {
            *(ptr_u *)v14 = v1;
        }
        v12->f0x78_64 = (uint64_t)sub_1421ded30;
        v12->f0x80_64 = (uint64_t)sub_1401167b0;
        v12->f0x88_64 = (uint64_t)sub_140004380;
        v15 = (struct s_14256fe80_0 *)v1->f0x150_64;
        if (v15 == NULL) {
            return sub_144e6a3a0(v1, 0, 0xffffffff);
        }
        sub_14256fe80(v15, (uint32_t)(int16_t)v1->f0x192_16, 0);
        v2 = 0;
    } else {
        v16 = v1->f0x20_16;
        if (v6 != 0) {
            v17 = v1->f0x18a_16;
            v18 = 0;
            v19 = v6;
            do {
                v20 = v17 + 1;
                v21 = (uint32_t)(v20 >= v16 ? 0 : v20);
                if (*(uint16_u *)(v1->f0x18_64 + ((uint64_t)(uint32_t)v17 << 5) + 8) != 0) {
                    sub_143e65660(v1, v17);
                    v19 = v1->f0x18c_16;
                }
                v22 = v18 + 1;
                v17 = v21;
                v18 = v22;
            } while (v18 < v19);
        }
        v23 = v1->f0x2c_32;
        if (v23 >= 1) {
            v24 = (int64_t)v23 << 5;
            v25 = 0;
            v26 = v16;
            do {
                if (*(uint16_u *)(v1->f0x30_64 + v25 + 8) != 0) {
                    sub_143e65660(v1, v26);
                }
                v25 = v25 + 32;
                v26 = v26 + 1;
            } while (v24 != v25);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v27 = (struct s_143e65040_35 *)v1->f0x140_64;
        if (v27 != NULL) {
            ((fn_t)v27->f0x50_64)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_143e652d0(struct s_143e652d0_0 *a1, struct s_143e652d0_1 *a2)
{
    struct s_143e652d0_32 *v1;
    int32_t v2, v3, v8, v34;
    void *v4, *v12, *v17, *v38, *v43;
    bool v5, v26, v31;
    uint64_t v6, v9, v14, v28, v32, v35, v40, v45;
    uint16_t v7, v11, v16, v29, v33, v37, v42;
    struct s_143e652d0_34 *v10;
    struct s_144e7eea0_0 *v13, *v18, *v39, *v44;
    struct s_143e652d0_33 *v15;
    uint32_t v19, v20, v21, v22, v23, v24, v25, v27, v30, v46;
    struct s_143e652d0_36 *v36;
    struct s_143e652d0_35 *v41;
    uint16_t local_58;
    uint8_t local_56[22];

    v1 = (struct s_143e652d0_32 *)a1->f0x8_64;
    v2 = a2->f0x20_32;
    v3 = v1->f0x20_16;
    v4 = ((char *)((void *)v1)) + 24;
    *(ptr_u *)&local_56[14] = ((char *)((void *)v1)) + 48;
    *(ptr_u *)&local_56[6] = v4;
    v5 = v2 < v3;
    v6 = *(uint64_u *)(v5 ? (uint64_t)v4 : (uint64_t)&v1->f0x30_64) + ((uint64_t)(uint32_t)(v2 - (v2 >= v3 ? v3 : 0)) << 5);
    v7 = *(uint16_u *)(v6 + 8);
    if (v7 != 0) {
        v8 = v1->f0x110_32;
        *(uint32_u *)&local_56[2] = v8;
        if (v8 > 4) {
            v9 = 0;
            do {
                v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaf30));
                v11 = *(uint16_u *)(*(uint64_u *)v6 + (v9 << 1));
                *(uint16_u *)local_56 = v11;
                if ((~*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) & v10->f0x30_32) == 0) {
                    v12 = (void *)v10->f0x0_64;
                    if (v12 != NULL) {
                        sub_141063c10(((struct s_141063c10_0 *)(((char *)(v12)) + v11 * v10->f0x8_32)));
                    }
                }
                v13 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                if (v13 != NULL) {
                    sub_144e7eea0(v13, (uint32_t)(int16_t)v1->f0x192_16, local_56, 1);
                }
                v9 = v9 + 1;
            } while (v7 != v9);
        } else {
            v14 = 0;
            v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaf30));
            do {
                v16 = *(uint16_u *)(*(uint64_u *)v6 + (v14 << 1));
                if ((~*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) & v15->f0x30_32) != 0) goto continue_b6;
                v17 = (void *)v15->f0x0_64;
                if (v17 != NULL) {
                    sub_141063c10(((struct s_141063c10_0 *)(((char *)(v17)) + v16 * v15->f0x8_32)));
                    v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaf30));
                }
            continue_b6:
                v14 = v14 + 1;
            } while (v7 != v14);
        }
        v18 = (struct s_144e7eea0_0 *)v1->f0x150_64;
        if (((v18 != NULL) & (*(int32_u *)&local_56[2] < 5)) != 0) {
            sub_144e7eea0(v18, (uint32_t)(int16_t)v1->f0x192_16, ((void *)(*(uint64_u *)v6)), v7);
        }
    }
    if (!v5) {
        *(uint16_u *)(v1->f0x30_64 + ((uint64_t)(v2 - (uint32_t)v1->f0x20_16) << 5) + 8) = 0;
    }
    if (__builtin_expect(!!(v1->f0x114_32 != 0), 0)) {
        return;
    }
    if (v1->f0xe0_64 == 0) {
        return;
    }
    if (v1->f0x150_64 == 0) {
        return;
    }
    for (;;) {
        if (v1->f0x1a4_32 == v1->f0x1a8_32) {
            v1->f0x1c0_32 = 0;
            if (v1->f0x1a4_32 == v1->f0x1a8_32) break;
            v19 = atomic_cas32((uint64_t)&v1->f0x1c0_32, 0, 1);
            if (-v19 != 0) break;
        } else {
            v20 = v1->f0x1a0_32;
            v21 = v20 - 1;
            do {
                v22 = v1->f0x1a4_32;
                v23 = v22 + 1;
                v24 = *(uint32_u *)(v1->f0x1b0_64 + ((uint64_t)(v22 & v21) << 2));
                if (v24 != v23) continue;
                v25 = atomic_cas32((uint64_t)&v1->f0x1a4_32, v22, v23);
                v26 = v22 == v25;
                v27 = v26 ? (uint64_t)v22 : (uint64_t)v25;
                if (!v26) continue;
                v28 = v27 & v21;
                v29 = *(uint16_u *)(v1->f0x1b8_64 + (v28 << 1));
                *(uint32_u *)(v1->f0x1b0_64 + (v28 << 2)) = v22 + v20;
                v30 = v1->f0x20_32;
                v31 = (uint16_t)v30 > v29;
                v32 = *(uint64_u *)(v31 ? *(uint64_u *)&local_56[6] : *(uint64_u *)&local_56[14]) + ((uint64_t)(v29 - (uint32_t)(uint16_t)(v31 ? 0 : v30)) << 5);
                v33 = *(uint16_u *)(v32 + 8);
                if (v33 != 0) {
                    v34 = v1->f0x110_32;
                    if (__builtin_expect(!!(v34 > 4), 0)) {
                        v35 = 0;
                        do {
                            v36 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaf30));
                            v37 = *(uint16_u *)(*(uint64_u *)v32 + (v35 << 1));
                            local_58 = v37;
                            if ((~*(uint32_u *)(v36->f0x28_64 + ((uint64_t)v37 << 2)) & v36->f0x30_32) == 0) {
                                v38 = (void *)v36->f0x0_64;
                                if (v38 != NULL) {
                                    sub_141063c10(((struct s_141063c10_0 *)(((char *)(v38)) + v37 * v36->f0x8_32)));
                                }
                            }
                            v39 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                            if (v39 != NULL) {
                                sub_144e7eea0(v39, (uint32_t)(int16_t)v1->f0x192_16, &local_58, 1);
                            }
                            v35 = v35 + 1;
                        } while (v33 != v35);
                    } else {
                        v40 = 0;
                        v41 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaf30));
                        do {
                            v42 = *(uint16_u *)(*(uint64_u *)v32 + (v40 << 1));
                            if ((~*(uint32_u *)(v41->f0x28_64 + ((uint64_t)v42 << 2)) & v41->f0x30_32) != 0) goto continue_b33;
                            v43 = (void *)v41->f0x0_64;
                            if (v43 != NULL) {
                                sub_141063c10(((struct s_141063c10_0 *)(((char *)(v43)) + v42 * v41->f0x8_32)));
                                v41 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaf30));
                            }
                        continue_b33:
                            v40 = v40 + 1;
                        } while (v33 != v40);
                    }
                    v44 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                    if (__builtin_expect(!!(((v34 < 5) & (v44 != NULL)) != 0), 0)) {
                        sub_144e7eea0(v44, (uint32_t)(int16_t)v1->f0x192_16, ((void *)(*(uint64_u *)v32)), v33);
                    }
                }
                if (!v31) {
                    *(uint16_u *)(v1->f0x30_64 + ((uint64_t)(v29 - (uint32_t)v1->f0x20_16) << 5) + 8) = 0;
                }
                v45 = v1->f0xe0_64 + 160;
                v46 = atomic_add32(v45, 0xffffffff);
                break;
            } while (v23 <= v24);
        }
    }
    return;
}

void sub_143e65660(struct s_143e65660_0 *a1, int32_t a2)
{
    int32_t v1, v5;
    bool v2;
    uint64_t v3, v6, v11;
    uint16_t v4, v8, v13;
    struct s_143e65660_33 *v7;
    void *v9, *v14;
    struct s_144e7eea0_0 *v10, *v15;
    struct s_143e65660_32 *v12;
    uint8_t local_46[6];

    v1 = a1->f0x20_16;
    v2 = v1 > a2;
    v3 = *(uint64_u *)(v2 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(uint32_t)(a2 - (v1 <= a2 ? v1 : 0)) << 5);
    v4 = *(uint16_u *)(v3 + 8);
    if (v4 != 0) {
        v5 = a1->f0x110_32;
        *(uint32_u *)&local_46[2] = v5;
        if (v5 > 4) {
            v6 = 0;
            do {
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaf30));
                v8 = *(uint16_u *)(*(uint64_u *)v3 + (v6 << 1));
                *(uint16_u *)local_46 = v8;
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) == 0) {
                    v9 = (void *)v7->f0x0_64;
                    if (v9 != NULL) {
                        sub_141063c10(((struct s_141063c10_0 *)(((char *)(v9)) + v8 * v7->f0x8_32)));
                    }
                }
                v10 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                if (v10 != NULL) {
                    sub_144e7eea0(v10, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
                }
                v6 = v6 + 1;
            } while (v4 != v6);
        } else {
            v11 = 0;
            v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaf30));
            do {
                v13 = *(uint16_u *)(*(uint64_u *)v3 + (v11 << 1));
                if ((~*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & v12->f0x30_32) != 0) goto continue_b6;
                v14 = (void *)v12->f0x0_64;
                if (v14 != NULL) {
                    sub_141063c10(((struct s_141063c10_0 *)(((char *)(v14)) + v13 * v12->f0x8_32)));
                    v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aaf30));
                }
            continue_b6:
                v11 = v11 + 1;
            } while (v4 != v11);
        }
        v15 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        if (((v15 != NULL) & (*(int32_u *)&local_46[2] < 5)) != 0) {
            sub_144e7eea0(v15, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v3)), v4);
        }
    }
    if (!v2) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}

void sub_143e657c0(struct s_14179e3c0_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_143e657c0_32 *v2;
    int32_t v3;
    void *v4;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499aafb8));
    v1->f0x160_64 = (uint64_t)a1;
    v1->f0x168_32 = v2->f0xc_32;
    v3 = v1->f0x98_32;
    v1->f0x98_32 = v3 + 1;
    v4 = ((char *)((void *)v1)) + ((int64_t)v3 << 4);
    *(ptr_u *)(((char *)(v4)) + 80) = a1;
    *(ptr_u *)(((char *)(v4)) + 72) = (void *)sub_143d89430;
    sub_14179e3c0(a1, v1);
    v1->f0x180_32 = 16;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_143e65880;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0xfa03eb8d);
    return;
}
