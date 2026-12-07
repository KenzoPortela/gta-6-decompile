#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/ArgumentError.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140014c50.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/audio/audio_1400699b0.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b2080.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/control/control_1402bfcf0.h"
#include "americas/src/sub_story/game/control/control_1402c0250.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/control/control_14044e720.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/frontend_1405949b0.h"
#include "americas/src/sub_story/game/task/ai_140699030.h"
#include "americas/src/sub_story/game/control/control_140784170.h"
#include "americas/src/sub_story/game/network/network_1409ffe50.h"
#include "americas/src/sub_story/game/network/network_1409ffea0.h"
#include "americas/src/sub_story/game/peds/peds_140a5c2e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a868e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a869e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa02d0.h"
#include "americas/src/sub_story/game/system/system_140b60410.h"
#include "americas/src/sub_story/game/control/control_140bd38a0.h"
#include "americas/src/sub_story/game/control/control_140bdbaf0.h"
#include "americas/src/sub_story/game/system/system_140c91500.h"
#include "americas/src/sub_story/game/task/ai_140cf86d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cf9900.h"
#include "americas/src/sub_story/game/renderer/renderer_140cf9d40.h"
#include "americas/src/sub_story/game/control/control_140d04cd0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/network/network_140d5fa90.h"
#include "americas/src/sub_story/game/network/network_140d64990.h"
#include "americas/src/sub_story/game/network/network_140dc7cd0.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/task/ai_140ef65f0.h"
#include "americas/src/sub_story/game/network/network_140f59650.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6b640.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6b6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6b780.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141034790.h"
#include "americas/src/sub_story/game/script/script_141072ba0.h"
#include "americas/src/sub_story/game/streaming/streaming_14109d7e0.h"
#include "americas/src/sub_story/game/streaming/streaming_14109d7f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f15c0.h"
#include "americas/src/sub_story/game/audio/audio_1410f15d0.h"
#include "americas/src/sub_story/game/animation/animation_1411069c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14111b4a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14111b4e0.h"
#include "americas/src/sub_story/game/control/control_141125d10.h"
#include "americas/src/sub_story/game/audio/audio_14115c840.h"
#include "americas/src/sub_story/game/renderer/renderer_141180f70.h"
#include "americas/src/sub_story/game/renderer/renderer_141180ff0.h"
#include "americas/src/sub_story/game/renderer/renderer_141198c00.h"
#include "americas/src/sub_story/game/audio/audio_1411c2720.h"
#include "americas/src/sub_story/game/audio/audio_1411c2960.h"
#include "americas/src/sub_story/game/audio/audio_1411d07a0.h"
#include "americas/src/sub_story/game/audio/audio_1411d0850.h"
#include "americas/src/sub_story/game/audio/audio_1411d0c30.h"
#include "americas/src/sub_story/game/network/network_14121df50.h"
#include "americas/src/sub_story/game/network/network_14121e050.h"
#include "americas/src/sub_story/game/text/text_1412aedc0.h"
#include "americas/src/sub_story/game/control/control_1412c7770.h"
#include "americas/src/sub_story/game/peds/peds_141307ad0.h"
#include "americas/src/sub_story/game/peds/peds_141307b40.h"
#include "americas/src/sub_story/game/scene/scene_141333930.h"
#include "americas/src/sub_story/game/scene/scene_141333a00.h"
#include "americas/src/sub_story/game/streaming/streaming_1413b4f80.h"
#include "americas/src/sub_story/game/streaming/streaming_1413b5ca0.h"
#include "americas/src/sub_story/game/peds/peds_141475380.h"
#include "americas/src/sub_story/game/network/network_141496af0.h"
#include "americas/src/sub_story/game/streaming/streaming_14156af00.h"
#include "americas/src/sub_story/game/streaming/streaming_14156af90.h"
#include "americas/src/sub_story/game/scene/scene_14159ffa0.h"
#include "americas/src/sub_story/game/network/network_1416323b0.h"
#include "americas/src/sub_story/game/network/network_141645130.h"
#include "americas/src/sub_story/game/frontend/frontend_1416d8050.h"
#include "americas/src/sub_story/game/frontend/frontend_1416d80a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141784db0.h"
#include "americas/src/sub_story/game/control/control_1417f52e0.h"
#include "americas/src/sub_story/game/control/control_141827150.h"
#include "americas/src/sub_story/game/peds/peds_141922aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_14198ca40.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/streaming/streaming_141b5b5e0.h"
#include "americas/src/sub_story/game/audio/audio_141b5b630.h"
#include "americas/src/sub_story/game/renderer/renderer_141b5b6d0.h"
#include "americas/src/sub_story/game/streaming/streaming_141b5c530.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd28c0.h"
#include "americas/src/sub_story/game/audio/audio_141d048c0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_142101320.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_142101350.h"
#include "americas/src/sub_story/game/network/network_142101ad0.h"
#include "americas/src/sub_story/game/network/network_142101be0.h"
#include "americas/src/sub_story/game/network/network_142101c30.h"
#include "americas/src/sub_story/game/network/network_142101c40.h"
#include "americas/src/sub_story/game/network/network_142101c50.h"
#include "americas/src/sub_story/game/network/network_142101c80.h"
#include "americas/src/sub_story/game/network/network_142101d30.h"
#include "americas/src/sub_story/game/network/network_142101d40.h"
#include "americas/src/sub_story/game/network/network_142101d50.h"
#include "americas/src/sub_story/game/network/network_142101da0.h"
#include "americas/src/sub_story/game/network/network_142101df0.h"
#include "americas/src/sub_story/game/network/network_142101e40.h"
#include "americas/src/sub_story/game/network/network_142101e90.h"
#include "americas/src/sub_story/game/network/network_142101f20.h"
#include "americas/src/sub_story/game/network/network_142101f30.h"
#include "americas/src/sub_story/game/network/network_142101f40.h"
#include "americas/src/sub_story/game/network/network_142101f60.h"
#include "americas/src/sub_story/game/network/network_142101f80.h"
#include "americas/src/sub_story/game/network/network_142101fa0.h"
#include "americas/src/sub_story/game/network/network_142101fc0.h"
#include "americas/src/sub_story/game/network/network_142101fe0.h"
#include "americas/src/sub_story/game/network/network_142102000.h"
#include "americas/src/sub_story/game/network/network_142102160.h"
#include "americas/src/sub_story/game/network/network_1421562e0.h"
#include "americas/src/sub_story/game/task/ai_1438ad4f0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445d6250.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445dea10.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445df7b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445e8d40.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445e8ec0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445e8fa0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445e8fc0.h"
#include "americas/src/sub_story/game/text/text_144d34f80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/game/physics/physics_1453f0c50.h"
#include "americas/src/sub_story/game/control/control_145490090.h"
#include "americas/src/sub_story/game/network/network_145490100.h"
#include "americas/src/sub_story/game/peds/peds_1456ae2b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/getStackTrace.h"
#include "americas/src/sub_story/game/task/ai_14572d350.h"
#include "americas/src/sub_story/game/audio/audio_1457c0c10.h"
#include "americas/src/sub_story/game/network/network_145864320.h"
#include "americas/src/sub_story/game/physics/physics_145973e50.h"
#include "americas/src/sub_story/game/renderer/renderer_145a1f270.h"
#include "americas/src/sub_story/game/renderer/renderer_145a30bf0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b86550.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145e58280.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145e58290.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145e582f0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145e58340.h"
#include "americas/src/sub_story/game/frontend/frontend_145f1ba80.h"

int8_t sub_1445e0dd0(struct s_1445e0dd0_0 *a1, void *a2, struct s_145490090_1 *a3, void *a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11, uint32_t a12, uint64_t a13, uint8_t a14, uint8_t a15)
{
    uint64_t v1, v2, v3, v5, v7, v10, v19, v21, v22, v23, v24, v27;
    void *v4, *v13, *v14, *v20;
    struct class_14663bde0 *v6;
    struct class_14663bde0 *v8;
    struct class_14663bde0 *v9;
    uint8_t v11, v26, v30;
    uint32_t v12, v18, v28, v32;
    v256_t v15, v17;
    struct s_1445e0dd0_34 *v16;
    struct s_1445e0dd0_35 *v25;
    struct s_1445e11e0_2 *v29;
    struct s_1445e0dd0_33 *v31;
    uint32_t local_e4;
    uint8_t local_e0[128];
    uint8_t local_60[32];

    v1 = a1->f0x108_64;
    if (v1 != 1024) {
        sub_1445e1140(((struct s_1445e1140_0 *)(local_e0)));
        v2 = v1 >> 6;
        if (__builtin_expect(!!(v2 >= a1->f0x110_64), 0)) {
            v3 = a1->f0x118_64;
            v4 = ((char *)((void *)a1)) + 256;
            if (v3 <= v2) {
                v5 = a1->f0x120_64;
                if (__builtin_expect(!!(v5 != 0), 0)) {
                    v6 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v7 = v6->vt->vf11__purecall(v6, v5, (v3 << 3) + 512);
                } else {
                    v8 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    local_e4 = 329;
                    v7 = v8->vt->vf14__purecall(v8, v4, 512, &local_e4);
                }
                a1->f0x120_64 = v7;
                a1->f0x118_64 = a1->f0x118_64 + 64;
            }
            v9 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            local_e4 = 329;
            v10 = v9->vt->vf14__purecall(v9, v4, 0x2800, &local_e4);
            *(uint64_u *)(a1->f0x120_64 + (v2 << 3)) = v10;
            a1->f0x110_64 = a1->f0x110_64 + 1;
            v1 = a1->f0x108_64;
        }
        v11 = a15;
        v12 = a5;
        v13 = *(ptr_u *)(a1->f0x120_64 + (v2 << 3));
        if (v13 != NULL) {
            v14 = ((char *)(v13)) + ((uint32_t)v1 & 0x3f) * 160;
            *(uint64_u *)(((char *)(v14)) + 64) = *(uint64_u *)&local_e0[64];
            v15 = *(v256_u *)local_e0;
            *(v256_u *)(((char *)(v14)) + 32) = *(v256_u *)&local_e0[32];
            *(v256_u *)v14 = v15;
            v16 = ((struct s_140014c20_0 *)(*(ptr_u *)&local_e0[72]));
            *(ptr_u *)(((char *)(v14)) + 72) = v16;
            if (v16 != NULL) {
                v16->f0x8_32 = (v16->f0x8_32 + 1) & 0x8fffffff;
            }
            v17 = *(v256_u *)&local_e0[80];
            *(v256_u *)(((char *)(v14)) + 96) = *(v256_u *)&local_e0[96];
            *(v256_u *)(((char *)(v14)) + 80) = v17;
            *(uint32_u *)(((char *)(v14)) + 128) = *(uint32_u *)local_60;
            *(uint64_u *)(((char *)(v14)) + 136) = *(uint64_u *)&local_60[8];
            *(uint128_u *)(((char *)(v14)) + 144) = *(uint128_u *)&local_60[16];
            v18 = *(uint32_u *)local_60;
            if ((v18 & 0x1e) >= 10) {
                if ((v18 >> 9) & 1) {
                    sub_140d069b0(((void *)(*(uint64_u *)&local_60[8])));
                } else {
                    sub_145490100(((struct s_14041fc70_0 *)(local_60)));
                }
            }
        }
        a1->f0x108_64 = a1->f0x108_64 + 1;
        sub_1409ffea0(((struct s_1409ffea0_0 *)(local_e0)));
        v19 = a1->f0x108_64 - 1;
        v20 = (void *)(*(uint64_u *)(a1->f0x120_64 + (v19 >> 6 << 3)) + ((uint32_t)v19 & 0x3f) * 160);
        *(uint8_t *)(((char *)(v20)) + 1) = v11;
        *(uint32_u *)(((char *)(v20)) + 32) = v12;
        sub_145490090(((struct s_14041fc70_0 *)(((char *)(v20)) + 128)), a3);
        v21 = a6;
        v22 = a8;
        *(ptr_u *)(((char *)(v20)) + 24) = a4;
        v23 = a9;
        *(uint64_u *)(((char *)(v20)) + 64) = v21;
        *(uint64_u *)(((char *)(v20)) + 48) = v22;
        v24 = a7;
        *(uint64_u *)(((char *)(v20)) + 40) = v23;
        *(uint64_u *)(((char *)(v20)) + 56) = v24;
        v25 = (struct s_1445e0dd0_35 *)sub_1445e1170(((struct s_1445e1170_0 *)(a4)), ((struct s_140cf86d0_2 *)(v20)));
        if (__builtin_expect(!!(a1->f0xb8_8 == 0 && v25->f0x40_64 != 0), 1)) {
            v26 = a14;
            v27 = a13;
            v28 = a12;
            v29 = (struct s_1445e11e0_2 *)a10;
            sub_140699030(((struct s_140699030_0 *)(v20)), ((struct s_140699030_1 *)(v25)));
            sub_1445e11e0(((struct s_1445e11e0_0 *)(v20)), local_e0, v29, ((void *)(a11)), v28, v27, v26, ((uint64_t)(v25)));
            if (*(uint8_t *)local_e0 != 0) {
                v30 = 1;
                *(uint8_t *)a2 = v30;
                return v30;
            }
        }
        sub_1409ffe50(a1);
    } else {
        sub_1417f52e0(((struct s_1400262f0_0 *)(local_e0)), 1023, ((struct class_146634c98 *)(*(uint64_u *)(a1->f0x10_64 + 536))));
        sub_1445e1130(a1, local_e0);
        v31 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_e0[8]));
        v32 = v31->f0x18_32;
        v31->f0x18_32 = v32 - 1;
        if (v32 == 1) {
            sub_140d0a190(v31, __noarg);
        }
    }
    v30 = 0;
    *(uint8_t *)a2 = v30;
    return v30;
}

uint64_t sub_1445e1130(struct s_145b86550_0 *a1, void *a2)
{
    return sub_145b86550(a1, a2, ((struct s_14005c700_37 *)(&g_1467311a0)));
}

struct s_1445e1140_0 *sub_1445e1140(struct s_1445e1140_0 *a1)
{
    a1->f0x0_16 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 8) = 0;
    a1->f0x20_32 = 0xffffffff;
    a1->f0x48_64 = 0;
    a1->f0x80_32 = 0;
    a1->f0x88_64 = 0;
    return a1;
}

void *sub_1445e1170(struct s_1445e1170_0 *a1, struct s_1445e1170_1 *a2)
{
    void *v1;
    struct s_1445e1170_32 *v2;
    uint8_t local_300[752];

    v1 = (void *)(a1->f0x130_64 + (uint64_t)a2->f0x20_32 * 80);
    if (*(uint8_t *)(((char *)(v1)) + 46) != 1) {
        return v1;
    }
    if (*(uint8_t *)(((char *)(v1)) + 45) == 0) {
        v2 = (struct s_1445e1170_32 *)a1->f0x28_64;
        ((struct class_14663e8b0 *)((struct class_14663e8b0 *)local_300))->ctor(v2->f0x48_64, a2, ((struct s_140cf86d0_3 *)(v1)));
        if (v2->f0xb8_8 == 0) {
            ((struct class_14663e8b0 *)(local_300))->sub_1445e19b0();
        }
        ((struct class_14663e8b0 *)((struct class_14663e8b0 *)local_300))->dtor();
    }
    return v1;
}

void sub_1445e11e0(struct s_1445e11e0_0 *a1, void *a2, struct s_1445e11e0_2 *a3, void *a4, uint32_t a5, uint64_t a6, uint8_t a7, uint64_t a8)
{
    uint32_t v1, v2, v8, v10, v23, v24, v25, v30, v34, v36, v37, v39, v40, v45, v47, v49, v51, v54, v56;
    struct s_1445e11e0_33 *v3;
    void *v4, *v9, *v18, *v20, *v27, *v35, *v41, *v42;
    struct s_1445e11e0_34 *v5;
    struct s_1445e11e0_35 *v6;
    uint8_t v7, v33;
    struct s_1445e11e0_32 *v11;
    struct s_1445e11e0_37 *v12;
    uint64_t v13, v14, v15, v16, v17, v19, v29, v32, v43, v52;
    struct s_1445e11e0_60 *v21;
    struct s_1445e11e0_62 *v22;
    struct s_1445e11e0_38 *v26;
    struct s_1445e11e0_57 *v28;
    int32_t v31;
    struct s_1445e11e0_43 *v38;
    struct s_141645130_0 *v44;
    struct s_1445e11e0_47 *v46;
    struct s_1445e11e0_52 *v48;
    struct s_1445e11e0_55 *v50;
    struct s_1445e11e0_56 *v53;
    struct s_1445e11e0_59 *v55;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint32_t local_e4;
    uint8_t local_e0[8];
    uint8_t local_d8[48];
    uint64_t local_a8;
    uint8_t local_a0[48];
    uint64_t local_70;
    uint64_t local_68;
    uint32_t local_5c;
    uint8_t local_58[16];
    uint64_t local_48;

    local_100 = *(uint64_u *)(a1->f0x18_64 + 40);
    v1 = a3->f0x0_32;
    v2 = v1 & 0x1f;
    if (v2 == 0) {
        sub_1405960e0(((struct s_14041fc70_0 *)(local_d8)), ((struct class_14663e700 *)(a1->f0x38_64)));
    } else {
        if (v2 == 10) {
            v3 = (struct s_1445e11e0_33 *)a3->f0x10_64;
            if (v3->f0x8_64 + 128 == (uint64_t)v3) {
                sub_1405960e0(((struct s_14041fc70_0 *)(local_d8)), ((struct class_14663e700 *)(a1->f0x38_64)));
                goto L_b10;
            }
        } else if (v2 == 12 && a3->f0x10_64 == 0) {
            sub_1405960e0(((struct s_14041fc70_0 *)(local_d8)), ((struct class_14663e700 *)(a1->f0x38_64)));
            goto L_b10;
        }
        *(uint32_u *)local_d8 = v1;
        v4 = (void *)a3->f0x8_64;
        *(ptr_u *)&local_d8[8] = v4;
        *(uint128_u *)&local_d8[16] = *(uint128_u *)&a3->f0x10_64;
        if ((v1 & 0x1e) >= 10) {
            if ((v1 >> 9) & 1) {
                sub_140d069b0(v4);
            } else {
                sub_145490100(a3);
            }
        }
    }
L_b10:
    v5 = (struct s_1445e11e0_34 *)local_100;
    v6 = (struct s_1445e11e0_35 *)a8;
    v7 = a7;
    *(ptr_u *)&local_a0[32] = a3;
    sub_145490090(((struct s_14041fc70_0 *)(v5->f0x78_64)), ((struct s_140d5fa90_0 *)(local_d8)));
    v8 = *(uint32_u *)local_d8;
    if ((v8 & 0x1e) >= 10) {
        if ((v8 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_d8)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_d8)));
        }
    }
    v9 = (void *)a6;
    v10 = v6->f0x1c_32;
    if (v7 == 0) {
        local_f8 = (uint64_t)a2;
        v11 = (struct s_1445e11e0_32 *)a1->f0x18_64;
        *(ptr_u *)&local_d8[40] = a1;
        v12 = (struct s_1445e11e0_37 *)v11->f0xa0_64;
        sub_142101320(((void *)(v12->f0x90_64)), a1->f0x20_32, &local_5c);
        v13 = *(uint64_u *)(v12->f0x30_64 + ((uint64_t)local_5c << 3));
        *(uint32_u *)&local_d8[12] = 0;
        *(uint128_u *)&local_d8[24] = 0;
        local_48 = v13;
        sub_140bd4a50(&local_48, ((struct s_140bd4a50_1 *)(local_d8)));
        v14 = *(uint64_u *)&local_d8[16];
        v15 = *(uint64_u *)&local_d8[24];
        *(uint8_t *)local_e0 = 0;
        *(uint32_u *)&local_e0[4] = 0xffffffff;
        local_68 = v14;
        local_70 = v15;
        if (v10 != 0) {
            v16 = v10 - *(uint32_u *)&local_d8[12];
            local_f0 = (uint64_t)a4;
            local_e4 = 0;
            *(uint64_u *)&local_a0[40] = v16;
            v17 = 0;
            v18 = v9;
            v19 = 32;
            for (;;) {
                sub_140d3e460(local_a0, v11, &local_68, &local_a8);
                if (*(uint8_t *)local_a0 == 0) break;
                if (v17 >= v16) {
                    sub_140bd4b20(&local_70, ((struct s_1400feec0_32 *)(local_e0)));
                    if (__builtin_expect(!!(v17 >= *(uint32_u *)local_f0), 0)) {
                        sub_140d093c0(v11, ((struct s_140d093c0_1 *)(local_a0)), *(uint8_t *)local_e0, *(uint32_u *)&local_e0[4]);
                        v20 = (void *)local_a8;
                        if (v20 != NULL) {
                            if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v20, 12))(v20, local_a0)   == 0), 0)) {
                                v21 = (struct s_1445e11e0_60 *)local_100;
                                sub_1417f52e0(((struct s_1400262f0_0 *)(local_58)), 1034, ((struct class_146634c98 *)(*(uint64_u *)(v21->f0x10_64 + 536))));
                                sub_1445df7b0(v21, local_58);
                                v22 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_58[8]));
                                v23 = v22->f0x18_32;
                                v22->f0x18_32 = v23 - 1;
                                if (v23 == 1) {
                                    sub_140d0a190(v22, __noarg);
                                }
                                *(uint8_t *)local_f8 = 0;
                                v24 = *(uint32_u *)local_a0;
                                if ((v24 & 0x1e) < 10) {
                                    return;
                                }
                                if ((v24 >> 9) & 1) {
                                    sub_141a1bbd0(((struct s_14041fc70_0 *)(local_a0)));
                                    return;
                                }
                                sub_145282af0(((struct s_14041fc70_0 *)(local_a0)));
                                return;
                            }
                        }
                        sub_140b60410(((void *)(*(uint64_u *)(local_100 + 120) + v19)), local_a0);
                        v25 = *(uint32_u *)local_a0;
                        v16 = *(uint64_u *)&local_a0[40];
                        if ((v25 & 0x1e) < 10) goto continue_b28;
                        if ((v25 >> 9) & 1) {
                            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_a0)));
                            goto continue_b28;
                        }
                        sub_145282af0(((struct s_14041fc70_0 *)(local_a0)));
                        goto continue_b28;
                    }
                } else if (v17 >= *(uint32_u *)local_f0) {
                    if (local_a8 == 0) goto continue_b28;
                    v26 = (struct s_1445e11e0_38 *)local_100;
                    sub_1417f52e0(((struct s_1400262f0_0 *)(local_a0)), 1063, ((struct class_146634c98 *)(*(uint64_u *)(v26->f0x10_64 + 536))));
                    sub_1445daf30(v26, local_a0);
                    goto L_b79;
                }
                v27 = (void *)local_a8;
                if (v27 != NULL) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v27, 12))(v27, v18)   == 0) {
                        v28 = (struct s_1445e11e0_57 *)local_100;
                        sub_1417f52e0(((struct s_1400262f0_0 *)(local_a0)), 1034, ((struct class_146634c98 *)(*(uint64_u *)(v28->f0x10_64 + 536))));
                        sub_1445df7b0(v28, local_a0);
                        goto L_b79;
                    }
                }
                sub_140b60410(((void *)(*(uint64_u *)(local_100 + 120) + v19)), v18);
                local_e4 = local_e4 + 1;
            continue_b28:
                v29 = v17 + 1;
                if (__builtin_expect(!!(v10 == v29), 0)) {
                    v30 = local_e4;
                    v31 = v17 + 2;
                    a4 = (void *)local_f0;
                    a2 = (void *)local_f8;
                    a1 = ((struct s_1445e11e0_0 *)(*(ptr_u *)&local_d8[40]));
                    goto L_b39;
                }
                v17 = v29;
                v18 = ((char *)(v18)) + 32;
                v19 = v19 + 32;
            }
            *(uint8_t *)local_f8 = 0;
            return;
        }
        v30 = 0;
        v31 = 1;
        a2 = (void *)local_f8;
        a1 = ((struct s_1445e11e0_0 *)(*(ptr_u *)&local_d8[40]));
    } else if (v10 == 0) {
        v30 = 0;
        v31 = 1;
    } else {
        v32 = v10 << 5;
        memcpy(((void *)(*(uint64_u *)(local_100 + 120) + 32)), v9, v32);
        memset(v9, 0, v32);
        v30 = v10;
        v31 = v10 + 1;
    }
L_b39:
    v33 = *(uint8_t *)(a8 + 44);
    if (__builtin_expect(!!((v33 & 4) != 0), 0)) {
        sub_1412aee80(((struct class_14663e220 *)(*(uint64_u *)(*(uint64_u *)(local_100 + 584) + 208))), local_a0);
        v34 = *(uint32_u *)a4;
        v35 = *(ptr_u *)local_a0;
        v36 = v34 - v10;
        if (v34 > v10) {
            sub_1421562e0(((struct s_1412aef40_0 *)(((char *)(v35)) + 64)), v36, ((char *)(v9)) + ((uint64_t)v10 << 5));
            v30 = v30 - v10 + *(uint32_u *)a4;
        }
        *(uint32_u *)local_d8 = 0;
        *(uint64_u *)&local_d8[8] = 0;
        sub_140d04cd0(((struct s_1409d5650_0 *)(local_d8)), v35);
        sub_145490090(((struct s_14041fc70_0 *)(((int64_t)v31 << 5) + *(uint64_u *)(local_100 + 120))), ((struct s_140d5fa90_0 *)(local_d8)));
        v37 = *(uint32_u *)local_d8;
    } else {
        if ((v33 & 1) == 0) goto L_b68;
        v38 = (struct s_1445e11e0_43 *)local_100;
        v39 = v30;
        v40 = a5;
        *(ptr_u *)&local_d8[40] = a1;
        local_f8 = (uint64_t)a2;
        sub_1412aee80(((struct class_14663e220 *)(*(uint64_u *)(v38->f0x248_64 + 208))), local_58);
        v41 = *(ptr_u *)local_58;
        local_f0 = (uint64_t)v41;
        if (v40 != 0) {
            v42 = ((char *)(v41)) + 64;
            v43 = 0;
            do {
                if (v43 >= v10) {
                    sub_144d3b030(((struct s_1412aef40_0 *)(v42)), ((struct s_1400262f0_0 *)(((char *)(v9)) + (v43 << 5))));
                    v43 = v43 + 1;
                    v39 = v39 + 1;
                } else {
                    v43 = v43 + 1;
                    sub_141496e10(((struct class_146731200 *)(v42)), ((struct s_14041fc70_0 *)((v43 << 5) + *(uint64_u *)(local_100 + 120))));
                }
            } while (v43 != v40);
        }
        v44 = (struct s_141645130_0 *)local_f0;
        *(uint32_u *)local_d8 = 0;
        *(uint64_u *)&local_d8[8] = 0;
        sub_140d04cd0(((struct s_1409d5650_0 *)(local_d8)), v44);
        sub_145490090(((struct s_14041fc70_0 *)(((int64_t)v31 << 5) + *(uint64_u *)(local_100 + 120))), ((struct s_140d5fa90_0 *)(local_d8)));
        v45 = *(uint32_u *)local_d8;
        v46 = ((struct s_1445e11e0_47 *)(*(ptr_u *)&local_d8[40]));
        if ((v45 & 0x1e) >= 10) {
            if ((v45 >> 9) & 1) {
                sub_141a1bbd0(((struct s_14041fc70_0 *)(local_d8)));
            } else {
                sub_145282af0(((struct s_14041fc70_0 *)(local_d8)));
            }
        }
        *(uint32_u *)local_d8 = 0;
        *(uint64_u *)&local_d8[8] = 0;
        if ((v46->f0x80_32 & 0x1f) != 7) {
            sub_140ea9430(((struct s_140596330_34 *)(local_d8)), ((char *)((void *)v46)) + 128);
        } else {
            v47 = v46->f0x90_32;
            v48 = ((struct s_140014c20_0 *)(*(ptr_u *)(*(uint64_u *)&local_a0[32] + 16)));
            *(uint64_u *)&local_a0[8] = 0;
            *(ptr_u *)&local_a0[24] = v48;
            *(uint32_u *)&local_a0[16] = v47;
            if (v48 != NULL) {
                v48->f0x8_32 = (v48->f0x8_32 + 1) & 0x8fffffff;
            }
            *(uint32_u *)local_a0 = 14;
            sub_140b60410(local_d8, local_a0);
            v49 = *(uint32_u *)local_a0;
            if (__builtin_expect(!!((v49 & 0x1e) >= 10), 0)) {
                if ((v49 >> 9) & 1) {
                    sub_141a1bbd0(((struct s_14041fc70_0 *)(local_a0)));
                } else {
                    sub_145282af0(((struct s_14041fc70_0 *)(local_a0)));
                }
            }
        }
        v50 = (struct s_1445e11e0_55 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)(local_100 + 16) + 536))), ((void *)("callee")), 6, 0);
        v50->f0x18_32 = v50->f0x18_32 + 1;
        sub_141645130(v44, v50, ((struct s_14041fc70_0 *)(local_d8)), 0);
        v51 = v50->f0x18_32;
        v50->f0x18_32 = v51 - 1;
        if (v51 == 1) {
            sub_140d0a190(v50, __noarg);
        }
        v37 = *(uint32_u *)local_d8;
        v30 = v39;
        a2 = (void *)local_f8;
    }
    if ((v37 & 0x1e) >= 10) {
        if ((v37 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_d8)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_d8)));
        }
    }
L_b68:
    if (v30 >= *(uint32_u *)a4) {
        *(uint8_t *)a2 = 1;
        return;
    }
    v52 = v30;
    v53 = ((struct s_14041fc70_0 *)(((char *)(v9)) + (v52 << 5)));
    do {
        v54 = v53->f0x0_32;
        if ((v54 & 0x1e) <= 9) goto continue_b71;
        if ((v54 >> 9) & 1) {
            sub_141a1bbd0(v53);
        } else {
            sub_145282af0(v53);
        }
    continue_b71:
        v53->f0x0_8 = v53->f0x0_8 & 0xe0;
        v52 = v52 + 1;
        v53 = ((struct s_14041fc70_0 *)(((char *)((void *)v53)) + 32));
    } while (v52 < *(uint32_u *)a4);
    *(uint8_t *)a2 = 1;
    return;
L_b79:
    v55 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_a0[8]));
    v56 = v55->f0x18_32;
    v55->f0x18_32 = v56 - 1;
    if (v56 != 1) {
        *(uint8_t *)local_f8 = 0;
        return;
    }
    sub_140d0a190(v55, __noarg);
    *(uint8_t *)local_f8 = 0;
    return;
}

uint64_t sub_1445e1980(void)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_149e31288;
    if ((v1 & 0x1e) < 10) {
        return v1;
    }
    if ((v1 >> 9) & 1) {
        return sub_141a1bbd0(((struct s_14041fc70_0 *)(&g_149e31288)));
    }
    return sub_145282af0(((struct s_14041fc70_0 *)(&g_149e31288)));
}

void class_14663e8b0::sub_1445e19b0()
{
    uint128_t v1, v4;
    struct s_1445e19b0_32 *v2;
    struct s_1445e19b0_37 *v3;
    struct s_1445e19b0_38 *v5;
    uint64_t v6, v13;
    uint8_t v7, v8, v9;
    uint32_t v10;
    struct s_1445e19b0_39 *v11;
    struct s_1445e19b0_36 *v12;
    struct class_14663bde0 *v14;
    uint8_t local_1d0;
    uint8_t local_158[64];
    uint8_t local_118[16];
    uint8_t local_108[208];
    uint8_t local_38[16];

    if (this->f0x8_8 != 0) {
        return;
    }
    this->sub_140aa02d0(local_158);
    if (*(uint8_t *)local_158 != 1) {
        return;
    }
    this->sub_1445e1c50();
    sub_1445e1e70(this);
    sub_1445e22d0(local_158);
    *(ptr_u *)&local_108[16] = local_158;
    *(ptr_u *)&local_108[24] = local_158;
    ((void (*)(FD_ANYARGS))sub_141034790)(this->f0x100_64, local_158,   &v1);
    v2 = ((struct s_1445e19b0_32 *)(*(ptr_u *)&local_108[24]));
    while ((void *)v2 != local_158) {
        v1 = ((uint128_t)(((uint128_t (*)(FD_ANYARGS))sub_1445e2300)(((struct s_140bdbaf0_0 *)(v2)), &local_1d0)));
        if (local_1d0 != 1) break;
        v2 = (struct s_1445e19b0_32 *)v2->f0x68_64;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_u *)(this->f0x18_64 + 24) + 40) + 184) != 1), 1)) {
        v3 = ((struct s_1445e19b0_37 *)(*(ptr_u *)&local_108[24]));
        while ((void *)v3 != local_158) {
            v1 = ((uint128_t)(((uint128_t (*)(FD_ANYARGS))sub_141475380)(((struct s_141475380_0 *)(v3)))));
            v3 = (struct s_1445e19b0_37 *)v3->f0x68_64;
        }
        v4 = v_eq32x4(v1, v1);
        *(uint128_t *)local_158 = v4;
        *(uint32_u *)&local_158[16] = 1;
        *(v256_u *)&local_158[24] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_158[56] = 0;
        *(ptr_u *)local_118 = local_118;
        *(ptr_u *)&local_118[8] = local_118;
        *(uint128_t *)local_108 = v4;
        *(uint32_u *)&local_108[16] = 0;
        *(uint64_u *)&local_108[24] = 0;
        *(uint32_u *)&local_108[32] = 0;
        *(uint64_u *)&local_108[72] = 0;
        *(v256_u *)&local_108[40] = v256(0, 0, 0, 0);
        *(uint128_t *)&local_108[80] = v4;
        *(uint128_t *)&local_108[96] = 0;
        *(ptr_u *)&local_108[112] = local_108;
        *(ptr_u *)&local_108[120] = local_108;
        *(v256_u *)&local_108[144] = v256(0, 0, 0, 0);
        *(v256_u *)&local_108[176] = v256(0, 0, 0, 0);
        *(ptr_u *)local_38 = local_38;
        *(ptr_u *)&local_38[8] = local_38;
        *(ptr_u *)&local_108[128] = local_158;
        *(ptr_u *)&local_108[136] = local_158;
        sub_14111b4a0(((struct s_140a5c2e0_1 *)(this->f0x278_64)), ((uint64_t)(local_158)));
        v5 = (struct s_1445e19b0_38 *)this->f0x288_64;
        if (v5 != NULL && v5->f0x18_64 == (uint64_t)v5 + 16) {
            v6 = this->f0x20_64 + 44;
            v7 = *(uint8_t *)v6;
            if ((v7 & 4) != 0) {
                v8 = 251;
                *(uint8_t *)v6 = v7 & v8;
            } else if ((v7 & 1) != 0) {
                v9 = 250;
                *(uint8_t *)v6 = v7 & v9;
            }
        }
        v10 = (uint32_t)sub_14111b4e0(((struct s_140a5c2e0_1 *)(this->f0x278_64)));
        sub_1445e2470(((struct s_1445e2470_0 *)(&local_1d0)), this, ((struct class_14663ea80 *)(*(uint64_u *)(this->f0x18_64 + 24))), this->f0x20_64, v10);
        v11 = ((struct s_1445e19b0_39 *)(*(ptr_u *)&local_108[136]));
        while ((void *)v11 != local_158) {
            sub_140dc7cd0(((struct s_140dc7ce0_0 *)(&local_1d0)), ((struct s_140dc7ce0_1 *)(v11)));
            v11 = (struct s_1445e19b0_39 *)v11->f0xd8_64;
        }
        sub_1445e24d0(((struct s_1445e24d0_0 *)(&local_1d0)));
        sub_14159ffa0(((struct s_14159ffa0_0 *)(&local_1d0)), ((struct s_14159ffa0_1 *)(local_158)));
        sub_1445e2520(((struct s_1445e2520_0 *)(&local_1d0)));
        *(uint8_t *)(this->f0x20_64 + 46) = 0;
        this->f0x8_8 = 1;
    } else {
        v12 = (struct s_1445e19b0_36 *)this->f0x20_64;
        if (v12->f0x40_64 == 0) {
            v12->f0x40_64 = 0;
            return;
        }
        if (v12->f0x48_64 >= 2) {
            v13 = v12->f0x38_64;
            if (v13 != 0) {
                v14 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v14->vt->vf12__purecall(v14, v13);
                v12->f0x38_64 = 0;
            }
            v12->f0x48_64 = 0;
        }
        v12->f0x40_64 = 0;
    }
    return;
}

struct class_14663e8b0 *class_14663e8b0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 240);
    }
    return this;
}

void class_14663e8b0::sub_1445e1c50()
{
    struct s_1445e1c50_32 *v1;
    uint64_t v2, v8, v10, v13, v14, v15;
    uint32_t v3, v5, v6;
    struct s_1445e1c50_33 *v4;
    struct s_1445e1c50_34 *v7;
    struct s_1445e1c50_36 *v9;
    struct s_1445e1c50_38 *v11;
    void *v12;
    uint64_t local_80;
    uint64_t local_78;
    uint8_t local_6c[20];
    uint8_t local_58[16];
    uint64_t local_48;

    v1 = (struct s_1445e1c50_32 *)this->f0x18_64;
    v2 = this->f0x40_64;
    v4 = (struct s_1445e1c50_33 *)v1->f0x18_64;
    v3 = this->f0xf4_32;
    *(uint32_u *)(v4->f0x130_64 + (uint64_t)v1->f0x20_32 * 80 + 40) = v4->f0x108_32;
    local_78 = this->f0x58_64;
    if (__builtin_expect(!!(v3 == 0), 1)) {
        return;
    }
    v5 = v3;
    do {
        sub_140784570(((struct s_140784570_0 *)(local_6c)));
        sub_140bd43b0(&local_78, ((struct s_14010ff10_33 *)(local_6c)));
        v6 = *(uint32_u *)&local_6c[12];
        v7 = (struct s_1445e1c50_34 *)sub_141307b40(this, *(uint32_u *)local_6c, 0);
        v7->f0x14_8 = v7->f0x14_8 | 2;
        *(uint32_u *)(v7->f0x58_64 + 24) = 1;
        local_80 = *(uint32_u *)&local_6c[4];
        this->sub_1445e8ec0(&local_80);
        v8 = local_80;
        if (v8 < v2) {
            sub_141307b40(this, v8, 0);
        }
        v9 = (struct s_1445e1c50_36 *)sub_141307b40(this, *(uint32_u *)&local_6c[8], 0);
        v9->f0x14_8 = v9->f0x14_8 | 4;
        v9->f0x24_32 = v6;
        *(uint32_u *)(v9->f0x58_64 + 24) = 2;
        sub_1445e8fa0(((struct s_140005030_32 *)(local_58)), *(uint32_u *)&local_6c[12], *(uint32_u *)&local_6c[16]);
        sub_1445e8fc0(((struct s_1401ca7b0_38 *)(((char *)((void *)v4)) + 256)), ((char *)((void *)v4)) + 256, v4->f0x108_64 + 1);
        v10 = v4->f0x100_64 + v4->f0x108_64 * 24;
        *(uint128_u *)(v10 - 24) = *(uint128_u *)local_58;
        v11 = (struct s_1445e1c50_38 *)local_48;
        *(ptr_u *)(v10 - 8) = v11;
        if (v11 != NULL) {
            v11->f0x8_32 = (v11->f0x8_32 + 1) & 0x8fffffff;
        }
        sub_1445dbb40(&local_48);
        v5 = v5 - 1;
    } while (v5 != 0);
    v12 = ((char *)((void *)this)) + 248;
    local_78 = this->f0x58_64;
    v13 = v3;
    for (;;) {
        sub_140784570(((struct s_140784570_0 *)(local_58)));
        sub_140bd43b0(&local_78, ((struct s_14010ff10_33 *)(local_58)));
        sub_141307c20(this, ((struct s_140aa02d0_35 *)(sub_141307c00(((struct s_141307c00_0 *)(v12)), *(uint32_u *)local_58))));
        local_80 = *(uint32_u *)&local_58[4];
        this->sub_1445e8ec0(&local_80);
        v14 = local_80;
        if (v14 < v2) {
            sub_141307c20(this, ((struct s_140aa02d0_35 *)(sub_141307c00(((struct s_141307c00_0 *)(v12)), v14))));
        }
        sub_141307c20(this, ((struct s_140aa02d0_35 *)(sub_141307c00(((struct s_141307c00_0 *)(v12)), *(uint32_u *)&local_58[8]))));
        v15 = v13 - 1;
        if (v13 == 1) break;
        v13 = v15;
    }
    return;
}

void sub_1445e1e70(struct s_1445e1e70_0 *a1)
{
    uint64_t v1, v6, v7, v11, v12, v15, v16, v20, v21, v22, v26, v30, v31;
    struct s_1445e1e70_32 *v2, *v4, *v8, *v9, *v17;
    struct s_140aa0b20_0 *v3;
    int8_t v5, v13, v37;
    struct s_1445e1e70_33 *v10, *v18, *v29, *v38;
    uint32_t v14, v25, v27, v28, v32, v33;
    int32_t v19, v35;
    struct s_1445e1e70_34 *v23;
    bool v24;
    struct s_1445e1e70_35 *v34;
    struct s_1445e1e70_36 *v36;
    uint8_t local_80[56];
    uint64_t local_48;

    *(uint64_u *)local_80 = 0;
    v1 = a1->f0x40_64;
    *(uint64_u *)&local_80[16] = v1;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_1445e1e70_32 *)a1->f0x100_64;
    v3 = ((struct s_140aa0b20_0 *)(((char *)((void *)a1)) + 288));
    *(ptr_u *)&local_80[8] = a1;
    *(ptr_u *)&local_80[24] = v3;
    v4 = NULL;
    v5 = 0;
    v6 = 0;
    v7 = 2;
    for (;;) {
        if (__builtin_expect(!!((v5 & 1) != 0 && (v2->f0x14_8 & 4) == 0 && v2->f0x18_32 == 0 && *(uint8_t *)(a1->f0x48_64 + v6) != 9), 1)) {
            sub_1445e8d40(a1, local_80, v2);
            v6 = *(uint64_u *)local_80;
            if (v6 >= *(uint64_u *)&local_80[16]) {
                v8 = v2;
                v2 = v4;
                break;
            }
        }
        v9 = (struct s_1445e1e70_32 *)sub_1445e8ea0(a1, v6);
        if (((v9 == v2) | (v2 == NULL)) == 0) {
            if (v2->f0x48_64 == 0) {
                v2->f0x48_64 = v6;
            }
            if ((uint32_t)(v7 - 12) >= 16) {
                if (__builtin_expect(!!((uint32_t)((uint64_t)(uint8_t)v7 - 71) >= 2 && (uint8_t)v7 != 3), 1)) {
                    v10 = (struct s_1445e1e70_33 *)sub_140aa0ac0(v3, 8, 8);
                    v2->f0x30_64 = (uint64_t)v10;
                    v2->f0x1c_32 = 1;
                    v9->f0x18_32 = v9->f0x18_32 + 1;
                    v10->f0x0_64 = (uint64_t)v9;
                }
            }
        }
        v11 = a1->f0x48_64;
        v12 = v6 + 1;
        *(uint64_u *)local_80 = v12;
        v13 = *(uint8_t *)(v11 + v6);
        if (__builtin_expect(!!(!(v13 > 70)), 1)) {
            v14 = (uint64_t)v13 - 3;
            if (__builtin_expect(!!(v14 <= 33), 1)) {
                switch ((uint64_t)v14) {
                case 0:
                    goto L_b22;
                case 1: case 2: case 3: case 4: case 5: case 7: case 8: case 25: case 26: case 27: case 28: case 29: case 30: case 31: case 32:
                    break;
                case 6:
                    if (v9->f0x40_64 == v6) {
                        v8 = v9;
                        v5 = 0;
                        v7 = v13;
                        goto continue_b47;
                    }
                    v9->f0x48_64 = v6;
                    sub_141307b40(a1, v6, 1);
                    v8 = v9;
                    v5 = 0;
                    v7 = v13;
                    goto continue_b47;
                case 9: case 10: case 11: case 12: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23:
                    v9->f0x48_64 = v12;
                    v15 = ((int32_t (*)(FD_ANYARGS))sub_141632450)(v11, local_80, 60);
                    v16 = *(uint64_u *)local_80;
                    v17 = (struct s_1445e1e70_32 *)sub_141307b40(a1, (int32_t)v15 + v16, 1);
                    v17->f0x18_32 = v17->f0x18_32 + 1;
                    v8 = (struct s_1445e1e70_32 *)sub_141307b40(((struct class_14663e8b0 *)(*(uint64_u *)&local_80[8])), v16, 1);
                    v8->f0x18_32 = v8->f0x18_32 + 1;
                    v18 = (struct s_1445e1e70_33 *)sub_140aa0ac0(v3, 16, 8);
                    v9->f0x30_64 = (uint64_t)v18;
                    v9->f0x1c_32 = 2;
                    v18->f0x0_64 = (uint64_t)v17;
                    a1 = ((struct class_14663e8b0 *)(*(ptr_u *)&local_80[8]));
                    v18->f0x8_64 = (uint64_t)v8;
                    v5 = 0;
                    v7 = v13;
                    goto continue_b47;
                case 13:
                    v9->f0x48_64 = v12;
                    v8 = (struct s_1445e1e70_32 *)sub_141307ad0(a1, local_80, v9, (uint32_t)((int32_t (*)(FD_ANYARGS))sub_141632450)(v11, local_80, 60));
                    v5 = 1;
                    v7 = v13;
                    goto continue_b47;
                case 24:
                    *(uint64_u *)&local_80[48] = v13;
                    v9->f0x48_64 = v12;
                    v19 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_141632450)(v11, local_80, 60);
                    v20 = v19 + v6;
                    v21 = sub_1411c2960(v11, local_80);
                    v22 = *(uint64_u *)local_80;
                    *(uint64_u *)&local_80[40] = v22;
                    local_48 = v22;
                    v23 = (struct s_1445e1e70_34 *)sub_141307b40(a1, v20, 1);
                    v23->f0x18_32 = v23->f0x18_32 + 1;
                    *(ptr_u *)&local_80[32] = v23;
                    v24 = (int32_t)v21 < 0;
                    if (v24) {
                        v25 = 0;
                    } else {
                        v26 = a1->f0x48_64;
                        v25 = 0;
                        v27 = (uint32_t)v21 + 1;
                        do {
                            v25 = v25 + ((uint32_t)sub_141632450(v26, &local_48) != (uint32_t)v19);
                            v27 = v27 - 1;
                        } while (v27 != 0);
                    }
                    v3 = ((struct s_140aa0b20_0 *)(*(ptr_u *)&local_80[24]));
                    v28 = v25 + 1;
                    v29 = (struct s_1445e1e70_33 *)sub_140aa0ac0(v3, ((uint64_t)v25 << 3) + 8, 8);
                    v30 = *(uint64_u *)&local_80[32];
                    v31 = *(uint64_u *)&local_80[40];
                    v9->f0x30_64 = (uint64_t)v29;
                    v9->f0x1c_32 = v28;
                    v29->f0x0_64 = v30;
                    if (!v24) {
                        v32 = 1;
                        v33 = (uint32_t)v21 + 1;
                        do {
                            v34 = ((struct class_14663e8b0 *)(*(ptr_u *)&local_80[8]));
                            v35 = (uint32_t)sub_141632450(v34->f0x48_64, local_80);
                            if (v35 != v19) {
                                v36 = (struct s_1445e1e70_36 *)sub_141307b40(v34, v35 + v6, 1);
                                v36->f0x18_32 = v36->f0x18_32 + 1;
                                *(ptr_u *)(((char *)((void *)v29)) + ((uint64_t)v32 << 3)) = v36;
                                v32 = v32 + 1;
                            }
                            v33 = v33 - 1;
                        } while (v33 != 0);
                        v31 = *(uint64_u *)local_80;
                    }
                    a1 = ((struct class_14663e8b0 *)(*(ptr_u *)&local_80[8]));
                    v5 = 1;
                    v8 = (struct s_1445e1e70_32 *)sub_141307b40(a1, v31, 1);
                    v7 = *(uint64_u *)&local_80[48];
                    goto continue_b47;
                case 33:
                    *(uint64_u *)local_80 = v6 + 2;
                    v8 = v9;
                    v5 = 0;
                    v7 = v13;
                    goto continue_b47;
                default:
                    __unreachable();
                }
            }
        } else {
            if ((uint32_t)((uint64_t)v13 - 71) < 2) goto L_b22;
            if (v13 == 239) {
                *(uint64_u *)local_80 = v6 + 2;
                sub_1411c2960(v11, local_80);
                *(uint64_u *)local_80 = *(uint64_u *)local_80 + 1;
                goto L_b36;
            }
            if (v13 == 241) {
                a1->f0x30_32 = (uint32_t)sub_1411c2960(v11, local_80);
                v8 = v9;
                v5 = 0;
                v7 = v13;
                goto continue_b47;
            }
        }
        v37 = *(uint8_t *)(g_14663ecf0 + ((uint64_t)v13 << 1));
        if ((v37 & 0xf) == 1) {
            sub_1411c2960(v11, local_80);
            v8 = v9;
            v5 = 0;
            v7 = v13;
            goto continue_b47;
        }
        if (__builtin_expect(!!((int8_t)(v37 << 4) >> 4 != 2), 0)) {
            v8 = v9;
            v5 = 0;
            v7 = v13;
            goto continue_b47;
        }
        sub_1411c2960(v11, local_80);
    L_b36:
        sub_1411c2960(v11, local_80);
        v8 = v9;
        v5 = 0;
        v7 = v13;
        goto continue_b47;
    L_b22:
        v9->f0x48_64 = v12;
        v5 = 1;
        v8 = (struct s_1445e1e70_32 *)sub_141307b40(a1, v12, 1);
        v7 = v13;
    continue_b47:
        v6 = *(uint64_u *)local_80;
        if (__builtin_expect(!!(v6 < *(uint64_u *)&local_80[16]), 0)) {
            v4 = v2;
            v2 = v8;
        } else {
            break;
        }
    }
    if (v2 == NULL || v8 == v2) {
        return;
    }
    if (v2->f0x48_64 == 0) {
        v2->f0x48_64 = v6;
    }
    if (v8 == NULL) {
        return;
    }
    if ((uint32_t)(v7 - 12) >= 16) {
        if (__builtin_expect(!!((uint32_t)((uint64_t)(uint8_t)v7 - 71) >= 2 && (uint8_t)v7 != 3), 1)) {
            v38 = (struct s_1445e1e70_33 *)sub_140aa0ac0(v3, 8, 8);
            v2->f0x30_64 = (uint64_t)v38;
            v2->f0x1c_32 = 1;
            v8->f0x18_32 = v8->f0x18_32 + 1;
            v38->f0x0_64 = (uint64_t)v8;
        }
    }
    return;
}

void *sub_1445e22d0(void *a1)
{
    uint128_t xmm0;

    *(uint128_u *)a1 = v_eq32x4(xmm0, xmm0);
    *(v256_u *)(((char *)(a1)) + 16) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)(a1)) + 48) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)(a1)) + 80) = v256(0, 0, 0, 0);
    return a1;
}

void sub_1445e2300(struct s_1445e2300_0 *a1, void *a2)
{
    struct s_1445e2300_32 *v1;
    struct s_1445e2300_33 *v2, *v6;
    uint64_t v3, v4, v5;
    struct s_1445e2300_35 *v7;
    struct s_1445e2300_36 *v8;
    uint8_t v9, v10, v11;
    bool v12;
    uint32_t v13, v14;
    uint8_t local_54;
    uint8_t local_53;
    uint8_t local_52;
    uint8_t local_51[9];
    uint64_t local_48;

    v1 = (struct s_1445e2300_32 *)a1->f0x58_64;
    v2 = (struct s_1445e2300_33 *)a1->f0x50_64;
    v3 = a1->f0x40_64;
    v4 = a1->f0x48_64;
    v5 = v2->f0x48_64;
    if (__builtin_expect(!!(v1->f0x18_32 != 2 || v1->f0xc8_64 != (uint64_t)v1 + 80), 1)) {
        sub_140f59650(a1, local_51);
        if (*(uint8_t *)local_51 == 1) {
            v6 = (struct s_1445e2300_33 *)a1->f0x50_64;
            *(ptr_u *)&local_51[1] = a2;
            v7 = ((struct class_14663ea80 *)(*(ptr_u *)(v6->f0x18_64 + 24)));
            v8 = (struct s_1445e2300_36 *)v7->f0x28_64;
            if (v3 < v4) {
                v9 = 1;
                do {
                    if (v8->f0xb8_8 != 0) {
                        v10 = 0;
                        a2 = *(ptr_u *)&local_51[1];
                        *(uint8_t *)a2 = v10;
                        return;
                    }
                    sub_1445e3d00(((struct s_1445e3d00_0 *)(v2)), v3);
                    local_48 = v3 + 1;
                    v11 = *(uint8_t *)(v5 + v3);
                    sub_1445e3d10(a1, &local_53, v11, &local_48);
                    if (local_53 == 0) {
                        if (v8->f0xb8_8 != 0) {
                            v10 = 0;
                            a2 = *(ptr_u *)&local_51[1];
                            *(uint8_t *)a2 = v10;
                            return;
                        }
                        sub_1445e4960(a1, &local_54, v11, &local_48);
                        v9 = local_54;
                    }
                    v12 = (v9 & 1) == 0;
                    if (v12) break;
                    v3 = local_48;
                } while (v3 < v4);
                if (v12) {
                    v10 = 0;
                    a2 = *(ptr_u *)&local_51[1];
                    *(uint8_t *)a2 = v10;
                    return;
                }
                v13 = (uint64_t)v11 - 12;
                if (v13 < 16) {
                    v7 = (struct s_1445e2300_35 *)(uint64_t)v13;
                    v10 = v8->f0xb8_8 ^ 1;
                    a2 = *(ptr_u *)&local_51[1];
                    *(uint8_t *)a2 = v10;
                    return;
                }
                v14 = (uint64_t)v11 - 71;
                if (v14 < 2 || v11 == 3) {
                    v7 = (struct s_1445e2300_35 *)(uint64_t)v14;
                    v10 = v8->f0xb8_8 ^ 1;
                    a2 = *(ptr_u *)&local_51[1];
                    *(uint8_t *)a2 = v10;
                    return;
                }
                v7 = (struct s_1445e2300_35 *)(uint64_t)v14;
            }
            if (__builtin_expect(!!(v8->f0xb8_8 != 0), 0)) {
                v10 = 0;
                a2 = *(ptr_u *)&local_51[1];
                *(uint8_t *)a2 = v10;
                return;
            }
            if (a1->f0x1c_32 != 1) {
                v10 = v8->f0xb8_8 ^ 1;
                a2 = *(ptr_u *)&local_51[1];
                *(uint8_t *)a2 = v10;
                return;
            }
            ((void (*)(FD_ANYARGS))sub_141b5b630)(a1, &local_52, *(uint64_u *)(*(uint64_u *)a1->f0x30_64 + 88),   &v7);
            if (local_52 != 1) {
                v10 = 0;
                a2 = *(ptr_u *)&local_51[1];
                *(uint8_t *)a2 = v10;
                return;
            }
            v10 = v8->f0xb8_8 ^ 1;
            a2 = *(ptr_u *)&local_51[1];
            *(uint8_t *)a2 = v10;
            return;
        }
        v10 = 0;
    } else {
        v10 = 1;
    }
    *(uint8_t *)a2 = v10;
    return;
}

struct s_1445e2470_0 *sub_1445e2470(struct s_1445e2470_0 *a1, struct class_14663e8b0 *a2, struct s_1445e2470_2 *a3, uint64_t a4, uint32_t a5)
{
    struct s_1445e2470_32 *v1;
    struct s_1445e2470_34 *v2;
    uint64_t v3;

    a1->f0x0_32 = a5;
    a1->f0x8_64 = (uint64_t)a2;
    a1->f0x10_64 = (uint64_t)a3;
    a1->f0x18_64 = a4;
    a1->f0x20_64 = 0;
    v1 = (struct s_1445e2470_32 *)a3->f0x28_64;
    v2 = ((struct class_146634c98 *)(*(ptr_u *)(v1->f0x10_64 + 536)));
    a1->f0x28_64 = (uint64_t)v2 + 72;
    v2->f0x60_32 = v2->f0x60_32 + 1;
    a1->f0x30_32 = 0;
    v3 = v1->f0x48_64;
    a1->f0x48_64 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 56) = 0;
    a1->f0x50_64 = v3;
    *(uint128_u *)(((char *)((void *)a1)) + 88) = 0;
    a1->f0x68_64 = 0;
    a1->f0x70_64 = v3;
    return a1;
}

void sub_1445e24d0(struct s_1445e24d0_0 *a1)
{
    uint64_t v1, v5, v6, v7;
    void *v2, *v3, *v4, *v8;

    v1 = a1->f0x40_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)a1->f0x38_64;
        v3 = (void *)a1->f0x58_64;
        v4 = *(ptr_u *)(a1->f0x18_64 + 56);
        v5 = 0;
        for (;;) {
            v6 = *(uint64_u *)(((char *)(v2)) + (v5 << 3));
            v7 = v5 + 1;
            v8 = ((char *)(v4)) + (v6 << 3);
            *(uint64_u *)v8 = *(int32_u *)(((char *)(v3)) + (v5 << 2)) - v6 + *(uint32_u *)(*(uint64_u *)v8 + 40);
            if (v1 == v7) break;
            v5 = v7;
        }
    }
    return;
}

void sub_1445e2520(struct s_1445e2520_0 *a1)
{
    struct class_14663bde0 *v1;
    struct class_14663bde0 *v2;
    struct s_1445e2520_32 *v3;
    uint32_t v4;

    v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v1->vt->vf12__purecall(v1, a1->f0x58_64);
    v2 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v2->vt->vf12__purecall(v2, a1->f0x38_64);
    v3 = (struct s_1445e2520_32 *)a1->f0x28_64;
    v4 = v3->f0x18_32;
    v3->f0x18_32 = v4 - 1;
    if (__builtin_expect(!!(v4 == 1), 0)) {
        sub_140d0a190(v3, __noarg); return;
    }
    return;
}

void sub_1445e2570(struct s_1445e2570_0 *a1, struct s_1445e2570_1 *a2)
{
    uint32_t v1, v2, v13, v16;
    struct s_1445e2570_32 *v3, *v6, *v10, *v12, *v17;
    uint64_t v4, v5, v9, v14, v15, v19;
    struct s_1445e2570_33 *v7, *v11;
    struct s_1445e2570_38 *v8;
    struct s_1445e2570_36 *v18;

    v1 = a2->f0x10_32;
    v2 = a1->f0x0_32;
    if (v1 >> 5 == v2) {
        return;
    }
    a2->f0x10_32 = (v1 & 0x1f) | (v2 << 5);
    v3 = (struct s_1445e2570_32 *)a1->f0x18_64;
    v4 = v3->f0x40_64;
    v5 = (uint32_t)sub_1445e2840(a2->f0x18_32);
    sub_140dc9260(((struct s_140dc85c0_35 *)(((char *)((void *)v3)) + 56)), ((uint64_t)(((char *)((void *)v3)) + 56)), v4 + 1);
    *(uint64_u *)(v3->f0x38_64 + (v3->f0x40_64 << 3) - 8) = v5;
    if (a2->f0x18_32 == 0) {
        v6 = (struct s_1445e2570_32 *)a1->f0x18_64;
        v7 = (struct s_1445e2570_33 *)a2->f0x28_64;
        v8 = ((struct s_140dca690_34 *)(*(ptr_u *)a2->f0x38_64));
        v9 = *(uint64_u *)(*(uint64_u *)(a2->f0x30_64 + 8) + 8);
        sub_140dc9260(((struct s_140dc85c0_35 *)(((char *)((void *)v6)) + 56)), ((uint64_t)(((char *)((void *)v6)) + 56)), v6->f0x40_64 + 1);
        *(uint64_u *)(v6->f0x38_64 + (v6->f0x40_64 << 3) - 8) = v9;
        sub_140dc94d0(a1, ((struct s_140dc94d0_1 *)(v8->f0x30_64)), 0xffffffff);
        if (v7->f0x30_64 != *(uint64_u *)(a1->f0x20_64 + 216)) {
            v10 = (struct s_1445e2570_32 *)a1->f0x18_64;
            sub_140dc9260(((struct s_140dc85c0_35 *)(((char *)((void *)v10)) + 56)), ((uint64_t)(((char *)((void *)v10)) + 56)), v10->f0x40_64 + 1);
            *(uint64_u *)(v10->f0x38_64 + (v10->f0x40_64 << 3) - 8) = 16;
            sub_140dc94d0(a1, ((struct s_140dc94d0_1 *)(v7->f0x30_64)), 0xffffffff);
        }
    } else {
        v11 = (struct s_1445e2570_33 *)a2->f0x28_64;
        if (v11 != NULL) {
            sub_140dc94d0(a1, ((struct s_140dc94d0_1 *)(v11->f0x30_64)), 1);
        }
        v12 = (struct s_1445e2570_32 *)a1->f0x18_64;
        v13 = a2->f0x20_32;
        sub_140dc9260(((struct s_140dc85c0_35 *)(((char *)((void *)v12)) + 56)), ((uint64_t)(((char *)((void *)v12)) + 56)), v12->f0x40_64 + 1);
        *(uint64_u *)(v12->f0x38_64 + (v12->f0x40_64 << 3) - 8) = v13 - 1;
        if (__builtin_expect(!!(v13 != 0), 0)) {
            v14 = (uint64_t)v13 << 3;
            v15 = 0;
            v16 = 3;
            do {
                v17 = (struct s_1445e2570_32 *)a1->f0x18_64;
                v18 = ((struct s_140dca690_34 *)(*(ptr_u *)(a2->f0x38_64 + v15)));
                v19 = *(uint64_u *)(*(uint64_u *)(a2->f0x30_64 + (v15 << 2) + 8) + 8);
                sub_140dc9260(((struct s_140dc85c0_35 *)(((char *)((void *)v17)) + 56)), ((uint64_t)(((char *)((void *)v17)) + 56)), v17->f0x40_64 + 1);
                *(uint64_u *)(v17->f0x38_64 + (v17->f0x40_64 << 3) - 8) = v19;
                sub_140dc94d0(a1, ((struct s_140dc94d0_1 *)(v18->f0x30_64)), v16);
                v15 = v15 + 8;
                v16 = v16 + 1;
            } while (v14 != v15);
        }
    }
    sub_140dc93a0(a1, v4); return;
}

void sub_1445e2760(struct s_1445e2760_0 *a1)
{
    struct s_1445e2760_32 *v1;
    uint64_t v2;

    v1 = (struct s_1445e2760_32 *)a1->f0x18_64;
    v2 = v1->f0x40_64;
    sub_140dc9260(((struct s_140dc85c0_35 *)(((char *)((void *)v1)) + 56)), ((uint64_t)(((char *)((void *)v1)) + 56)), v2 + 1);
    *(uint64_u *)(v1->f0x38_64 + (v1->f0x40_64 << 3) - 8) = 43;
    sub_140dc93a0(a1, v2); return;
}

void sub_1445e27b0(struct s_1445e27b0_0 *a1, struct s_1445e27b0_1 *a2)
{
    struct s_1445e27b0_32 *v1, *v4;
    uint64_t v2, v3, v5;

    v1 = (struct s_1445e27b0_32 *)a1->f0x18_64;
    v2 = v1->f0x40_64;
    v3 = ((uint64_t)(a2->f0x18_32 == 0) << 2) + 2;
    sub_140dc9260(((struct s_140dc85c0_35 *)(((char *)((void *)v1)) + 56)), ((uint64_t)(((char *)((void *)v1)) + 56)), v2 + 1);
    *(uint64_u *)(v1->f0x38_64 + (v1->f0x40_64 << 3) - 8) = v3;
    if (a2->f0x18_32 == 0) {
        v4 = (struct s_1445e27b0_32 *)a1->f0x18_64;
        v5 = (int32_t)a2->f0x1c_32;
        sub_140dc9260(((struct s_140dc85c0_35 *)(((char *)((void *)v4)) + 56)), ((uint64_t)(((char *)((void *)v4)) + 56)), v4->f0x40_64 + 1);
        *(uint64_u *)(v4->f0x38_64 + (v4->f0x40_64 << 3) - 8) = v5;
    }
    sub_140dc93a0(a1, v2); return;
}

int32_t sub_1445e2840(uint32_t a1)
{
    return a1 == 0 ? (uint32_t)82 : 2;
}

uint64_t sub_1445e2850(struct s_1445e2850_0 *a1, struct s_1445e2850_1 *a2)
{
    uint64_t v1, v2, v5, v7, v8;
    void *v3, *v6;
    struct s_1445e2850_32 *v4;

    if (a1 == NULL) {
        return 0xffffffffffffffff;
    }
    v1 = a2->f0x2_8 + (a2->f0x3_8 + (a2->f0x4_8 + (a2->f0x5_8 + (a2->f0x6_8 + (uint64_t)a2->f0x7_8 * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f;
    v2 = ((uint64_t)a2->f0x0_8 + 0xaeb265043c16cb05 + (a2->f0x1_8 + v1 * 0x1003f) * 0x1003f) & a1->f0x8_64;
    v3 = ((char *)((void *)a1)) + (v2 << 5);
    v4 = ((struct s_140014c50_0 *)(((char *)(v3)) + 16));
    if (v4->f0x0_64 == -2 || *(uint64_u *)(((char *)(v3)) + 24) != v2) {
        return 0xffffffffffffffff;
    }
    v5 = a2->f0x0_64;
    v6 = ((char *)((void *)a1)) + 16;
    v7 = v2;
    v8 = v2;
    for (;;) {
        if (v7 == v2 && v4->f0x10_64 == v5) {
            return v8;
        }
        v8 = v4->f0x0_64;
        if (v8 == -1) break;
        v4 = ((struct s_140014c50_0 *)(((char *)(v6)) + (v8 << 5)));
        v7 = *(uint64_u *)(((char *)((void *)v4)) + 8);
    }
    return 0xffffffffffffffff;
}

void sub_1445e2930(void *a1, uint64_t a2, struct s_1445e2930_2 *a3, uint64_t a4)
{
    struct s_1445e2930_32 *v1;
    uint64_t v2, v3, v4, v5, v6, v9, v11, v13, v14;
    void *v7, *v8, *v10, *v12, *v15;

    v1 = ((struct s_140007b80_0 *)(*(ptr_u *)a1));
    if (v1 == NULL) {
        v2 = 8;
        sub_1445e2b50(a1, a2, ((void *)(v2)));
        v1 = ((struct s_140007b80_0 *)(*(ptr_u *)a1));
        v3 = v1->f0x8_64;
        v4 = v1->f0x0_64;
    } else {
        v4 = v1->f0x0_64;
        v3 = v1->f0x8_64;
        if (v4 * 5 > (v3 << 2) + 4) {
            v5 = (v3 + 1) << 1;
            sub_1445e2b50(a1, a2, ((void *)(v5)));
            v1 = ((struct s_140007b80_0 *)(*(ptr_u *)a1));
            v3 = v1->f0x8_64;
            v4 = v1->f0x0_64;
        }
    }
    v6 = a4 & v3;
    v1->f0x0_64 = v4 + 1;
    v7 = ((char *)((void *)v1)) + (v6 << 5);
    v8 = ((char *)(v7)) + 16;
    v9 = *(uint64_u *)v8;
    if (v9 != -2) {
        v10 = ((char *)((void *)v1)) + 16;
        v11 = v6;
        do {
            v11 = (v11 + 1) & v3;
            v12 = ((char *)(v10)) + (v11 << 5);
        } while (*(uint64_u *)v12 != -2);
        v13 = *(uint64_u *)(((char *)(v7)) + 24);
        if (v13 != v6) {
            v14 = v13;
            do {
                v15 = ((char *)(v10)) + (v14 << 5);
                v14 = *(uint64_u *)v15;
            } while (v14 != v6);
            *(uint64_u *)v12 = v9;
            *(uint64_u *)(((char *)(v12)) + 8) = v13;
            *(uint128_u *)(((char *)(v12)) + 16) = *(uint128_u *)(((char *)(v7)) + 32);
            *(uint64_u *)v15 = v11;
            v11 = 0xffffffffffffffff;
        } else {
            *(uint64_u *)v12 = v9;
            *(uint64_u *)(((char *)(v12)) + 8) = v6;
            *(uint128_u *)(((char *)(v12)) + 16) = *(uint128_u *)(((char *)(v7)) + 32);
        }
        *(uint64_u *)(((char *)(v7)) + 32) = *(uint64_u *)a3->f0x0_64;
        *(uint64_u *)(((char *)(v7)) + 40) = *(uint64_u *)a3->f0x8_64;
        *(uint64_u *)v8 = v11;
    } else {
        *(uint64_u *)v8 = 0xffffffffffffffff;
        *(uint64_u *)(((char *)(v7)) + 32) = *(uint64_u *)a3->f0x0_64;
        *(uint64_u *)(((char *)(v7)) + 40) = *(uint64_u *)a3->f0x8_64;
    }
    *(uint64_u *)(((char *)(v7)) + 24) = v6;
    return;
}

void sub_1445e2a50(struct s_1445e2a50_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v4, v5, v6, v8, v10, v11, v12, v14, v15;
    struct class_14663bde0 *v7;
    struct class_14663bde0 *v9;
    struct class_14663bde0 *v13;
    uint8_t local_20[4];
    uint8_t local_1c[4];

    v1 = a1->f0x10_64;
    if (a1->f0x8_64 <= a3) {
        if (v1 >= a3) {
            a1->f0x8_64 = a3;
            return;
        }
        v2 = (a3 >> 2) + a3;
        if (v1 == v2) {
            a1->f0x8_64 = a3;
            return;
        }
        if (v2 == 0) goto L_b10;
        v3 = a1->f0x0_64;
        v4 = (v2 + 3) & 0xfffffffffffffffc;
        v5 = (v4 << 3) + (v4 << 4);
        if (v3 == 0) {
            v6 = (uint64_t)local_1c;
            goto L_b14;
        }
    } else {
        if (__builtin_expect(!!(v1 >> 1 <= a3), 1)) {
            a1->f0x8_64 = a3;
            return;
        }
        if (a3 == 0) goto L_b10;
        v3 = a1->f0x0_64;
        v4 = (a3 + 3) & 0xfffffffffffffffc;
        v5 = (v4 << 3) + (v4 << 4);
        if (v3 == 0) {
            v6 = (uint64_t)local_20;
            goto L_b14;
        }
    }
    v7 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v8 = v7->vt->vf11__purecall(v7, v3, v5);
    a1->f0x10_64 = v4;
    a1->f0x0_64 = v8;
    a1->f0x8_64 = a3;
    return;
L_b14:
    v9 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    *(uint32_u *)v6 = 341;
    v10 = v9->vt->vf14__purecall(v9, a2, v5, v6);
    a1->f0x0_64 = v10;
    a1->f0x10_64 = v4;
    a1->f0x8_64 = a3;
    return;
L_b10:
    v11 = a1->f0x0_64;
    if (v11 == 0) {
        v12 = 0;
        a1->f0x8_64 = a3;
        a1->f0x10_64 = v12;
        return;
    }
    v13 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v13->vt->vf12__purecall(v13, v11);
    v14 = 0;
    v15 = 0;
    a1->f0x0_64 = v14;
    a1->f0x8_64 = a3;
    a1->f0x10_64 = v15;
    return;
}

void sub_1445e2b50(void *a1, uint64_t a2, void *a3)
{
    struct s_1445e2b50_32 *v1, *v17, *v32;
    uint64_t v2, v3, v5, v7, v8, v10, v11, v12, v13, v14, v15, v18, v26, v33, v34, v35, v37, v38, v39,
        v40, v41, v42, v43, v45, v46, v47, v48, v49, v50, v51, v54, v56, v58, v59;
    void *v4, *v16, *v24, *v36, *v44, *v52, *v53, *v55, *v57, *v60, *v61;
    struct class_14663bde0 *v6;
    uint8_t v9;
    uint128_t v19, v21, v23, v25, v27, v30;
    v256_t v20, v22, v28, v29, v31;
    struct class_14663bde0 *v62;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint8_t local_90[16];
    uint32_t local_7c;

    local_b0 = a2;
    if (a3 == NULL) {
        v1 = ((struct s_140007b80_0 *)(*(ptr_u *)a1));
        if (v1 == NULL) {
            return;
        }
        v2 = v1->f0x8_64;
        v3 = v2 + 1;
        v4 = ((char *)((void *)v1)) + 16;
        v5 = v3 + (v2 == -1);
        do {
            if (*(uint64_u *)v4 != -2) {
                *(uint64_u *)v4 = 0xfffffffffffffffe;
            }
            v4 = ((char *)(v4)) + 32;
            v5 = v5 - 1;
        } while (v5 != 0);
        v6 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v6->vt->vf12__purecall(v6, v1, v3);
        *(uint64_u *)a1 = 0;
    } else {
        if ((uint64_t)a3 < 8) {
            v7 = 8;
        } else {
            v8 = (uint64_t)a3 - 1;
            if ((uint64_t)a3 > 0x100000000) {
                if ((uint64_t)a3 > 0x1000000000000) {
                    if ((uint64_t)a3 > 0x100000000000000) {
                        v9 = *(uint8_t *)(g_14674a6f0 + (v8 >> 56)) + 56;
                    } else {
                        v10 = v8 >> 48;
                        v9 = *(uint8_t *)(g_14674a6f0 + v10) + 48;
                    }
                } else if ((uint64_t)a3 > 0x10000000000) {
                    v11 = v8 >> 40;
                    v9 = *(uint8_t *)(g_14674a6f0 + v11) + 40;
                } else {
                    v12 = v8 >> 32;
                    v9 = *(uint8_t *)(g_14674a6f0 + v12) + 32;
                }
            } else if ((uint64_t)a3 > 0x10000) {
                if (__builtin_expect(!!((uint64_t)a3 > 0x1000000), 0)) {
                    v13 = v8 >> 24;
                    v9 = *(uint8_t *)(g_14674a6f0 + v13) + 24;
                } else {
                    v14 = v8 >> 16;
                    v9 = *(uint8_t *)(g_14674a6f0 + v14) + 16;
                }
            } else if ((uint64_t)a3 > 256) {
                v15 = v8 >> 8;
                v9 = *(uint8_t *)(g_14674a6f0 + v15) + 8;
            } else {
                v9 = *(uint8_t *)(g_14674a6ef + (uint64_t)a3);
            }
            v7 = (uint64_t)2 << (v9 & 0x3f);
        }
        v16 = (void *)local_b0;
        local_7c = 2;
        v17 = (struct s_1445e2b50_32 *)VCALL(v16, 10)(v16, (v7 << 5) | 0x10, &local_7c);
        *(ptr_u *)local_90 = v17;
        v17->f0x0_64 = 0;
        v18 = v7 - 1;
        v19 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
        v17->f0x8_64 = v18;
        v20 = v_shuffle64x4(zext256_64(v18), zext256_64(v18), 0, 0, 0, 0);
        v21 = trunc128_256(v20) ^ u128(0x8000000000000000, 0x8000000000000000);
        v22 = xor256(v20, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v23 = u128(0x1, 0x0);
        v24 = ((char *)((void *)v17)) + 112;
        v25 = u128(0x3, 0x2);
        v26 = (v7 + 3) & 0xfffffffffffffffc;
        do {
            v27 = v_sgt64x2(v23 ^ u128(0x8000000000000000, 0x8000000000000000), v21);
            if (((uint8_t)~(uint32_t)v27 & 1) != 0) {
                *(uint64_u *)(((char *)(v24)) - 96) = 0xfffffffffffffffe;
            }
            if (((uint8_t)((v_shuffle32x4(v27, v27, 2, 2, 2, 2) ^ v19) >> 32) & 1) != 0) {
                *(uint64_u *)(((char *)(v24)) - 64) = 0xfffffffffffffffe;
            }
            v28 = concat256_128(v25, v23);
            v29 = v_sgt64x4(xor256(v28, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v22);
            v30 = extract64_256(v29, 128);
            if (((uint8_t)((v_shuffle64x2(v30, v30, 0, 0) ^ v19) >> 64) & 1) != 0) {
                *(uint64_u *)(((char *)(v24)) - 32) = 0xfffffffffffffffe;
            }
            if (((uint8_t)((v_shuffle32x4(extract128_256(v29, 128), extract128_256(v29, 128), 2, 2, 2, 2) ^ v19) >> 96) & 1) != 0) {
                *(uint64_u *)v24 = 0xfffffffffffffffe;
            }
            v31 = v_add64x4(v28, v256(0x4, 0x4, 0x4, 0x4));
            v23 = trunc128_256(v31);
            v24 = ((char *)(v24)) + 128;
            v25 = extract128_256(v31, 128);
            v26 = v26 - 4;
        } while (v26 != 0);
        v32 = ((struct s_140007b80_0 *)(*(ptr_u *)a1));
        if (v32 == NULL) {
            *(ptr_u *)a1 = v17;
            return;
        }
        v33 = v32->f0x8_64;
        local_a8 = (uint64_t)a1;
        *(uint64_u *)&local_90[8] = v33;
        v34 = 0;
        do {
            v35 = *(uint64_u *)a1 + (v34 << 5);
            v36 = (void *)(v35 + 16);
            if (*(uint64_u *)v36 == -2) goto continue_b52;
            v37 = *(uint8_t *)(v35 + 39);
            v38 = *(uint8_t *)(v35 + 38);
            v39 = *(uint8_t *)(v35 + 37);
            v40 = *(uint8_t *)(v35 + 36);
            v41 = *(uint8_t *)(v35 + 35);
            v42 = *(uint8_t *)(v35 + 34);
            v43 = *(uint8_t *)(v35 + 33);
            v44 = (void *)(v35 + 32);
            v45 = *(uint8_t *)v44;
            if (v17 == NULL) {
                local_a0 = v37;
                local_98 = v43;
                v46 = 8;
                sub_1445e2b50(local_90, local_b0, ((void *)(v46)));
                v37 = local_a0;
                v17 = ((struct s_140007b80_0 *)(*(ptr_u *)local_90));
                v43 = local_98;
            } else {
                v47 = v17->f0x8_64;
                if (v17->f0x0_64 * 5 > (v47 << 2) + 4) {
                    local_a0 = v37;
                    local_98 = v43;
                    v48 = (v47 + 1) << 1;
                    sub_1445e2b50(local_90, local_b0, ((void *)(v48)));
                    v37 = local_a0;
                    v17 = ((struct s_140007b80_0 *)(*(ptr_u *)local_90));
                    v43 = local_98;
                }
            }
            v17->f0x0_64 = v17->f0x0_64 + 1;
            v49 = v17->f0x8_64;
            v50 = (v43 + (v42 + (v41 + (v40 + (v39 + (v38 + v37 * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f;
            v51 = (v45 + 0xaeb265043c16cb05 + v50) & v49;
            v52 = ((char *)((void *)v17)) + (v51 << 5);
            v53 = ((char *)(v52)) + 16;
            v54 = *(uint64_u *)v53;
            if (v54 != -2) {
                v55 = ((char *)((void *)v17)) + 16;
                v56 = v51;
                do {
                    v56 = (v56 + 1) & v49;
                    v57 = ((char *)(v55)) + (v56 << 5);
                } while (*(uint64_u *)v57 != -2);
                v58 = *(uint64_u *)(((char *)(v52)) + 24);
                if (!(v58 != v51)) {
                    *(uint64_u *)v57 = v54;
                    *(uint64_u *)(((char *)(v57)) + 8) = v51;
                    v61 = ((char *)(v52)) + 32;
                    *(uint128_u *)(((char *)(v57)) + 16) = *(uint128_u *)v61;
                } else {
                    v59 = v58;
                    do {
                        v60 = ((char *)(v55)) + (v59 << 5);
                        v59 = *(uint64_u *)v60;
                    } while (v59 != v51);
                    *(uint64_u *)v57 = v54;
                    *(uint64_u *)(((char *)(v57)) + 8) = v58;
                    v61 = ((char *)(v52)) + 32;
                    *(uint128_u *)(((char *)(v57)) + 16) = *(uint128_u *)v61;
                    *(uint64_u *)v60 = v56;
                    v56 = 0xffffffffffffffff;
                }
                a1 = (void *)local_a8;
                *(uint64_u *)v53 = v56;
                *(uint128_u *)v61 = *(uint128_u *)v44;
            } else {
                *(uint64_u *)v53 = 0xffffffffffffffff;
                a1 = (void *)local_a8;
                *(uint128_u *)(((char *)(v52)) + 32) = *(uint128_u *)v44;
            }
            v33 = *(uint64_u *)&local_90[8];
            *(uint64_u *)(((char *)(v52)) + 24) = v51;
            *(uint64_u *)v36 = 0xfffffffffffffffe;
        continue_b52:
            v34 = v34 + 1;
        } while (v34 <= v33);
        v62 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v62->vt->vf12__purecall(v62, *(uint64_u *)a1, v33);
        *(ptr_u *)a1 = v17;
    }
    return;
}

void sub_1445e3030(void *a1, struct s_1445e3030_1 *a2)
{
    uint32_t v1, v2, v5, v6, v9, v10, v13, v14, v18, v19, v22, v23, v24, v28, v29, v32, v33, v36, v37,
        v40, v41, v42, v46, v47, v50, v51, v52, v53;
    struct s_1445e3030_33 *v3, *v34;
    struct s_1445e3030_32 *v4, *v8, *v12, *v15, *v17, *v21, *v27, *v31, *v35, *v39, *v45, *v49;
    struct s_1445e3030_34 *v7, *v38;
    struct s_1445e3030_1 *v11;
    struct s_1445e3030_37 *v16;
    struct s_1445e3030_38 *v20;
    uint64_t v25, v43;
    struct s_1445e3030_39 *v26;
    struct s_1445e3030_40 *v30;
    struct s_1445e3030_35 *v44;
    struct s_1445e3030_36 *v48;

    v1 = a2->f0x10_32 & 0x1f;
    v2 = v1 - 1;
    if (__builtin_expect(!!(v2 > 6), 0)) {
        if (v1 != 23) {
            return;
        }
    } else {
        switch ((uint64_t)v2) {
        case 0:
            sub_1445e3300(a1, a2); return;
        case 1: case 2:
            return;
        case 3:
            break;
        case 4:
            v3 = (struct s_1445e3030_33 *)a2->f0x28_64;
            v4 = ((struct s_1445e3030_32 *)(*(ptr_u *)a1));
            v5 = v3->f0x10_32;
            v6 = v4->f0x0_32;
            if (v5 >> 5 != v6) {
                v3->f0x10_32 = (v5 & 0x1f) | (v6 << 5);
                v7 = (struct s_1445e3030_34 *)v3->f0x30_64;
                if (v7 != NULL) {
                    v8 = (struct s_1445e3030_32 *)v4->f0x8_64;
                    v9 = v7->f0x10_32;
                    v10 = v8->f0x0_32;
                    if (v9 >> 5 != v10) {
                        v7->f0x10_32 = (v9 & 0x1f) | (v10 << 5);
                        sub_1445e3300(((char *)((void *)v8)) + 8, v7);
                    }
                }
            }
            v11 = (struct s_1445e3030_1 *)a2->f0x30_64;
            v12 = ((struct s_1445e3030_32 *)(*(ptr_u *)a1));
            v13 = v11->f0x10_32;
            v14 = v12->f0x0_32;
            if (v13 >> 5 == v14) {
                return;
            }
            v11->f0x10_32 = (v13 & 0x1f) | (v14 << 5);
            a2 = (struct s_1445e3030_1 *)v11->f0x30_64;
            if (a2 == NULL) {
                return;
            }
            v15 = (struct s_1445e3030_32 *)v12->f0x8_64;
            goto L_b25;
        case 5:
            v16 = (struct s_1445e3030_37 *)a2->f0x20_64;
            v17 = ((struct s_1445e3030_32 *)(*(ptr_u *)a1));
            v18 = v16->f0x10_32;
            v19 = v17->f0x0_32;
            if (v18 >> 5 != v19) {
                v16->f0x10_32 = (v18 & 0x1f) | (v19 << 5);
                v20 = (struct s_1445e3030_38 *)v16->f0x30_64;
                if (v20 != NULL) {
                    v21 = (struct s_1445e3030_32 *)v17->f0x8_64;
                    v22 = v20->f0x10_32;
                    v23 = v21->f0x0_32;
                    if (v22 >> 5 != v23) {
                        v20->f0x10_32 = (v22 & 0x1f) | (v23 << 5);
                        sub_1445e3300(((char *)((void *)v21)) + 8, v20);
                    }
                }
            }
            v24 = a2->f0x18_32;
            if (v24 == 0) {
                return;
            }
            v25 = 0;
            for (;;) {
                v26 = ((struct s_1445e3030_33 *)(*(ptr_u *)(((char *)((void *)a2)) + (v25 << 3) + 72)));
                v27 = ((struct s_1445e3030_32 *)(*(ptr_u *)a1));
                v28 = v26->f0x10_32;
                v29 = v27->f0x0_32;
                if (v28 >> 5 == v29) goto continue_b38;
                v26->f0x10_32 = (v28 & 0x1f) | (v29 << 5);
                v30 = (struct s_1445e3030_40 *)v26->f0x30_64;
                if (v30 == NULL) goto continue_b38;
                v31 = (struct s_1445e3030_32 *)v27->f0x8_64;
                v32 = v30->f0x10_32;
                v33 = v31->f0x0_32;
                if (v32 >> 5 != v33) {
                    v30->f0x10_32 = (v32 & 0x1f) | (v33 << 5);
                    sub_1445e3300(((char *)((void *)v31)) + 8, v30);
                }
            continue_b38:
                v25 = v25 + 1;
                if (v24 == v25) {
                    return;
                }
            }
            break;
        case 6:
            v34 = (struct s_1445e3030_33 *)a2->f0x28_64;
            v35 = ((struct s_1445e3030_32 *)(*(ptr_u *)a1));
            v36 = v34->f0x10_32;
            v37 = v35->f0x0_32;
            if (v36 >> 5 != v37) {
                v34->f0x10_32 = (v36 & 0x1f) | (v37 << 5);
                v38 = (struct s_1445e3030_34 *)v34->f0x30_64;
                if (v38 != NULL) {
                    v39 = (struct s_1445e3030_32 *)v35->f0x8_64;
                    v40 = v38->f0x10_32;
                    v41 = v39->f0x0_32;
                    if (v40 >> 5 != v41) {
                        v38->f0x10_32 = (v40 & 0x1f) | (v41 << 5);
                        sub_1445e3300(((char *)((void *)v39)) + 8, v38);
                    }
                }
            }
            v42 = a2->f0x20_32;
            if (v42 == 0) {
                return;
            }
            v43 = 0;
            do {
                v44 = ((struct s_1445e3030_33 *)(*(ptr_u *)(a2->f0x38_64 + (v43 << 3))));
                v45 = ((struct s_1445e3030_32 *)(*(ptr_u *)a1));
                v46 = v44->f0x10_32;
                v47 = v45->f0x0_32;
                if (v46 >> 5 == v47) goto continue_b16;
                v44->f0x10_32 = (v46 & 0x1f) | (v47 << 5);
                v48 = (struct s_1445e3030_36 *)v44->f0x30_64;
                if (v48 == NULL) goto continue_b16;
                v49 = (struct s_1445e3030_32 *)v45->f0x8_64;
                v50 = v48->f0x10_32;
                v51 = v49->f0x0_32;
                if (__builtin_expect(!!(v50 >> 5 != v51), 0)) {
                    v48->f0x10_32 = (v50 & 0x1f) | (v51 << 5);
                    sub_1445e3300(((char *)((void *)v49)) + 8, v48);
                }
            continue_b16:
                v43 = v43 + 1;
            } while (v42 != v43);
            return;
        default:
            __unreachable();
        }
    }
    a2 = (struct s_1445e3030_1 *)a2->f0x30_64;
    if (a2 == NULL) {
        return;
    }
    v15 = ((struct s_1445e3030_32 *)(*(ptr_u *)a1));
L_b25:
    v52 = a2->f0x10_32;
    v53 = v15->f0x0_32;
    if (v52 >> 5 == v53) {
        return;
    }
    a2->f0x10_32 = (v52 & 0x1f) | (v53 << 5);
    a1 = ((char *)((void *)v15)) + 8;
    sub_1445e3300(a1, a2); return;
}

void sub_1445e3300(void *a1, struct s_1445e3300_1 *a2)
{
    uint32_t v1, v6, v7, v10, v11;
    void *v2, *v5, *v9;
    uint64_t v3;
    struct s_1445e3300_32 *v4;
    struct s_1445e3300_33 *v8;

    v1 = a2->f0xec_32;
    v2 = ((char *)((void *)a2)) + 64;
    if (v1 != 0) {
        v3 = 0;
        do {
            v4 = ((struct s_140a5c2e0_1 *)(*(ptr_u *)(a2->f0x108_64 + (v3 << 3))));
            if (v4 == NULL) goto continue_b5;
            v5 = *(ptr_u *)a1;
            v6 = v4->f0x10_32;
            v7 = *(uint32_u *)v5;
            if (v6 >> 5 != v7) {
                v4->f0x10_32 = (v6 & 0x1f) | (v7 << 5);
                sub_1445e3300(((char *)(v5)) + 8, v4);
            }
        continue_b5:
            v3 = v3 + 1;
        } while (v1 != v3);
    }
    v8 = (struct s_1445e3300_33 *)a2->f0x48_64;
    if (v8 == v2) {
        return;
    }
    v9 = *(ptr_u *)a1;
    do {
        v10 = v8->f0x10_32;
        v11 = *(uint32_u *)v9;
        if (v10 >> 5 != v11) {
            v8->f0x10_32 = (v10 & 0x1f) | (v11 << 5);
            sub_1445e3030(((char *)(v9)) + 8, v8);
            v9 = *(ptr_u *)a1;
        }
        v8 = (struct s_1445e3300_33 *)v8->f0x8_64;
    } while (v8 != v2);
    return;
}

void sub_1445e33c0(void *a1, struct s_1445e33c0_1 *a2)
{
    struct s_1445e33c0_32 *v1;
    struct s_1445e33c0_33 *v2, *v9;
    uint32_t v3, v4, v6, v10, v11;
    uint64_t v5, v7, v12;
    struct s_1445e33c0_34 *v8;

    v1 = (struct s_1445e33c0_32 *)a2->f0x28_64;
    v2 = ((struct s_140057970_32 *)(*(ptr_u *)a1));
    v3 = v1->f0x10_32;
    v4 = v2->f0x0_32;
    if (v3 >> 5 != v4) {
        v1->f0x10_32 = (v3 & 0x1f) | (v4 << 5);
        v5 = v1->f0x30_64;
        if (v5 != 0) {
            sub_140a5c2e0(((struct s_140a5c2e0_0 *)(v2->f0x8_64)), ((struct s_140a5c2e0_1 *)(v5)));
        }
    }
    v6 = a2->f0x20_32;
    if (v6 == 0) {
        return;
    }
    v7 = 0;
    do {
        v8 = ((struct s_140a5c3b0_34 *)(*(ptr_u *)(a2->f0x38_64 + (v7 << 3))));
        v9 = ((struct s_140057970_32 *)(*(ptr_u *)a1));
        v10 = v8->f0x10_32;
        v11 = v9->f0x0_32;
        if (v10 >> 5 == v11) goto continue_b8;
        v8->f0x10_32 = (v10 & 0x1f) | (v11 << 5);
        v12 = v8->f0x30_64;
        if (v12 != 0) {
            sub_140a5c2e0(((struct s_140a5c2e0_0 *)(v9->f0x8_64)), ((struct s_140a5c2e0_1 *)(v12)));
        }
    continue_b8:
        v7 = v7 + 1;
    } while (v6 != v7);
    return;
}

void sub_1445e3460(struct s_1445e3460_0 *a1, struct s_1445e3460_1 *a2)
{
    struct s_1445e3460_32 *v1;
    void *v2;

    v1 = (struct s_1445e3460_32 *)a1->f0x18_64;
    v2 = ((char *)((void *)a1)) + 16;
    if (v1 == v2) {
        return;
    }
    if (a2 == NULL) {
        for (;;) {
            sub_140f5a6c0(v1);
            v1->f0x18_64 = 0;
            v1 = (struct s_1445e3460_32 *)a1->f0x18_64;
            if (v1 == v2) {
                return;
            }
        }
    }
    do {
        sub_140f5a6c0(v1);
        v1->f0x18_64 = (uint64_t)a2;
        v1->f0x0_64 = a2->f0x10_64;
        v1->f0x8_64 = (uint64_t)&a2->f0x10_64;
        *(ptr_u *)(a2->f0x10_64 + 8) = v1;
        a2->f0x10_64 = (uint64_t)v1;
        v1 = (struct s_1445e3460_32 *)a1->f0x18_64;
    } while (v1 != v2);
    return;
}

uint64_t sub_1445e34e0(struct s_1445e34e0_0 *a1)
{
    if ((a1->f0x88_8 & 0x20) == 0) {
        a1 = ((struct class_14663e220 *)(*(ptr_u *)(((char *)(sub_140d64af0(a1))) + 40)));
    }
    return VCALL(a1, 12)(a1);
}

uint64_t sub_1445e3520(struct s_1445e3520_0 *a1, struct s_1445e3520_1 *a2, uint64_t a3)
{
    struct s_1445e3520_33 *v1, *v6;
    struct s_1445e3520_32 *v2;
    int32_t v3;
    uint64_t v4, v5;

    if (a2 == NULL) {
        v1 = NULL;
    } else {
        v2 = (struct s_1445e3520_32 *)a1->f0x50_64;
        v3 = v2->f0x7c_32;
        v1 = (struct s_1445e3520_33 *)sub_1445e35e0(((struct s_1445e35e0_0 *)(((char *)((void *)v2)) + 608)), a1->f0x58_64, a2->f0x58_64, v3, a3, v2->f0x88_64);
        if (v3 != 0) {
            v4 = 0;
            v5 = 0;
            do {
                sub_140bdbfb0(((struct s_140bdbfb0_0 *)(v1->f0x38_64 + v5)), v1, ((struct s_140bdbfb0_2 *)(*(uint64_u *)(v2->f0x90_64 + (v4 << 3)))));
                v4 = v4 + 1;
                v5 = v5 + 32;
            } while (v3 != v4);
        }
        v6 = (struct s_1445e3520_33 *)(a1->f0x58_64 + 64);
        v1->f0x0_64 = v6->f0x0_64;
        v1->f0x8_64 = (uint64_t)v6;
        *(ptr_u *)(v6->f0x0_64 + 8) = v1;
        v6->f0x0_64 = (uint64_t)v1;
    }
    return (uint64_t)v1;
}

struct s_1445e35e0_16 *sub_1445e35e0(struct s_1445e35e0_0 *a1, uint64_t a2, uint64_t a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v5;
    struct s_140bdbfb0_2 *v2;
    struct s_1445e35e0_32 *v3;
    struct s_1445e35e0_16 *v4, *v8;
    uint128_t v6;
    struct s_1445e35e0_33 *v7;

    v1 = a5;
    v2 = (struct s_140bdbfb0_2 *)a6;
    v3 = (struct s_1445e35e0_32 *)a1->f0x8_64;
    v4 = (struct s_1445e35e0_16 *)sub_140aa0b20(((struct s_140aa0b20_0 *)(v3)), 136, v3->f0x0_8);
    if (v4 != NULL) {
        v5 = ((uint64_t (*)(FD_ANYARGS))sub_1411d0c30)(a1->f0x8_64, a4,   &v6);
        *(uint128_u *)v4 = v_eq32x4(v6, v6);
        v4->f0x10_32 = 11;
        v4->f0x18_32 = a4;
        v4->f0x1c_64 = 0;
        v4->f0x28_64 = a2;
        v4->f0x30_64 = a3;
        v4->f0x38_64 = v5;
        *(uint128_u *)(((char *)((void *)v4)) + 64) = 0;
        sub_140bdbfb0(((struct s_140bdbfb0_0 *)(((char *)((void *)v4)) + 80)), v4, v2);
        *(uint128_u *)&v4->f0x70_64 = 0;
        v7 = (struct s_1445e35e0_33 *)v4->f0x30_64;
        v8 = (struct s_1445e35e0_16 *)v7->f0xc0_64;
        v4->f0x70_64 = (uint64_t)v8;
        v4->f0x78_64 = (uint64_t)v7 + 80;
        v8->f0x78_64 = (uint64_t)v4;
        v7->f0xc0_64 = (uint64_t)v4;
        v7->f0x30_32 = v7->f0x30_32 + 1;
        v4->f0x80_64 = v1;
    }
    return v4;
}

uint64_t sub_1445e36d0(struct s_145b86550_0 *a1, void *a2)
{
    return sub_145b86550(a1, a2, ((struct s_14005c700_37 *)(&g_146728f50)));
}

void sub_1445e36e0(struct s_1445e36e0_0 *a1, void *a2, struct s_140d3da50_0 *a3, struct s_1445e36e0_3 *a4, uint32_t a5)
{
    uint32_t v1, v3, v4, v6;
    uint8_t v2;
    struct s_1445e36e0_32 *v5;
    uint8_t local_19;

    v1 = a1->f0x0_32 & 0x1f;
    if (__builtin_expect(!!(v1 <= 14), 1)) {
        if (__builtin_expect(!!(lshr32(1055, v1) & 1), 1)) {
            sub_145490090(a4, ((struct s_140d5fa90_0 *)(a1)));
            v2 = 1;
            *(uint8_t *)a2 = v2;
            return;
        }
        if (__builtin_expect(!!(lshr32(0x60a0, v1) & 1), 0)) {
            v3 = a4->f0x0_32;
            if ((v3 & 0x1e) <= 9) goto L_b5;
            if ((v3 >> 9) & 1) {
                sub_141a1bbd0(a4);
            } else {
                sub_145282af0(a4);
            }
            goto L_b5;
        }
        if (v1 == 11) {
            sub_1412c7770(((struct s_140ea9c60_2 *)(a4)), ((void *)(a1->f0x10_64 + 56)));
            v2 = 1;
            *(uint8_t *)a2 = v2;
            return;
        }
    }
    v4 = a5;
    v5 = (struct s_1445e36e0_32 *)a1->f0x10_64;
    if (v5 != NULL) {
        sub_1445e37f0(v5, &local_19, a4, v4);
        if (local_19 != 0) {
            v2 = 1;
            *(uint8_t *)a2 = v2;
            return;
        }
        sub_14571eb00(((struct s_1402bc1e0_32 *)(*(uint64_u *)(v5->f0x28_64 + 152))));
        v2 = 0;
        *(uint8_t *)a2 = v2;
        return;
    }
    if (v4 >= 2) {
        sub_140a86ad0(a4, ((struct s_1402bd670_32 *)(sub_140d3da50(a3, ((void *)("null")), 4, 0))));
        v2 = 1;
        *(uint8_t *)a2 = v2;
        return;
    }
L_b5:
    v6 = (a4->f0x0_32 & 0xffffffe0) | 4;
    a4->f0x0_32 = v6;
    a4->f0x10_64 = 0;
    v2 = 1;
    *(uint8_t *)a2 = v2;
    return;
}

void sub_1445e37f0(struct s_1445e37f0_0 *a1, void *a2, struct s_1445e37f0_2 *a3, uint32_t a4)
{
    struct s_1445e37f0_32 *v1;
    struct s_1445e37f0_33 *v2;
    uint32_t v3, v6, v7, v9, v11, v15, v17, v19, v21, v23, v25, v27;
    void *v4, *v14;
    struct s_140ea93a0_1 *v5;
    uint8_t v8, v10, v12, v16, v18, v20, v22, v26;
    uint64_t v13;
    bool v24;
    uint8_t local_d1;
    uint32_t local_d0;
    uint8_t local_b0[4];
    uint8_t local_90[16];
    uint8_t local_70[8];
    uint8_t local_68[8];
    uint32_t local_60;

    v1 = (struct s_1445e37f0_32 *)a1->f0x28_64;
    v2 = (struct s_1445e37f0_33 *)v1->f0x98_64;
    v3 = v1->f0x90_32;
    v4 = (void *)v2->f0x10_64;
    v5 = (struct s_140ea93a0_1 *)v2->f0x1d8_64;
    *(uint32_u *)local_90 = 0;
    *(uint64_u *)&local_90[8] = 0;
    v6 = (v3 & 0xfffffffe) != 18 ? a4 : 2;
    if (!((uint8_t)(v6 != 0 ? (uint32_t)(v6 == 2) : (uint32_t)(v3 == 9)) != 1)) {
        sub_140ea9340(((struct s_140ea9340_0 *)(&local_d0)), ((char *)(v4)) + 192);
        sub_140ea93a0(((struct s_140a869e0_0 *)(local_70)), v5, ((struct s_14041fc70_0 *)(&local_d0)));
        VCALL(a1, 10)(a1, local_b0, local_70, local_90, 0, 0);
        v15 = local_60;
        v16 = *(uint8_t *)local_b0;
        if ((v15 & 0x1e) >= 10) {
            if ((v15 >> 9) & 1) {
                sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_60)));
            } else {
                sub_145282af0(((struct s_14041fc70_0 *)(&local_60)));
            }
        }
        sub_140a86af0(local_68);
        v17 = local_d0;
        if ((v17 & 0x1e) >= 10) {
            if ((v17 >> 9) & 1) {
                sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_d0)));
            } else {
                sub_145282af0(((struct s_14041fc70_0 *)(&local_d0)));
            }
        }
        if (v16 == 0) {
            v18 = 0;
            *(uint8_t *)a2 = v18;
            goto L_b43;
        }
        sub_140596110(a3, ((struct s_140057970_32 *)(local_90)));
        v19 = a3->f0x0_32 & 0x1f;
        if (__builtin_expect(!!(v11 <= 10), 0)) {
            if (__builtin_expect(!!(lshr32(1055, v19) & 1), 1)) {
                v20 = 1;
                *(uint8_t *)a2 = v20;
                goto L_b43;
            }
        }
        v13 = (uint64_t)&local_d0;
        v14 = ((char *)(v4)) + 200;
    } else {
        sub_140ea9340(((struct s_140ea9340_0 *)(&local_d0)), ((char *)(v4)) + 200);
        sub_140ea93a0(((struct s_140a869e0_0 *)(local_70)), v5, ((struct s_14041fc70_0 *)(&local_d0)));
        VCALL(a1, 10)(a1, local_b0, local_70, local_90, 0, 0);
        v7 = local_60;
        v8 = *(uint8_t *)local_b0;
        if ((v7 & 0x1e) >= 10) {
            if ((v7 >> 9) & 1) {
                sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_60)));
            } else {
                sub_145282af0(((struct s_14041fc70_0 *)(&local_60)));
            }
        }
        sub_140a86af0(local_68);
        v9 = local_d0;
        if ((v9 & 0x1e) >= 10) {
            if ((v9 >> 9) & 1) {
                sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_d0)));
            } else {
                sub_145282af0(((struct s_14041fc70_0 *)(&local_d0)));
            }
        }
        if (v8 == 0) {
            v10 = 0;
            *(uint8_t *)a2 = v10;
            goto L_b43;
        }
        sub_140596110(a3, ((struct s_140057970_32 *)(local_90)));
        v11 = a3->f0x0_32 & 0x1f;
        if (v11 <= 10) {
            if (__builtin_expect(!!(lshr32(1055, v11) & 1), 0)) {
                v12 = 1;
                *(uint8_t *)a2 = v12;
                goto L_b43;
            }
        }
        v13 = (uint64_t)&local_d0;
        v14 = ((char *)(v4)) + 192;
    }
    *(uint32_u *)v13 = 0;
    *(uint64_u *)(v13 + 8) = 0;
    sub_140ea9340(((struct s_140ea9340_0 *)(local_b0)), v14);
    sub_140ea93a0(((struct s_140a869e0_0 *)(local_70)), v5, ((struct s_14041fc70_0 *)(local_b0)));
    VCALL(a1, 10)(a1, &local_d1, local_70, v13, 0, 0);
    v21 = local_60;
    v22 = local_d1;
    if ((v21 & 0x1e) >= 10) {
        if ((v21 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_60)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_60)));
        }
    }
    sub_140a86af0(local_68);
    v23 = *(uint32_u *)local_b0;
    if ((v23 & 0x1e) >= 10) {
        if ((v23 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_b0)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_b0)));
        }
    }
    v24 = v22 == 0;
    if (v24) {
        *(uint8_t *)a2 = 0;
    } else {
        sub_140596110(a3, ((struct s_140057970_32 *)(&local_d0)));
    }
    v25 = local_d0;
    if ((v25 & 0x1e) < 10) {
    } else if ((v25 >> 9) & 1) {
        sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_d0)));
    } else {
        sub_145282af0(((struct s_14041fc70_0 *)(&local_d0)));
    }
    if (!v24) {
        v26 = 1;
        *(uint8_t *)a2 = v26;
    }
L_b43:
    v27 = *(uint32_u *)local_90;
    if ((v27 & 0x1e) >= 10) {
        if ((v27 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_90)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_90)));
        }
    }
    return;
}

void sub_1445e3b90(void *a1)
{
    uint64_t rdx;
    struct s_1445e3b90_32 *v1;
    int64_t v2, v3, v4, v5;
    struct s_1445e3b90_33 *v6;
    uint32_t v7;
    struct class_14663bde0 *v8;

    v1 = ((struct s_140007210_32 *)(*(ptr_u *)a1));
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x8_64;
    v3 = 16;
    v4 = 0;
    do {
        v5 = *(uint64_u *)a1 + v3;
        if (*(uint64_u *)v5 == -2) goto continue_b7;
        v6 = ((struct s_1402bd670_32 *)(*(ptr_u *)(v5 + 8)));
        if (v6 != NULL) {
            v7 = v6->f0x18_32;
            v6->f0x18_32 = v7 - 1;
            if (v7 == 1) {
                sub_140d0a190(v6, rdx);
                rdx = __clobbered_rdx;
            }
        }
        *(uint64_u *)v5 = 0xfffffffffffffffe;
    continue_b7:
        v4 = v4 + 1;
        v3 = v3 + 16;
    } while (v4 <= v2);
    v8 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v8->vt->vf12__purecall(v8, *(uint64_u *)a1);
    *(uint64_u *)a1 = 0;
    return;
}

void sub_1445e3c10(void *a1, uint64_t a2, struct s_1445e3c10_2 *a3, uint64_t a4)
{
    struct s_1445e3c10_32 *v1;
    uint64_t v2, v3, v6, v8, v10, v11;
    void *v4, *v5, *v7, *v9, *v12, *v13;

    sub_14572d600(a1, a2);
    v1 = ((struct s_140007b80_0 *)(*(ptr_u *)a1));
    v2 = v1->f0x8_64;
    v1->f0x0_64 = v1->f0x0_64 + 1;
    v3 = a4 & v2;
    v4 = ((char *)((void *)v1)) + (v3 << 5);
    v5 = ((char *)(v4)) + 16;
    v6 = *(uint64_u *)v5;
    if (v6 != -2) {
        v7 = ((char *)((void *)v1)) + 16;
        v8 = v3;
        do {
            v8 = (v8 + 1) & v2;
            v9 = ((char *)(v7)) + (v8 << 5);
        } while (*(uint64_u *)v9 != -2);
        v10 = *(uint64_u *)(((char *)(v4)) + 24);
        if (v10 != v3) {
            v11 = v10;
            do {
                v12 = ((char *)(v7)) + (v11 << 5);
                v11 = *(uint64_u *)v12;
            } while (v11 != v3);
            *(uint64_u *)v9 = v6;
            *(uint64_u *)(((char *)(v9)) + 8) = v10;
            v13 = ((char *)(v4)) + 32;
            *(uint32_u *)(((char *)(v9)) + 16) = *(uint32_u *)v13;
            *(uint64_u *)(((char *)(v9)) + 24) = *(uint64_u *)(((char *)(v4)) + 40);
            *(uint64_u *)v12 = v8;
            v8 = 0xffffffffffffffff;
        } else {
            *(uint64_u *)v9 = v6;
            *(uint64_u *)(((char *)(v9)) + 8) = v3;
            v13 = ((char *)(v4)) + 32;
            *(uint32_u *)(((char *)(v9)) + 16) = *(uint32_u *)v13;
            *(uint64_u *)(((char *)(v9)) + 24) = *(uint64_u *)(((char *)(v4)) + 40);
        }
        *(uint128_u *)v13 = *(uint128_u *)a3;
        *(uint64_u *)v5 = v8;
    } else {
        *(uint64_u *)v5 = 0xffffffffffffffff;
        *(uint32_u *)(((char *)(v4)) + 32) = a3->f0x0_32;
        *(uint64_u *)(((char *)(v4)) + 40) = a3->f0x8_64;
    }
    *(uint64_u *)(((char *)(v4)) + 24) = v3;
    return;
}

void sub_1445e3d00(struct s_1445e3d00_0 *a1, uint64_t a2)
{
    if (a1->f0x40_64 > a2) {
        a1->f0x28_64 = a2;
    }
    return;
}

void sub_1445e3d10(struct s_1445e3d10_0 *a1, void *a2, int32_t a3, void *a4)
{
    struct s_1445e3d10_32 *v1, *v15;
    uint64_t v2, v5, v6, v7, v10, v11, v12, v19, v20, v33, v34, v39, v42, v44, v48, v49, v50, v54, v55,
        v56, v57, v58, v60, v61, v62, v63, v65, v66, v67, v71, v74, v86, v89, v90;
    void *v3, *v37, *v53, *v68, *v77;
    uint32_t v4, v8, v13, v14, v27, v31, v32, v46, v47, v69, v72, v73, v75, v76, v78, v82, v85, v87, v91;
    struct class_14663bde0 *v9;
    struct s_1445e3d10_40 *v16;
    struct s_1445e3d10_33 *v17;
    struct s_1445e3d10_41 *v18;
    struct s_1445e3d10_42 *v21;
    uint8_t v22, v43, v45, v51, v52, v59, v64, v88;
    bool v23;
    struct s_1445e3d10_43 *v24;
    struct s_1445e3d10_45 *v25;
    struct s_142102000_2 *v26;
    struct s_1445e3d10_46 *v28;
    struct s_1445e3d10_48 *v29;
    struct s_1445e3d10_49 *v30;
    struct s_1445e3d10_50 *v35;
    struct s_1445e3d10_51 *v36;
    struct s_1445e3d10_55 *v38, *v40;
    struct class_14663bde0 *v41;
    struct class_14663bde0 *v70;
    struct s_1445e3d10_35 *v79;
    struct s_1445e3d10_36 *v80;
    struct s_1445e3d10_37 *v81;
    struct s_1445e3d10_38 *v83;
    struct s_1445e3d10_39 *v84;
    uint8_t local_1f8[8];
    uint8_t local_1e9[25];
    uint8_t local_1d0[24];
    uint8_t local_1b8[24];
    uint64_t local_198;
    uint8_t local_190[40];
    uint8_t local_168[8];
    uint32_t local_160;
    uint32_t local_158;
    uint32_t local_108;
    uint8_t local_100[8];
    uint8_t local_f8[56];
    uint8_t local_c0[40];

    v1 = (struct s_1445e3d10_32 *)a1->f0x50_64;
    if (a3 <= 178) {
        v2 = v1->f0x48_64;
        v3 = ((char *)((void *)v1)) + 112;
        v4 = a3 - 69;
        if (__builtin_expect(!!(v4 <= 35), 1)) {
            switch ((uint64_t)v4) {
            case 0: case 1: case 7: case 9: case 10:
                v5 = *(uint64_u *)a4;
                *(ptr_u *)&local_1e9[1] = a2;
                *(uint64_u *)local_c0 = v5;
                v6 = sub_1411c2960(v2, local_c0);
                v7 = sub_1411c2960(v2, local_c0);
                sub_141333930(((struct s_140a868e0_0 *)(local_190)), ((struct class_14663ea80 *)(*(uint64_u *)(v1->f0x18_64 + 24))), ((struct s_140a868e0_2 *)(v3)), (uint32_t)v7, (uint32_t)v6);
                if ((uint8_t)sub_140d3cc50(a1, (uint32_t)a3, ((struct s_140d3cc50_2 *)(local_190)), (uint32_t)v6)   == 0) {
                    v8 = *(uint32_u *)local_f8;
                    if (__builtin_expect(!!((v8 & 0x1e) >= 10), 1)) {
                        if ((v8 >> 9) & 1) {
                            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_f8)));
                        } else {
                            sub_145282af0(((struct s_14041fc70_0 *)(local_f8)));
                        }
                    }
                    sub_140a86af0(local_100);
                    v9 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v9->vt->vf12__purecall(v9, *(uint64_u *)&local_190[32]);
                    a2 = *(ptr_u *)&local_1e9[1];
                    *(uint8_t *)a2 = 0;
                    return;
                }
                v10 = *(uint64_u *)local_c0;
                break;
            case 2: case 3: case 4: case 6: case 8: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 30: case 32: case 34:
                *(uint8_t *)a2 = 0;
                return;
            case 5:
                v11 = *(uint64_u *)a4;
                *(ptr_u *)&local_1e9[1] = a2;
                local_198 = v11;
                v12 = sub_1411c2960(v2, &local_198);
                v13 = (uint32_t)sub_1411c2960(v2, &local_198);
                sub_141333930(((struct s_140a868e0_0 *)(local_190)), ((struct class_14663ea80 *)(*(uint64_u *)(v1->f0x18_64 + 24))), ((struct s_140a868e0_2 *)(v3)), v13, (uint32_t)v12);
                v14 = local_108;
                if (((uint8_t)((v14 & 4) >> 2) | ((v14 & 3) == 1)) == 0) {
                    v15 = (struct s_1445e3d10_32 *)a1->f0x50_64;
                    *(ptr_u *)&local_1e9[17] = a4;
                    v16 = ((struct s_140a86c50_33 *)(*(ptr_u *)&local_f8[48]));
                    v17 = (struct s_1445e3d10_33 *)v15->f0x18_64;
                    v18 = (struct s_1445e3d10_41 *)v16->f0x8_64;
                    *(ptr_u *)&local_1e9[9] = v16;
                    *(uint64_u *)&local_1d0[8] = *(uint64_u *)(v17->f0x18_64 + 40);
                    v19 = v18->f0x8_64;
                    *(uint64_u *)local_1d0 = 0xffffffffffffffff;
                    *(uint64_u *)&local_1d0[16] = v19;
                    sub_140bdc3f0(((struct s_140596330_34 *)(local_1b8)), v18);
                    if (!((*(uint32_u *)local_1b8 & 0x1f) != 12)) {
                        v20 = *(uint64_u *)&local_1b8[16];
                    } else {
                        v20 = 0;
                    }
                    v21 = (struct s_1445e3d10_42 *)sub_141126050(((struct s_1402bc1e0_32 *)(*(uint64_u *)&local_1d0[8])), ((struct class_14663e220 *)(*(uint64_u *)&local_1d0[16])), ((struct s_141126050_2 *)(&local_108)), local_1d0, v20);
                    if (v21 != NULL) {
                        if (v20 == 0) {
                            v22 = 0;
                        } else {
                            *(uint32_u *)local_c0 = 0;
                            *(uint64_u *)&local_c0[8] = 0;
                            sub_141bd28c0(v21->f0x0_32, v21->f0x4_32, local_1e9, ((struct s_140596330_34 *)(local_c0)), v20);
                            v23 = *(uint8_t *)local_1e9 == 0;
                            if (v23) {
                                *(uint8_t *)*(uint64_u *)&local_1e9[1] = 0;
                                v22 = 0;
                            } else if ((*(uint32_u *)local_c0 & 0x1f) != 12) {
                                v22 = 0;
                            } else {
                                v24 = ((struct s_1445e3d10_43 *)(*(ptr_u *)&local_c0[16]));
                                if (v24 == NULL) {
                                    v22 = 0;
                                } else if ((*(uint32_u *)(*(uint64_u *)*(uint64_u *)&local_1e9[9] + 16) & 0x1f) == 1) {
                                    v22 = 0;
                                } else {
                                    v25 = (struct s_1445e3d10_45 *)v24->f0x28_64;
                                    if ((v25->f0x88_8 & 0x20) != 0 || v25->f0x90_32 == 23) {
                                        v26 = (struct s_142102000_2 *)sub_140f6b780(((void *)(a1->f0x50_64)), ((struct s_140f6b6e0_2 *)(local_c0)));
                                        sub_142102000(local_1e9, ((struct s_14109d7f0_37 *)(*(uint64_u *)*(uint64_u *)&local_1e9[9])), v26);
                                        v22 = *(uint8_t *)local_1e9;
                                    } else {
                                        v22 = 0;
                                    }
                                }
                            }
                            v27 = *(uint32_u *)local_c0;
                            if (__builtin_expect(!!((v27 & 0x1e) >= 10), 1)) {
                                if ((v27 >> 9) & 1) {
                                    sub_141a1bbd0(((struct s_14041fc70_0 *)(local_c0)));
                                } else {
                                    sub_145282af0(((struct s_14041fc70_0 *)(local_c0)));
                                }
                            }
                            if (v23) goto L_b126;
                            if (v22 != 0) goto L_b114;
                        }
                        v28 = ((struct s_1445e3d10_46 *)(*(ptr_u *)&local_1e9[9]));
                        if ((*(uint32_u *)(v28->f0x0_64 + 16) & 0x1f) != 1) {
                            v29 = (struct s_1445e3d10_48 *)v28->f0x8_64;
                            if (v29 != NULL) {
                                v30 = (struct s_1445e3d10_49 *)v29->f0x8_64;
                                v31 = *(uint64_u *)local_1d0;
                                v32 = v31 + 1;
                                v33 = (uint64_t)v32 - 1;
                                if (v31 != -1) {
                                    v34 = v30->f0x28_64;
                                    v35 = ((struct s_1445e3d10_50 *)(((char *)((void *)v30)) + 40));
                                    goto L_b110;
                                }
                                v35 = ((struct s_1445e3d10_50 *)(((char *)((void *)v30)) + 40));
                            L_b109:
                                v35 = (struct s_1445e3d10_50 *)v35->f0x8_64;
                                v34 = v35->f0x0_64;
                            L_b110:
                                if (v34 > v33) goto L_b109;
                                v36 = (struct s_1445e3d10_51 *)sub_1413b5ca0(((char *)((void *)v1)) + 328, v30, ((struct s_14110bfe0_0 *)(v35->f0x10_64 + (((uint32_t)v33 - v34) << 6) + 16)));
                                if (v36 == NULL) {
                                    v36 = ((struct class_14663e220 *)(*(ptr_u *)(*(uint64_u *)(v1->f0x148_64 + 520) + 208)));
                                }
                                if ((v36->f0x88_8 & 0x20) != 0) {
                                    v37 = *(ptr_u *)&local_1e9[9];
                                    v38 = ((struct s_1445e3d10_55 *)(*(ptr_u *)sub_1413b5470(a1, 5, ((struct s_140bdbfb0_2 *)(v37)), 0, v32)));
                                    v39 = *(uint64_u *)v37 + 8;
                                    v38->f0x0_64 = *(uint64_u *)*(uint64_u *)v39;
                                    v40 = ((struct s_1445e3d10_55 *)(*(ptr_u *)v39));
                                    v38->f0x8_64 = (uint64_t)v40;
                                    v40->f0x0_64 = (uint64_t)v38;
                                    *(ptr_u *)v39 = v38;
                                    v22 = 1;
                                }
                            }
                        } else if (v13 == 0) {
                            sub_140f6b790(((struct s_140f59790_0 *)(v3)), ((void *)(*(uint64_u *)&local_f8[48])));
                            sub_1413b5340(((uint64_t)(a1)), *(uint64_u *)local_1d0);
                            sub_141333a00(((struct s_141333a00_0 *)(local_c0)), ((struct s_1402bc1e0_32 *)(*(uint64_u *)&local_1d0[8])), ((struct s_140a868e0_2 *)(v3)), 1);
                            v41 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                            v41->vt->vf12__purecall(v41, *(uint64_u *)&local_c0[32]);
                            v22 = 1;
                        }
                    L_b114:
                        if (v22 == 0) goto L_b115;
                        v42 = sub_1413b5ca0(((char *)((void *)v1)) + 328, ((struct class_14663e220 *)(*(uint64_u *)&local_1d0[16])), v21);
                        sub_14198cab0(a1, local_c0, ((struct s_14198cab0_2 *)(v42)), ((struct s_140d3cc50_2 *)(local_190)), *(uint64_u *)&local_f8[48]);
                        if (*(uint8_t *)local_c0 != 1) {
                            v43 = 0;
                            *(uint8_t *)*(uint64_u *)&local_1e9[1] = v43;
                        } else {
                            v44 = local_198;
                            *(uint64_u *)*(uint64_u *)&local_1e9[17] = v44;
                            v45 = 1;
                            *(uint8_t *)*(uint64_u *)&local_1e9[1] = v45;
                        }
                    L_b126:
                        v46 = *(uint32_u *)local_1b8;
                        if ((v46 & 0x1e) < 10) goto L_b103;
                        if ((v46 >> 9) & 1) {
                            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_1b8)));
                            goto L_b103;
                        }
                        sub_145282af0(((struct s_14041fc70_0 *)(local_1b8)));
                        goto L_b103;
                    }
                L_b115:
                    v47 = *(uint32_u *)local_1b8;
                    if ((v47 & 0x1e) >= 10) {
                        if ((v47 >> 9) & 1) {
                            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_1b8)));
                        } else {
                            sub_145282af0(((struct s_14041fc70_0 *)(local_1b8)));
                        }
                    }
                    a4 = *(ptr_u *)&local_1e9[17];
                }
                sub_140d41b10(a1, 0, ((struct s_140d3cc50_2 *)(local_190)), ((uint64_t)(sub_140d416d0(((struct s_140bdbff0_33 *)(((char *)((void *)v1)) + 328)), ((void *)(*(uint64_u *)(*(uint64_u *)(v1->f0x148_64 + 520) + 208))), 2, 0))), (uint32_t)v12);
                v10 = local_198;
                break;
            case 24:
                v48 = *(uint64_u *)a4;
                *(ptr_u *)&local_1e9[17] = a4;
                *(uint64_u *)local_190 = v48;
                v49 = sub_1411c2960(v2, local_190);
                v50 = *(uint64_u *)local_190;
                *(uint64_u *)local_c0 = v50 + 1;
                v51 = *(uint8_t *)(v2 + v50);
                sub_1411c2720(v1, v50);
                if (v51 != 102) {
                    sub_1445e80f0(a1, local_1b8, 93, (uint32_t)v49, 0);
                    if (*(uint8_t *)local_1b8 != 1) {
                        v52 = 0;
                        *(uint8_t *)a2 = v52;
                        return;
                    }
                } else {
                    sub_1411c2960(v2, local_c0);
                    sub_1445e80f0(a1, local_1b8, 93, (uint32_t)v49, 1);
                    if (*(uint8_t *)local_1b8 != 1) {
                        v52 = 0;
                        *(uint8_t *)a2 = v52;
                        return;
                    }
                    v50 = *(uint64_u *)local_c0;
                }
                v53 = *(ptr_u *)&local_1e9[17];
                *(uint64_u *)v53 = v50;
                v52 = 1;
                *(uint8_t *)a2 = v52;
                return;
            case 25:
                *(uint64_u *)local_190 = *(uint64_u *)a4;
                ((int32_t (*)(FD_ANYARGS))sub_1411c2960)(v2, local_190,   &v54);
                *(uint8_t *)local_1f8 = 0;
                v55 = (uint64_t)local_c0;
                v56 = 94;
                goto L_b38;
            case 26:
                *(uint64_u *)local_190 = *(uint64_u *)a4;
                v57 = sub_1411c2960(v2, local_190);
                v58 = *(uint64_u *)local_190;
                *(uint64_u *)local_c0 = v58 + 1;
                if (*(uint8_t *)(v2 + v58) != 102) {
                    sub_1445e7f20(a1, local_1b8, (uint32_t)v57, 0);
                    if (*(uint8_t *)local_1b8 != 1) {
                        v59 = 0;
                        *(uint8_t *)a2 = v59;
                        return;
                    }
                } else {
                    sub_1411c2960(v2, local_c0);
                    sub_1445e7f20(a1, local_1b8, (uint32_t)v57, 1);
                    if (*(uint8_t *)local_1b8 != 1) {
                        v59 = 0;
                        *(uint8_t *)a2 = v59;
                        return;
                    }
                    v58 = *(uint64_u *)local_c0;
                }
                *(uint64_u *)a4 = v58;
                v59 = 1;
                *(uint8_t *)a2 = v59;
                return;
            case 27:
                *(uint64_u *)local_190 = *(uint64_u *)a4;
                ((int32_t (*)(FD_ANYARGS))sub_1411c2960)(v2, local_190,   &v54);
                *(uint8_t *)local_1f8 = 1;
                v55 = (uint64_t)local_c0;
                v56 = 96;
                goto L_b38;
            case 28: case 35:
                goto L_1445e3e4b;
            case 29:
                *(uint64_u *)local_190 = *(uint64_u *)a4;
                v60 = (uint32_t)sub_1411c2960(v2, local_190);
                v61 = *(uint64_u *)local_190;
                goto L_b52;
            case 31:
                v62 = *(uint64_u *)a4;
                *(uint64_u *)local_190 = v62 + 1;
                v63 = v2 + v62;
                v64 = *(uint8_t *)v63;
                if (!(v64 == 43)) {
                    if (v64 != 108) {
                        *(uint8_t *)a2 = 0;
                        return;
                    }
                    sub_145e58290(a1, 1);
                    v67 = (uint32_t)sub_1411c2960(v2, local_190);
                    sub_1445e65b0(a1, v67, 1);
                    sub_1445e6610(a1, v67);
                } else {
                    *(uint64_u *)local_190 = v62 + 2;
                    if (*(uint8_t *)(v63 + 1) != 109) {
                        *(uint8_t *)a2 = 0;
                        return;
                    }
                    v65 = sub_1411c2960(v2, local_190);
                    v66 = *(uint64_u *)(v1->f0xb0_64 + ((uint64_t)(v1->f0x80_32 - 1) << 3));
                    sub_1410f15d0(a1, 1, (uint32_t)v65);
                    sub_140f6b790(((struct s_140f59790_0 *)(v3)), ((void *)(v66)));
                    sub_145e58290(a1, 1);
                    sub_1445e62d0(a1, 1);
                    sub_1445e65f0(a1, (uint32_t)v65, 1);
                }
                *(uint64_u *)a4 = *(uint64_u *)local_190;
                *(uint8_t *)a2 = 1;
                return;
            case 33:
                goto L_1445e3ed9;
            default:
                __unreachable();
            }
            v68 = *(ptr_u *)&local_1e9[1];
            *(uint64_u *)a4 = v10;
            *(uint8_t *)v68 = 1;
        L_b103:
            v69 = *(uint32_u *)local_f8;
            if ((v69 & 0x1e) >= 10) {
                if ((v69 >> 9) & 1) {
                    sub_141a1bbd0(((struct s_14041fc70_0 *)(local_f8)));
                } else {
                    sub_145282af0(((struct s_14041fc70_0 *)(local_f8)));
                }
            }
            sub_140a86af0(local_100);
            v70 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v70->vt->vf12__purecall(v70, *(uint64_u *)&local_190[32]);
            return;
        }
        if (a3 == 4) goto L_1445e3ed9;
        if (__builtin_expect(!!(a3 != 5), 0)) {
            *(uint8_t *)a2 = 0;
            return;
        }
    L_1445e3e4b:
        *(uint64_u *)local_c0 = *(uint64_u *)a4;
        v71 = (uint32_t)sub_1411c2960(v2, local_c0);
        sub_140a868e0(((struct s_140a868e0_0 *)(local_190)), ((struct class_14663ea80 *)(*(uint64_u *)(v1->f0x18_64 + 24))), ((struct s_140a868e0_2 *)(v3)), v71);
        if ((uint8_t)sub_141072ba0(a1, (uint32_t)a3, ((struct s_141072ba0_2 *)(local_190)), v71)   == 0) {
            v72 = local_158;
            if ((v72 & 0x1e) >= 10) {
                if ((v72 >> 9) & 1) {
                    sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_158)));
                } else {
                    sub_145282af0(((struct s_14041fc70_0 *)(&local_158)));
                }
            }
            sub_140a86af0(&local_160);
            *(uint8_t *)a2 = 0;
            return;
        }
        *(uint64_u *)a4 = *(uint64_u *)local_c0;
        *(uint8_t *)a2 = 1;
        v73 = local_158;
        if ((v73 & 0x1e) >= 10) {
            if ((v73 >> 9) & 1) {
                sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_158)));
            } else {
                sub_145282af0(((struct s_14041fc70_0 *)(&local_158)));
            }
        }
        v74 = (uint64_t)&local_160;
        sub_140a86af0(((void *)(v74)));
        return;
    }
    v75 = a3 - 208;
    if (v75 > 3) {
        if (a3 != 179) {
            *(uint8_t *)a2 = 0;
            return;
        }
        v76 = v1->f0x80_32;
        v77 = (void *)v1->f0xb0_64;
        v78 = v76 - 1;
        v79 = ((struct s_1445e3d10_35 *)(*(ptr_u *)(((char *)(v77)) + ((uint64_t)v78 << 3))));
        v80 = (struct s_1445e3d10_36 *)v79->f0x8_64;
        v81 = (struct s_1445e3d10_37 *)v80->f0x8_64;
        if ((v81->f0x88_8 & 0x20) == 0) {
            *(uint8_t *)a2 = 0;
            return;
        }
        v82 = v80->f0x0_32;
        if ((((v82 & 0x70) > 79) & ((v82 & 6) != 2)) != 0) {
            *(uint8_t *)a2 = 0;
            return;
        }
        v83 = ((struct s_140a86c50_33 *)(*(ptr_u *)(((char *)(v77)) + ((uint64_t)(v76 - 2) << 3))));
        v84 = (struct s_1445e3d10_39 *)v83->f0x8_64;
        v85 = v84->f0x0_32;
        if ((((v85 & 0x70) > 79) & ((v85 & 6) != 2)) != 0) {
            v1->f0x80_32 = v78;
            sub_141784f00(a1, v79);
            sub_1413b53e0(a1, local_190, 4, ((uint64_t)(v81)), 0);
            *(uint8_t *)a2 = 1;
            return;
        }
        sub_140bdc3f0(((struct s_140596330_34 *)(local_190)), v84);
        v86 = sub_141827150(((struct s_1402bc1e0_32 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x50_64 + 24) + 24) + 40))), ((struct s_14110be40_32 *)(local_190)), ((struct class_146732990 *)(v81)));
        v1->f0x80_32 = v1->f0x80_32 - 1;
        sub_141784f00(a1, v79);
        v1->f0x80_32 = v1->f0x80_32 - 1;
        sub_141784f00(a1, v83);
        sub_140d41a50(a1, (uint8_t)v86);
        v87 = *(uint32_u *)local_190;
        *(uint8_t *)a2 = 1;
        if ((v87 & 0x1e) < 10) {
            return;
        }
        if ((v87 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_190)));
            return;
        }
        sub_145282af0(((struct s_14041fc70_0 *)(local_190)));
        return;
    }
    switch ((uint64_t)v75) {
    case 0:
        v61 = *(uint64_u *)a4;
        v60 = 0;
        break;
    case 1:
        v61 = *(uint64_u *)a4;
        v60 = 1;
        break;
    case 2:
        v61 = *(uint64_u *)a4;
        v60 = 2;
        break;
    case 3:
        v61 = *(uint64_u *)a4;
        v60 = 3;
        break;
    default:
        __unreachable();
    }
L_b52:
    *(uint8_t *)a2 = (uint8_t)sub_1445e7dc0(a1, a4, v61, v60);
    return;
L_b38:
    sub_1445e80f0(a1, ((void *)(v55)), v56, (uint32_t)v54, *(uint64_u *)local_1f8);
    if (*(uint8_t *)v55 != 1) {
        v88 = 0;
    } else {
        v89 = *(uint64_u *)local_190;
        *(uint64_u *)a4 = v89;
        v88 = 1;
    }
    *(uint8_t *)a2 = v88;
    return;
L_1445e3ed9:
    *(uint64_u *)local_c0 = *(uint64_u *)a4;
    v90 = (uint32_t)sub_1411c2960(v2, local_c0);
    sub_141198c00(((struct s_140a868e0_0 *)(local_190)), ((struct class_14663ea80 *)(*(uint64_u *)(v1->f0x18_64 + 24))), ((struct s_140a868e0_2 *)(v3)), v90);
    sub_1413b4f80(a1, (uint32_t)a3, ((struct s_1413b4f80_2 *)(local_190)), v90);
    *(uint64_u *)a4 = *(uint64_u *)local_c0;
    *(uint8_t *)a2 = 1;
    v91 = local_160;
    if ((v91 & 0x1e) >= 10) {
        if ((v91 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_160)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_160)));
        }
    }
    v74 = (uint64_t)local_168;
    sub_140a86af0(((void *)(v74)));
    return;
}

void sub_1445e4960(struct s_1445e4960_0 *a1, void *a2, uint32_t a3, void *a4)
{
    struct s_1445e4960_32 *v1;
    uint32_t v2, v27, v47;
    uint64_t v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v48;
    uint8_t v4;
    struct s_1445e4960_35 *v25, *v45;
    struct s_1445e4960_37 *v26;
    struct s_1445e4960_38 *v46;
    uint8_t local_70[16];
    uint64_t local_60;

    sub_1445d62e0(((struct s_140b5ca60_32 *)(&local_60)), *(uint64_u *)&g_14abcc310);
    v1 = (struct s_1445e4960_32 *)a1->f0x50_64;
    v2 = a3 - 2;
    if (__builtin_expect(!!(v2 <= 240), 1)) {
        v3 = v1->f0x48_64;
        v4 = 1;
        v5 = *(int32_u *)(g_14676a43c + ((uint64_t)v2 << 2)) + (uint64_t)g_14676a43c;
        switch ((uint64_t)v2) {
        case 0: case 2: case 3: case 7: case 67: case 68: case 72: case 74: case 76: case 77: case 91: case 92: case 94: case 95: case 100: case 102:
            goto L_b127;
        case 1:
            sub_145e58280(a1);
            goto L_b127;
        case 4:
            ((int32_t (*)(FD_ANYARGS))sub_1411c2960)(v3, a4, 60);
            sub_1445dea10(((struct s_1402bc1e0_32 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x50_64 + 24) + 24) + 40))));
            goto L_b127;
        case 5:
            sub_1445dea10(((struct s_1402bc1e0_32 *)(*(uint64_u *)(*(uint64_u *)(v1->f0x18_64 + 24) + 40))));
            goto L_b127;
        case 6:
            v6 = ((int32_t (*)(FD_ANYARGS))sub_1411c2960)(v3, a4, 60);
            sub_142101be0(((struct s_140036ff0_33 *)(a1->f0x50_64)), (uint32_t)v6);
            goto L_b127;
        case 8: case 9: case 32: case 49: case 50: case 61: case 73: case 75: case 82: case 89: case 90: case 93: case 101: case 103: case 105: case 119: case 120: case 121: case 122: case 123: case 124: case 125: case 127: case 129: case 130: case 134: case 135: case 136: case 137: case 138: case 139: case 140: case 141: case 150: case 151: case 152: case 153: case 154: case 155: case 156: case 157: case 179: case 180: case 181: case 182: case 183: case 184: case 185: case 186: case 187: case 188: case 189: case 198: case 199: case 200: case 201: case 202: case 203: case 204: case 205: case 214: case 215: case 216: case 217: case 218: case 219: case 220: case 221: case 222: case 223: case 224: case 225: case 226: case 227: case 228: case 229: case 230: case 231: case 232: case 233: case 234: case 235: case 236:
            goto L_1445e5352;
        case 10: case 11: case 12: case 13: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24:
            sub_1416323b0(a1, a4, a3);
            goto L_b127;
        case 14:
            sub_141b5b5e0(a1, local_70, a4);
            v7 = (uint64_t)local_70;
            v4 = *(uint8_t *)v7;
            goto L_b127;
        case 25:
            sub_141d048c0(a1, local_70, a4);
            v8 = (uint64_t)local_70;
            v4 = *(uint8_t *)v8;
            goto L_b127;
        case 26:
            v9 = (uint64_t)local_70;
            v10 = 13;
            goto L_b125;
        case 27:
            sub_1410f15c0(a1);
            goto L_b127;
        case 28:
            v11 = (uint64_t)local_70;
            v12 = 22;
            goto L_b120;
        case 29:
            v11 = (uint64_t)local_70;
            v12 = 26;
            goto L_b120;
        case 30:
            sub_140d408c0(a1);
            goto L_b127;
        case 31:
            sub_1445e62c0(a1);
            goto L_b127;
        case 33:
            v11 = (uint64_t)local_70;
            v12 = 14;
            goto L_b120;
        case 34:
            v13 = *(uint64_u *)a4;
            *(uint64_u *)a4 = v13 + 1;
            ((void (*)(FD_ANYARGS))sub_140ef65f0)(a1, *(uint8_t *)(v3 + v13), 60);
            goto L_b127;
        case 35:
            v14 = ((int32_t (*)(FD_ANYARGS))sub_1411c2960)(v3, a4, 60);
            sub_142101c30(a1, (uint32_t)v14);
            goto L_b127;
        case 36:
            v15 = (v5 & 0xffffffffffffff00) | 1;
            ((void (*)(FD_ANYARGS))sub_140d41a50)(a1, v15, 60);
            goto L_b127;
        case 37:
            v16 = 0;
            ((void (*)(FD_ANYARGS))sub_140d41a50)(a1, v16, 60);
            goto L_b127;
        case 38:
            ((void (*)(FD_ANYARGS))sub_141180ff0)(a1, as_f64(0xfff8000000000000), 60);
            goto L_b127;
        case 39:
            sub_142101c40(a1);
            goto L_b127;
        case 40:
            v9 = (uint64_t)local_70;
            v10 = 11;
            goto L_b125;
        case 41:
            ((void (*)(FD_ANYARGS))sub_1445e62d0)(a1, 0, 60);
            goto L_b127;
        case 42:
            v17 = ((int32_t (*)(FD_ANYARGS))sub_1411c2960)(v3, a4, 60);
            sub_1416d8050(a1, (uint32_t)v17);
            goto L_b127;
        case 43:
            v18 = ((int32_t (*)(FD_ANYARGS))sub_1411c2960)(v3, a4, 60);
            sub_142101c50(a1, (uint32_t)v18);
            goto L_b127;
        case 44:
            v19 = ((int32_t (*)(FD_ANYARGS))sub_1411c2960)(v3, a4, 60);
            sub_1445e62f0(a1, (uint32_t)v19);
            goto L_b127;
        case 45:
            v20 = ((int32_t (*)(FD_ANYARGS))sub_1411c2960)(v3, a4, 60);
            sub_141180f70(a1, (uint32_t)v20);
            goto L_b127;
        case 46:
            v9 = (uint64_t)local_70;
            v10 = 12;
            goto L_b125;
        case 47:
            v21 = ((int32_t (*)(FD_ANYARGS))sub_1411c2960)(v3, a4, 60);
            sub_1445e6320(a1, (uint32_t)v21);
            goto L_b127;
        case 48:
            v22 = ((int32_t (*)(FD_ANYARGS))sub_1411c2960)(v3, a4, 60);
            v23 = sub_1411c2960(v3, a4);
            sub_145973e50(a1, (uint32_t)v22, (uint32_t)v23);
            goto L_b127;
        case 51:
            sub_1445dea10(((struct s_1402bc1e0_32 *)(*(uint64_u *)(*(uint64_u *)(v1->f0x18_64 + 24) + 40))));
            goto L_b127;
        case 52:
            sub_1445dea10(((struct s_1402bc1e0_32 *)(*(uint64_u *)(*(uint64_u *)(v1->f0x18_64 + 24) + 40))));
            goto L_b127;
        case 53:
            sub_1445dea10(((struct s_1402bc1e0_32 *)(*(uint64_u *)(*(uint64_u *)(v1->f0x18_64 + 24) + 40))));
            goto L_b127;
        case 54:
            sub_1445dea10(((struct s_1402bc1e0_32 *)(*(uint64_u *)(*(uint64_u *)(v1->f0x18_64 + 24) + 40))));
            goto L_b127;
        case 55:
            sub_1445dea10(((struct s_1402bc1e0_32 *)(*(uint64_u *)(*(uint64_u *)(v1->f0x18_64 + 24) + 40))));
            goto L_b127;
        case 56:
            sub_1445dea10(((struct s_1402bc1e0_32 *)(*(uint64_u *)(*(uint64_u *)(v1->f0x18_64 + 24) + 40))));
            goto L_b127;
        case 57:
            sub_1445dea10(((struct s_1402bc1e0_32 *)(*(uint64_u *)(*(uint64_u *)(v1->f0x18_64 + 24) + 40))));
            goto L_b127;
        case 58:
            sub_1445dea10(((struct s_1402bc1e0_32 *)(*(uint64_u *)(*(uint64_u *)(v1->f0x18_64 + 24) + 40))));
            goto L_b127;
        case 59:
            sub_1445dea10(((struct s_1402bc1e0_32 *)(*(uint64_u *)(*(uint64_u *)(v1->f0x18_64 + 24) + 40))));
            goto L_b127;
        case 60:
            sub_1445dea10(((struct s_1402bc1e0_32 *)(*(uint64_u *)(*(uint64_u *)(v1->f0x18_64 + 24) + 40))));
            goto L_b127;
        case 62:
            v24 = ((int32_t (*)(FD_ANYARGS))sub_1411c2960)(v3, a4, 60);
            sub_1445e6350(a1, (uint32_t)v24);
            goto L_b127;
        case 63:
            sub_145a30bf0(a1, (uint32_t)((int32_t (*)(FD_ANYARGS))sub_1411c2960)(v3, a4, 60));
            goto L_b127;
        case 64:
            sub_14198ca40(a1, (uint32_t)((int32_t (*)(FD_ANYARGS))sub_1411c2960)(v3, a4, 60));
            goto L_b127;
        case 65: case 66: case 210:
            v25 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)(*(uint64_u *)(v1->f0x18_64 + 24) + 40)));
            sub_1417f52e0(((struct s_1400262f0_0 *)(local_70)), 1001, ((struct class_146634c98 *)(*(uint64_u *)(v25->f0x10_64 + 536))));
            sub_1445e36d0(v25, local_70);
            v26 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_70[8]));
            v27 = v26->f0x18_32;
            v26->f0x18_32 = v27 - 1;
            if (v27 != 1) goto L_b127;
            sub_140d0a190(v26, __noarg);
            goto L_b127;
        case 69:
            ((void (*)(FD_ANYARGS))sub_1411d0850)(a1, 1, 60);
            goto L_b127;
        case 70:
            sub_1411d07a0(a1, local_70);
            v28 = (uint64_t)local_70;
            v4 = *(uint8_t *)v28;
            goto L_b127;
        case 71:
            v29 = ((int32_t (*)(FD_ANYARGS))sub_1411c2960)(v3, a4, 60);
            sub_14156af00(a1, (uint32_t)v29);
            goto L_b127;
        case 78:
            sub_1445dea10(((struct s_1402bc1e0_32 *)(*(uint64_u *)(*(uint64_u *)(v1->f0x18_64 + 24) + 40))));
            goto L_b127;
        case 79:
            sub_1445dea10(((struct s_1402bc1e0_32 *)(*(uint64_u *)(*(uint64_u *)(v1->f0x18_64 + 24) + 40))));
            goto L_b127;
        case 80:
            sub_1445dea10(((struct s_1402bc1e0_32 *)(*(uint64_u *)(*(uint64_u *)(v1->f0x18_64 + 24) + 40))));
            goto L_b127;
        case 81:
            v30 = ((int32_t (*)(FD_ANYARGS))sub_1411c2960)(v3, a4, 60);
            sub_141784db0(a1, (uint32_t)v30);
            goto L_b127;
        case 83:
            v31 = ((int32_t (*)(FD_ANYARGS))sub_1411c2960)(v3, a4, 60);
            sub_1445e6390(a1, (uint32_t)v31);
            goto L_b127;
        case 84:
            v32 = ((int32_t (*)(FD_ANYARGS))sub_1411c2960)(v3, a4, 60);
            sub_142101c80(a1, (uint32_t)v32);
            goto L_b127;
        case 85:
            sub_1445e6440(a1);
            goto L_b127;
        case 86:
            v33 = ((int32_t (*)(FD_ANYARGS))sub_1411c2960)(v3, a4, 60);
            sub_14121df50(a1, (uint32_t)v33);
            goto L_b127;
        case 87:
            ((int32_t (*)(FD_ANYARGS))sub_1411c2960)(v3, a4, 60);
            sub_1445dea10(((struct s_1402bc1e0_32 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x50_64 + 24) + 24) + 40))));
            goto L_b127;
        case 88:
            v34 = ((int32_t (*)(FD_ANYARGS))sub_1411c2960)(v3, a4, 60);
            sub_1445e64a0(a1, (uint32_t)v34);
            goto L_b127;
        case 96:
            v35 = ((int32_t (*)(FD_ANYARGS))sub_1411c2960)(v3, a4, 60);
            sub_142101f30(a1, (uint32_t)v35);
            goto L_b127;
        case 97:
            v36 = ((int32_t (*)(FD_ANYARGS))sub_1411c2960)(v3, a4, 60);
            sub_142101d30(a1, (uint32_t)v36);
            goto L_b127;
        case 98:
            ((void (*)(FD_ANYARGS))sub_145e58290)(a1, 0, 60);
            goto L_b127;
        case 99:
            v37 = ((int32_t (*)(FD_ANYARGS))sub_1411c2960)(v3, a4, 60);
            sub_142101d40(a1, (uint32_t)v37);
            goto L_b127;
        case 104:
            sub_1445e6530(a1, (uint32_t)((int32_t (*)(FD_ANYARGS))sub_1411c2960)(v3, a4, 60));
            goto L_b127;
        case 106:
            sub_1445e65b0(a1, (uint32_t)((int32_t (*)(FD_ANYARGS))sub_1411c2960)(v3, a4, 60), 0);
            goto L_b127;
        case 107:
            v38 = ((int32_t (*)(FD_ANYARGS))sub_1411c2960)(v3, a4, 60);
            sub_1445e65f0(a1, (uint32_t)v38, 0);
            goto L_b127;
        case 108:
            sub_1445e6610(a1, (uint32_t)((int32_t (*)(FD_ANYARGS))sub_1411c2960)(v3, a4, 60));
            goto L_b127;
        case 109:
            v39 = ((int32_t (*)(FD_ANYARGS))sub_1411c2960)(v3, a4, 60);
            sub_1445e6700(a1, (uint32_t)v39);
            goto L_b127;
        case 110:
            sub_1445e6710(a1, local_70);
            v40 = (uint64_t)local_70;
            v4 = *(uint8_t *)v40;
            goto L_b127;
        case 111:
            v9 = (uint64_t)local_70;
            v10 = 16;
            goto L_b125;
        case 112:
            v9 = (uint64_t)local_70;
            v10 = 15;
            goto L_b125;
        case 113:
            sub_142101d50(a1);
            goto L_b127;
        case 114:
            sub_142101da0(a1);
            goto L_b127;
        case 115:
            sub_142101df0(a1);
            goto L_b127;
        case 116:
            sub_142101e40(a1);
            goto L_b127;
        case 117:
            v9 = (uint64_t)local_70;
            v10 = 7;
            goto L_b125;
        case 118:
            v9 = (uint64_t)local_70;
            v10 = 14;
            goto L_b125;
        case 126:
            sub_1445e6770(a1, (uint32_t)((int32_t (*)(FD_ANYARGS))sub_1411c2960)(v3, a4, 60));
            goto L_b127;
        case 128:
            sub_142101e90(a1);
            goto L_b127;
        case 131:
            sub_145e582f0(a1);
            goto L_b127;
        case 132:
            sub_1445e6830(a1, (uint32_t)((int32_t (*)(FD_ANYARGS))sub_1411c2960)(v3, a4, 60));
            goto L_b127;
        case 133:
            sub_141922aa0(a1, local_70, 15);
            goto L_b127;
        case 142:
            v9 = (uint64_t)local_70;
            v10 = 1;
            goto L_b125;
        case 143:
            v9 = (uint64_t)local_70;
            v10 = 3;
            goto L_b125;
        case 144:
            v41 = ((int32_t (*)(FD_ANYARGS))sub_1411c2960)(v3, a4, 60);
            sub_1445e68d0(a1, (uint32_t)v41, *(uint64_u *)a4);
            goto L_b127;
        case 145:
            v9 = (uint64_t)local_70;
            v10 = 5;
            goto L_b125;
        case 146:
            v42 = ((int32_t (*)(FD_ANYARGS))sub_1411c2960)(v3, a4, 60);
            sub_1445e68e0(a1, (uint32_t)v42, *(uint64_u *)a4);
            goto L_b127;
        case 147:
            v9 = (uint64_t)local_70;
            v10 = 9;
            goto L_b125;
        case 148:
            v9 = (uint64_t)local_70;
            v10 = 0;
            goto L_b125;
        case 149:
            v9 = (uint64_t)local_70;
            v10 = 10;
            goto L_b125;
        case 158:
            v11 = (uint64_t)local_70;
            v12 = 0;
            goto L_b120;
        case 159:
            v11 = (uint64_t)local_70;
            v12 = 2;
            goto L_b120;
        case 160:
            v11 = (uint64_t)local_70;
            v12 = 4;
            goto L_b120;
        case 161:
            v11 = (uint64_t)local_70;
            v12 = 6;
            goto L_b120;
        case 162:
            v11 = (uint64_t)local_70;
            v12 = 7;
            goto L_b120;
        case 163:
            v11 = (uint64_t)local_70;
            v12 = 11;
            goto L_b120;
        case 164:
            v11 = (uint64_t)local_70;
            v12 = 12;
            goto L_b120;
        case 165:
            v11 = (uint64_t)local_70;
            v12 = 13;
            goto L_b120;
        case 166:
            v11 = (uint64_t)local_70;
            v12 = 10;
            goto L_b120;
        case 167:
            v11 = (uint64_t)local_70;
            v12 = 8;
            goto L_b120;
        case 168:
            v11 = (uint64_t)local_70;
            v12 = 9;
            goto L_b120;
        case 169:
            v11 = (uint64_t)local_70;
            v12 = 16;
            goto L_b120;
        case 170:
            v11 = (uint64_t)local_70;
            v12 = 17;
            goto L_b120;
        case 171:
            v11 = (uint64_t)local_70;
            v12 = 18;
            goto L_b120;
        case 172:
            v11 = (uint64_t)local_70;
            v12 = 19;
            goto L_b120;
        case 173:
            v11 = (uint64_t)local_70;
            v12 = 20;
            goto L_b120;
        case 174:
            v11 = (uint64_t)local_70;
            v12 = 21;
            goto L_b120;
        case 175:
            v11 = (uint64_t)local_70;
            v12 = 24;
            goto L_b120;
        case 176:
            sub_1445e68f0(a1, (uint32_t)((int32_t (*)(FD_ANYARGS))sub_1411c2960)(v3, a4, 60));
            goto L_b127;
        case 177:
            v11 = (uint64_t)local_70;
            v12 = 25;
            goto L_b120;
        case 178:
            v11 = (uint64_t)local_70;
            v12 = 23;
            goto L_b120;
        case 190:
            v9 = (uint64_t)local_70;
            v10 = 4;
            goto L_b125;
        case 191:
            v9 = (uint64_t)local_70;
            v10 = 6;
            goto L_b125;
        case 192:
            v43 = ((int32_t (*)(FD_ANYARGS))sub_1411c2960)(v3, a4, 60);
            sub_142101f20(a1, (uint32_t)v43, *(uint64_u *)a4);
            goto L_b127;
        case 193:
            v44 = ((int32_t (*)(FD_ANYARGS))sub_1411c2960)(v3, a4, 60);
            sub_1445e6990(a1, (uint32_t)v44, *(uint64_u *)a4);
            goto L_b127;
        case 194:
            v9 = (uint64_t)local_70;
            v10 = 2;
            goto L_b125;
        case 195:
            v11 = (uint64_t)local_70;
            v12 = 1;
            goto L_b120;
        case 196:
            v11 = (uint64_t)local_70;
            v12 = 3;
            goto L_b120;
        case 197:
            v11 = (uint64_t)local_70;
            v12 = 5;
            goto L_b120;
        case 206:
            sub_14109d7e0(a1);
            goto L_b127;
        case 207:
            sub_142101f40(a1);
            goto L_b127;
        case 208:
            sub_142101f60(a1);
            goto L_b127;
        case 209:
            sub_142101f80(a1);
            goto L_b127;
        case 211:
            sub_142101fa0(a1);
            goto L_b127;
        case 212:
            sub_142101fc0(a1);
            goto L_b127;
        case 213:
            sub_142101fe0(a1);
            goto L_b127;
        case 237:
            *(uint64_u *)a4 = *(uint64_u *)a4 + 1;
            ((int32_t (*)(FD_ANYARGS))sub_1411c2960)(v3, a4, 60);
            *(uint64_u *)a4 = *(uint64_u *)a4 + 1;
            break;
        case 238: case 239: case 240:
            break;
        default:
            __unreachable();
        }
        sub_1411c2960(v3, a4);
        goto L_b127;
    L_b120:
        sub_141922aa0(a1, ((void *)(v11)), v12);
        v4 = *(uint8_t *)v11;
        goto L_b127;
    L_b125:
        sub_140bdbaf0(a1, ((void *)(v9)), v10);
        v4 = *(uint8_t *)v9;
        goto L_b127;
    }
L_1445e5352:
    v45 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)(*(uint64_u *)(v1->f0x18_64 + 24) + 40)));
    sub_1417f52e0(((struct s_1400262f0_0 *)(local_70)), 1001, ((struct class_146634c98 *)(*(uint64_u *)(v45->f0x10_64 + 536))));
    sub_1445e36d0(v45, local_70);
    v46 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_70[8]));
    v47 = v46->f0x18_32;
    v46->f0x18_32 = v47 - 1;
    if (__builtin_expect(!!(v47 != 1), 1)) {
        v4 = 0;
    } else {
        sub_140d0a190(v46, __noarg);
        v4 = 0;
    }
L_b127:
    v48 = local_60;
    *(uint8_t *)a2 = v4;
    sub_1445d6390(v48);
    return;
}

void sub_1445e5400(void *a1, struct s_1445e5400_1 *a2)
{
    void *v1, *v5, *v9;
    struct s_1445e5400_32 *v2;
    uint64_t v3, v4, v7, v8, v11, v12;
    struct s_1445e5400_33 *v6;
    struct s_1445e5400_34 *v10;

    v1 = ((char *)((void *)a2)) + 120;
    v2 = (struct s_1445e5400_32 *)a2->f0x80_64;
    for (; v2 != v1; v2 = ((struct s_1445e5400_32 *)(v2->f0x8_64))) {
        v3 = v2->f0x10_64;
        v4 = *(uint64_u *)a1;
        if (__builtin_expect(!!((uint8_t)sub_141b5c530(((struct s_141b5c530_0 *)(v4)), ((struct s_140a5c2e0_1 *)(v3)))   != 0), 0)) {
            sub_1458648d0(((void *)(v4 + 24)), ((struct s_1445e5400_1 *)(v3)));
        }
    }
    v5 = ((char *)((void *)a2)) + 152;
    v6 = (struct s_1445e5400_33 *)a2->f0xa0_64;
    for (; v6 != v5; v6 = ((struct s_1445e5400_33 *)(v6->f0x8_64))) {
        v7 = v6->f0x10_64;
        v8 = *(uint64_u *)a1;
        if (__builtin_expect(!!((uint8_t)sub_141b5c530(((struct s_141b5c530_0 *)(v8)), ((struct s_140a5c2e0_1 *)(v7)))   != 0), 0)) {
            sub_1458648d0(((void *)(v8 + 24)), ((struct s_1445e5400_1 *)(v7)));
        }
    }
    v9 = ((char *)((void *)a2)) + 184;
    v10 = (struct s_1445e5400_34 *)a2->f0xc0_64;
    for (; v10 != v9; v10 = ((struct s_1445e5400_34 *)(v10->f0x8_64))) {
        v11 = v10->f0x10_64;
        v12 = *(uint64_u *)a1;
        if (__builtin_expect(!!((uint8_t)sub_141b5c530(((struct s_141b5c530_0 *)(v12)), ((struct s_140a5c2e0_1 *)(v11)))   != 0), 0)) {
            sub_1458648d0(((void *)(v12 + 24)), ((struct s_1445e5400_1 *)(v11)));
        }
    }
    return;
}

void sub_1445e54f0(struct s_1445e54f0_0 *a1, struct s_1445e54f0_1 *a2)
{
    if ((uint8_t)sub_141b5b890(a1->f0x0_32, ((struct s_141b5b890_1 *)(a1->f0x8_64)), a2) == 0) {
        return;
    }
    sub_1458644d0(((struct s_141b5b890_1 *)(a1->f0x8_64)), *(uint64_u *)(a2->f0x28_64 + 48));
    sub_1458644d0(((struct s_141b5b890_1 *)(a1->f0x8_64)), *(uint64_u *)(a2->f0x30_64 + 48)); return;
}

void sub_1445e5540(struct s_1445e5540_0 *a1, struct s_1445e5540_1 *a2)
{
    uint32_t v1;
    uint64_t v2;

    if ((uint8_t)sub_141b5b890(a1->f0x0_32, ((struct s_141b5b890_1 *)(a1->f0x8_64)), ((struct s_140a5c2e0_1 *)(a2))) != 0) {
        sub_1458644d0(((struct s_141b5b890_1 *)(a1->f0x8_64)), *(uint64_u *)(a2->f0x20_64 + 48));
        v1 = a2->f0x18_32;
        if (v1 != 0) {
            v2 = 0;
            do {
                sub_1458644d0(((struct s_141b5b890_1 *)(a1->f0x8_64)), *(uint64_u *)(*(uint64_u *)(((char *)((void *)a2)) + (v2 << 3) + 72) + 48));
                v2 = v2 + 1;
            } while (v1 != v2);
        }
    }
    return;
}

void sub_1445e55b0(struct s_1445e55b0_0 *a1, struct s_1445e55b0_1 *a2)
{
    int32_t v1;
    uint64_t v2;

    if ((uint8_t)sub_141b5b890(a1->f0x0_32, ((struct s_141b5b890_1 *)(a1->f0x8_64)), ((struct s_140a5c2e0_1 *)(a2))) != 0) {
        sub_1458644d0(((struct s_141b5b890_1 *)(a1->f0x8_64)), *(uint64_u *)(a2->f0x28_64 + 48));
        v1 = a2->f0x20_32;
        if (v1 != 0) {
            v2 = 0;
            do {
                sub_1458644d0(((struct s_141b5b890_1 *)(a1->f0x8_64)), *(uint64_u *)(*(uint64_u *)(a2->f0x38_64 + (v2 << 3)) + 48));
                v2 = v2 + 1;
            } while (v1 != v2);
        }
    }
    return;
}

int8_t sub_1445e5620(struct s_1445e5620_0 *a1, uint64_t a2)
{
    uint64_t v1, v3;
    struct s_141785290_3 *v2;
    uint64_t local_18;

    local_18 = a2;
    v1 = a1->f0xc0_64;
    if (a1->f0x30_32 == 0) {
        v2 = NULL;
    } else {
        v2 = (struct s_141785290_3 *)a1->f0xf0_64;
    }
    v3 = ((uint64_t)(sub_141785290(&local_18, a1->f0x18_32, ((void *)(v1)), v2)));
    if (v1 != v3) {
        a1->f0xc0_64 = v3;
    }
    return v1 != v3;
}

int8_t sub_1445e5670(struct s_1445e5670_0 *a1, struct s_1445e5d50_0 *a2)
{
    struct s_14121e1d0_16 *v1, *v2;

    if (a1->f0x18_32 == 5) {
        v1 = (struct s_14121e1d0_16 *)a1->f0x58_64;
        v2 = (struct s_14121e1d0_16 *)sub_14121e1d0(a2, ((struct s_14121e1d0_1 *)(*(uint64_u *)(((char *)((void *)a1)) + ((uint64_t)a1->f0x1c_32 << 5) + 136))));
        if (v1 != v2) {
            a1->f0x58_64 = (uint64_t)v2;
            return 1;
        }
    }
    return 0;
}

int8_t sub_1445e56c0(struct s_1445e56c0_0 *a1, uint64_t a2)
{
    uint64_t v1, v2;
    uint8_t v3;
    uint8_t local_31;
    uint64_t local_30;
    uint64_t local_28;

    local_28 = a2;
    v1 = a1->f0x90_64;
    sub_140bdbff0(&local_28, &local_31, &local_30, a1->f0x18_32, a1->f0x60_64);
    v2 = local_30;
    v3 = (v1 != v2) & local_31;
    if (v3 == 1) {
        a1->f0x90_64 = v2;
    }
    return v3;
}

int8_t sub_1445e5720(struct s_1445e5720_0 *a1, uint64_t a2)
{
    uint64_t v1, v2;
    uint8_t v3;
    uint8_t local_31;
    uint64_t local_30;
    uint64_t local_28;

    local_28 = a2;
    v1 = a1->f0x60_64;
    sub_1413b5620(&local_28, &local_31, &local_30, a1->f0x18_32, a1->f0x50_64, a1->f0x20_64, a1->f0x28_32);
    v2 = local_30;
    v3 = (v1 != v2) & local_31;
    if (v3 == 1) {
        a1->f0x60_64 = v2;
    }
    return v3;
}

int8_t sub_1445e5790(struct s_1445e5790_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5;
    bool v6;
    uint64_t local_38;
    uint64_t local_30;

    v1 = a1->f0x60_64;
    v2 = a1->f0x80_64;
    sub_1445e5880(&local_30, &local_38, ((struct s_140a5c2e0_1 *)(a1->f0x30_64)), *(uint64_u *)(a1->f0x50_64 + 8));
    v3 = local_30;
    v4 = local_38;
    v5 = (v2 ^ v4) | (v1 ^ v3);
    v6 = v5 != 0;
    if (v5 != 0) {
        a1->f0x60_64 = v3;
        a1->f0x80_64 = v4;
    }
    return v6;
}

int8_t sub_1445e5800(struct s_1445e5800_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5;
    bool v6;
    uint64_t local_38;
    uint64_t local_30;

    v1 = a1->f0x70_64;
    v2 = a1->f0x90_64;
    sub_1445e5870(&local_30, &local_38, *(uint64_u *)(a1->f0x40_64 + 8), ((struct s_140007210_32 *)(a1->f0x60_64)));
    v3 = local_30;
    v4 = local_38;
    v5 = (v2 ^ v4) | (v1 ^ v3);
    v6 = v5 != 0;
    if (v5 != 0) {
        a1->f0x70_64 = v3;
        a1->f0x90_64 = v4;
    }
    return v6;
}

void sub_1445e5870(void *a1, void *a2, uint64_t a3, struct s_1445e5870_3 *a4)
{
    *(uint64_u *)a1 = a3;
    *(uint64_u *)a2 = a4->f0x8_64;
    return;
}

void sub_1445e5880(void *a1, void *a2, struct s_1445e5880_2 *a3, uint64_t a4)
{
    *(uint64_u *)a1 = a4;
    *(uint64_u *)a2 = a3->f0x8_64;
    return;
}

uint64_t sub_1445e5890(struct s_1445e5890_0 *a1, struct s_1445e5890_1 *a2)
{
    struct s_1445e5890_32 *v1;
    struct s_1445e5890_34 *v2, *v15;
    uint64_t v3, v14, v16, v17, v18, v19, v20, v23, v25, v27, v28, v32;
    int64_t v4, v8, v9;
    void *v5, *v7, *v13, *v21, *v22, *v24, *v26, *v29, *v30, *v31;
    struct s_1445e5890_35 *v6;
    struct s_140d418d0_0 *v10;
    struct s_1416d83f0_0 *v11;
    struct s_1445e5890_36 *v12;
    uint64_t local_60;
    uint8_t local_58[24];

    local_60 = (uint64_t)a2;
    v1 = (struct s_1445e5890_32 *)a1->f0x0_64;
    if (a2 == NULL) {
        return sub_140d41f40(a1, *(uint64_u *)(v1->f0x240_64 + 208));
    }
    sub_1416d83f0(((struct s_140bd5070_35 *)(local_58)), *(uint64_u *)(v1->f0x240_64 + 208), a2);
    v2 = (struct s_1445e5890_34 *)a1->f0xe8_64;
    if (v2 != NULL) {
        v3 = sub_140cf9d40(local_58);
        v4 = v3 & v2->f0x8_64;
        v5 = ((char *)((void *)v2)) + v4 * 24;
        v6 = ((struct s_140d416d0_33 *)(((char *)(v5)) + 16));
        if (v6->f0x0_64 != -2 && *(uint64_u *)(((char *)(v5)) + 24) == (uint64_t)v4) {
            v7 = ((char *)((void *)v2)) + 16;
            v8 = v4;
            v9 = v4;
            for (;;) {
                if (v8 == v4) {
                    v10 = (struct s_140d418d0_0 *)v6->f0x10_64;
                    if ((void *)v10 != local_58) {
                        if ((uint8_t)sub_140d418d0(v10, ((struct s_140d418d0_0 *)(local_58))) == 0) goto L_b8;
                    }
                    if (v9 < 0) break;
                    v11 = ((struct s_140bd5070_35 *)(*(ptr_u *)(((char *)(v7)) + v9 * 24 + 16)));
                    if (v11 == NULL) break;
                    return (uint64_t)v11;
                }
            L_b8:
                v9 = v6->f0x0_64;
                if (v9 == -1) break;
                v6 = ((struct s_140d416d0_33 *)(((char *)(v7)) + v9 * 24));
                v8 = *(uint64_u *)(((char *)((void *)v6)) + 8);
            }
        }
    }
    v12 = (struct s_1445e5890_36 *)a1->f0x10_64;
    v11 = (struct s_1416d83f0_0 *)sub_140aa0b20(((struct s_140aa0b20_0 *)(v12)), 24, v12->f0x0_8);
    if (v11 != NULL) {
        sub_1416d83f0(v11, *(uint64_u *)(v1->f0x240_64 + 208), a2);
    }
    v13 = (void *)a1->f0xf0_64;
    v14 = sub_140cf9d40(v11);
    v15 = (struct s_1445e5890_34 *)a1->f0xe8_64;
    if (__builtin_expect(!!(v15 == NULL), 0)) {
        v16 = 8;
        sub_140cf9900(((char *)((void *)a1)) + 232, v13, ((void *)(v16)));
        v15 = (struct s_1445e5890_34 *)a1->f0xe8_64;
        v18 = v15->f0x8_64;
        v17 = v15->f0x0_64;
    } else {
        v17 = v15->f0x0_64;
        v18 = v15->f0x8_64;
        if (__builtin_expect(!!(v17 * 5 > (v18 << 2) + 4), 0)) {
            v19 = (v18 + 1) << 1;
            sub_140cf9900(((char *)((void *)a1)) + 232, v13, ((void *)(v19)));
            v15 = (struct s_1445e5890_34 *)a1->f0xe8_64;
            v17 = v15->f0x0_64;
            v18 = v15->f0x8_64;
        }
    }
    v20 = v14 & v18;
    v15->f0x0_64 = v17 + 1;
    v21 = ((char *)((void *)v15)) + v20 * 24;
    v22 = ((char *)(v21)) + 16;
    v23 = *(uint64_u *)v22;
    if (v23 == -2) {
        *(uint64_u *)v22 = 0xffffffffffffffff;
        *(ptr_u *)(((char *)(v21)) + 32) = v11;
    } else {
        v24 = ((char *)((void *)v15)) + 16;
        v25 = v20;
        do {
            v25 = (v25 + 1) & v18;
            v26 = ((char *)(v24)) + v25 * 24;
        } while (*(uint64_u *)v26 != -2);
        v27 = *(uint64_u *)(((char *)(v21)) + 24);
        if (v27 != v20) {
            v28 = v27;
            do {
                v29 = ((char *)(v24)) + v28 * 24;
                v28 = *(uint64_u *)v29;
            } while (v28 != v20);
            *(uint64_u *)v26 = v23;
            *(uint64_u *)(((char *)(v26)) + 8) = v27;
            *(uint64_u *)(((char *)(v26)) + 16) = *(uint64_u *)(((char *)(v21)) + 32);
            *(uint64_u *)v29 = v25;
            v25 = 0xffffffffffffffff;
        } else {
            *(uint64_u *)v26 = v23;
            *(uint64_u *)(((char *)(v26)) + 8) = v20;
            *(uint64_u *)(((char *)(v26)) + 16) = *(uint64_u *)(((char *)(v21)) + 32);
        }
        *(ptr_u *)(((char *)(v21)) + 32) = v11;
        *(uint64_u *)v22 = v25;
    }
    *(uint64_u *)(((char *)(v21)) + 24) = v20;
    v30 = (void *)a1->f0x100_64;
    v31 = ((char *)((void *)a1)) + 248;
    v32 = a2->f0x1c_32;
    if (a2->f0x18_32 == 0) {
        sub_140d0a190(a2, ((uint64_t)(v22)));
    }
    sub_1416d8410(v31, v30, &local_60, v32);
    return (uint64_t)v11;
}

uint64_t sub_1445e5b10(struct s_1445e5b10_0 *a1, uint64_t a2)
{
    uint64_t v1, v3, v14, v16, v17, v18, v19, v20, v23, v25, v27, v28;
    struct s_1445e5b10_34 *v2, *v15;
    int64_t v4, v8, v9;
    void *v5, *v7, *v13, *v21, *v22, *v24, *v26, *v29;
    struct s_1445e5b10_35 *v6;
    struct s_140d418d0_0 *v10;
    struct s_1445e5d30_0 *v11;
    struct s_1445e5b10_36 *v12;
    uint8_t local_58[24];

    v1 = a1->f0x0_64 + 528;
    sub_1445e5d30(((struct s_140064f50_2 *)(local_58)), *(uint64_u *)(*(uint64_u *)v1 + 208), a2);
    v2 = (struct s_1445e5b10_34 *)a1->f0xe8_64;
    if (v2 != NULL) {
        v3 = sub_140cf9d40(local_58);
        v4 = v3 & v2->f0x8_64;
        v5 = ((char *)((void *)v2)) + v4 * 24;
        v6 = ((struct s_140d416d0_33 *)(((char *)(v5)) + 16));
        if (v6->f0x0_64 != -2 && *(uint64_u *)(((char *)(v5)) + 24) == (uint64_t)v4) {
            v7 = ((char *)((void *)v2)) + 16;
            v8 = v4;
            v9 = v4;
            for (;;) {
                if (v8 == v4) {
                    v10 = (struct s_140d418d0_0 *)v6->f0x10_64;
                    if ((void *)v10 != local_58) {
                        if ((uint8_t)sub_140d418d0(v10, ((struct s_140d418d0_0 *)(local_58))) == 0) goto L_b7;
                    }
                    if (v9 < 0) break;
                    v11 = ((struct s_140064f50_2 *)(*(ptr_u *)(((char *)(v7)) + v9 * 24 + 16)));
                    if (v11 == NULL) break;
                    return (uint64_t)v11;
                }
            L_b7:
                v9 = v6->f0x0_64;
                if (v9 == -1) break;
                v6 = ((struct s_140d416d0_33 *)(((char *)(v7)) + v9 * 24));
                v8 = *(uint64_u *)(((char *)((void *)v6)) + 8);
            }
        }
    }
    v12 = (struct s_1445e5b10_36 *)a1->f0x10_64;
    v11 = (struct s_1445e5d30_0 *)sub_140aa0b20(((struct s_140aa0b20_0 *)(v12)), 24, v12->f0x0_8);
    if (v11 != NULL) {
        sub_1445e5d30(v11, *(uint64_u *)(*(uint64_u *)v1 + 208), a2);
    }
    v13 = (void *)a1->f0xf0_64;
    v14 = sub_140cf9d40(v11);
    v15 = (struct s_1445e5b10_34 *)a1->f0xe8_64;
    if (__builtin_expect(!!(v15 == NULL), 0)) {
        v16 = 8;
        sub_140cf9900(((char *)((void *)a1)) + 232, v13, ((void *)(v16)));
        v15 = (struct s_1445e5b10_34 *)a1->f0xe8_64;
        v17 = v15->f0x0_64;
        v18 = v15->f0x8_64;
    } else {
        v17 = v15->f0x0_64;
        v18 = v15->f0x8_64;
        if (__builtin_expect(!!(v17 * 5 > (v18 << 2) + 4), 0)) {
            v19 = (v18 + 1) << 1;
            sub_140cf9900(((char *)((void *)a1)) + 232, v13, ((void *)(v19)));
            v15 = (struct s_1445e5b10_34 *)a1->f0xe8_64;
            v17 = v15->f0x0_64;
            v18 = v15->f0x8_64;
        }
    }
    v20 = v14 & v18;
    v15->f0x0_64 = v17 + 1;
    v21 = ((char *)((void *)v15)) + v20 * 24;
    v22 = ((char *)(v21)) + 16;
    v23 = *(uint64_u *)v22;
    if (v23 == -2) {
        *(uint64_u *)v22 = 0xffffffffffffffff;
        *(ptr_u *)(((char *)(v21)) + 32) = v11;
    } else {
        v24 = ((char *)((void *)v15)) + 16;
        v25 = v20;
        do {
            v25 = (v25 + 1) & v18;
            v26 = ((char *)(v24)) + v25 * 24;
        } while (*(uint64_u *)v26 != -2);
        v27 = *(uint64_u *)(((char *)(v21)) + 24);
        if (v27 != v20) {
            v28 = v27;
            do {
                v29 = ((char *)(v24)) + v28 * 24;
                v28 = *(uint64_u *)v29;
            } while (v28 != v20);
            *(uint64_u *)v26 = v23;
            *(uint64_u *)(((char *)(v26)) + 8) = v27;
            *(uint64_u *)(((char *)(v26)) + 16) = *(uint64_u *)(((char *)(v21)) + 32);
            *(uint64_u *)v29 = v25;
            v25 = 0xffffffffffffffff;
        } else {
            *(uint64_u *)v26 = v23;
            *(uint64_u *)(((char *)(v26)) + 8) = v20;
            *(uint64_u *)(((char *)(v26)) + 16) = *(uint64_u *)(((char *)(v21)) + 32);
        }
        *(ptr_u *)(((char *)(v21)) + 32) = v11;
        *(uint64_u *)v22 = v25;
    }
    *(uint64_u *)(((char *)(v21)) + 24) = v20;
    return (uint64_t)v11;
}

struct s_1445e5d30_0 *sub_1445e5d30(struct s_1445e5d30_0 *a1, uint64_t a2, uint64_t a3)
{
    a1->f0x0_64 = 76;
    a1->f0x8_64 = a2;
    a1->f0x10_64 = a3 | 2;
    return a1;
}

void *sub_1445e5d50(struct s_1445e5d50_0 *a1, uint32_t a2, uint64_t a3, uint8_t a4)
{
    struct s_145f1ba80_0 *v1;
    int64_t v2;
    void *v3, *v5;
    struct s_1445e5d50_32 *v4;
    uint64_t local_38;
    uint8_t local_30[16];

    *(uint32_u *)&local_30[4] = 0;
    *(uint64_u *)&local_30[8] = a3;
    *(uint32_u *)local_30 = (a2 & 6) + (uint64_t)a4 + 80;
    v1 = (struct s_145f1ba80_0 *)a1->f0xe8_64;
    v2 = sub_145f1ba80(v1, ((struct s_140d418d0_0 *)(local_30)));
    if (v2 >= 0) {
        v3 = *(ptr_u *)(((char *)((void *)v1)) + v2 * 24 + 32);
        if (v3 != NULL) {
            return v3;
        }
    }
    v4 = (struct s_1445e5d50_32 *)a1->f0x10_64;
    v3 = (void *)sub_140aa0b20(((struct s_140aa0b20_0 *)(v4)), 16, v4->f0x0_8);
    if (v3 != NULL) {
        *(uint128_u *)v3 = *(uint128_u *)local_30;
    }
    local_38 = (uint64_t)v3;
    v5 = (void *)a1->f0xf0_64;
    sub_142101ad0(((char *)((void *)a1)) + 232, v5, &local_38, sub_140cf9d40(v3));
    return v3;
}

void sub_1445e5e00(struct s_1445e5e00_0 *a1)
{
    struct s_1445e5e00_32 *v1;
    struct s_1445e5e00_33 *v2;
    struct s_1445e5e00_36 *v3;
    uint64_t v4, v6, v7;
    struct s_1445e5e00_39 *v5;
    struct s_1445e5e00_40 *v8;
    void *v9;
    uint32_t v10;

    v1 = (struct s_1445e5e00_32 *)a1->f0x50_64;
    v2 = (struct s_1445e5e00_33 *)a1->f0x58_64;
    v3 = ((struct class_14663ea80 *)(*(ptr_u *)(v1->f0x18_64 + 24)));
    v4 = *(uint64_u *)(*(uint64_u *)(v1->f0x148_64 + 520) + 208);
    v5 = (struct s_1445e5e00_39 *)sub_140d3e510(((struct s_1402bc1e0_32 *)(v3->f0x28_64)), v3, ((struct s_14007c4d0_32 *)(((uint64_t)a1->f0x24_32 << 4) + *(uint64_u *)(v3->f0xa0_64 + 328))));
    if (__builtin_expect(!!(v5 == NULL), 0)) {
        v6 = ((uint64_t)(sub_140d416d0(((struct s_140bdbff0_33 *)(((char *)((void *)v1)) + 328)), ((void *)(v4)), 2, 0)));
    } else {
        v7 = v5->f0xd0_64;
        if (v7 == 0) {
            v6 = sub_140d3d260(((struct s_140bdbff0_33 *)(((char *)((void *)v1)) + 328)), 0);
        } else {
            v6 = ((uint64_t)(sub_140d416d0(((struct s_140bdbff0_33 *)(((char *)((void *)v1)) + 328)), ((void *)(v7)), 2, 0)));
        }
    }
    v8 = (struct s_1445e5e00_40 *)v2->f0xf8_64;
    v9 = ((char *)((void *)v1)) + 112;
    if (v8 != NULL) {
        v8->f0x0_64 = (uint64_t)v2;
        v8->f0x8_64 = v6;
        v8->f0x10_64 = (uint64_t)&v8->f0x10_64;
        v8->f0x18_64 = (uint64_t)&v8->f0x10_64;
    }
    sub_140f6b790(((struct s_140f59790_0 *)(v9)), v8);
    v10 = v1->f0x80_32;
    a1->f0x28_32 = v10;
    v2->f0x34_32 = v10;
    return;
}

void sub_1445e5ed0(struct s_1445e5ed0_0 *a1, struct s_1445e5ed0_1 *a2)
{
    struct s_1445e5ed0_32 *v1, *v3, *v4;
    void *v2;

    v1 = (struct s_1445e5ed0_32 *)a1->f0x18_64;
    v2 = ((char *)((void *)a1)) + 16;
    if (v1 == v2) {
        return;
    }
    if (a2 == NULL) {
        for (;;) {
            v3 = (struct s_1445e5ed0_32 *)v1->f0x8_64;
            sub_140f5a6c0(v1);
            v1->f0x18_64 = 0;
            if (v3 == v2) {
                return;
            }
            v1 = v3;
        }
    }
    do {
        v4 = (struct s_1445e5ed0_32 *)v1->f0x8_64;
        sub_140f5a6c0(v1);
        v1->f0x18_64 = (uint64_t)a2;
        v1->f0x0_64 = a2->f0x10_64;
        v1->f0x8_64 = (uint64_t)&a2->f0x10_64;
        *(ptr_u *)(a2->f0x10_64 + 8) = v1;
        a2->f0x10_64 = (uint64_t)v1;
        v1 = v4;
    } while (v1 != v2);
    return;
}

void sub_1445e5f50(struct s_1445e5f50_0 *a1)
{
    struct s_1445e5f50_33 *v1;
    uint32_t v2;
    uint8_t local_20[16];

    sub_1417f52e0(((struct s_1400262f0_0 *)(local_20)), 1068, ((struct class_146634c98 *)(*(uint64_u *)(a1->f0x10_64 + 536))));
    sub_1445e36d0(a1, local_20);
    v1 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_20[8]));
    v2 = v1->f0x18_32;
    v1->f0x18_32 = v2 - 1;
    if (v2 == 1) {
        sub_140d0a190(v1, __noarg);
    }
    return;
}

int32_t sub_1445e5fa0(struct s_1445e5fa0_0 *a1, void *a2)
{
    uint64_t rdi;
    uint64_t v1, v2, v4, v5;
    void *v3;
    struct s_141126d90_0 *v6;
    struct s_1445e5fa0_32 *v7;
    struct s_1445e5fa0_33 *v8;

    v1 = a1->f0xe8_64;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)a1->f0x98_64;
        v4 = 0;
        v5 = 1;
        v2 = (rdi & 0xffffffffffffff00) | 1;
        for (;;) {
            v6 = (struct s_141126d90_0 *)sub_140d07210(a1);
            v7 = (struct s_1445e5fa0_32 *)sub_141126cc0(v3, ((struct s_141126ad0_1 *)(a1->f0xe0_64 + v4)), v6);
            if (v7 == NULL) goto continue_b5;
            v8 = (struct s_1445e5fa0_33 *)v7->f0xd0_64;
            if ((int8_t)v8->f0x88_8 < 0) {
                *(ptr_u *)a2 = v8;
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
            if ((uint8_t)sub_1445e5fa0(v8, a2)   != 0) {
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
        continue_b5:
            v2 = (v2 & 0xffffffffffffff00) | (uint8_t)(v5 < v1);
            if (v5 != v1) {
                v4 = v4 + 48;
                v5 = v5 + 1;
            } else {
                break;
            }
        }
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

void sub_1445e6060(void *a1, struct s_1445e6060_1 *a2)
{
    uint64_t r8;
    uint64_t r9;
    uint32_t v1, v4, v7;
    uint64_t v2, v3, v5, v6, v8, v9;

    v1 = a2->f0x18_32;
    if (v1 != 0) {
        v2 = (uint64_t)v1 << 5;
        v3 = 0;
        for (;;) {
            sub_1410f1ca0(*(uint64_u *)a1, ((struct s_140bdbfb0_0 *)(a2->f0x38_64 + v3)), r8, r9);
            v3 = v3 + 32;
            if (v2 != v3) {
                r8 = __clobbered_r8;
                r9 = __clobbered_r9;
            } else {
                r8 = __clobbered_r8;
                r9 = __clobbered_r9;
                break;
            }
        }
    }
    v4 = a2->f0x1c_32;
    if (v4 != 0) {
        v5 = (uint64_t)v4 << 5;
        v6 = 0;
        for (;;) {
            sub_1410f1ca0(*(uint64_u *)a1, ((struct s_140bdbfb0_0 *)(a2->f0x40_64 + v6)), r8, r9);
            v6 = v6 + 32;
            if (v5 != v6) {
                r8 = __clobbered_r8;
                r9 = __clobbered_r9;
            } else {
                r8 = __clobbered_r8;
                r9 = __clobbered_r9;
                break;
            }
        }
    }
    v7 = a2->f0x20_32;
    if (v7 != 0) {
        v8 = (uint64_t)v7 << 5;
        v9 = 0;
        do {
            sub_1410f1ca0(*(uint64_u *)a1, ((struct s_140bdbfb0_0 *)(a2->f0x48_64 + v9)), r8, r9);
            v9 = v9 + 32;
            r8 = __clobbered_r8;
            r9 = __clobbered_r9;
        } while (v8 != v9);
    }
    return;
}

void sub_1445e60f0(void *a1, struct s_1445e60f0_1 *a2)
{
    uint64_t r8;
    uint64_t r9;
    uint32_t v1;
    void *v2;
    uint64_t v3;

    sub_1410f1ca0(*(uint64_u *)a1, ((struct s_140bdbfb0_0 *)(((char *)((void *)a2)) + 88)), r8, r9);
    sub_1410f1ca0(*(uint64_u *)a1, ((struct s_140bdbfb0_0 *)(((char *)((void *)a2)) + 120)), __noarg, __noarg);
    v1 = a2->f0x30_32;
    if (v1 != 0) {
        v2 = ((char *)((void *)a2)) + 216;
        v3 = v1;
        do {
            sub_1410f1ca0(*(uint64_u *)a1, ((struct s_140bdbfb0_0 *)(v2)), __noarg, __noarg);
            v2 = ((char *)(v2)) + 32;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    return;
}

void sub_1445e6140(void *a1, struct s_1445e6140_1 *a2)
{
    uint64_t r8;
    uint64_t r9;
    uint32_t v1;
    void *v2;
    uint64_t v3;

    sub_1410f1ca0(*(uint64_u *)a1, ((struct s_140bdbfb0_0 *)(((char *)((void *)a2)) + 80)), r8, r9);
    sub_1410f1ca0(*(uint64_u *)a1, ((struct s_140bdbfb0_0 *)(((char *)((void *)a2)) + 112)), __noarg, __noarg);
    sub_1410f1ca0(*(uint64_u *)a1, ((struct s_140bdbfb0_0 *)(((char *)((void *)a2)) + 144)), __noarg, __noarg);
    v1 = a2->f0x28_32;
    if (v1 != 0) {
        v2 = ((char *)((void *)a2)) + 240;
        v3 = v1;
        do {
            sub_1410f1ca0(*(uint64_u *)a1, ((struct s_140bdbfb0_0 *)(v2)), __noarg, __noarg);
            v2 = ((char *)(v2)) + 32;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    return;
}

void sub_1445e61a0(void *a1, struct s_1445e61a0_1 *a2)
{
    uint64_t r8;
    uint64_t r9;
    uint32_t v1;
    void *v2;
    uint64_t v3;

    sub_1410f1ca0(*(uint64_u *)a1, ((struct s_140bdbfb0_0 *)(((char *)((void *)a2)) + 48)), r8, r9);
    v1 = a2->f0x28_32;
    if (v1 != 0) {
        v2 = ((char *)((void *)a2)) + 112;
        v3 = v1;
        do {
            sub_1410f1ca0(*(uint64_u *)a1, ((struct s_140bdbfb0_0 *)(v2)), __noarg, __noarg);
            v2 = ((char *)(v2)) + 32;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    return;
}

void sub_1445e61f0(void *a1, void *a2)
{
    uint64_t r8;
    uint64_t r9;

    sub_1410f1ca0(*(uint64_u *)a1, ((struct s_140bdbfb0_0 *)(((char *)(a2)) + 72)), r8, r9);
    sub_1410f1ca0(*(uint64_u *)a1, ((struct s_140bdbfb0_0 *)(((char *)(a2)) + 104)), __noarg, __noarg);
    sub_1410f1ca0(*(uint64_u *)a1, ((struct s_140bdbfb0_0 *)(((char *)(a2)) + 136)), __noarg, __noarg);
    sub_1410f1ca0(*(uint64_u *)a1, ((struct s_140bdbfb0_0 *)(((char *)(a2)) + 168)), __noarg, __noarg); return;
}

void sub_1445e6240(void *a1, struct s_1445e6240_1 *a2)
{
    uint32_t v1, v4, v7;
    uint64_t v2, v3, v5, v6, v8, v9;

    v1 = a2->f0xe0_32;
    if (v1 != 0) {
        v2 = a2->f0xf0_64 + 16;
        v3 = v1;
        do {
            if (v2 != *(uint64_u *)(v2 + 8)) {
                *(uint8_t *)a1 = 1;
            }
            v2 = v2 + 32;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    v4 = a2->f0xe4_32;
    if (v4 != 0) {
        v5 = a2->f0xf8_64 + 16;
        v6 = v4;
        do {
            if (v5 != *(uint64_u *)(v5 + 8)) {
                *(uint8_t *)a1 = 1;
            }
            v5 = v5 + 32;
            v6 = v6 - 1;
        } while (v6 != 0);
    }
    v7 = a2->f0xe8_32;
    if (v7 == 0) {
        return;
    }
    v8 = a2->f0x100_64 + 16;
    v9 = v7;
    do {
        if (v8 != *(uint64_u *)(v8 + 8)) {
            *(uint8_t *)a1 = 1;
        }
        v8 = v8 + 32;
        v9 = v9 - 1;
    } while (v9 != 0);
    return;
}

void sub_1445e62c0(struct s_145e58340_0 *a1)
{
    sub_145e58340(a1); return;
}

void sub_1445e62d0(struct s_1445e62d0_0 *a1, uint8_t a2)
{
    if (a2 == 0) {
        sub_1445e77d0(a1); return;
    }
    sub_1445e77a0(((struct s_140a868e0_2 *)(a1->f0x50_64 + 112))); return;
}

void sub_1445e62f0(struct s_1445e62f0_0 *a1, int32_t a2)
{
    sub_1445e7670(a1, *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x50_64 + 24) + 24) + 160) + 232) + ((int64_t)a2 << 2))); return;
}

void sub_1445e6320(struct s_1445e6320_0 *a1, uint32_t a2)
{
    sub_1445e76d0(a1, ((uint64_t)(sub_140d3eba0(((struct class_14663ea80 *)(*(uint64_u *)(*(uint64_u *)(a1->f0x50_64 + 24) + 24))), a2)))); return;
}

void sub_1445e6350(struct s_1445e6350_0 *a1, uint32_t a2)
{
    struct s_1445e6350_32 *v1;

    v1 = (struct s_1445e6350_32 *)a1->f0x50_64;
    sub_14121e050(a1, 6, ((char *)((void *)v1)) + 544, *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v1->f0x18_64 + 24) + 160) + 168) + ((uint64_t)a2 << 2))); return;
}

void sub_1445e6390(struct s_1445e6390_0 *a1, uint64_t a2)
{
    struct s_1445e6390_32 *v1;
    void *v2;
    uint64_t v3;
    struct class_14663bde0 *v4;
    uint8_t local_98[40];

    v1 = (struct s_1445e6390_32 *)a1->f0x50_64;
    sub_141333a00(((struct s_141333a00_0 *)(local_98)), ((struct s_1402bc1e0_32 *)(*(uint64_u *)(*(uint64_u *)(v1->f0x18_64 + 24) + 40))), ((struct s_140a868e0_2 *)(((char *)((void *)v1)) + 112)), (uint32_t)(a2 << 1));
    v2 = (void *)(a1->f0x50_64 + 328);
    v3 = ((uint64_t)(sub_140d416d0(((struct s_140bdbff0_33 *)(v2)), ((void *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)v2 + 520) + 208))), 2, 0)));
    sub_140d3d2f0(a1, 0, ((struct s_140d3cc50_2 *)(local_98)), 0, 0, v3, 0, 0);
    v4 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v4->vt->vf12__purecall(v4, *(uint64_u *)&local_98[32]);
    return;
}

void sub_1445e6440(struct s_1445e6440_0 *a1)
{
    struct s_1445e6440_33 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = ((struct s_140bdc540_38 *)(*(ptr_u *)(a1->f0x50_64 + 24)));
    v2 = v1->f0x20_32;
    v3 = sub_1445e6e00(((struct class_14663ea80 *)(v1->f0x18_64)), v2);
    sub_145a1f270(a1, 2, ((uint64_t)(sub_140d416d0(((struct s_140bdbff0_33 *)(a1->f0x50_64 + 328)), ((void *)(v3)), 2, 0))), v2); return;
}

void sub_1445e64a0(struct s_1445e64a0_0 *a1, uint32_t a2)
{
    uint64_t v1, v4, v6;
    struct s_1445e64a0_33 *v2;
    struct s_1445e64a0_34 *v3;
    void *v5;

    v1 = a2;
    v2 = ((struct s_140bdc540_38 *)(*(ptr_u *)(a1->f0x50_64 + 24)));
    v3 = (struct s_1445e64a0_34 *)v2->f0x18_64;
    v4 = sub_1445e6d70(((struct s_1445e6d70_0 *)((uint64_t)*(uint32_u *)(v3->f0x130_64 + (uint64_t)v2->f0x20_32 * 80 + 40) * 24 + v3->f0x100_64 + v1 * 24)), v3);
    v5 = (void *)(a1->f0x50_64 + 328);
    if (v4 != 0) {
        v6 = ((uint64_t)(sub_140d416d0(((struct s_140bdbff0_33 *)(v5)), ((void *)(v4)), 2, 0)));
    } else {
        v6 = sub_140d3d260(((struct s_140bdbff0_33 *)(v5)), 0);
    }
    sub_145a1f270(a1, 4, v6, v1); return;
}

void sub_1445e6530(struct s_1445e6530_0 *a1, uint32_t a2)
{
    struct s_1445e6530_32 *v1;
    uint64_t v2;
    uint32_t v3;
    uint8_t local_80[40];
    uint8_t local_58[8];
    uint32_t local_50;

    v1 = (struct s_1445e6530_32 *)a1->f0x50_64;
    v2 = a2;
    sub_141198c00(((struct s_140a868e0_0 *)(local_80)), ((struct class_14663ea80 *)(*(uint64_u *)(v1->f0x18_64 + 24))), ((struct s_140a868e0_2 *)(((char *)((void *)v1)) + 112)), v2);
    sub_1413b5880(a1, 3, ((struct s_1413b4f80_2 *)(local_80)), v2);
    v3 = local_50;
    if ((v3 & 0x1e) >= 10) {
        if ((v3 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_50)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_50)));
        }
    }
    sub_140a86af0(local_58);
    return;
}

void sub_1445e65b0(struct s_1445e65b0_0 *a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1;
    uint8_t local_1[1];

    if (a3 == 0) {
        sub_1413b53e0(a1, local_1, 1, 0, a2);
    } else {
        v1 = a1->f0x50_64 + 128;
        *(uint32_u *)v1 = *(uint32_u *)v1 - 1;
    }
    return;
}

void sub_1445e65f0(struct s_1445e65f0_0 *a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1;

    if (a3 == 0) {
        sub_1445e6cc0(a1, a2); return;
    }
    v1 = a1->f0x50_64 + 128;
    *(uint32_u *)v1 = *(uint32_u *)v1 - 2;
    return;
}

void sub_1445e6610(struct s_1445e6610_0 *a1, uint32_t a2)
{
    struct s_1445e6610_34 *v1;
    uint64_t v2, v3, v4, v6, v9;
    struct s_1445e6610_35 *v5;
    void *v7;
    struct s_1445e6610_36 *v8;

    v1 = ((struct class_14663e220 *)(*(ptr_u *)(sub_1445e6c90(((struct s_1445e6c90_0 *)(a1->f0x50_64))) + 8)));
    v2 = a2;
    v3 = (uint32_t)v1->f0x70_64 + v2 - 1;
    if ((int64_t)v3 >= 0) {
        v4 = v1->f0x28_64;
        v5 = ((struct s_1445e6610_35 *)(((char *)((void *)v1)) + 40));
        goto L_b3;
    }
    v5 = ((struct s_1445e6610_35 *)(((char *)((void *)v1)) + 40));
L_b2:
    v5 = (struct s_1445e6610_35 *)v5->f0x8_64;
    v4 = v5->f0x0_64;
L_b3:
    if (v4 > v3) goto L_b2;
    v6 = sub_1413b5ca0(((void *)(a1->f0x50_64 + 328)), v1, ((struct s_14110bfe0_0 *)(v5->f0x10_64 + (((uint32_t)v3 - v4) << 6) + 16)));
    v7 = (void *)(a1->f0x50_64 + 328);
    v8 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)v7));
    if (v6 == 0) {
        v6 = *(uint64_u *)(v8->f0x208_64 + 208);
    }
    if ((uint8_t)sub_140d41690(((struct s_140d41690_0 *)(v8)), ((void *)(v6))) != 0) {
        v9 = 2;
    } else {
        v9 = (uint32_t)(*(uint64_u *)(v8->f0x220_64 + 208) == v6) << 1;
    }
    sub_145a1f270(a1, 1, ((uint64_t)(sub_140d416d0(((struct s_140bdbff0_33 *)(v7)), ((void *)(v6)), v9, 0))), v2); return;
}

void sub_1445e6700(struct s_1410f15d0_0 *a1, uint32_t a2)
{
    sub_1410f15d0(a1, 1, a2); return;
}

void sub_1445e6710(struct s_1445e6710_0 *a1, void *a2)
{
    struct s_1445e6710_32 *v1;
    uint8_t v2;

    v1 = (struct s_1445e6710_32 *)a1->f0x50_64;
    v2 = (uint8_t)sub_140dc9bc0(((struct class_14663e220 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v1->f0xb0_64 + ((uint64_t)(v1->f0x80_32 - 1) << 3)) + 8) + 8))));
    if (v2 == 0) {
        sub_140bdbaf0(a1, a2, 8); return;
    }
    *(uint8_t *)a2 = 1;
    return;
}

void sub_1445e6770(struct s_1445e6770_0 *a1, uint32_t a2)
{
    struct s_1445e6770_32 *v1;
    struct s_1445e6770_34 *v2;
    struct s_1445e6770_36 *v3;
    uint64_t v4, v7;
    struct s_1445e6770_38 *v5;
    uint32_t v6;
    uint8_t local_28[16];

    v1 = (struct s_1445e6770_32 *)a1->f0x50_64;
    v2 = ((struct class_14663ea80 *)(*(ptr_u *)(v1->f0x18_64 + 24)));
    v3 = (struct s_1445e6770_36 *)v2->f0x28_64;
    v4 = ((uint64_t)(sub_140d3e510(v3, v2, ((struct s_14007c4d0_32 *)(((uint64_t)a2 << 4) + *(uint64_u *)(v2->f0xa0_64 + 328))))));
    if (v4 == 0) {
        sub_1417f52e0(((struct s_1400262f0_0 *)(local_28)), 1014, ((struct class_146634c98 *)(*(uint64_u *)(v3->f0x10_64 + 536))));
        sub_1445e36d0(v3, local_28);
        v5 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_28[8]));
        v6 = v5->f0x18_32;
        v5->f0x18_32 = v6 - 1;
        if (v6 == 1) {
            sub_140d0a190(v5, __noarg);
        }
    } else {
        v7 = sub_140d3f0a0(a1, ((struct s_140bdbfb0_2 *)(*(uint64_u *)(v1->f0xb0_64 + ((uint64_t)(v1->f0x80_32 - 1) << 3)))), ((struct s_140d3f0a0_2 *)(v4)), 0);
        *(uint64_u *)(v1->f0xb0_64 + ((uint64_t)(v1->f0x80_32 - 1) << 3)) = v7;
    }
    return;
}

void sub_1445e6830(struct s_1445e6830_0 *a1, uint32_t a2)
{
    struct s_1445e6830_34 *v1;
    struct s_1445e6830_36 *v2;
    uint64_t v3;
    struct s_1445e6830_38 *v4;
    uint32_t v5;
    uint8_t local_21[1];
    uint8_t local_20[16];

    v1 = ((struct class_14663ea80 *)(*(ptr_u *)(*(uint64_u *)(a1->f0x50_64 + 24) + 24)));
    v2 = (struct s_1445e6830_36 *)v1->f0x28_64;
    v3 = ((uint64_t)(sub_140d3e510(v2, v1, ((struct s_14007c4d0_32 *)(((uint64_t)a2 << 4) + *(uint64_u *)(v1->f0xa0_64 + 328))))));
    if (v3 == 0) {
        sub_1417f52e0(((struct s_1400262f0_0 *)(local_20)), 1014, ((struct class_146634c98 *)(*(uint64_u *)(v2->f0x10_64 + 536))));
        sub_1445e36d0(v2, local_20);
        v4 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_20[8]));
        v5 = v4->f0x18_32;
        v4->f0x18_32 = v5 - 1;
        if (v5 == 1) {
            sub_140d0a190(v4, __noarg);
        }
    } else {
        sub_1413b53e0(a1, local_21, 0, v3, 0);
    }
    return;
}

void sub_1445e68d0(struct s_14109d7f0_0 *a1, uint32_t a2, uint32_t a3)
{
    sub_14109d7f0(a1, 0, a2, a3); return;
}

void sub_1445e68e0(struct s_14109d7f0_0 *a1, uint32_t a2, uint32_t a3)
{
    sub_14109d7f0(a1, 3, a2, a3); return;
}

void sub_1445e68f0(struct s_1445e68f0_0 *a1, uint32_t a2)
{
    struct s_1445e68f0_34 *v1;
    struct s_1445e68f0_36 *v2;
    uint64_t v3;
    struct s_1445e68f0_38 *v4;
    uint32_t v5;
    uint8_t local_20[16];

    v1 = ((struct class_14663ea80 *)(*(ptr_u *)(*(uint64_u *)(a1->f0x50_64 + 24) + 24)));
    v2 = (struct s_1445e68f0_36 *)v1->f0x28_64;
    v3 = ((uint64_t)(sub_140d3e510(v2, v1, ((struct s_14007c4d0_32 *)(((uint64_t)a2 << 4) + *(uint64_u *)(v1->f0xa0_64 + 328))))));
    if (v3 == 0) {
        sub_1417f52e0(((struct s_1400262f0_0 *)(local_20)), 1014, ((struct class_146634c98 *)(*(uint64_u *)(v2->f0x10_64 + 536))));
        sub_1445e36d0(v2, local_20);
        v4 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_20[8]));
        v5 = v4->f0x18_32;
        v4->f0x18_32 = v5 - 1;
        if (v5 == 1) {
            sub_140d0a190(v4, __noarg);
        }
    } else {
        sub_1413b53e0(a1, local_20, 4, v3, 0);
    }
    return;
}

void sub_1445e6990(struct s_14109d7f0_0 *a1, uint32_t a2, uint32_t a3)
{
    sub_14109d7f0(a1, 4, a2, a3); return;
}

void sub_1445e69a0(struct s_1445e69a0_0 *a1)
{
    uint32_t v1, v4, v7;
    uint64_t v2, v3, v5, v6, v8, v9;

    sub_1457c0c10(((struct s_140bdbfb0_0 *)(((char *)((void *)a1)) + 80)));
    v1 = a1->f0x18_32;
    if (v1 != 0) {
        v2 = (uint64_t)v1 << 5;
        v3 = 0;
        do {
            sub_1457c0c10(((struct s_140bdbfb0_0 *)(a1->f0x38_64 + v3)));
            v3 = v3 + 32;
        } while (v2 != v3);
    }
    v4 = a1->f0x1c_32;
    if (v4 != 0) {
        v5 = (uint64_t)v4 << 5;
        v6 = 0;
        do {
            sub_1457c0c10(((struct s_140bdbfb0_0 *)(a1->f0x40_64 + v6)));
            v6 = v6 + 32;
        } while (v5 != v6);
    }
    v7 = a1->f0x20_32;
    if (v7 != 0) {
        v8 = (uint64_t)v7 << 5;
        v9 = 0;
        do {
            sub_1457c0c10(((struct s_140bdbfb0_0 *)(a1->f0x48_64 + v9)));
            v9 = v9 + 32;
        } while (v8 != v9);
    }
    return;
}

void sub_1445e6a30(struct s_1445e6a30_0 *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    sub_1457c0c10(((struct s_140bdbfb0_0 *)(((char *)((void *)a1)) + 56)));
    sub_1457c0c10(((struct s_140bdbfb0_0 *)(((char *)((void *)a1)) + 88)));
    sub_1457c0c10(((struct s_140bdbfb0_0 *)(((char *)((void *)a1)) + 120)));
    v1 = a1->f0x30_32;
    if (v1 != 0) {
        v2 = ((char *)((void *)a1)) + 216;
        v3 = v1;
        do {
            sub_1457c0c10(((struct s_140bdbfb0_0 *)(v2)));
            v2 = ((char *)(v2)) + 32;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    return;
}

void sub_1445e6a80(struct s_1445e6a80_0 *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    sub_1457c0c10(((struct s_140bdbfb0_0 *)(((char *)((void *)a1)) + 48)));
    sub_1457c0c10(((struct s_140bdbfb0_0 *)(((char *)((void *)a1)) + 80)));
    sub_1457c0c10(((struct s_140bdbfb0_0 *)(((char *)((void *)a1)) + 112)));
    sub_1457c0c10(((struct s_140bdbfb0_0 *)(((char *)((void *)a1)) + 144)));
    v1 = a1->f0x28_32;
    if (v1 != 0) {
        v2 = ((char *)((void *)a1)) + 240;
        v3 = v1;
        do {
            sub_1457c0c10(((struct s_140bdbfb0_0 *)(v2)));
            v2 = ((char *)(v2)) + 32;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    return;
}

void sub_1445e6ae0(void *a1)
{
    sub_1457c0c10(((struct s_140bdbfb0_0 *)(((char *)(a1)) + 40)));
    sub_1457c0c10(((struct s_140bdbfb0_0 *)(((char *)(a1)) + 72)));
    sub_1457c0c10(((struct s_140bdbfb0_0 *)(((char *)(a1)) + 104)));
    sub_1457c0c10(((struct s_140bdbfb0_0 *)(((char *)(a1)) + 136)));
    sub_1457c0c10(((struct s_140bdbfb0_0 *)(((char *)(a1)) + 168))); return;
}

void sub_1445e6b30(void *a1)
{
    sub_1457c0c10(((struct s_140bdbfb0_0 *)(((char *)(a1)) + 40)));
    sub_1457c0c10(((struct s_140bdbfb0_0 *)(((char *)(a1)) + 72)));
    sub_1457c0c10(((struct s_140bdbfb0_0 *)(((char *)(a1)) + 104)));
    sub_1457c0c10(((struct s_140bdbfb0_0 *)(((char *)(a1)) + 136))); return;
}

void sub_1445e6b70(void *a1, struct s_1445e6b70_1 *a2)
{
    uint32_t v1, v5, v6, v10, v11, v15;
    uint64_t v2, v3, v7, v8, v12, v13;
    struct s_1445e6b70_32 *v4;
    struct s_1445e6b70_33 *v9;
    struct s_1445e6b70_34 *v14;

    v1 = a2->f0xe0_32;
    if (v1 != 0) {
        v2 = a2->f0xf0_64 + 16;
        v3 = v1;
        do {
            if (v2 == *(uint64_u *)(v2 + 8)) {
                v4 = ((struct s_140173500_0 *)(*(ptr_u *)(v2 - 16)));
                v5 = v4->f0x10_32 & 0x1f;
                if (__builtin_expect(!!(v5 == 16), 0)) {
                    if (v4->f0x18_32 != 6) goto continue_1445e6ba4;
                } else if (v5 != 15 || (v4->f0x18_32 & 0xfffffffe) != 12) goto continue_1445e6ba4;
            }
            *(uint8_t *)a1 = 1;
        continue_1445e6ba4:
            v2 = v2 + 32;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    v6 = a2->f0xe4_32;
    if (v6 != 0) {
        v7 = a2->f0xf8_64 + 16;
        v8 = v6;
        do {
            if (v7 == *(uint64_u *)(v7 + 8)) {
                v9 = ((struct s_140173500_0 *)(*(ptr_u *)(v7 - 16)));
                v10 = v9->f0x10_32 & 0x1f;
                if (__builtin_expect(!!(v10 == 16), 0)) {
                    if (v9->f0x18_32 != 6) goto continue_1445e6bff;
                } else if (v10 != 15 || (v9->f0x18_32 & 0xfffffffe) != 12) goto continue_1445e6bff;
            }
            *(uint8_t *)a1 = 1;
        continue_1445e6bff:
            v7 = v7 + 32;
            v8 = v8 - 1;
        } while (v8 != 0);
    }
    v11 = a2->f0xe8_32;
    if (v11 == 0) {
        return;
    }
    v12 = a2->f0x100_64 + 16;
    v13 = v11;
    do {
        if (v12 == *(uint64_u *)(v12 + 8)) {
            v14 = ((struct s_140173500_0 *)(*(ptr_u *)(v12 - 16)));
            v15 = v14->f0x10_32 & 0x1f;
            if (__builtin_expect(!!(v15 == 16), 0)) {
                if (v14->f0x18_32 != 6) goto continue_1445e6c5a;
            } else if (v15 != 15 || (v14->f0x18_32 & 0xfffffffe) != 12) goto continue_1445e6c5a;
        }
        *(uint8_t *)a1 = 1;
    continue_1445e6c5a:
        v12 = v12 + 32;
        v13 = v13 - 1;
    } while (v13 != 0);
    return;
}

uint64_t sub_1445e6c90(struct s_1445e6c90_0 *a1)
{
    return ((uint64_t)(sub_140d416d0(((struct s_140bdbff0_33 *)(((char *)((void *)a1)) + 328)), ((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x18_64 + 56) + 40))), 2, 0)));
}

void sub_1445e6cc0(struct s_1445e6cc0_0 *a1, uint32_t a2)
{
    struct s_1445e6cc0_32 *v1;
    uint32_t v2, v4;
    void *v3;
    struct s_140bdbfb0_2 *v5;
    struct s_140bdbfb0_2 *v6;
    uint64_t v7;
    struct s_1445e6cc0_33 *v8, *v9;

    v1 = (struct s_1445e6cc0_32 *)a1->f0x50_64;
    v2 = v1->f0x80_32;
    v4 = v2 - 2;
    v3 = (void *)v1->f0xb0_64;
    v5 = ((struct s_140bdbfb0_2 *)(*(ptr_u *)(((char *)(v3)) + ((uint64_t)(v2 - 1) << 3))));
    v1->f0x80_32 = v4;
    v6 = ((struct s_140bdbfb0_2 *)(*(ptr_u *)(((char *)(v3)) + ((uint64_t)v4 << 3))));
    if ((*(uint8_t *)(g_14663eaf0 + ((uint64_t)(uint32_t)sub_140dc8440(0) << 1)) & 0x10) == 0) {
        v7 = 0;
    } else {
        v7 = sub_140bdbe70(((struct s_140bdbe70_0 *)(a1)));
    }
    v8 = (struct s_1445e6cc0_33 *)sub_141072fb0(((struct s_1400032a0_0 *)(v1->f0x268_64)), 0, v6, v5, a2, v7);
    v9 = (struct s_1445e6cc0_33 *)(a1->f0x58_64 + 64);
    v8->f0x0_64 = v9->f0x0_64;
    v8->f0x8_64 = (uint64_t)v9;
    *(ptr_u *)(v9->f0x0_64 + 8) = v8;
    v9->f0x0_64 = (uint64_t)v8;
    return;
}

uint64_t sub_1445e6d70(struct s_1445e6d70_0 *a1, struct s_1445e6d70_1 *a2)
{
    uint64_t v1;
    struct s_1445e6d70_34 *v2;
    uint64_t local_28;

    v1 = a1->f0x10_64;
    if (v1 == 0) {
        sub_144d3bb80(((uint64_t)(sub_140d64af0(((struct class_14663e220 *)(*(uint64_u *)(*(uint64_u *)(a2->f0x28_64 + 600) + 208)))))), &local_28, a2, ((struct s_140005030_32 *)(a1)));
        v2 = (struct s_1445e6d70_34 *)local_28;
        if (v2 != NULL) {
            v2->f0x8_32 = (v2->f0x8_32 + 1) & 0x8fffffff;
        }
        sub_1445dbb40(((char *)((void *)a1)) + 16);
        a1->f0x10_64 = (uint64_t)v2;
        sub_1445dbb40(&local_28);
        v1 = a1->f0x10_64;
    }
    return v1;
}

uint64_t sub_1445e6e00(struct s_1445e6e00_0 *a1, uint32_t a2)
{
    struct s_1445e6e00_32 *v1, *v13;
    uint64_t v2, v6, v14, v15, v16, v17, v18, v21, v23, v25, v26;
    uint32_t v3, v4;
    uint64_t v5, v7, v11;
    void *v8, *v10, *v19, *v20, *v22, *v24, *v27, *v28, *v29, *v31;
    struct s_1445e6e00_33 *v9;
    struct s_1445e6e00_34 *v12;
    struct s_1445e6e00_36 *v30;
    struct s_1445e6e00_35 *v32;
    uint64_t local_38;
    uint64_t local_30;

    v1 = (struct s_1445e6e00_32 *)a1->f0x70_64;
    v3 = a2 >> 16;
    v2 = a2 >> 24;
    v4 = a2 >> 8;
    if (v1 == NULL) {
        v5 = v2 * 0x1003f;
        v6 = (((uint64_t)(v3 & 0xff) + 0x150f59bbe285 + v5) * 0x1003f + (v4 & 0xff)) * 0x1003f + (a2 & 0xff);
    } else {
        v5 = v2 * 0x1003f;
        v6 = (a2 & 0xff) + ((v4 & 0xff) + ((uint64_t)(v3 & 0xff) + 0x150f59bbe285 + v5) * 0x1003f) * 0x1003f;
        v7 = v1->f0x8_64 & v6;
        v8 = ((char *)((void *)v1)) + (v7 << 5);
        v9 = ((struct s_140c91f00_32 *)(((char *)(v8)) + 16));
        if (v9->f0x0_64 != -2) {
            if (*(uint64_u *)(((char *)(v8)) + 24) == (uint64_t)v7) {
                v10 = ((char *)((void *)v1)) + 16;
                v5 = v7;
                v11 = v7;
                for (;;) {
                    if (v5 == v7 && v9->f0x10_32 == a2) {
                        if (v11 < 0) break;
                        return *(uint64_u *)(((char *)(v10)) + (v11 << 5) + 24);
                    }
                    v11 = v9->f0x0_64;
                    if (v11 == -1) break;
                    v9 = ((struct s_140c91f00_32 *)(((char *)(v10)) + (v11 << 5)));
                    v5 = *(uint64_u *)(((char *)((void *)v9)) + 8);
                }
            }
        }
    }
    VCALL(a1, 7)(a1, &local_30, a2, v5);
    v12 = (struct s_1445e6e00_34 *)local_30;
    local_38 = (uint64_t)v12;
    v13 = (struct s_1445e6e00_32 *)a1->f0x70_64;
    if (v13 == NULL) {
        v14 = 8;
        sub_1445e70b0(((char *)((void *)a1)) + 112, ((char *)((void *)a1)) + 112, ((void *)(v14)));
        v13 = (struct s_1445e6e00_32 *)a1->f0x70_64;
        v15 = v13->f0x0_64;
        v16 = v13->f0x8_64;
    } else {
        v15 = v13->f0x0_64;
        v16 = v13->f0x8_64;
        if (v15 * 5 > (v16 << 2) + 4) {
            v17 = (v16 + 1) << 1;
            sub_1445e70b0(((char *)((void *)a1)) + 112, ((char *)((void *)a1)) + 112, ((void *)(v17)));
            v13 = (struct s_1445e6e00_32 *)a1->f0x70_64;
            v15 = v13->f0x0_64;
            v16 = v13->f0x8_64;
        }
    }
    v18 = v6 & v16;
    v13->f0x0_64 = v15 + 1;
    v19 = ((char *)((void *)v13)) + (v18 << 5);
    v20 = ((char *)(v19)) + 16;
    v21 = *(uint64_u *)v20;
    if (v21 != -2) {
        v22 = ((char *)((void *)v13)) + 16;
        v23 = v18;
        do {
            v23 = (v23 + 1) & v16;
            v24 = ((char *)(v22)) + (v23 << 5);
        } while (*(uint64_u *)v24 != -2);
        v25 = *(uint64_u *)(((char *)(v19)) + 24);
        if (v25 != v18) {
            v26 = v25;
            do {
                v27 = ((char *)(v22)) + (v26 << 5);
                v26 = *(uint64_u *)v27;
            } while (v26 != v18);
            *(uint64_u *)v24 = v21;
            *(uint64_u *)(((char *)(v24)) + 8) = v25;
            v28 = ((char *)(v19)) + 32;
            *(uint32_u *)(((char *)(v24)) + 16) = *(uint32_u *)v28;
            v29 = ((char *)(v19)) + 40;
            v30 = ((struct s_140014c20_0 *)(*(ptr_u *)v29));
            *(ptr_u *)(((char *)(v24)) + 24) = v30;
            if (v30 != NULL) {
                v30->f0x8_32 = (v30->f0x8_32 + 1) & 0x8fffffff;
            }
            *(uint32_u *)v28 = a2;
            *(uint64_u *)v27 = v23;
            v23 = 0xffffffffffffffff;
        } else {
            *(uint64_u *)v24 = v21;
            *(uint64_u *)(((char *)(v24)) + 8) = v18;
            v31 = ((char *)(v19)) + 32;
            *(uint32_u *)(((char *)(v24)) + 16) = *(uint32_u *)v31;
            v29 = ((char *)(v19)) + 40;
            v32 = ((struct s_140014c20_0 *)(*(ptr_u *)v29));
            *(ptr_u *)(((char *)(v24)) + 24) = v32;
            if (v32 != NULL) {
                v32->f0x8_32 = (v32->f0x8_32 + 1) & 0x8fffffff;
            }
            *(uint32_u *)v31 = a2;
        }
        if (v12 != NULL) {
            v12->f0x8_32 = (v12->f0x8_32 + 1) & 0x8fffffff;
        }
        sub_140bd82d0(v29);
        *(uint64_u *)(((char *)(v19)) + 40) = local_38;
        *(uint64_u *)v20 = v23;
    } else {
        *(uint64_u *)v20 = 0xffffffffffffffff;
        *(uint32_u *)(((char *)(v19)) + 32) = a2;
        *(ptr_u *)(((char *)(v19)) + 40) = v12;
        if (v12 != NULL) {
            v12->f0x8_32 = (v12->f0x8_32 + 1) & 0x8fffffff;
        }
    }
    *(uint64_u *)(((char *)(v19)) + 24) = v18;
    sub_140bd82d0(&local_38);
    return local_30;
}

void sub_1445e70b0(void *a1, void *a2, void *a3)
{
    uint64_t v1, v2, v4, v5, v6, v7, v8, v9, v11, v13, v21, v28, v29, v30, v33, v34, v35, v37, v38, v39,
        v40, v41, v42, v45, v47, v50, v51;
    uint8_t v3;
    struct class_14663bde0 *v10;
    struct s_1445e70b0_32 *v12, *v27;
    uint128_t v14, v16, v18, v20, v22, v25;
    v256_t v15, v17, v23, v24, v26;
    void *v19, *v31, *v36, *v43, *v44, *v46, *v48, *v49, *v52, *v53, *v54, *v56, *v58, *v63;
    struct s_1445e70b0_33 *v32;
    struct s_1445e70b0_37 *v55;
    struct s_1445e70b0_36 *v57;
    struct s_1445e70b0_35 *v59;
    struct s_1445e70b0_34 *v60;
    uint32_t v61, v64, v65;
    int32_t v62;
    struct class_14663bde0 *v66;
    uint64_t local_98;
    uint8_t local_90[16];
    uint32_t local_7c;

    *(ptr_u *)&local_90[8] = a2;
    if (__builtin_expect(!!(a3 == NULL), 1)) {
        sub_1456ae2b0(a1); return;
    }
    if ((uint64_t)a3 < 8) {
        v1 = 8;
    } else {
        v2 = (uint64_t)a3 - 1;
        if ((uint64_t)a3 > 0x100000000) {
            if ((uint64_t)a3 > 0x1000000000000) {
                if ((uint64_t)a3 > 0x100000000000000) {
                    v3 = *(uint8_t *)(g_14674a6f0 + (v2 >> 56)) + 56;
                } else {
                    v4 = v2 >> 48;
                    v3 = *(uint8_t *)(g_14674a6f0 + v4) + 48;
                }
            } else if ((uint64_t)a3 > 0x10000000000) {
                v5 = v2 >> 40;
                v3 = *(uint8_t *)(g_14674a6f0 + v5) + 40;
            } else {
                v6 = v2 >> 32;
                v3 = *(uint8_t *)(g_14674a6f0 + v6) + 32;
            }
        } else if ((uint64_t)a3 > 0x10000) {
            if (__builtin_expect(!!((uint64_t)a3 > 0x1000000), 0)) {
                v7 = v2 >> 24;
                v3 = *(uint8_t *)(g_14674a6f0 + v7) + 24;
            } else {
                v8 = v2 >> 16;
                v3 = *(uint8_t *)(g_14674a6f0 + v8) + 16;
            }
        } else if ((uint64_t)a3 > 256) {
            v9 = v2 >> 8;
            v3 = *(uint8_t *)(g_14674a6f0 + v9) + 8;
        } else {
            v3 = *(uint8_t *)(g_14674a6ef + (uint64_t)a3);
        }
        v1 = (uint64_t)2 << (v3 & 0x3f);
    }
    v10 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v11 = *(uint64_u *)&local_90[8];
    local_7c = 341;
    v12 = (struct s_1445e70b0_32 *)v10->vt->vf14__purecall(v10, v11, (v1 << 5) | 0x10, &local_7c);
    v13 = v1 - 1;
    *(ptr_u *)local_90 = v12;
    v12->f0x0_64 = 0;
    v14 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
    v12->f0x8_64 = v13;
    v15 = v_shuffle64x4(zext256_64(v13), zext256_64(v13), 0, 0, 0, 0);
    v16 = trunc128_256(v15) ^ u128(0x8000000000000000, 0x8000000000000000);
    v17 = xor256(v15, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v18 = u128(0x1, 0x0);
    v19 = ((char *)((void *)v12)) + 112;
    v20 = u128(0x3, 0x2);
    v21 = (v1 + 3) & 0xfffffffffffffffc;
    do {
        v22 = v_sgt64x2(v18 ^ u128(0x8000000000000000, 0x8000000000000000), v16);
        if (((uint8_t)~(uint32_t)v22 & 1) != 0) {
            *(uint64_u *)(((char *)(v19)) - 96) = 0xfffffffffffffffe;
        }
        if (((uint8_t)((v_shuffle32x4(v22, v22, 2, 2, 2, 2) ^ v14) >> 32) & 1) != 0) {
            *(uint64_u *)(((char *)(v19)) - 64) = 0xfffffffffffffffe;
        }
        v23 = concat256_128(v20, v18);
        v24 = v_sgt64x4(xor256(v23, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v17);
        v25 = extract64_256(v24, 128);
        if (((uint8_t)((v_shuffle64x2(v25, v25, 0, 0) ^ v14) >> 64) & 1) != 0) {
            *(uint64_u *)(((char *)(v19)) - 32) = 0xfffffffffffffffe;
        }
        if (((uint8_t)((v_shuffle32x4(extract128_256(v24, 128), extract128_256(v24, 128), 2, 2, 2, 2) ^ v14) >> 96) & 1) != 0) {
            *(uint64_u *)v19 = 0xfffffffffffffffe;
        }
        v26 = v_add64x4(v23, v256(0x4, 0x4, 0x4, 0x4));
        v18 = trunc128_256(v26);
        v19 = ((char *)(v19)) + 128;
        v20 = extract128_256(v26, 128);
        v21 = v21 - 4;
    } while (v21 != 0);
    v27 = ((struct s_140007b80_0 *)(*(ptr_u *)a1));
    if (__builtin_expect(!!(v27 != NULL), 1)) {
        v28 = v27->f0x8_64;
        local_98 = (uint64_t)a1;
        v29 = 0;
        do {
            v30 = *(uint64_u *)a1 + (v29 << 5);
            v31 = (void *)(v30 + 16);
            if (*(uint64_u *)v31 == -2) goto continue_b61;
            v32 = ((struct s_140007b80_0 *)(*(ptr_u *)local_90));
            v33 = *(uint8_t *)(v30 + 35);
            v34 = *(uint8_t *)(v30 + 34);
            v35 = *(uint8_t *)(v30 + 33);
            v36 = (void *)(v30 + 32);
            v37 = *(uint8_t *)v36;
            if (v32 == NULL) {
                v38 = 8;
                sub_1445e70b0(local_90, ((void *)(*(uint64_u *)&local_90[8])), ((void *)(v38)));
                v32 = ((struct s_140007b80_0 *)(*(ptr_u *)local_90));
                v40 = v32->f0x8_64;
                v39 = v32->f0x0_64;
            } else {
                v39 = v32->f0x0_64;
                v40 = v32->f0x8_64;
                if (__builtin_expect(!!(v39 * 5 > (v40 << 2) + 4), 1)) {
                    v41 = (v40 + 1) << 1;
                    sub_1445e70b0(local_90, ((void *)(*(uint64_u *)&local_90[8])), ((void *)(v41)));
                    v32 = ((struct s_140007b80_0 *)(*(ptr_u *)local_90));
                    v39 = v32->f0x0_64;
                    v40 = v32->f0x8_64;
                }
            }
            v42 = (v37 + 0xb8908ffcb768f005 + (v35 + (v34 + v33 * 0x1003f) * 0x1003f) * 0x1003f) & v40;
            v32->f0x0_64 = v39 + 1;
            v43 = ((char *)((void *)v32)) + (v42 << 5);
            v44 = ((char *)(v43)) + 16;
            v45 = *(uint64_u *)v44;
            if (v45 != -2) {
                v46 = ((char *)((void *)v32)) + 16;
                v47 = v42;
                do {
                    v47 = (v47 + 1) & v40;
                    v48 = ((char *)(v46)) + (v47 << 5);
                } while (*(uint64_u *)v48 != -2);
                v49 = ((char *)(v43)) + 24;
                v50 = *(uint64_u *)v49;
                if (v50 != v42) {
                    v51 = v50;
                    do {
                        v52 = ((char *)(v46)) + (v51 << 5);
                        v51 = *(uint64_u *)v52;
                    } while (v51 != v42);
                    *(uint64_u *)v48 = v45;
                    *(uint64_u *)(((char *)(v48)) + 8) = v50;
                    v53 = ((char *)(v43)) + 32;
                    *(uint32_u *)(((char *)(v48)) + 16) = *(uint32_u *)v53;
                    v54 = ((char *)(v43)) + 40;
                    v55 = ((struct s_140014c20_0 *)(*(ptr_u *)v54));
                    *(ptr_u *)(((char *)(v48)) + 24) = v55;
                    if (v55 != NULL) {
                        v55->f0x8_32 = (v55->f0x8_32 + 1) & 0x8fffffff;
                    }
                    *(uint64_u *)v52 = v47;
                    *(uint32_u *)v53 = *(uint32_u *)v36;
                    if (v44 == v31) {
                        v47 = 0xffffffffffffffff;
                        goto L_b59;
                    }
                    v56 = (void *)(v30 + 40);
                    v57 = ((struct s_140014c20_0 *)(*(ptr_u *)v56));
                    v47 = 0xffffffffffffffff;
                } else {
                    *(uint64_u *)v48 = v45;
                    *(uint64_u *)(((char *)(v48)) + 8) = v42;
                    v58 = ((char *)(v43)) + 32;
                    *(uint32_u *)(((char *)(v48)) + 16) = *(uint32_u *)v58;
                    v54 = ((char *)(v43)) + 40;
                    v59 = ((struct s_140014c20_0 *)(*(ptr_u *)v54));
                    *(ptr_u *)(((char *)(v48)) + 24) = v59;
                    if (v59 != NULL) {
                        v59->f0x8_32 = (v59->f0x8_32 + 1) & 0x8fffffff;
                    }
                    *(uint32_u *)v58 = *(uint32_u *)v36;
                    if (v44 == v31) goto L_b59;
                    v56 = (void *)(v30 + 40);
                    v57 = ((struct s_140014c20_0 *)(*(ptr_u *)v56));
                }
                if (v57 != NULL) {
                    v57->f0x8_32 = (v57->f0x8_32 + 1) & 0x8fffffff;
                }
                sub_140bd82d0(v54);
                *(uint64_u *)v54 = *(uint64_u *)v56;
            L_b59:
                *(uint64_u *)v44 = v47;
                a1 = (void *)local_98;
                v60 = ((struct class_14663e700 *)(*(ptr_u *)(v30 + 40)));
                *(uint64_u *)v49 = v42;
                if (__builtin_expect(!!(v60 == NULL), 1)) {
                    *(uint64_u *)v31 = 0xfffffffffffffffe;
                    goto continue_b61;
                }
            } else {
                *(uint64_u *)v44 = 0xffffffffffffffff;
                *(uint32_u *)(((char *)(v43)) + 32) = *(uint32_u *)v36;
                v60 = ((struct class_14663e700 *)(*(ptr_u *)(v30 + 40)));
                *(ptr_u *)(((char *)(v43)) + 40) = v60;
                if (v60 == NULL) {
                    *(uint64_u *)(((char *)(v43)) + 24) = v42;
                    *(uint64_u *)v31 = 0xfffffffffffffffe;
                    goto continue_b61;
                }
                v60->f0x8_32 = (v60->f0x8_32 + 1) & 0x8fffffff;
                *(uint64_u *)(((char *)(v43)) + 24) = v42;
            }
            if (__builtin_expect(!!(((uint8_t)(uint64_t)v60 & 1) == 0), 0)) {
                v61 = v60->f0x8_32;
                if ((v61 & 0x3fffff) == 0) {
                    *(uint64_u *)v31 = 0xfffffffffffffffe;
                } else {
                    v62 = v61 - 1;
                    v60->f0x8_32 = v62;
                    v63 = (void *)(v60->f0x20_64 & 0xfffffffffffffffc);
                    if (((uint32_t)v62 & 0x3fffff) == 0) {
                        if (((uint32_t)v62 >> 24) & 1) {
                            v64 = (uint32_t)v62 | 0x800000;
                            v60->f0x8_32 = v64;
                        } else {
                            v60->f0x8_32 = (uint32_t)v62 & 0x8ec00000;
                            if (v62 <= -1) {
                                sub_140d05660(v63, v60);
                            }
                            VCALL(v60, 2)(v60, 1);
                        }
                        a1 = (void *)local_98;
                    } else {
                        if (((uint32_t)v62 & 0x70000000) == 0x30000000) {
                            a1 = (void *)local_98;
                            *(uint64_u *)v31 = 0xfffffffffffffffe;
                            goto continue_b61;
                        }
                        if (((uint32_t)v62 & 0x81000000) == 0) {
                            sub_14044e720(((struct s_14044e720_0 *)(v63)), v60, 0);
                            a1 = (void *)local_98;
                        } else {
                            v65 = ((uint32_t)v62 & 0x8fffffff) | 0x30000000;
                            v60->f0x8_32 = v65;
                            a1 = (void *)local_98;
                        }
                    }
                    *(uint64_u *)v31 = 0xfffffffffffffffe;
                }
            } else {
                *(ptr_u *)(v30 + 40) = ((char *)((void *)v60)) - 1;
                *(uint64_u *)v31 = 0xfffffffffffffffe;
            }
        continue_b61:
            v29 = v29 + 1;
        } while (v29 <= v28);
        v66 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v66->vt->vf12__purecall(v66, *(uint64_u *)a1);
        v12 = ((struct s_140007b80_0 *)(*(ptr_u *)local_90));
    }
    *(ptr_u *)a1 = v12;
    *(uint64_u *)local_90 = 0;
    sub_1456ae2b0(local_90);
    return;
}

void sub_1445e7670(struct s_1445e7670_0 *a1, uint32_t a2)
{
    void *v1, *v2;
    struct s_1445e7670_32 *v3, *v4;

    v1 = (void *)a1->f0x50_64;
    v2 = ((char *)(v1)) + 112;
    v3 = (struct s_1445e7670_32 *)sub_140d40e30(((struct s_140d40e30_0 *)(((char *)(v1)) + 608)), a2);
    sub_140f6b790(((struct s_140f59790_0 *)(v2)), ((char *)((void *)v3)) + 24);
    v4 = (struct s_1445e7670_32 *)(a1->f0x58_64 + 64);
    v3->f0x0_64 = v4->f0x0_64;
    v3->f0x8_64 = (uint64_t)v4;
    *(ptr_u *)(v4->f0x0_64 + 8) = v3;
    v4->f0x0_64 = (uint64_t)v3;
    return;
}

void sub_1445e76d0(struct s_1445e76d0_0 *a1, uint64_t a2)
{
    void *v1, *v2;
    struct s_1445e76d0_32 *v3, *v4;

    v1 = (void *)a1->f0x50_64;
    v2 = ((char *)(v1)) + 112;
    v3 = (struct s_1445e76d0_32 *)sub_1445e7730(((struct s_1445e7730_0 *)(((char *)(v1)) + 608)), a2);
    sub_140f6b790(((struct s_140f59790_0 *)(v2)), ((char *)((void *)v3)) + 24);
    v4 = (struct s_1445e76d0_32 *)(a1->f0x58_64 + 64);
    v3->f0x0_64 = v4->f0x0_64;
    v3->f0x8_64 = (uint64_t)v4;
    *(ptr_u *)(v4->f0x0_64 + 8) = v3;
    v4->f0x0_64 = (uint64_t)v3;
    return;
}

struct s_1445e7730_16 *sub_1445e7730(struct s_1445e7730_0 *a1, uint64_t a2)
{
    struct s_1445e7730_32 *v1;
    struct s_1445e7730_16 *v2;
    uint64_t v3;
    uint128_t v4;

    v1 = (struct s_1445e7730_32 *)a1->f0x8_64;
    v2 = (struct s_1445e7730_16 *)sub_140aa0b20(((struct s_140aa0b20_0 *)(v1)), 56, v1->f0x0_8);
    if (v2 != NULL) {
        v3 = ((uint64_t (*)(FD_ANYARGS))sub_1445e5b10)(a1->f0x10_64, a2,   &v4);
        *(uint128_u *)v2 = v_eq32x4(v4, v4);
        v2->f0x10_32 = 2;
        v2->f0x18_64 = (uint64_t)v2;
        v2->f0x20_64 = v3;
        v2->f0x30_64 = (uint64_t)&v2->f0x28_64;
        v2->f0x28_64 = (uint64_t)&v2->f0x28_64;
    }
    return v2;
}

void sub_1445e77a0(struct s_1445e77a0_0 *a1)
{
    int32_t v1;
    void *v2, *v4;
    uint64_t v3, v5;

    v1 = a1->f0x10_32;
    v2 = (void *)a1->f0x40_64;
    v3 = (uint64_t)(v1 - 2) << 3;
    v4 = ((char *)(v2)) + ((uint64_t)(v1 - 1) << 3);
    v5 = *(uint64_u *)v4;
    *(uint64_u *)v4 = *(uint64_u *)(((char *)(v2)) + v3);
    *(uint64_u *)(a1->f0x40_64 + v3) = v5;
    return;
}

void sub_1445e77d0(struct s_1445e77d0_0 *a1)
{
    struct s_1445e77d0_32 *v1;
    uint32_t v2, v5;
    void *v3, *v4;
    struct s_1445e7860_2 *v6;
    struct s_1445e77d0_33 *v7, *v8;

    v1 = (struct s_1445e77d0_32 *)a1->f0x50_64;
    v2 = v1->f0x80_32;
    v3 = (void *)v1->f0xb0_64;
    v4 = ((char *)((void *)v1)) + 112;
    v5 = v2 - 2;
    v6 = ((struct s_140bdbfb0_2 *)(*(ptr_u *)(((char *)(v3)) + ((uint64_t)(v2 - 1) << 3))));
    v1->f0x80_32 = v5;
    v7 = (struct s_1445e77d0_33 *)sub_1445e7860(((struct s_1400032a0_0 *)(v1->f0x268_64)), ((struct s_140bdbfb0_2 *)(*(uint64_u *)(((char *)(v3)) + ((uint64_t)v5 << 3)))), v6);
    sub_140f6b790(((struct s_140f59790_0 *)(v4)), ((char *)((void *)v7)) + 88);
    sub_140f6b790(((struct s_140f59790_0 *)(v4)), ((char *)((void *)v7)) + 120);
    v8 = (struct s_1445e77d0_33 *)(a1->f0x58_64 + 64);
    v7->f0x0_64 = v8->f0x0_64;
    v7->f0x8_64 = (uint64_t)v8;
    *(ptr_u *)(v8->f0x0_64 + 8) = v7;
    v8->f0x0_64 = (uint64_t)v7;
    return;
}

struct s_1445e7860_16 *sub_1445e7860(struct s_1445e7860_0 *a1, struct s_1445e7860_1 *a2, struct s_1445e7860_2 *a3)
{
    struct s_1445e7860_16 *v1;
    uint128_t v2;
    uint64_t v3, v4;

    v1 = (struct s_1445e7860_16 *)((uint64_t (*)(FD_ANYARGS))sub_140aa0b20)(a1, 152, a1->f0x0_8,   &v2);
    if (v1 != NULL) {
        *(uint128_u *)v1 = v_eq32x4(v2, v2);
        v1->f0x10_32 = 20;
        sub_140bdbfb0(((struct s_140bdbfb0_0 *)(((char *)((void *)v1)) + 24)), v1, a2);
        sub_140bdbfb0(((struct s_140bdbfb0_0 *)(((char *)((void *)v1)) + 56)), v1, a3);
        v3 = a3->f0x8_64;
        v1->f0x58_64 = (uint64_t)v1;
        v1->f0x60_64 = v3;
        v1->f0x68_64 = (uint64_t)&v1->f0x68_64;
        v4 = a2->f0x8_64;
        v1->f0x70_64 = (uint64_t)&v1->f0x68_64;
        v1->f0x78_64 = (uint64_t)v1;
        v1->f0x80_64 = v4;
        v1->f0x88_64 = (uint64_t)&v1->f0x88_64;
        v1->f0x90_64 = (uint64_t)&v1->f0x88_64;
    }
    return v1;
}

void sub_1445e7900(struct s_1445e7900_0 *a1, void *a2, struct s_141034870_0 *a3, struct s_1445e7900_3 *a4)
{
    int32_t v1, v2, v4, v5, v6, v9, v10, v11, v13;
    uint64_t v3, v7;
    void *v8;
    struct s_1445e7900_34 *v12;
    uint8_t local_40[8];
    uint64_t local_38;

    v1 = a4->f0x1c_32;
    if (v1 != 0) {
        v2 = v1 - 1;
        v3 = 0;
        v4 = v1;
        do {
            if (*(uint64_u *)(a4->f0x30_64 + ((uint64_t)(uint32_t)v3 << 3)) != (uint64_t)a3) goto continue_b8;
            v5 = v4 - 1;
            v6 = v3 + 1;
            a4->f0x1c_32 = v5;
            if (!(v6 >= v1)) {
                v7 = v6;
                do {
                    v8 = (void *)a4->f0x30_64;
                    v9 = (uint32_t)v3 + 1;
                    *(uint64_u *)(((char *)(v8)) + ((uint64_t)(uint32_t)v3 << 3)) = *(uint64_u *)(((char *)(v8)) + (v7 << 3));
                    v3 = v9;
                    v7 = v7 + 1;
                } while (v2 != v9);
                v3 = v1;
                v4 = v5;
            } else {
                v3 = v6;
                v4 = v5;
            }
        continue_b8:
            v10 = (uint32_t)v3 + 1;
            v3 = v10;
        } while (v10 < v1);
    }
    v11 = (uint32_t)sub_141034870(a3);
    *(uint32_u *)local_40 = v11;
    local_38 = (uint64_t)local_40;
    v12 = ((struct s_140003340_34 *)(*(ptr_u *)(*(uint64_u *)(a1->f0x50_64 + 632) + 56)));
    v13 = v12->f0x10_32;
    if (v13 >> 2 != v11) {
        v12->f0x10_32 = (v13 & 3) + ((uint64_t)v11 << 2);
        sub_1445e79f0(&local_38, ((struct s_1445e79f0_1 *)(v12)));
    }
    *(uint32_u *)local_40 = (uint32_t)sub_141034870(a3);
    *(uint32_u *)&local_40[4] = v11;
    local_38 = (uint64_t)local_40;
    sub_1445e7aa0(((struct s_140070be0_0 *)(local_40)), a3);
    *(uint8_t *)a2 = 1;
    return;
}

void sub_1445e79f0(void *a1, struct s_1445e79f0_1 *a2)
{
    uint32_t v1, v4, v6, v7, v10, v12;
    void *v2, *v8;
    uint64_t v3, v9;
    struct s_1445e79f0_32 *v5;
    struct s_1445e79f0_33 *v11;

    v1 = a2->f0x1c_32;
    if (v1 != 0) {
        v2 = *(ptr_u *)a1;
        v3 = 0;
        do {
            v4 = *(uint32_u *)v2;
            v5 = ((struct s_140003340_34 *)(*(ptr_u *)(a2->f0x30_64 + (v3 << 3))));
            v6 = v5->f0x10_32;
            if (v6 >> 2 != v4) {
                v5->f0x10_32 = (v6 & 3) + ((uint64_t)v4 << 2);
                sub_1445e79f0(((char *)(v2)) + 8, ((struct s_1445e79f0_1 *)(v5)));
                v2 = *(ptr_u *)a1;
            }
            v3 = v3 + 1;
        } while (v1 != v3);
    }
    v7 = a2->f0x20_32;
    if (v7 == 0) {
        return;
    }
    v8 = *(ptr_u *)a1;
    v9 = 0;
    do {
        v10 = *(uint32_u *)v8;
        v11 = ((struct s_140003340_34 *)(*(ptr_u *)(a2->f0x38_64 + (v9 << 3))));
        v12 = v11->f0x10_32;
        if (v12 >> 2 != v10) {
            v11->f0x10_32 = (v12 & 3) + ((uint64_t)v10 << 2);
            sub_1445e79f0(((char *)(v8)) + 8, ((struct s_1445e79f0_1 *)(v11)));
            v8 = *(ptr_u *)a1;
        }
        v9 = v9 + 1;
    } while (v7 != v9);
    return;
}

void sub_1445e7aa0(struct s_1445e7aa0_0 *a1, struct s_1445e7aa0_1 *a2)
{
    uint32_t v1, v2, v3, v6;
    struct s_1445e7aa0_32 *v4;
    uint64_t v5, v7;

    v1 = a2->f0x10_32;
    v2 = v1 >> 2;
    if (v2 != a1->f0x4_32) {
        v3 = a1->f0x0_32;
        if (v2 == v3) {
            return;
        }
        a2->f0x10_32 = (v1 & 3) + ((uint64_t)v3 << 2);
        v4 = (struct s_1445e7aa0_32 *)a2->f0x60_64;
        v5 = a2->f0x68_64;
        if (__builtin_expect(!!(((v5 != 0) & (v4 != NULL)) == 1), 1)) {
            a2->f0x18_32 = a2->f0x18_32 - 1;
            v4->f0x68_64 = v5;
            *(ptr_u *)(a2->f0x68_64 + 96) = v4;
            *(uint128_u *)&a2->f0x60_64 = 0;
        }
        v6 = a2->f0x1c_32;
        if (v6 != 0) {
            v7 = 0;
            do {
                sub_1445e7aa0(((struct s_140070be0_0 *)(a1->f0x8_64)), ((struct s_1410347d0_1 *)(*(uint64_u *)(a2->f0x30_64 + (v7 << 3)))));
                v7 = v7 + 1;
            } while (v6 != v7);
        }
    } else {
        a2->f0x18_32 = a2->f0x18_32 - 1;
    }
    return;
}

void sub_1445e7b40(void *a1, struct s_1445e7b40_1 *a2)
{
    uint32_t v1, v5, v6, v7, v11, v12;
    uint64_t v2, v8;
    struct s_1445e7b40_32 *v3;
    void *v4, *v10;
    struct s_1445e7b40_33 *v9;

    v1 = a2->f0x20_32;
    if (v1 != 0) {
        v2 = 0;
        do {
            v3 = ((struct s_1410347d0_1 *)(*(ptr_u *)(a2->f0x38_64 + (v2 << 3))));
            if (v3 == NULL) goto continue_b5;
            v4 = *(ptr_u *)a1;
            v5 = v3->f0x10_32;
            v6 = *(uint32_u *)v4;
            if (v5 >> 2 != v6) {
                v3->f0x10_32 = (v5 & 3) + ((uint64_t)v6 << 2);
                sub_1445e7b40(((char *)(v4)) + 8, v3);
            }
        continue_b5:
            v2 = v2 + 1;
        } while (v1 != v2);
    }
    v7 = a2->f0x1c_32;
    if (v7 == 0) {
        return;
    }
    v8 = 0;
    do {
        v9 = ((struct s_1410347d0_1 *)(*(ptr_u *)(a2->f0x30_64 + (v8 << 3))));
        if (v9 == NULL) goto continue_b11;
        v10 = *(ptr_u *)a1;
        v11 = v9->f0x10_32;
        v12 = *(uint32_u *)v10;
        if (v11 >> 2 != v12) {
            v9->f0x10_32 = (v11 & 3) + ((uint64_t)v12 << 2);
            sub_1445e7b40(((char *)(v10)) + 8, v9);
        }
    continue_b11:
        v8 = v8 + 1;
    } while (v7 != v8);
    return;
}

void sub_1445e7bf0(struct s_1445e7bf0_0 *a1, uint64_t a2, void *a3, void *a4)
{
    struct s_1445e7bf0_32 *v1;
    void *v2;
    uint32_t v3;
    struct s_140bdbfb0_2 *v4;
    uint64_t v5, v6, v9, v11;
    struct s_1445e7bf0_33 *v7, *v12;
    struct s_1445e7bf0_34 *v8;
    struct s_1445e7bf0_35 *v10;

    v1 = (struct s_1445e7bf0_32 *)a1->f0x50_64;
    v2 = ((char *)((void *)v1)) + 608;
    v3 = v1->f0x80_32 - 1;
    v1->f0x80_32 = v3;
    v4 = ((struct s_140bdbfb0_2 *)(*(ptr_u *)(v1->f0xb0_64 + ((uint64_t)v3 << 3))));
    v5 = ((uint64_t)(sub_141632cc0(((struct s_140bdbaf0_32 *)(a1->f0x50_64)), a1->f0x58_64, a4)));
    v6 = ((uint64_t)(sub_141632cc0(((struct s_140bdbaf0_32 *)(a1->f0x50_64)), a1->f0x58_64, a3)));
    v7 = (struct s_1445e7bf0_33 *)sub_1445e7d10(((struct s_1411d0b20_0 *)(v2)), v5, v4);
    v8 = (struct s_1445e7bf0_34 *)v7->f0x30_64;
    if (v8 != NULL) {
        if (a2 == 0) {
            v9 = sub_140d3d260(((struct s_140bdbff0_33 *)(((char *)((void *)v1)) + 328)), 0);
        } else {
            v10 = (struct s_1445e7bf0_35 *)v1->f0x148_64;
            if ((uint8_t)sub_140d41690(((struct s_140d41690_0 *)(v10)), ((void *)(a2))) != 0) {
                v11 = 2;
            } else {
                v11 = (uint32_t)(*(uint64_u *)(v10->f0x220_64 + 208) == a2) << 1;
            }
            v9 = ((uint64_t)(sub_140d416d0(((struct s_140bdbff0_33 *)(((char *)((void *)v1)) + 328)), ((void *)(a2)), v11, 0)));
        }
        v8->f0x0_64 = (uint64_t)v7;
        v8->f0x8_64 = v9;
        v8->f0x10_64 = (uint64_t)&v8->f0x10_64;
        v8->f0x18_64 = (uint64_t)&v8->f0x10_64;
    }
    *(uint64_u *)v7->f0x38_64 = v6;
    v12 = (struct s_1445e7bf0_33 *)(a1->f0x58_64 + 64);
    v7->f0x0_64 = v12->f0x0_64;
    v7->f0x8_64 = (uint64_t)v12;
    *(ptr_u *)(v12->f0x0_64 + 8) = v7;
    v12->f0x0_64 = (uint64_t)v7;
    return;
}

struct s_1445e7d10_16 *sub_1445e7d10(struct s_1445e7d10_0 *a1, uint64_t a2, struct s_140bdbfb0_2 *a3)
{
    struct s_1445e7d10_32 *v1;
    struct s_1445e7d10_16 *v2;
    uint128_t v3;

    v1 = (struct s_1445e7d10_32 *)a1->f0x8_64;
    v2 = (struct s_1445e7d10_16 *)((uint64_t (*)(FD_ANYARGS))sub_140aa0b20)(v1, 96, v1->f0x0_8,   &v3);
    if (v2 != NULL) {
        *(uint128_u *)v2 = v_eq32x4(v3, v3);
        v2->f0x10_32 = 7;
        v2->f0x18_64 = 0;
        v2->f0x20_32 = 0;
        v2->f0x28_64 = a2;
        *(uint128_u *)&v2->f0x30_64 = 0;
        sub_140bdbfb0(((struct s_140bdbfb0_0 *)(((char *)((void *)v2)) + 64)), v2, a3);
    }
    v2->f0x38_64 = sub_140aa0ac0(((struct s_140aa0b20_0 *)(a1->f0x8_64)), 8, 8);
    v2->f0x1c_64 = 0x100000001;
    v2->f0x30_64 = sub_140aa0a70(((struct s_140aa0b20_0 *)(a1->f0x8_64)), 1);
    return v2;
}

int8_t sub_1445e7dc0(struct s_1445e7dc0_0 *a1, void *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v2, v5, v7, v10, v14;
    uint8_t v3, v6, v11;
    uint32_t v4, v8, v9, v12, v13;
    uint64_t local_30;

    v1 = *(uint64_u *)(a1->f0x50_64 + 72);
    v2 = v1 + a3;
    v3 = *(uint8_t *)v2;
    v4 = (uint64_t)v3 - 145;
    if (__builtin_expect(!!(v4 > 48 || !(((uint64_t)0x1800000000005 >> ((uint64_t)v4 & 0x3f)) & 1)), 0)) {
        return 0;
    }
    v5 = a3 + 2;
    local_30 = v5;
    v6 = *(uint8_t *)(v2 + 1);
    v7 = (v5 & 0xffffffffffffff00) | v6;
    if ((uint8_t)(v7 - 115) > 2) {
        v8 = ((uint64_t)((v3 & 0xfe) != 192) << 1) + 2;
    } else {
        local_30 = a3 + 3;
        v7 = (v5 & 0xffffffffffffff00) | *(uint8_t *)(v2 + 2);
        v8 = (uint8_t)(v6 - 113);
    }
    v9 = (uint64_t)(uint8_t)v7 - 212;
    if (v9 > 3) {
        if ((uint8_t)v7 != 99) {
            return 0;
        }
        v10 = sub_1411c2960(v1, &local_30);
        a4 = (uint32_t)a4;
    } else {
        switch ((uint64_t)v9) {
        case 0:
            v10 = 0;
            break;
        case 1:
            v10 = 1;
            break;
        case 2:
            v10 = 2;
            break;
        case 3:
            v10 = 3;
            break;
        default:
            __unreachable();
        }
    }
    if ((uint32_t)v10 != (uint32_t)a4) {
        v11 = 0;
    } else {
        if (v3 > 191) {
            if (!(v3 == 193)) {
                if (v3 != 192) {
                    return 0;
                }
                v12 = 2;
                v13 = v8 == 2;
                v14 = local_30;
            } else {
                v12 = 5;
                v13 = (uint32_t)(v8 == 2) + 3;
                v14 = local_30;
            }
        } else if (v3 == 145) {
            v12 = 2;
            v13 = v8 == 2;
            v14 = local_30;
        } else {
            if (__builtin_expect(!!(v3 != 147), 0)) {
                return 0;
            }
            v12 = 5;
            v13 = (uint32_t)(v8 == 2) + 3;
            v14 = local_30;
        }
        sub_14109d7f0(a1, v8 != 3 ? v13 : v12, (uint32_t)a4, (uint32_t)v14);
        *(uint64_u *)a2 = v14;
        v11 = 1;
    }
    return v11;
}

void sub_1445e7f20(struct s_1445e7f20_0 *a1, void *a2, int32_t a3, uint8_t a4)
{
    struct s_1445e7f20_34 *v1;
    struct s_1445e7f20_36 *v2;
    uint32_t v3, v8, v9, v11, v12;
    uint64_t v4;
    bool v5;
    uint8_t v6;
    struct s_1445e7f20_39 *v7;
    struct s_1445e7f20_38 *v10;
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint8_t local_70[16];
    uint32_t local_60;
    uint8_t local_58[8];
    uint32_t local_50;

    v1 = ((struct class_14663ea80 *)(*(ptr_u *)(*(uint64_u *)(a1->f0x50_64 + 24) + 24)));
    sub_140a869e0(((struct s_140a869e0_0 *)(&local_60)), v1, ((struct s_140307320_34 *)(((int64_t)a3 << 4) + *(uint64_u *)(v1->f0xa0_64 + 328))));
    v2 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x50_64 + 24) + 24) + 40)));
    v3 = local_60;
    if (!((((v3 & 3) != 1) & (((uint8_t)v3 & 4) == 0)) != 0)) {
        sub_1417f52e0(((struct s_1400262f0_0 *)(local_a8)), 1001, ((struct class_146634c98 *)(*(uint64_u *)(v2->f0x10_64 + 536))));
        sub_1445e36d0(v2, local_a8);
        v10 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_a8[8]));
        v11 = v10->f0x18_32;
        v10->f0x18_32 = v11 - 1;
            if (__builtin_expect(!!((*(uint8_t *)local_98 & 0x1f) != 0), 0)) {
            sub_140d0a190(v10, __noarg);
        }
        *(uint8_t *)a2 = 0;
    } else {
        *(uint64_u *)&local_98[8] = 0;
        *(uint128_t *)local_a8 = 0;
        *(uint32_u *)local_98 = 0;
        sub_141126960(a1, local_70, local_a8, ((struct s_140003340_34 *)(&local_60)));
        if (*(uint8_t *)local_70 == 1) {
            if ((*(uint8_t *)local_98 & 0x1f) != 0) {
                v4 = *(uint64_u *)local_a8;
                v5 = v4 < 2;
                if (v4 != 2 && (v5 & (uint8_t)v4) == 0) {
                    sub_1445e87a0(a1, ((struct s_1445e87a0_1 *)(local_a8)), 95, (uint32_t)a3, a4);
                    v6 = 1;
                    goto L_b12;
                }
            }
            sub_1417f52e0(((struct s_1400262f0_0 *)(local_70)), 1014, ((struct class_146634c98 *)(*(uint64_u *)(v2->f0x10_64 + 536))));
            sub_1445e36d0(v2, local_70);
            v7 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_70[8]));
            v8 = v7->f0x18_32;
            v7->f0x18_32 = v8 - 1;
            if (v8 == 1) {
                sub_140d0a190(v7, __noarg);
            }
        }
        v6 = 0;
    L_b12:
        *(uint8_t *)a2 = v6;
        v9 = *(uint32_u *)local_98;
        if ((v9 & 0x1e) >= 10) {
            if ((v9 >> 9) & 1) {
                sub_141a1bbd0(((struct s_14041fc70_0 *)(local_98)));
            } else {
                sub_145282af0(((struct s_14041fc70_0 *)(local_98)));
            }
        }
    }
    v12 = local_50;
    if ((v12 & 0x1e) >= 10) {
        if ((v12 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_50)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_50)));
        }
    }
    sub_140a86af0(local_58);
    return;
}

void sub_1445e80f0(struct s_1445e80f0_0 *a1, void *a2, uint32_t a3, int32_t a4, uint8_t a5)
{
    struct s_1445e80f0_32 *v1, *v8;
    uint8_t v2, v5;
    struct s_1445e80f0_34 *v3;
    uint32_t v4, v6, v13, v20, v24, v33, v38, v45, v46;
    uint64_t v7, v9, v14, v15, v17, v18, v23, v30, v34, v37, v41, v43;
    void *v10, *v25, *v29, *v39, *v40;
    struct s_1445e80f0_36 *v11, *v42;
    struct s_1445e80f0_37 *v12;
    struct s_140d41690_0 *v16;
    struct s_1445e80f0_38 *v19;
    uint32_t v21;
    struct s_1445e80f0_42 *v22, *v26, *v27;
    struct s_1445e80f0_44 *v28;
    struct s_1445e80f0_46 *v31;
    struct s_1445e80f0_45 *v32;
    struct class_14663bde0 *v35;
    struct class_14663bde0 *v36;
    struct class_14663bde0 *v44;
    uint8_t local_15c[28];
    uint8_t local_13c[20];
    uint8_t local_128[16];
    uint8_t local_118[24];
    uint32_t local_f8;
    uint8_t local_f0[8];
    uint32_t local_e8;
    uint8_t local_c8[136];

    v1 = (struct s_1445e80f0_32 *)a1->f0x50_64;
    v2 = a5;
    v3 = ((struct class_14663ea80 *)(*(ptr_u *)(v1->f0x18_64 + 24)));
    sub_140a869e0(((struct s_140a869e0_0 *)(&local_f8)), v3, ((struct s_140307320_34 *)(((int64_t)a4 << 4) + *(uint64_u *)(v3->f0xa0_64 + 328))));
    *(uint64_u *)&local_118[8] = 0;
    *(uint32_u *)local_15c = 0;
    v4 = local_f8;
    *(uint32_u *)local_118 = 0;
    *(uint128_t *)local_128 = 0;
    if (__builtin_expect(!!(((uint8_t)((v4 & 4) >> 2) | ((v4 & 3) == 1)) == 0), 1)) {
        sub_141125d10(a1, ((uint64_t)(local_c8)), ((uint64_t)(local_128)), &local_f8, ((uint64_t)(local_13c)), ((uint64_t)(local_15c)));
        if (*(uint8_t *)local_c8 != 1) {
            v5 = 0;
        } else {
            v6 = *(uint32_u *)local_118;
            if (((uint8_t)v6 & 0x1f) == 0) {
                sub_1445e8a10(a1, a3, (uint32_t)a4, v2);
                v5 = 1;
            } else {
                v7 = *(uint64_u *)local_128;
                if (__builtin_expect(!!((((uint8_t)v7 | (v7 == 2)) & 1) != 0), 0)) {
                    sub_1445e8a10(a1, a3, (uint32_t)a4, v2);
                    v5 = 1;
                } else {
                    v8 = (struct s_1445e80f0_32 *)a1->f0x50_64;
                    *(uint64_u *)&local_15c[12] = v7;
                    v9 = *(uint64_u *)&local_128[8];
                    v10 = *(ptr_u *)&local_118[16];
                    *(ptr_u *)&local_15c[20] = v8;
                    v11 = (struct s_1445e80f0_36 *)v8->f0x148_64;
                    *(uint64_u *)&local_15c[4] = v9;
                    v12 = (struct s_1445e80f0_37 *)sub_142102160(v11, v6, v10);
                    v13 = *(uint32_u *)local_13c;
                    if (v13 > 1) {
                        if (__builtin_expect(!!(v13 != 2), 1)) {
                            sub_1445e8a10(a1, a3, (uint32_t)a4, v2);
                            v5 = 1;
                        } else {
                            sub_1445e87a0(a1, ((struct s_1445e87a0_1 *)(local_128)), a3, (uint32_t)a4, v2);
                            v5 = 1;
                        }
                    } else {
                        if (__builtin_expect(!!((uint8_t)sub_1413b5f80(((struct s_14110bfe0_0 *)(*(uint64_u *)&local_15c[12]))) == 0), 1)) {
                            sub_140f6b6e0(a1, local_c8, ((struct s_140f6b6e0_2 *)(local_118)));
                            if (*(uint8_t *)local_c8 != 0) {
                                v14 = v13;
                                goto L_b11;
                            }
                        }
                        if (v13 != 0) {
                            v14 = *(uint64_u *)&local_15c[20] + 328;
                            v15 = ((uint64_t)(sub_1453f0c50(((struct s_1402bc1e0_32 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x50_64 + 24) + 24) + 40))), *(uint32_u *)local_118, ((void *)(*(uint64_u *)&local_118[16])))));
                            v16 = ((struct s_140d41690_0 *)(*(ptr_u *)v14));
                            *(ptr_u *)&local_15c[20] = v16;
                            if ((uint8_t)sub_140d41690(v16, ((void *)(v15))) != 0) {
                                v17 = 2;
                            } else {
                                v17 = (uint32_t)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_15c[20] + 544) + 208) == v15) << 1;
                            }
                            v18 = ((uint64_t)(sub_140d416d0(((struct s_140bdbff0_33 *)(v14)), ((void *)(v15)), v17, 0)));
                            sub_145a1f270(a1, 3, v18, *(uint32_u *)local_15c);
                        } else {
                            sub_14121e050(a1, 5, 0, *(uint32_u *)local_15c);
                            v14 = v13;
                        }
                    L_b11:
                        v5 = 1;
                        if (v2 != 0) {
                            v19 = ((struct s_140005030_32 *)(*(ptr_u *)&local_15c[12]));
                            v20 = v19->f0x0_32;
                            if (__builtin_expect(!!((int32_t)(v20 << 21) >= 1476395008), 0)) {
                                v21 = v19->f0x4_32;
                                if (v21 >= 0 && (v12->f0x88_8 & 4) == 0 && (v20 & 0x7c0) != 704) {
                                    v22 = (struct s_1445e80f0_42 *)v12->f0xb0_64;
                                    v23 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x50_64 + 24) + 24) + 40);
                                    if (__builtin_expect(!!(v22 != NULL), 0)) {
                                        v24 = v21;
                                    } else {
                                        v25 = *(ptr_u *)(v12->f0x98_64 + 72);
                                        v26 = (struct s_1445e80f0_42 *)VCALL(v25, 10)(v25, 32, 0);
                                        if (v26 == NULL) {
                                            v27 = v26;
                                        } else {
                                            *(ptr_u *)&local_15c[4] = v26;
                                            sub_140bd6df0(v26, v12);
                                            v27 = ((struct s_140596330_32 *)(*(ptr_u *)&local_15c[4]));
                                        }
                                        v22 = (struct s_1445e80f0_42 *)v12->f0xb0_64;
                                        if (v22 == v27) {
                                            v28 = ((struct s_140001550_33 *)(*(ptr_u *)&local_15c[12]));
                                        } else {
                                            v28 = ((struct s_140001550_33 *)(*(ptr_u *)&local_15c[12]));
                                            if (v22 != NULL) {
                                                if (v12->f0xb8_8 == 1) {
                                                    v12->f0xb8_8 = 0;
                                                    *(ptr_u *)&local_13c[12] = v22;
                                                    *(ptr_u *)&local_15c[4] = v27;
                                                    *(uint64_u *)&local_15c[20] = v23;
                                                    v29 = (void *)v22->f0x8_64;
                                                    v30 = v22->f0x10_64;
                                                    if (v30 == 0) {
                                                        v31 = ((struct s_140001140_32 *)(*(ptr_u *)&local_13c[12]));
                                                    } else {
                                                        v32 = ((struct s_14041fc70_0 *)(((char *)(v29)) + (v30 << 5) - 32));
                                                        do {
                                                            v33 = v32->f0x0_32;
                                                            if ((v33 & 0x1e) <= 9) {
                                                                v34 = v30;
                                                                goto continue_b41;
                                                            }
                                                            *(uint64_u *)&local_13c[4] = v30;
                                                            if ((v33 >> 9) & 1) {
                                                                sub_141a1bbd0(v32);
                                                            } else {
                                                                sub_145282af0(v32);
                                                            }
                                                            v34 = *(uint64_u *)&local_13c[4];
                                                        continue_b41:
                                                            v30 = v34 - 1;
                                                            v32 = ((struct s_14041fc70_0 *)(((char *)((void *)v32)) - 32));
                                                        } while (v34 != 1);
                                                        v31 = ((struct s_140001140_32 *)(*(ptr_u *)&local_13c[12]));
                                                        v29 = (void *)v31->f0x8_64;
                                                    }
                                                    v35 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                                                    v35->vt->vf12__purecall(v35, v29, v30);
                                                    v36 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                                                    v36->vt->vf12__purecall(v36, v31);
                                                    v27 = ((struct s_140596330_32 *)(*(ptr_u *)&local_15c[4]));
                                                    v28 = ((struct s_140001550_33 *)(*(ptr_u *)&local_15c[12]));
                                                    v23 = *(uint64_u *)&local_15c[20];
                                                }
                                            }
                                            v12->f0xb0_64 = (uint64_t)v26;
                                            v22 = v26;
                                        }
                                        v12->f0xb8_8 = v27 != NULL;
                                        v24 = v28->f0x4_32;
                                    }
                                    sub_140d3d280(v22->f0x0_64, ((void *)(v22->f0x8_64)), ((struct s_140d3d280_2 *)(local_c8)), v24);
                                    v37 = sub_140d3df40(((struct s_1402bc1e0_32 *)(v23)), ((struct s_140d3df40_1 *)(local_c8)));
                                    v38 = *(uint32_u *)local_c8;
                                    if ((v38 & 0x1e) >= 10) {
                                        if ((v38 >> 9) & 1) {
                                            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_c8)));
                                        } else {
                                            sub_145282af0(((struct s_14041fc70_0 *)(local_c8)));
                                        }
                                    }
                                    v39 = (void *)(a1->f0x50_64 + 328);
                                    v40 = ((char *)((void *)v1)) + 112;
                                    if (v37 == 0) {
                                        v41 = sub_140d3d260(((struct s_140bdbff0_33 *)(v39)), 0);
                                    } else {
                                        v42 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)v39));
                                        if ((uint8_t)sub_140d41690(((struct s_140d41690_0 *)(v42)), ((void *)(v37))) != 0) {
                                            v43 = 2;
                                        } else {
                                            v43 = (uint32_t)(*(uint64_u *)(v42->f0x220_64 + 208) == v37) << 1;
                                        }
                                        v41 = ((uint64_t)(sub_140d416d0(((struct s_140bdbff0_33 *)(v39)), ((void *)(v37)), v43, 0)));
                                    }
                                    sub_14156af90(((struct s_141333a00_0 *)(local_c8)), ((struct s_1402bc1e0_32 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x50_64 + 24) + 24) + 40))), ((struct s_140a868e0_2 *)(v40)), 0);
                                    sub_140d3d2f0(a1, 7, ((struct s_140d3cc50_2 *)(local_c8)), *(uint64_u *)&local_c8[128], 0, v41, *(uint32_u *)(*(uint64_u *)&local_15c[12] + 4), 0);
                                    v44 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                                    v44->vt->vf12__purecall(v44, *(uint64_u *)&local_c8[32]);
                                    goto L_b18;
                                }
                            }
                            sub_1413b5340(((uint64_t)(a1)), *(uint64_u *)&local_15c[4]);
                        }
                    }
                }
            }
        }
    } else {
        sub_1445e8a10(a1, a3, (uint32_t)a4, v2);
        v5 = 1;
    }
L_b18:
    v45 = *(uint32_u *)local_118;
    *(uint8_t *)a2 = v5;
    if ((v45 & 0x1e) >= 10) {
        if ((v45 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_118)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_118)));
        }
    }
    v46 = local_e8;
    if ((v46 & 0x1e) >= 10) {
        if ((v46 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_e8)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_e8)));
        }
    }
    sub_140a86af0(local_f0);
    return;
}

int32_t sub_1445e8690(uint64_t a1)
{
    int32_t v1, v2;

    v1 = a1 - 65;
    if (__builtin_expect(!!(v1 > 8), 0)) {
        if (__builtin_expect(!!((uint32_t)a1 == 83), 1)) {
            v2 = 11;
        } else {
            if ((uint32_t)a1 == 86) {
                return 1;
            }
            v2 = 0;
        }
    } else {
        switch ((uint64_t)v1) {
        case 0:
            return 6;
        case 1:
            return 2;
        case 2:
            return 7;
        case 3: case 4: case 5: case 6: case 7:
            v2 = 0;
            break;
        case 8:
            return 4;
        default:
            __unreachable();
        }
    }
    return v2;
}

void sub_1445e86e0(struct s_1445e86e0_0 *a1, void *a2, struct s_1445e86e0_2 *a3, uint64_t a4)
{
    struct s_140d3e790_0 *v1;
    struct s_140d3e660_2 *v2;
    struct s_1445e86e0_33 *v3;
    struct s_1445e86e0_34 *v4;
    uint32_t v5;
    void *v6, *v7;
    uint64_t local_40;

    v1 = (struct s_140d3e790_0 *)a1->f0x1c8_64;
    v2 = (struct s_140d3e660_2 *)sub_145b86720(a1, ((void *)(&g_14678d1bb)));
    v3 = (struct s_1445e86e0_33 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(a1->f0x10_64 + 536))), ((void *)("ArgumentError")), 13, 0);
    local_40 = (uint64_t)v3;
    v3->f0x18_32 = v3->f0x18_32 + 1;
    v4 = (struct s_1445e86e0_34 *)sub_140d3e660(a1, &local_40, v2, v1);
    v5 = v3->f0x18_32;
    v3->f0x18_32 = v5 - 1;
    if (v5 == 1) {
        sub_140d0a190(v3, __noarg);
    }
    if (v4 != NULL) {
        v6 = (void *)v4->f0xd0_64;
        VCALL(v6, 12)(v6, a3);
        v7 = (void *)a3->f0x10_64;
        VCALL(v7, 11)(v7, 2, a4);
    }
    *(uint8_t *)a2 = v4 != NULL;
    return;
}

void sub_1445e87a0(struct s_1445e87a0_0 *a1, struct s_1445e87a0_1 *a2, uint32_t a3, uint32_t a4, uint8_t a5)
{
    struct s_1445e87a0_32 *v1;
    uint32_t v2, v9, v14, v16, v18;
    void *v3, *v15;
    struct s_1445e87a0_33 *v4;
    uint64_t v5, v10, v11;
    uint8_t v6, v17;
    struct s_142102160_0 *v7;
    struct s_1445e87a0_34 *v8;
    struct s_1445e87a0_39 *v12;
    struct s_1445e87a0_40 *v13;
    uint8_t local_7b;
    uint8_t local_7a;
    uint8_t local_79[25];
    uint8_t local_60[16];

    v2 = a2->f0x10_32;
    v1 = (struct s_1445e87a0_32 *)a1->f0x50_64;
    v3 = (void *)a2->f0x20_64;
    *(uint32_u *)&local_79[5] = a4;
    *(uint32_u *)&local_79[1] = a3;
    v4 = (struct s_1445e87a0_33 *)a2->f0x0_64;
    v5 = a2->f0x8_64;
    v6 = a5;
    v7 = (struct s_142102160_0 *)v1->f0x148_64;
    *(ptr_u *)&local_79[17] = v1;
    v8 = (struct s_1445e87a0_34 *)sub_142102160(v7, v2, v3);
    local_7b = v6;
    if (v6 == 0) {
        if ((uint8_t)sub_140f6b640(a1, ((struct s_140f6b640_1 *)(((char *)((void *)a2)) + 16)), v5)   != 0) {
            return;
        }
    } else {
        v9 = v4->f0x0_32;
        *(uint64_u *)&local_79[9] = v5;
        if ((int32_t)(v9 << 21) > 1476395007) {
            sub_1445e8a10(a1, *(uint32_u *)&local_79[1], *(uint32_u *)&local_79[5], local_7b);
            return;
        }
        if (__builtin_expect(!!(((v3 == NULL) | ((v2 & 0x1f) != 12)) == 0), 1)) {
            if (__builtin_expect(!!((uint64_t)v3 == *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_79[17] + 24) + 24) + 40) + 704)), 0)) {
                v10 = *(uint64_u *)&local_79[9];
                if ((int64_t)v10 >= 0) {
                    v11 = v8->f0x28_64;
                    v12 = ((struct s_1445e87a0_39 *)(((char *)((void *)v8)) + 40));
                    goto L_b22;
                }
                v12 = ((struct s_1445e87a0_39 *)(((char *)((void *)v8)) + 40));
            L_b21:
                v12 = (struct s_1445e87a0_39 *)v12->f0x8_64;
                v11 = v12->f0x0_64;
            L_b22:
                if (v11 > v10) goto L_b21;
                v13 = ((struct s_1402bd670_32 *)(*(ptr_u *)(v12->f0x10_64 + (((uint32_t)v10 - v11) << 6))));
                v14 = v13->f0x18_32;
                v13->f0x18_32 = v14 + 1;
                v15 = (void *)v13->f0x0_64;
                if (__builtin_expect(!!((uint32_t)strcmp(v15, ((void *)("undefined"))) == 0), 0)) {
                    sub_145e58340(a1);
                } else {
                    if ((uint32_t)strcmp(v15, ((void *)("NaN"))) != 0) {
                        v13->f0x18_32 = v14;
                        if (v14 != 0) goto L_b4;
                        sub_140d0a190(v13, __noarg);
                        goto L_b4;
                    }
                    sub_141180ff0(a1, as_f64(0xfff8000000000000));
                }
                v16 = v13->f0x18_32;
                v13->f0x18_32 = v16 - 1;
                if (v16 != 1) {
                    return;
                }
                sub_140d0a190(v13, __noarg); return;
            }
        L_b4:
            if (__builtin_expect(!!((uint8_t)sub_1413b5f80(v4) != 0), 1)) {
                *(uint32_u *)local_60 = 0;
                *(uint64_u *)&local_60[8] = 0;
                sub_141bd28c0(v4->f0x0_32, v4->f0x4_32, local_79, ((struct s_140596330_34 *)(local_60)), a2->f0x20_64);
                if (*(uint8_t *)local_79 != 1) {
                    v17 = 0;
                } else {
                    sub_140f6b6e0(a1, &local_7a, ((struct s_140f6b6e0_2 *)(local_60)));
                    v17 = local_7a;
                }
                v18 = *(uint32_u *)local_60;
                if ((v18 & 0x1e) >= 10) {
                    if ((v18 >> 9) & 1) {
                        sub_141a1bbd0(((struct s_14041fc70_0 *)(local_60)));
                    } else {
                        sub_145282af0(((struct s_14041fc70_0 *)(local_60)));
                    }
                }
                if (v17 != 0) {
                    return;
                }
            }
        }
        sub_140f6b6e0(a1, local_60, ((struct s_140f6b6e0_2 *)(((char *)((void *)a2)) + 16)));
        if (*(uint8_t *)local_60 == 1) {
            sub_1413b5340(((uint64_t)(a1)), *(uint64_u *)&local_79[9]);
            return;
        }
    }
    sub_1445e8a10(a1, *(uint32_u *)&local_79[1], *(uint32_u *)&local_79[5], local_7b);
    return;
}

void sub_1445e8a10(struct s_1445e8a10_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4)
{
    struct s_1445e8a10_32 *v1;
    void *v2;
    uint64_t v3, v4;
    uint32_t v5;
    uint8_t local_88[40];
    uint8_t local_60[8];
    uint32_t local_58;

    v1 = (struct s_1445e8a10_32 *)a1->f0x50_64;
    v2 = ((char *)((void *)v1)) + 328;
    sub_141198c40(((struct s_140a868e0_0 *)(local_88)), ((struct class_14663ea80 *)(*(uint64_u *)(v1->f0x18_64 + 24))), ((char *)((void *)v1)) + 112, a3);
    if (a4 == 0) {
        v3 = sub_140d3d260(((struct s_140bdbff0_33 *)(v2)), 2);
        v4 = (uint32_t)sub_1445e8ad0(a2);
    } else {
        v3 = sub_140d3d260(((struct s_140bdbff0_33 *)(v2)), 0);
        v4 = 3;
    }
    sub_14121e050(a1, v4, ((void *)(v3)), a3);
    v5 = local_58;
    if ((v5 & 0x1e) >= 10) {
        if ((v5 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_58)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_58)));
        }
    }
    sub_140a86af0(local_60);
    return;
}

int32_t sub_1445e8ad0(uint32_t a1)
{
    uint32_t v1, v2;

    v1 = a1 - 93;
    if (v1 > 3) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)(g_14674bff0 + ((uint64_t)v1 << 2));
    }
    return v2;
}
