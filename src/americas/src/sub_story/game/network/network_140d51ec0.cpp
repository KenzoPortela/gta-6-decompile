#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140d51ec0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b25e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/physics/physics_1400f1680.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/network/network_1400fb0d0.h"
#include "americas/src/sub_story/game/network/network_1400fb180.h"
#include "americas/src/sub_story/game/network/network_1400fb230.h"
#include "americas/src/sub_story/game/network/network_1400fb340.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/renderer/renderer_1401035a0.h"
#include "americas/src/sub_story/game/audio/audio_140114490.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/peds/peds_1401ea7d0.h"
#include "americas/src/sub_story/game/peds/peds_1401eb240.h"
#include "americas/src/sub_story/game/peds/peds_1402191e0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/streaming/streaming_14030ad90.h"
#include "americas/src/sub_story/game/audio/audio_140323890.h"
#include "americas/src/sub_story/game/renderer/renderer_140347ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403495d0.h"
#include "americas/src/sub_story/game/network/network_14037cee0.h"
#include "americas/src/sub_story/game/text/text_1403def00.h"
#include "americas/src/sub_story/game/peds/peds_14044d3a0.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/scene/scene_1405389d0.h"
#include "americas/src/sub_story/game/task/ai_1405777f0.h"
#include "americas/src/sub_story/game/task/ai_140577ab0.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/audio/audio_14067b880.h"
#include "americas/src/sub_story/game/renderer/renderer_1406ec6c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140733450.h"
#include "americas/src/sub_story/game/audio/audio_14089e410.h"
#include "americas/src/sub_story/game/control/control_1408d06b0.h"
#include "americas/src/sub_story/game/audio/audio_1408d82b0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/scene/scene_140954480.h"
#include "americas/src/sub_story/game/text/text_140a2bba0.h"
#include "americas/src/sub_story/game/camera/camera_140a54c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140b79aa0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140ea71a0.h"
#include "americas/src/sub_story/game/scene/scene_1410105f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141137480.h"
#include "americas/src/sub_story/game/renderer/renderer_14131faa0.h"
#include "americas/src/sub_story/game/text/text_1413395e0.h"
#include "americas/src/sub_story/game/physics/physics_141426a70.h"
#include "americas/src/sub_story/game/audio/audio_14156e830.h"
#include "americas/src/sub_story/game/network/network_1419001f0.h"
#include "americas/src/sub_story/game/peds/peds_141900350.h"
#include "americas/src/sub_story/game/peds/peds_141922710.h"
#include "americas/src/sub_story/game/vfx/vfx_141b0f0f0.h"
#include "americas/src/sub_story/game/audio/audio_141d0cb60.h"
#include "americas/src/sub_story/game/network/network_141fdbfd0.h"
#include "americas/src/sub_story/game/streaming/streaming_142551310.h"
#include "americas/src/sub_story/game/network/network_142702680.h"
#include "americas/src/sub_story/game/network/network_142d31cf0.h"
#include "americas/src/sub_story/game/animation/animation_142d46200.h"
#include "americas/src/sub_story/game/streaming/streaming_1430628e0.h"
#include "americas/src/sub_story/game/streaming/streaming_143062960.h"
#include "americas/src/sub_story/game/audio/audio_14439e780.h"
#include "americas/src/sub_story/game/network/network_144ae1950.h"
#include "americas/src/sub_story/game/peds/peds_144ae1980.h"
#include "americas/src/sub_story/game/network/network_144ae19e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47310.h"
#include "americas/src/sub_story/game/peds/peds_144f7b090.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97140.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97310.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/script/script_145069eb0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/network/network_145097680.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/camera/camera_1450e1570.h"
#include "americas/src/sub_story/game/peds/peds_145162240.h"
#include "americas/src/sub_story/game/network/network_145200680.h"
#include "americas/src/sub_story/game/renderer/renderer_145203960.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/task/ai_145311e50.h"
#include "americas/src/sub_story/game/task/ai_145311e60.h"
#include "americas/src/sub_story/game/task/ai_145311e70.h"
#include "americas/src/sub_story/game/script/script_1453d4780.h"
#include "americas/src/sub_story/game/streaming/streaming_1454164a0.h"
#include "americas/src/sub_story/game/physics/physics_145453850.h"
#include "americas/src/sub_story/game/physics/physics_145454950.h"
#include "americas/src/sub_story/game/network/network_145454f10.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145712920.h"

void sub_140d51ec0(struct s_140d51ec0_0 *a1)
{
    sub_140d52010(((struct s_140d52010_0 *)(a1->f0x10a8_64)));
    sub_140d51ef0(((struct s_1400016d0_33 *)(a1->f0x308_64)));
    sub_140d51f30(((struct s_140d51f30_0 *)(a1))); return;
}

void sub_140d51ef0(struct s_140d51ef0_0 *a1)
{
    uint32_t v1;
    uint8_t v2;

    if (sub_1450718b0(a1, 1) == 0) {
        return;
    }
    v1 = a1->f0x9c_32;
    v2 = (uint8_t)sub_144f47310(v1, 0) ^ 1;
    sub_140733830(v1, 4, v2); return;
}

void sub_140d51f30(struct s_140d51f30_0 *a1)
{
    void *v1;
    uint8_t v2, v5;
    struct class_1466d27d8 *v3;
    uint64_t v4, v6;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = *(uint8_t *)(sub_144e59150(*(uint32_u *)(((char *)(v1)) + 156)) + 43);
    if ((v2 & 2) == 0) {
        return;
    }
    if ((v2 & 1) != 0) {
        return;
    }
    v3 = (struct class_1466d27d8 *)a1->f0x2788_64;
    v4 = a1->f0x1080_64 + 16;
    v5 = *(uint32_u *)v4;
    if (v3 != NULL) {
        if (__builtin_expect(!!((v5 & 0x20) != 0), 1)) {
            ((struct class_1466d27d8 *)(v3))->sub_140d53660(); return;
        }
        v3->vt->vf0_deleting_dtor(v3, 1);
        a1->f0x2788_64 = 0;
        v3 = NULL;
    } else {
        if (__builtin_expect(!!((v5 & 0x20) == 0), 1)) {
            return;
        }
        v3 = (struct class_1466d27d8 *)sub_144f97130(256);
        if (v3 == NULL) {
            a1->f0x2788_64 = 0;
            v3 = NULL;
        } else {
            ((struct class_1466d27d8 *)(v3))->ctor(a1);
            a1->f0x2788_64 = (uint64_t)v3;
            if ((*(uint8_t *)v4 & 0x20) == 0) {
                v3->vt->vf0_deleting_dtor(v3, 1);
                a1->f0x2788_64 = 0;
                v3 = NULL;
            }
        }
    }
    v6 = sub_145453850(v1);
    if (__builtin_expect(!!(v6 != 0), 0)) {
        sub_142d46200(v6, (__clobbered_rdx & 0xffffffffffffff00) | 1);
        v3 = (struct class_1466d27d8 *)a1->f0x2788_64;
    }
    if (v3 != NULL) {
        ((struct class_1466d27d8 *)(v3))->sub_140d53660(); return;
    }
    return;
}

void sub_140d52010(struct s_140d52010_0 *a1)
{
    uint64_t rbp;
    struct s_140d52010_32 *v1;
    uint32_t v2, v8, v16, v18;
    int8_t v3, v7, v9, v10, v11, v12, v13, v17, v19, v25, v26, v29, v30;
    uint64_t v4, v5, v6, v15, v21, v22, v24, v27, v28;
    struct s_140d52010_35 *v14;
    struct s_140d52010_37 *v20;
    struct class_1462b03e0 *v23;
    uint8_t local_100[200];

    v1 = (struct s_140d52010_32 *)a1->f0x8_64;
    v2 = v1->f0x9c_32;
    v3 = *(uint8_t *)(sub_144e59150(v2) + 43);
    if ((((v3 & 2) >> 1) & v3) != 0) {
        return;
    }
    if ((uint8_t)sub_144e23920(v2) != 0) {
        return;
    }
    v4 = sub_144fa1860(v2) + 3648;
    v5 = *(uint64_u *)v4;
    v6 = (v5 & 0xffffffffffffbfff) + ((uint64_t)((uint32_t)v5 & 0x2000) << 1);
    *(uint64_u *)v4 = v6;
    *(uint64_u *)v4 = ((-((uint32_t)a1->f0xcb3_8 & 1) ^ (uint32_t)v5) & 0x2000) ^ v6;
    v7 = a1->f0xcb3_8;
    v8 = (rbp & 0xffffffffffffff00) | v7;
    v9 = v7 & 1;
    if (v9 == 0) {
        a1->f0xcb1_8 = (a1->f0xcb1_8 & 0x77) | 0x80;
    }
    if ((uint8_t)sub_140d522c0(a1->f0xc94_32) == 0 && ((*(uint32_u *)v4 & 0x6000) == 8192 || ((v7 & 0x18) != 0 && (a1->f0xcb1_8 & 2) == 0))) {
        a1->f0xc94_32 = 0;
    }
    v10 = a1->f0xcb1_8;
    v11 = v7 >> 4;
    v12 = v10 | 4;
    v13 = v12;
    a1->f0xcb1_8 = v12;
    v14 = (struct s_140d52010_35 *)sub_144da6540(v1->f0x9c_32);
    v15 = v8;
    v16 = *(uint32_u *)(v14->f0x1080_64 + 28) & 0x8000;
    v17 = (v7 & 0xdf) | (uint8_t)(v16 >> 10);
    v18 = (v15 & 0xffffffffffffff00) | v17;
    a1->f0xcb3_8 = v17;
    if (__builtin_expect(!!(v16 != 0), 0)) {
        if (v9 != 0) {
            v19 = v10 | 0xc;
            a1->f0xcb1_8 = v19;
            v13 = v19;
        }
        if ((v7 & 0x10) != 0 && (((v7 & 0x40) >> 6) & v13) == 0) {
            v20 = (struct s_140d52010_37 *)sub_144f3a1d0(v1->f0x9c_32);
            if (v20 != NULL) {
                v21 = v20->f0x8_64;
                if ((uint8_t)sub_140d140b0(v21) == 0) {
                    if ((uint8_t)sub_141fdbfd0(v21) == 0) goto L_b6;
                }
                v22 = ((uint64_t)(sub_145097680(((struct s_140407090_0 *)(((char *)((void *)v20)) + 5136)), 0)));
                if (v22 != 0) {
                    v23 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
                    ((struct class_146241040 *)((struct class_146241040 *)local_100))->ctor(v1, ((struct s_140007b80_0 *)(v22 + 8)));
                    v23->vt->vf1(v23, local_100, 0);
                    ((struct class_146209880 *)((struct class_146209880 *)local_100))->dtor();
                    v18 = (v15 & 0xffffffffffffff00) | a1->f0xcb3_8;
                }
            }
        }
    }
L_b6:
    v24 = v18;
    v25 = v11 & 1;
    v26 = (uint8_t)v18 & 0x7f;
    v27 = (v24 & 0xffffffffffffff00) | v26;
    a1->f0xcb3_8 = v26;
    v28 = sub_140d522d0(v1->f0x9c_32);
    if ((uint8_t)v28 != 0) {
        v29 = a1->f0xcb1_8;
        v30 = ((uint8_t)v18 & 1) == 0 ? (uint32_t)v29 : (uint32_t)(v29 | 8);
        v27 = (v24 & 0xffffffffffffff00) | ((uint8_t)v18 | 0x80);
    } else {
        v30 = a1->f0xcb1_8;
    }
    a1->f0xcb1_8 = (((v7 & 0x18) != 0) << 1) | v25 | (v30 & 0xfc);
    a1->f0xcb3_8 = ((uint8_t)v27 & 0xbf) | ((uint8_t)(v27 << 1) & 0x40);
    sub_140d52300(((struct s_1400016d0_33 *)(a1->f0x8_64)));
    sub_140d52de0(a1);
    sub_140d52400(a1);
    return;
}

int8_t sub_140d522c0(uint32_t a1)
{
    return a1 + 600 < *(uint32_u *)&g_14abbef40;
}

int8_t sub_140d522d0(uint32_t a1)
{
    struct s_140d522d0_32 *v1;
    struct s_140d522d0_33 *v2;

    v1 = (struct s_140d522d0_32 *)sub_145069eb0(a1);
    if (v1 != NULL && v1->f0xd7_8 == 0) {
        v2 = (struct s_140d522d0_33 *)v1->f0xb0_64;
        if (v2 != NULL) {
            return v2->f0x7d_8;
        }
    }
    return 0;
}

void sub_140d52300(struct s_140d52300_0 *a1)
{
    uint64_t v1;
    struct s_1402191e0_0 *v2;
    uint8_t local_1a;
    uint8_t local_19;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        return;
    }
    v1 = sub_144e6ea40(a1->f0x9c_32);
    if (v1 != 0) {
        v2 = (struct s_1402191e0_0 *)sub_144e6e9f0(((void *)(v1)));
        if (__builtin_expect(!!((uint8_t)sub_140d523b0(a1) == 0), 1)) {
            sub_1402191e0(v2, 0xc5ed8095);
            sub_1402191e0(v2, 0x9cd899a7); return;
        }
        local_19 = 1;
        sub_140264ac0(v2, 0xc5ed8095, &local_19, 0x8000);
        local_1a = 1;
        sub_140264ac0(v2, 0x9cd899a7, &local_1a, 0x8000);
    }
    return;
}

int8_t sub_140d523b0(struct s_140d523b0_0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    uint8_t v3;
    struct s_140d523b0_32 *v4;
    struct s_140d523b0_33 *v5;

    v1 = a1->f0x9c_32;
    v2 = sub_140955400(v1);
    if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
        v3 = 1;
    } else {
        v4 = (struct s_140d523b0_32 *)sub_144da6540(v1);
        if (v4 != NULL) {
            v5 = (struct s_140d523b0_33 *)v4->f0x10b8_64;
            if (v5 != NULL) {
                return (v5->f0x14_8 & 0x20) >> 5;
            }
        }
        v3 = 0;
    }
    return v3;
}

void sub_140d52400(struct s_140d52400_0 *a1)
{
    struct s_140d52400_33 *v1;
    uint32_t v2, v9, v15, v17, v19, v20;
    struct s_140d52400_34 *v3;
    uint8_t v4;
    struct s_140d52400_35 *v5;
    bool v6;
    struct s_140577ab0_1 *v7;
    struct s_140d52400_37 *v8;
    struct s_140d52400_38 *v10;
    struct s_1454164a0_2 *v11;
    struct s_140d52400_39 *v12;
    struct s_140d52400_40 *v13;
    struct s_140d52400_43 *v14;
    struct s_140d52400_44 *v16;
    struct s_140d52400_45 *v18;
    void *v21;
    uint8_t local_44[12];
    uint128_t local_38;

    v1 = (struct s_140d52400_33 *)a1->f0x8_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_140d52400_34 *)sub_144f3a1d0(v2);
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        v4 = 1;
    } else {
        v4 = (v3->f0x1454_8 & 0x20) == 0;
    }
    v5 = (struct s_140d52400_35 *)sub_1450e1520(v2);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v6 = v5 == NULL;
    if (v6) {
        v7 = NULL;
    } else {
        v8 = (struct s_140d52400_37 *)v5->f0x90_64;
        if (__builtin_expect(!!(v8 != NULL), 0)) {
            v7 = (struct s_140577ab0_1 *)v8->f0x20_64;
        } else {
            v7 = NULL;
        }
    }
    *(uint64_u *)local_44 = 0x800000;
    v9 = v1->f0x9c_32;
    *(uint32_u *)&local_44[8] = 512;
    local_38 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    if (__builtin_expect(!!((v4 | (uint8_t)sub_1405778d0(&local_38, v9, ((struct s_14005d3e0_1 *)(local_44)), v7)) != 0), 0)) {
        sub_140d525f0(((struct s_140d525f0_0 *)(((char *)((void *)a1)) + 3256))); return;
    }
    v10 = (struct s_140d52400_38 *)sub_1450ab0d0(v1->f0x9c_32);
    if (__builtin_expect(!!(v10 == NULL), 0)) {
        sub_140d525f0(((struct s_140d525f0_0 *)(((char *)((void *)a1)) + 3256))); return;
    }
    v11 = (struct s_1454164a0_2 *)sub_140d52800(((struct class_146396d00 *)(((char *)((void *)v10)) + 400)));
    v12 = (struct s_140d52400_39 *)v10->f0x10_64;
    v13 = (struct s_140d52400_40 *)sub_140c59a70(v12->f0x60_32, ((void *)(v12->f0x68_64)), v11);
    if (__builtin_expect(!!(v13 == NULL), 1)) {
        sub_140d525f0(((struct s_140d525f0_0 *)(((char *)((void *)a1)) + 3256))); return;
    }
    v14 = ((struct s_14060db70_36 *)(*(ptr_u *)(*(uint64_u *)(v13->f0x78_64 + 40) + 16)));
    v15 = v14->f0x348_32;
    if (((uint8_t)v15 & 0x10) != 0) {
        if (v6 || (v15 & 0x400) != 0) {
            sub_140d525f0(((struct s_140d525f0_0 *)(((char *)((void *)a1)) + 3256))); return;
        }
    } else {
        if (v6) {
            sub_140d525f0(((struct s_140d525f0_0 *)(((char *)((void *)a1)) + 3256))); return;
        }
        if ((v15 & 0x400) != 0) {
            sub_140d525f0(((struct s_140d525f0_0 *)(((char *)((void *)a1)) + 3256))); return;
        }
        if (__builtin_expect(!!((v14->f0x34c_32 & 0x20) == 0), 0)) {
            sub_140d525f0(((struct s_140d525f0_0 *)(((char *)((void *)a1)) + 3256))); return;
        }
    }
    v16 = (struct s_140d52400_44 *)sub_140533e30(v5->f0x17c_32, ((void *)(v5->f0x180_64)), v11);
    if (v16 == NULL) {
        sub_140d525f0(((struct s_140d525f0_0 *)(((char *)((void *)a1)) + 3256))); return;
    }
    v17 = v16->f0x18_32;
    if (v17 == 0x1ffff) {
        sub_140d525f0(((struct s_140d525f0_0 *)(((char *)((void *)a1)) + 3256))); return;
    }
    v18 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v19 = v17 & 0x1ffff;
    v20 = *(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2));
    if ((~v20 & v18->f0x30_32) == 0) {
        if ((v20 & 0x7fe0000) == (v17 & 0xfffe0000)) {
            v21 = (void *)v18->f0x0_64;
            if (v21 != NULL) {
                sub_143062960(((struct s_140d525f0_0 *)(((char *)((void *)a1)) + 3256)), ((struct s_1400016d0_33 *)(a1->f0x8_64)), *(uint32_u *)&g_14abbef4c, ((struct s_1400016d0_33 *)(((char *)(v21)) + v19 * v18->f0x8_32))); return;
            }
        }
    }
    sub_140d525f0(((struct s_140d525f0_0 *)(((char *)((void *)a1)) + 3256))); return;
}

void sub_140d525f0(struct s_140d525f0_0 *a1)
{
    struct s_1452dfd90_0 *v1;

    sub_140d52650(a1);
    if (__builtin_expect(!!(a1->f0x8_64 != 0), 0)) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v1 = (struct s_1452dfd90_0 *)a1->f0x8_64;
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            sub_1452dfd90(v1, ((char *)((void *)a1)) + 8);
        }
        a1->f0x8_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    a1->f0x10_64 = 0;
    a1->f0x0_8 = a1->f0x0_8 & 0xfe;
    return;
}

void sub_140d52650(struct s_140d52650_0 *a1)
{
    int32_t v1, v6, v7;
    void *v2, *v8, *v13;
    uint64_t v3, v11, v14;
    struct s_140d52650_33 *v4;
    uint32_t v5, v10, v12;
    int64_t v9;
    struct s_140d52650_32 *v15, *v16;

    v1 = a1->f0x20_32;
    if (__builtin_expect(!!(v1 > 0), 0)) {
        v2 = (void *)a1->f0x18_64;
        v3 = 0;
        for (;;) {
            v4 = ((struct s_140d52650_33 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3))));
            if (v4 != NULL) break;
            v3 = v3 + 1;
            if ((uint32_t)v1 == v3) {
                v5 = v1;
                goto L_b1;
            }
        }
        for (;;) {
            sub_141900350(((struct s_141900350_0 *)(((char *)((void *)v4)) + 16)));
            v6 = a1->f0x20_32;
            v4 = (struct s_140d52650_33 *)v4->f0x230_64;
            if (v4 == NULL) {
                v7 = v3 + 1;
                if (v7 < v6) {
                    v8 = (void *)a1->f0x18_64;
                    v9 = (int64_t)v7 + 1;
                    for (;;) {
                        v4 = ((struct s_140d52650_33 *)(*(ptr_u *)(((char *)(v8)) + (v9 << 3) - 8)));
                        if (v4 != NULL) break;
                        if (v9 < v6) {
                            v9 = v9 + 1;
                        } else {
                            break;
                        }
                    }
                    v3 = v9 - 1;
                }
            }
            if (v4 == NULL) {
                v5 = v6;
                break;
            }
        }
    } else {
        v5 = v1;
    }
L_b1:
    v10 = a1->f0x28_32;
    if (__builtin_expect(!!(((v10 != 0) & (v5 != 0)) != 1), 0)) {
        a1->f0x28_32 = 0;
        sub_140d52780(((struct s_1400016d0_33 *)(a1->f0x8_64))); return;
    }
    v11 = 0;
    v12 = v10;
    for (;;) {
        v13 = (void *)a1->f0x18_64;
        v14 = v11 << 3;
        v15 = ((struct s_140d52650_32 *)(*(ptr_u *)(((char *)(v13)) + v14)));
        if (v15 != NULL) {
            do {
                v16 = (struct s_140d52650_32 *)v15->f0x230_64;
                sub_1419001f0(((struct s_141900350_0 *)(((char *)((void *)v15)) + 16)));
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v15, 64);
                v12 = v12 - 1;
                v15 = v16;
            } while (v15 != NULL);
            v13 = (void *)a1->f0x18_64;
        }
        *(uint64_u *)(((char *)(v13)) + v14) = 0;
        v11 = v11 + 1;
        if (((v11 < v5) & (v12 != 0)) == 0) break;
    }
    a1->f0x28_32 = 0;
    sub_140d52780(((struct s_1400016d0_33 *)(a1->f0x8_64))); return;
}

void sub_140d52780(struct s_1430628e0_0 *a1)
{
    uint8_t local_58[72];

    if (__builtin_expect(!!(a1 != NULL), 0)) {
        sub_145224aa0(((struct s_1400ff690_0 *)(local_58)), a1);
        sub_141426a70(((struct s_1405054d0_0 *)(*(uint64_u *)&g_14a9b3e18)), 0xf5d89592, ((struct s_1404e9720_34 *)(local_58)));
        sub_141426a70(((struct s_1405054d0_0 *)(*(uint64_u *)&g_14a9b3e18)), 0x704f67a2, ((struct s_1404e9720_34 *)(local_58)));
        sub_141426a70(((struct s_1405054d0_0 *)(*(uint64_u *)&g_14a9b3e18)), 0xd8f68cc, ((struct s_1404e9720_34 *)(local_58)));
        sub_141426a70(((struct s_1405054d0_0 *)(*(uint64_u *)&g_14a9b3e18)), 0x29ff9ad3, ((struct s_1404e9720_34 *)(local_58)));
        sub_1430628e0(a1);
    }
    return;
}

void *sub_140d52800(struct s_140d52800_0 *a1)
{
    struct s_140d52800_32 *v1;
    uint32_t v2;
    struct s_140d52800_33 *v3;
    struct s_140d52800_34 *v4, *v13;
    uint8_t v5, v7, v17;
    void *v6, *v19;
    uint64_t v8, v9, v10, v11, v14, v15, v16, v18;
    int32_t v12;
    uint32_t local_21c;
    uint8_t local_218[424];

    v1 = (struct s_140d52800_32 *)VCALL(a1, 21)(a1);
    if (v1 == NULL) {
        return (void *)&g_14abb6900;
    }
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_144e238f0(v2) == 0) {
        return (void *)&g_14abb6900;
    }
    v3 = (struct s_140d52800_33 *)sub_1450e1520(v2);
    if (v3 == NULL || v3->f0xa8_32 == -1) {
        return (void *)&g_14abb6900;
    }
    v4 = (struct s_140d52800_34 *)v3->f0x90_64;
    v5 = 1;
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        v6 = (void *)v4->f0x20_64;
        if (v6 == NULL) {
            v7 = 1;
            v6 = NULL;
        } else {
            sub_1450e1570(((struct s_1410105f0_0 *)(local_218)), v6, v1);
            v8 = sub_141138050(((struct s_141138050_0 *)(local_218)));
            *(uint32_u *)&local_218[412] = 0;
            v9 = *(uint64_u *)&local_218[416];
            if (v9 != 0) {
                sub_144d9c130(v9);
            }
            *(uint32_u *)&local_218[408] = 0;
            *(uint64_u *)&local_218[416] = 0;
            *(uint32_u *)&local_218[380] = 0;
            v10 = *(uint64_u *)&local_218[384];
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
            v7 = 0;
            v5 = (uint8_t)v8 ^ 1;
        }
    } else {
        v7 = 1;
        v6 = NULL;
    }
    v11 = sub_140d52a40(((struct class_146393b60 *)(a1->f0x8_64)), 2, 1, 0xffffffff);
    v12 = a1->f0x238_32;
    if (v7 == 0) {
        local_21c = v11;
        if ((uint8_t)sub_1450e1330(v6, 156) != 0) {
            v13 = (struct s_140d52800_34 *)v3->f0x90_64;
            sub_1410105f0(((struct s_1410105f0_0 *)(local_218)), ((struct s_1401eb240_34 *)(v13 != NULL ? (uint64_t)v13 : (uint64_t)&g_14ab6c9c8)), ((struct s_1405334e0_37 *)(a1->f0x8_64)), v1);
            v14 = sub_142551310(((struct s_1400535c0_35 *)(local_218)));
            *(uint32_u *)&local_218[412] = 0;
            v15 = *(uint64_u *)&local_218[416];
            if (v15 != 0) {
                sub_144d9c130(v15);
            }
            *(uint32_u *)&local_218[408] = 0;
            *(uint32_u *)&local_218[380] = 0;
            *(uint64_u *)&local_218[416] = 0;
            v16 = *(uint64_u *)&local_218[384];
            if (v16 != 0) {
                sub_144d9c130(v16);
            }
            v17 = (uint8_t)v14 ^ 1;
        } else {
            v17 = 0;
        }
        v11 = local_21c;
    } else {
        v17 = 0;
    }
    if ((v5 | ((int32_t)v11 > v12)) != 0 || v17 != 0) {
        v18 = v3->f0x90_64;
        v19 = (void *)(v18 != 0 ? v18 : (uint64_t)&g_14abb6900);
    } else {
        v19 = (void *)&g_14abb6900;
    }
    return v19;
}

uint64_t class_146396d00::vf21()
{
    struct s_140d52a00_32 *v1;
    uint64_t v2;

    v1 = (struct s_140d52a00_32 *)sub_140d52a30(this);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = v1->f0x30_8 == 3 ? (uint64_t)v1 : 0;
    }
    return v2;
}

void *sub_140d52a30(struct class_146396d00 *a1)
{
    return *(ptr_u *)(a1->f0x8_64 + 304);
}

int32_t sub_140d52a40(struct s_140d52a40_0 *a1, uint32_t a2, uint8_t a3, int32_t a4)
{
    struct s_140d52a40_38 *v1;
    uint64_t v2, v3, v6, v7, v8, v11, v12, v13, v16, v17, v18;
    uint32_t v4, v9;
    struct s_140d52a40_43 *v5;
    struct s_140d52a40_39 *v10;
    int32_t v14, v15;
    uint8_t local_408[16];
    uint8_t local_3f8[31];
    uint8_t local_3d9[89];
    uint8_t local_358[31];
    uint8_t local_339[89];
    uint8_t local_2b8[31];
    uint8_t local_299[393];
    uint8_t local_e0[31];
    uint8_t local_c1[89];

    *(uint32_u *)local_408 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        *(uint32_u *)&local_408[4] = 0xffffffff;
        if (v1->f0x8_8 == 0) {
            sub_1455db994();
        }
    } else {
        *(uint32_u *)&local_408[4] = 0xffffffff;
    }
    *(uint64_u *)&local_408[8] = 0xffffffff;
    sub_144f97310(((struct s_1400fb0d0_1 *)(local_3f8)), ((uint64_t)(a1)), ((struct s_141322e40_0 *)(local_408)), 0);
    sub_1400fb230(((struct s_1400fb230_0 *)(local_3f8)), ((struct s_1400fb230_1 *)(local_2b8)));
    sub_1400fb340(((struct s_1400fb340_0 *)(local_2b8)), ((struct s_1400fb230_1 *)(local_e0)));
    v2 = *(uint64_u *)&local_299[81];
    if (v2 != 0) {
        ((fn_t)v2)((uint64_t)local_299 & 0xfffffffffffffff0);
    }
    v3 = *(uint64_u *)&local_3d9[81];
    if (v3 != 0) {
        ((fn_t)v3)((uint64_t)local_3d9 & 0xfffffffffffffff0);
    }
    sub_1400fb180(((struct s_1400fb180_0 *)(local_e0)), ((struct s_1400fb0d0_1 *)(local_3f8)));
    sub_1400fb0d0(((struct s_1400fb0d0_0 *)(local_e0)), ((struct s_1400fb0d0_1 *)(local_358)));
    if ((uint8_t)sub_144f97150(((struct s_144f971b0_0 *)(local_3f8)), ((struct s_144f971b0_0 *)(local_358))) == 0) {
        v4 = 0;
    } else if (a3 == 0) {
        if (a4 == -1) {
            v4 = 0;
            do {
                v5 = (struct s_140d52a40_43 *)sub_144f97140(((struct s_1400fb0d0_1 *)(local_3f8)));
                if (*(uint32_u *)(*(uint64_u *)(*(uint64_u *)(v5->f0x78_64 + 40) + 16) + 48) != a2) goto continue_b38;
                sub_140b7a090(((struct s_140b7a090_0 *)(local_2b8)), v5, ((void *)(a1->f0x130_64)));
                v6 = sub_141138050(((struct s_141138050_0 *)(local_2b8)));
                *(uint32_u *)&local_299[381] = 0;
                v7 = *(uint64_u *)&local_299[385];
                if (v7 != 0) {
                    sub_144d9c130(v7);
                }
                *(uint32_u *)&local_299[377] = 0;
                *(uint64_u *)&local_299[385] = 0;
                *(uint32_u *)&local_299[349] = 0;
                v8 = *(uint64_u *)&local_299[353];
                if (v8 != 0) {
                    sub_144d9c130(v8);
                }
                v4 = v4 + (uint8_t)v6;
            continue_b38:
                sub_144f97160(((struct s_1400fb0d0_1 *)(local_3f8)));
            } while ((uint8_t)sub_144f97150(((struct s_144f971b0_0 *)(local_3f8)), ((struct s_144f971b0_0 *)(local_358))) != 0);
        } else {
            v9 = 0;
            do {
                v10 = (struct s_140d52a40_39 *)sub_144f97140(((struct s_1400fb0d0_1 *)(local_3f8)));
                if (*(uint32_u *)(*(uint64_u *)(*(uint64_u *)(v10->f0x78_64 + 40) + 16) + 48) != a2) goto continue_b27;
                sub_140b7a090(((struct s_140b7a090_0 *)(local_2b8)), v10, ((void *)(a1->f0x130_64)));
                v11 = sub_141138050(((struct s_141138050_0 *)(local_2b8)));
                *(uint32_u *)&local_299[381] = 0;
                v12 = *(uint64_u *)&local_299[385];
                if (v12 != 0) {
                    sub_144d9c130(v12);
                }
                *(uint32_u *)&local_299[377] = 0;
                *(uint64_u *)&local_299[385] = 0;
                *(uint32_u *)&local_299[349] = 0;
                v13 = *(uint64_u *)&local_299[353];
                if (v13 != 0) {
                    sub_144d9c130(v13);
                }
                if ((uint8_t)v11 == 0) goto continue_b27;
                v14 = v9 + 1;
                if (v14 >= a4) {
                    v4 = v14;
                    goto L_b15;
                }
                v9 = 1;
            continue_b27:
                sub_144f97160(((struct s_1400fb0d0_1 *)(local_3f8)));
            } while ((uint8_t)sub_144f97150(((struct s_144f971b0_0 *)(local_3f8)), ((struct s_144f971b0_0 *)(local_358))) != 0);
            v4 = v9;
        }
    } else {
        v4 = 0;
        do {
            if (*(uint32_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(sub_144f97140(((struct s_1400fb0d0_1 *)(local_3f8))) + 120) + 40) + 16) + 48) != a2) goto continue_b10;
            v15 = v4 + 1;
            if (((v15 < a4) | (a4 == -1)) != 1) {
                v4 = v15;
                goto L_b15;
            }
            v4 = v15;
        continue_b10:
            sub_144f97160(((struct s_1400fb0d0_1 *)(local_3f8)));
        } while ((uint8_t)sub_144f97150(((struct s_144f971b0_0 *)(local_3f8)), ((struct s_144f971b0_0 *)(local_358))) != 0);
    }
L_b15:
    v16 = *(uint64_u *)&local_339[81];
    if (v16 != 0) {
        ((fn_t)v16)((uint64_t)local_339 & 0xfffffffffffffff0);
    }
    v17 = *(uint64_u *)&local_3d9[81];
    if (v17 != 0) {
        ((fn_t)v17)((uint64_t)local_3d9 & 0xfffffffffffffff0);
    }
    v18 = *(uint64_u *)&local_c1[81];
    if (v18 != 0) {
        ((fn_t)v18)((uint64_t)local_c1 & 0xfffffffffffffff0);
    }
    return v4;
}

void sub_140d52de0(struct s_140d52de0_0 *a1)
{
    struct s_140d52de0_32 *v1;
    uint32_t v2, v6, v9, v11, v15, v17, v18, v24, v25, v28, v31, v32, v54, v55, v56, v57, v60, v61, v62,
        v65, v66, v69, v70, v71, v73, v75, v76;
    struct s_145454950_0 *v3;
    uint64_t v4, v8, v22, v29, v45, v46, v48, v49, v58, v63, v67;
    bool v5, v52;
    struct s_140066b50_0 *v7;
    uint8_t v10, v21, v35, v51;
    struct s_140d52de0_35 *v12;
    struct s_14131faa0_0 *v13;
    struct s_140d52de0_36 *v14;
    struct s_140d52de0_37 *v16;
    void *v19, *v26, *v27, *v33, *v47, *v72, *v77;
    struct s_140d52de0_38 *v20;
    struct s_1409112e0_0 *v23;
    struct s_140d52de0_39 *v30;
    struct s_140d52de0_41 *v34;
    struct s_144fe0120_0 *v36;
    uint128_t v37, v38, v39, v40, v41, v42, v43, v78, v79, v82, v84, v86, v88;
    struct s_140d52de0_46 *v44;
    struct s_140d52de0_47 *v50;
    struct s_140d52de0_48 *v53;
    struct s_140d52de0_49 *v59;
    struct s_140d52de0_43 *v64;
    struct s_140d52de0_44 *v68;
    struct s_140d52de0_40 *v74;
    float v80, v81, v83, v85, v87;
    uint32_t local_12c;
    uint64_t local_128;
    uint64_t local_120;
    uint64_t local_118;
    uint64_t local_110;
    uint8_t local_108[48];
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = (struct s_140d52de0_32 *)a1->f0x8_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_145454950_0 *)sub_144f20050(v2);
    v4 = sub_144e6ea40(v2);
    v5 = v4 == 0;
    if (__builtin_expect(!!(v5), 0)) {
        if (v3 == NULL) {
            return;
        }
        v6 = v2;
        v7 = NULL;
    } else {
        v7 = (struct s_140066b50_0 *)sub_144e6e9f0(((void *)(v4)));
        v8 = sub_14044d3a0(v7, 0x5d32a3a3);
        if (__builtin_expect(!!(v3 == NULL || (uint8_t)v8 != 0), 0)) {
            return;
        }
        v6 = v1->f0x9c_32;
    }
    v9 = *(uint32_u *)(*(uint64_u *)(((char *)(sub_144da6540(v6))) + 4224) + 28);
    if (v5) {
        v10 = 0;
    } else if ((uint8_t)sub_140066b50(v7, 0x85f13c30) != 0) {
        v10 = 1;
    } else {
        v10 = (uint8_t)sub_140066b50(v7, 0x529da3c6);
    }
    v11 = v1->f0x9c_32;
    v12 = (struct s_140d52de0_35 *)sub_1450e1520(v11);
    local_128 = (uint64_t)v1;
    if (v12 == NULL) {
        v13 = NULL;
    } else {
        v14 = (struct s_140d52de0_36 *)v12->f0x90_64;
        if (v14 == NULL) {
            v13 = NULL;
        } else {
            v15 = v14->f0x18_32;
            if (v15 == 0x1ffff) {
                v13 = NULL;
            } else {
                v16 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                v17 = v15 & 0x1ffff;
                v18 = *(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2));
                if ((~v18 & v16->f0x30_32) != 0) {
                    v13 = NULL;
                } else if ((v18 & 0x7fe0000) != (v15 & 0xfffe0000)) {
                    v13 = NULL;
                } else {
                    v19 = (void *)v16->f0x0_64;
                    if (v19 == NULL) {
                        v13 = NULL;
                    } else {
                        v13 = (struct s_14131faa0_0 *)sub_144eaa5a0(*(uint32_u *)(((char *)(v19)) + v17 * v16->f0x8_32 + 156));
                    }
                }
            }
        }
    }
    v20 = (struct s_140d52de0_38 *)sub_144f3a1d0(v11);
    if (v20 == NULL) {
        v21 = 0;
    } else {
        v21 = v20->f0x75c_32 != 0;
    }
    if (v13 == NULL) {
        sub_14156e830(((struct s_14156e830_0 *)(a1)), v7); return;
    }
    v22 = sub_14131faa0(v13);
    if (!((v9 >> 19) & 1)) {
        sub_14156e830(((struct s_14156e830_0 *)(a1)), v7); return;
    }
    if ((uint8_t)v22 == 0) {
        sub_14156e830(((struct s_14156e830_0 *)(a1)), v7); return;
    }
    if (((v10 | v21) & 1) != 0) {
        sub_14156e830(((struct s_14156e830_0 *)(a1)), v7); return;
    }
    v23 = (struct s_1409112e0_0 *)local_128;
    if (v5) {
        return;
    }
    v24 = *(uint32_u *)&g_14abbef40;
    v25 = v24 - a1->f0xc54_32;
    *(uint8_t *)local_108 = 1;
    sub_140264ac0(v7, 0xcbe2a5b4, local_108, 0x8000);
    if (v25 >= 501) {
        local_110 = (uint64_t)v7;
        sub_145454950(v3, ((struct s_140cac2c0_32 *)(local_108)));
        v26 = *(ptr_u *)&local_108[8];
        v27 = *(ptr_u *)&local_108[16];
        if (v26 == v27) {
            a1->f0xc54_32 = v24;
            a1->f0xc50_32 = 0x1ffff;
        } else {
            do {
                v28 = *(uint32_u *)v26;
                v29 = (uint64_t)v28 & 0x1ffff;
                if (v29 == 0x1ffff) goto continue_b35;
                v30 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v28 >> 17) & 0x1f) << 3))));
                if (v30 == NULL) goto continue_b35;
                v31 = *(uint32_u *)(v30->f0x28_64 + (v29 << 2));
                if (((v31 >> 17) & 0x3ff) != v28 >> 22) goto continue_b35;
                v32 = v30->f0x30_32;
                if ((v31 & v32) != v32) goto continue_b35;
                v33 = (void *)v30->f0x0_64;
                if (v33 == NULL) goto continue_b35;
                *(ptr_u *)local_108 = v26;
                local_12c = v24;
                v34 = ((struct s_1400016d0_33 *)(((char *)(v33)) + (uint32_t)v29 * v30->f0x8_32));
                v35 = 0;
                for (;;) {
                    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v34->f0x20_64 + 612)) != 0) {
                        v36 = (struct s_144fe0120_0 *)local_128;
                        if (__builtin_expect(!!((uint8_t)sub_144fe0120(v36, v34, 1, ((uint64_t)v30 & 0xffffffffffffff00) | 1, 1, 1) == 0), 0)) {
                            v37 = *(uint128_t *)(((char *)((void *)v36)) + 112);
                            v38 = *(uint128_t *)(((char *)((void *)v34)) + 112);
                            *(uint128_t *)&local_108[32] = v_sub16x8(v38, v37);
                            v39 = v_shuffle32x4(v_fsub32x4(v38, v37), *(uint128_u *)&local_108[32], 0, 1, 2, 7);
                            v40 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v39, v39, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v41 = v_fmuladd32x4(v_shuffle64x2(v40, v40, 1, 3), 0x4200000042000000, v39);
                            v42 = v_shuffle32x4(v_fmul32x4(v41, v41), 0, 0, 1, 2, 7);
                            v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
                            if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7)), u128(0x42c8000042c80000, 0x42c8000042c80000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                                v44 = (struct s_140d52de0_46 *)sub_144f20050(*(uint32_u *)(local_128 + 156));
                                if (__builtin_expect(!!(v44 == NULL), 1)) {
                                    v35 = 1;
                                } else {
                                    v45 = sub_140e34610(((struct class_14651ebd0 *)(v44)), v34);
                                    v46 = v44->f0x8_64;
                                    local_118 = v45;
                                    v47 = (void *)(v46 & 0xfffffffffffffff0);
                                    v48 = ((uint64_t)(sub_14067d720(((struct s_1400016d0_33 *)(v47)), v34, v45, 0)));
                                    if (__builtin_expect(!!(v48 != 0), 1)) {
                                        local_120 = v48;
                                        v49 = sub_145225720(((struct s_1400016d0_33 *)(v47)), v34->f0x30_8, v34->f0x9c_32, ((struct s_14034a970_35 *)(local_120)));
                                        v50 = (struct s_140d52de0_47 *)local_120;
                                        if (__builtin_expect(!!((uint8_t)v49 != 0), 1)) {
                                            v51 = v50->f0x104_8;
                                            v52 = v51 == 2;
                                            if ((v52 | (v50->f0xfc_32 != 0)) == 0) {
                                                v50->f0xfc_32 = *(uint32_u *)&g_14abbef40;
                                            }
                                            v35 = 1;
                                            if (v52) goto L_b79;
                                            if (v51 != 1) goto L_b52;
                                            v53 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                                            v54 = (uint32_t)(((uint64_t)v34 - v53->f0x0_64) / v53->f0x8_32) & 0x1ffff;
                                            a1->f0xc50_32 = (*(uint32_u *)(v53->f0x28_64 + ((uint64_t)v54 << 2)) & 0xfffe0000) | v54;
                                            break;
                                        }
                                    }
                                    v55 = atomic_add32((uint64_t)&g_14a952bc8, 1);
                                    if (__builtin_expect(!!(v55 > 255), 0)) {
                                        v56 = atomic_add32((uint64_t)&g_14a952bc8, 0xffffffff);
                                        v35 = 1;
                                    } else {
                                        sub_14037cfd0(((struct s_140152900_33 *)(g_14a952bd0 + ((uint64_t)v55 << 5))), ((struct s_1400016d0_33 *)(v47)), v34, local_118);
                                        v35 = 1;
                                    }
                                L_b79:
                                    v57 = a1->f0xc50_32;
                                    if (v57 == 0x1ffff) {
                                        v58 = 0;
                                    } else {
                                        v59 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                                        v60 = v57 & 0x1ffff;
                                        v61 = *(uint32_u *)(v59->f0x28_64 + ((uint64_t)v60 << 2));
                                        if ((~v61 & v59->f0x30_32) != 0) {
                                            v58 = 0;
                                        } else if ((v61 & 0x7fe0000) != (v57 & 0xfffe0000)) {
                                            v58 = 0;
                                        } else {
                                            v58 = v60 * v59->f0x8_32 + v59->f0x0_64;
                                        }
                                    }
                                    if ((uint64_t)v34 == v58) break;
                                }
                            }
                        }
                    }
                L_b52:
                    v26 = ((char *)(v26)) + 4;
                    for (;;) {
                        if (v26 != v27) {
                            v62 = *(uint32_u *)v26;
                            v63 = (uint64_t)v62 & 0x1ffff;
                            if (__builtin_expect(!!(v63 != 0x1ffff), 0)) {
                                v64 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v62 >> 17) & 0x1f) << 3))));
                                if (v64 != NULL) {
                                    v65 = *(uint32_u *)(v64->f0x28_64 + (v63 << 2));
                                    if (((v65 >> 17) & 0x3ff) == v62 >> 22) {
                                        v66 = v64->f0x30_32;
                                        if ((v65 & v66) != v66) {
                                            v67 = 0;
                                            goto continue_b60;
                                        }
                                        v67 = v64->f0x8_32 * (uint32_t)v63 + v64->f0x0_64;
                                        goto continue_b60;
                                    }
                                }
                            }
                            v67 = 0;
                            goto continue_b60;
                        }
                    L_b87:
                        a1->f0xc54_32 = local_12c;
                        if ((v35 & 1) == 0) {
                            a1->f0xc50_32 = 0x1ffff;
                            v23 = (struct s_1409112e0_0 *)local_128;
                            v7 = (struct s_140066b50_0 *)local_110;
                            goto L_b39;
                        }
                        v23 = (struct s_1409112e0_0 *)local_128;
                        v7 = (struct s_140066b50_0 *)local_110;
                        goto L_b39;
                    continue_b60:
                        if (v67 == 0) {
                            v26 = ((char *)(v26)) + 4;
                        } else {
                            break;
                        }
                    }
                    if ((uint32_t)v63 == 0x1ffff) goto L_b87;
                    v68 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v62 >> 17) & 0x1f) << 3))));
                    if (v68 == NULL) goto L_b87;
                    v69 = *(uint32_u *)(v68->f0x28_64 + (v63 << 2));
                    v70 = (v69 >> 17) & 0x3ff;
                    if (v70 != v62 >> 22) goto L_b87;
                    v71 = v68->f0x30_32;
                    if ((v69 & v71) != v71) goto L_b87;
                    v72 = (void *)v68->f0x0_64;
                    if (v72 == NULL) goto L_b87;
                    v34 = ((struct s_1400016d0_33 *)(((char *)(v72)) + v68->f0x8_32 * (uint32_t)v63));
                    v30 = (struct s_140d52de0_39 *)(uint64_t)v70;
                }
                a1->f0xc54_32 = local_12c;
                v23 = (struct s_1409112e0_0 *)local_128;
                v7 = (struct s_140066b50_0 *)local_110;
                goto L_b39;
            continue_b35:
                v26 = ((char *)(v26)) + 4;
            } while (v26 != v27);
            a1->f0xc54_32 = v24;
            a1->f0xc50_32 = 0x1ffff;
        }
        v23 = (struct s_1409112e0_0 *)local_128;
        v7 = (struct s_140066b50_0 *)local_110;
    }
L_b39:
    v73 = a1->f0xc50_32;
    if (v73 == 0x1ffff) {
        sub_1400b25e0(v7, 0x436808df); return;
    }
    v74 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v75 = v73 & 0x1ffff;
    v76 = *(uint32_u *)(v74->f0x28_64 + ((uint64_t)v75 << 2));
    if ((~v76 & v74->f0x30_32) == 0) {
        if ((v76 & 0x7fe0000) == (v73 & 0xfffe0000)) {
            v77 = (void *)v74->f0x0_64;
            if (v77 != NULL) {
                local_c8 = *(uint128_t *)(((char *)(v77)) + v75 * v74->f0x8_32 + 112);
                sub_144dc3790(&local_c8, local_108);
                local_d8 = *(uint128_t *)(((char *)((void *)v23)) + 112);
                sub_144dc3790(&local_d8, &local_b8);
                v78 = v_fsub32x4(*(uint128_t *)local_108, local_b8);
                v79 = sub_144f7b090(v78, v_shuffle32x4(v78, v78, 1, 1, 3, 3));
                v80 = as_f32((uint32_t)sub_1409112e0(v23)) - as_f32((uint32_t)v79);
                v81 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v80), 0x40490fdb, 0xc0490fdb));
                v82 = fmodf(v81 + v80, 6.2831855f);
                v83 = as_f32((uint32_t)v82) - v81;
                v84 = v_select32x4(insert128(v82, (uint32_t)-(int32_t)(v83 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v82, as_u32(v83), 0, 32));
                v85 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v84)), 0x40490fdb, 0xc0490fdb));
                v86 = fmodf(v85 + as_f32((uint32_t)v84), 6.2831855f);
                v87 = as_f32((uint32_t)v86) - v85;
                v88 = v_select32x4(insert128(v86, (uint32_t)-(int32_t)(v87 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v86, as_u32(v87), 0, 32));
                *(uint32_u *)local_108 = v_select32x4(insert128(v84, (uint32_t)-(int32_t)(as_f32((uint32_t)v84) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v84) + 3.1415927f), v84, v88), v88);
                sub_14017c310(v7, 0x436808df, local_108, 0x8000);
                return;
            }
        }
    }
    sub_1400b25e0(v7, 0x436808df); return;
}

void class_1466d27d8::sub_140d53660()
{
    void *v1, *v2, *v3;
    uint128_t v4, v7, v8;
    uint64_t v5, v6;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    this->sub_140d53cb0();
    this->sub_140d54820();
    v1 = ((char *)((void *)this)) + 80;
    v2 = ((char *)((void *)this)) + 96;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    v3 = ((char *)((void *)this)) + 16;
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v3)) & 7) != 0 || (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)this)) + 48))) & 7) != 0), 1)) {
        *(uint128_t *)v1 = *(uint128_t *)v3;
        v4 = *(uint128_t *)(((char *)((void *)this)) + 48);
        *(uint128_t *)v2 = v4;
    } else {
        v5 = this->f0x20_64;
        v6 = this->f0x40_64;
        if ((v5 | v6) != 0) {
            if (v5 != 0) {
                local_38 = *(uint128_t *)(v5 + 112);
                sub_144dc3790(&local_38, &local_68);
                *(uint128_t *)v1 = local_68;
            }
            if (v6 != 0) {
                local_48 = *(uint128_t *)(v6 + 112);
                sub_144dc3790(&local_48, &local_68);
                v7 = local_68;
                *(uint128_t *)v2 = v7;
            }
        } else {
            this->sub_140d54110();
        }
    }
    v8 = *(uint128_t *)v2;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v8, 0)) & 7) != 0) {
        local_58 = v8;
        sub_140d53840(&local_58);
    }
    this->sub_140d53f80();
    ((struct class_1466d2b30 *)((struct class_1466d2b30 *)((uint64_t)this + 120)))->vf2((uint64_t)(0)); return;
}

int32_t class_1466d2b30::vf2(uint64_t x1)
{
    int32_t v1, v10;
    void *v2, *v11;
    uint64_t v3;
    struct s_140d53790_32 *v4;
    uint32_t v5, v9;
    float v6, v7;
    bool v8;
    int64_t v12;

    sub_140d53b60(this);
    v1 = this->f0x40_32;
    if (v1 < 1) {
        return v1;
    }
    v2 = (void *)this->f0x38_64;
    v3 = 0;
    for (;;) {
        v4 = ((struct s_140d53790_32 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3))));
        if (v4 != NULL) {
            v5 = v1;
            break;
        }
        v3 = v3 + 1;
        if ((uint32_t)v1 == v3) {
            return v1;
        }
    }
    do {
        v6 = v4->f0x4_f32;
        v7 = v4->f0x8_f32;
        v8 = f32_unordered(v7, v6);
        if (f32_lessgreater(v7, v6) || v8) {
            sub_1443a21b0(this, v4->f0x0_32, ((struct s_140008a30_3 *)(((char *)((void *)v4)) + 4)));
            v9 = v4->f0x4_32;
            v5 = this->f0x40_32;
        } else {
            v9 = as_u32(v6);
        }
        v4->f0x8_32 = v9;
        v4 = (struct s_140d53790_32 *)v4->f0x10_64;
        if (v4 != NULL) continue;
        v10 = v3 + 1;
        if (v10 >= (int32_t)v5) continue;
        v11 = (void *)this->f0x38_64;
        v12 = (int64_t)v10 + 1;
        for (;;) {
            v4 = ((struct s_140d53790_32 *)(*(ptr_u *)(((char *)(v11)) + (v12 << 3) - 8)));
            if (v4 != NULL) break;
            if (v12 < (int32_t)v5) {
                v12 = v12 + 1;
            } else {
                break;
            }
        }
        v3 = v12 - 1;
    } while (v4 != NULL);
    return v5;
}

void sub_140d53840(void *a1)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8;
    float v9;

    v1 = *(uint128_t *)(((char *)(sub_145073c10())) + 432);
    v2 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v3 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v2, v2, 1, 3)), 0x4200000042000000, v_fneg32x4(v1)), *(uint128_u *)a1);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fmul32x4(v3, rsqrtps(v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))));
    v7 = v_shuffle64x2(v6, v6, 1, 2);
    if (!(as_f32((uint32_t)v7) > -1.0f)) {
        v8 = 0xbfc90fdb;
    } else if (!(1.0f > as_f32((uint32_t)v7))) {
        v8 = 0x3fc90fdb;
    } else {
        v8 = asinf(v7);
    }
    v9 = f32_max_x86(as_f32((uint32_t)v7 ^ 0x80000000), as_f32((uint32_t)v7)) + -1.0f;
    sub_140d53940(~(uint128_t)(uint32_t)-(int32_t)(0.0f <= v9) & as_u128(atan2f(v6 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v6, v6, 1, 1, 3, 3))), v8); return;
}

void sub_140d53940(uint128_t a1, uint128_t a2)
{
    sub_140d53970(a1);
    sub_140d539a0(a2);
    sub_145200680();
    sub_140d54460(); return;
}

void sub_140d53970(uint128_t a1)
{
    sub_145200680();
    sub_140d53a50(a1); return;
}

void sub_140d539a0(uint128_t a1)
{
    sub_145200680();
    sub_140d539d0(a1); return;
}

void sub_140d539d0(uint128_t a1)
{
    uint128_t v1;
    uint32_t v2;

    if ((uint8_t)sub_140ea7270(a1) == 0) {
        return;
    }
    sub_1400fd6e0(((struct s_1400716e0_0 *)(&g_149a62808)));
    ((int32_t (*)(FD_ANYARGS))sub_145454f10)(a1,   &v1);
    v2 = *(uint32_u *)&g_14a95835c;
    *(uint32_u *)&g_149a627a4 = v1;
    *(uint32_u *)&g_149a627ac = 0x40000000;
    *(uint16_u *)&g_149a627b4 = 261;
    *(uint32_u *)&g_149a627b0 = v2;
    *(uint8_t *)&g_149a627b6 = 0;
    sub_140522430(((struct s_1400716e0_0 *)(&g_149a62808))); return;
}

void sub_140d53a50(uint128_t a1)
{
    float v1, v3;
    uint128_t v2, v5;
    uint32_t v4;

    if ((uint8_t)sub_140ea7270(a1) == 0) {
        return;
    }
    sub_1400fd6e0(((struct s_1400716e0_0 *)(&g_149a62808)));
    v1 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)a1)), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v2 = fmodf(v1 + as_f32((uint32_t)a1), 6.2831855f);
    v3 = as_f32((uint32_t)v2) - v1;
    v4 = *(uint32_u *)&g_14a95835c;
    v5 = v_select32x4(insert128(v2, (uint32_t)-(int32_t)(v3 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v2, as_u32(v3), 0, 32));
    *(uint32_u *)&g_149a62790 = v_select32x4(insert128(a1, (uint32_t)-(int32_t)(as_f32((uint32_t)a1) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + as_f32((uint32_t)a1)), a1, v5), v5);
    *(uint32_u *)&g_149a62798 = 0x40000000;
    *(uint16_u *)&g_149a627a0 = 261;
    *(uint32_u *)&g_149a6279c = v4;
    *(uint8_t *)&g_149a627a2 = 0;
    sub_140522430(((struct s_1400716e0_0 *)(&g_149a62808))); return;
}

void sub_140d53b60(struct class_1466d2b30 *a1)
{
    void *v1, *v9, *v11;
    uint64_t v2, v3, v6;
    uint32_t v4, v7, v8, v10;
    uint8_t v5;
    uint128_t v12;
    float v13;
    uint32_t local_60;
    uint32_t local_5c;

    if (__builtin_expect(!!(a1->f0x50_64 == 0), 1)) {
        return;
    }
    if (a1->f0x58_8 != 0) {
        return;
    }
    if (*(uint16_u *)&g_146cece44 == 0) {
        return;
    }
    v1 = ((char *)((void *)a1)) + 56;
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v3 = 4;
    v4 = 0xf000;
    v5 = 0;
    v6 = 0;
    do {
        v7 = *(uint32_u *)(*(uint64_u *)&g_146cece28 + v3);
        local_60 = v7;
        v8 = v7 & 0xf000;
        if (v4 != v8) {
            v9 = (void *)a1->f0x50_64;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 3))(v9, v8)   == 0) {
                v10 = v8;
                v5 = 0;
                goto continue_b16;
            }
            v10 = v8;
        } else {
            if (__builtin_expect(!!((v5 & 1) == 0), 0)) {
                v10 = v4;
                v5 = 0;
                goto continue_b16;
            }
            v10 = v4;
        }
        v11 = (void *)a1->f0x50_64;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)v2 == 0) {
            local_5c = 0;
        }
        v12 = VCALL(v11, 9)(v11, v7, &local_5c);
        v13 = *(float_u *)sub_140d53ea0(((struct s_1400f1680_0 *)(v1)), &local_60);
        v5 = 1;
        if (f32_lessgreater(v13, as_f32((uint32_t)v12)) || f32_unordered(v13, as_f32((uint32_t)v12))) {
            sub_140d53e20(a1, v7, v12);
        }
    continue_b16:
        v6 = v6 + 1;
        v3 = v3 + 12;
        v4 = v10;
    } while (v6 < *(uint16_u *)&g_146cece44);
    return;
}

void class_1466d27d8::sub_140d53cb0()
{
    void *v1;

    v1 = ((char *)((void *)this)) + 120;
    sub_140d53e20(((struct class_1466d2b30 *)(v1)), 0x3000, 0.0);
    sub_140d53e20(((struct class_1466d2b30 *)(v1)), 0x3001, 0.0);
    sub_140d53e20(((struct class_1466d2b30 *)(v1)), 0x3002, 0.0);
    sub_140d53e20(((struct class_1466d2b30 *)(v1)), 0x3003, 0.0);
    sub_140d53e20(((struct class_1466d2b30 *)(v1)), 0x3004, 0.0);
    sub_140d53e20(((struct class_1466d2b30 *)(v1)), 0x3005, 0.0);
    sub_140d53e20(((struct class_1466d2b30 *)(v1)), 0x3006, 0.0);
    sub_140d53e20(((struct class_1466d2b30 *)(v1)), 0x3007, 0.0);
    sub_140d53e20(((struct class_1466d2b30 *)(v1)), 0x3008, 0.0);
    sub_140d53e20(((struct class_1466d2b30 *)(v1)), 0x3009, 0.0);
    sub_140d53e20(((struct class_1466d2b30 *)(v1)), 0x300a, 0.0);
    sub_140d53e20(((struct class_1466d2b30 *)(v1)), 0x300b, 0.0);
    sub_140d53e20(((struct class_1466d2b30 *)(v1)), 0x300c, 0.0);
    sub_140d53e20(((struct class_1466d2b30 *)(v1)), 0x300d, 0.0);
    sub_140d53e20(((struct class_1466d2b30 *)(v1)), 0x300e, 0.0);
    sub_140d53e20(((struct class_1466d2b30 *)(v1)), 0x300f, 0.0);
    sub_140d53e20(((struct class_1466d2b30 *)(v1)), 0x3010, 0.0);
    sub_140d53e20(((struct class_1466d2b30 *)(v1)), 0x3011, 0.0);
    sub_140d53e20(((struct class_1466d2b30 *)(v1)), 0x3012, 0.0);
    sub_140d53e20(((struct class_1466d2b30 *)(v1)), 0x3013, 0.0); return;
}

void sub_140d53e20(struct class_1466d2b30 *a1, uint32_t a2, float a3)
{
    uint32_t local_1c;

    local_1c = a2;
    if ((uint8_t)((struct class_1466d2b30 *)(a1))->vf3(a2 & 0xf000) != 0) {
        *(float_u *)sub_140d53ea0(((struct s_1400f1680_0 *)(((char *)((void *)a1)) + 56)), &local_1c) = a3;
    }
    return;
}

int8_t class_1466d2b30::vf3(uint32_t a2)
{
    void *v1, *v4;
    uint32_t v2;
    uint64_t v3;

    v1 = (void *)this->f0x30_64;
    v2 = this->f0x2c_32;
    v3 = (uint64_t)v2 << 2;
    v4 = ((char *)(v1)) + v3;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        return v1 != v4;
    }
    do {
        if (*(uint32_u *)v1 == a2) {
            return v1 != v4;
        }
        v1 = ((char *)(v1)) + 4;
        v3 = v3 - 4;
    } while (v3 != 0);
    return v4 != v4;
}

void *sub_140d53ea0(struct s_140d53ea0_0 *a1, void *a2)
{
    uint32_t v1, v3, v8, v9, v11;
    uint64_t v2, v4, v10, v13;
    void *v5;
    struct s_140d53ea0_32 *v6, *v7;
    struct s_140d53ea0_33 *v12;

    v1 = a1->f0x8_32;
    if (v1 == 0) {
        sub_141922710(a1);
        v2 = a1->f0x8_32;
    } else {
        v2 = v1;
    }
    v3 = *(uint32_u *)a2;
    v4 = v3 % (uint32_t)v2;
    v5 = (void *)a1->f0x0_64;
    v6 = ((struct s_140d53ea0_32 *)(*(ptr_u *)(((char *)(v5)) + (v4 << 3))));
    v7 = v6;
    while (v7 != NULL) {
        if (v3 == v7->f0x0_32) {
            return ((char *)((void *)v7)) + 4;
        }
        v7 = (struct s_140d53ea0_32 *)v7->f0x10_64;
    }
    v8 = a1->f0x10_32 + 1;
    a1->f0x10_32 = v8;
    if (v8 != (uint32_t)v2) {
        v9 = v3;
    } else if (a1->f0x17_8 == 0) {
        v9 = v3;
    } else {
        v10 = sub_1400f6200(v2);
        sub_141b0f0f0(a1, (uint32_t)v10);
        v11 = *(uint32_u *)a2;
        v5 = (void *)a1->f0x0_64;
        v4 = v11 % a1->f0x8_32;
        v9 = v11;
        v6 = ((struct s_140d53ea0_32 *)(*(ptr_u *)(((char *)(v5)) + (v4 << 3))));
    }
    v12 = (struct s_140d53ea0_33 *)sub_144f97130(24);
    if (v12 != NULL) {
        v12->f0x0_32 = v9;
        v12->f0x4_64 = 0;
        v12->f0x10_64 = (uint64_t)v6;
    }
    v13 = v4 << 3;
    *(ptr_u *)(((char *)(v5)) + v13) = v12;
    return (void *)(*(uint64_u *)(a1->f0x0_64 + v13) + 4);
}

void class_1466d27d8::sub_140d53f80()
{
    uint64_t rbp;
    uint16_t v1, v4;
    void *v2, *v11, *v12, *v14;
    int64_t v3, v6;
    uint64_t v5, v7, v8, v10, v15, v18, v20;
    uint32_t v9, v13;
    int32_t v16, v17, v19, v23;
    v256_t v21, v22;

    if (__builtin_expect(!!(sub_1450718b0(((struct s_1400016d0_33 *)(*(uint64_u *)(this->f0x8_64 + 8) & 0xfffffffffffffff0)), 1) == 0), 1)) {
        return;
    }
    v1 = this->f0xf8_16;
    if (v1 == 0) {
        return;
    }
    v2 = ((char *)((void *)this)) + 120;
    v3 = v1;
    v4 = (uint64_t)v1 - 1;
    v5 = __clobbered_rdx;
    for (;;) {
        v6 = v3 - 1;
        v7 = this->f0xf0_64 + v6 * 80;
        v8 = sub_144ae1950(*(uint32_u *)(v7 + 32), (v5 & 0xffffffffffffff00) | *(uint8_t *)(v7 + 36));
        if ((uint32_t)v8 <= *(uint32_u *)(v7 + 8)) {
            v9 = (rbp & 0xffffffffffffff00) | *(uint8_t *)(v7 + 56);
            v10 = sub_144ae1950(*(uint32_u *)(v7 + 52), v9);
            if (__builtin_expect(!!((uint8_t)sub_140005970(v9) == 0 || (uint32_t)v10 > *(uint32_u *)(v7 + 12)), 0)) {
                v11 = (void *)(v7 + 40);
                ((struct class_146396ed0 *)((struct class_146396ed0 *)v11))->vf16();
                v12 = (void *)(v7 + 76);
                v13 = (rbp & 0xffffffffffffff00) | *(uint8_t *)v12;
                v14 = (void *)(v7 + 60);
                if (__builtin_expect(!!((uint8_t)sub_140005970(v13) == 0), 0)) {
                    sub_144ae1980(((struct s_144ae1940_0 *)(v14)));
                    v13 = (rbp & 0xffffffffffffff00) | *(uint8_t *)v12;
                }
                v15 = sub_144ae1950(*(uint32_u *)(v7 + 72), v13);
                if ((uint32_t)v15 <= *(uint32_u *)(v7 + 16)) {
                    v5 = __clobbered_rdx;
                    rbp = v13;
                } else {
                    ((struct class_146396ed0 *)((struct class_146396ed0 *)v14))->vf16();
                    sub_144ae1980(((struct s_144ae1940_0 *)(v11)));
                    v5 = __clobbered_rdx;
                    rbp = v13;
                }
            } else {
                sub_140d53e20(((struct class_1466d2b30 *)(v2)), *(uint32_u *)v7, *(uint32_u *)(v7 + 4));
                v5 = __clobbered_rdx;
                rbp = v9;
            }
        } else {
            v16 = (uint32_t)this->f0xf8_16 - 1;
            if (v16 <= (uint16_t)v6) {
                v5 = (uint32_t)v16;
            } else {
                v17 = v4;
                v18 = (uint64_t)((uint32_t)v4 << 4) * 5;
                do {
                    v19 = v17 + 1;
                    v20 = this->f0xf0_64 + v18;
                    v21 = *(v256_u *)(v20 + 80);
                    v22 = *(v256_u *)(v20 + 112);
                    *(v256_u *)(v20 + 48) = *(v256_u *)(v20 + 128);
                    *(v256_u *)(v20 + 32) = v22;
                    *(v256_u *)v20 = v21;
                    v23 = (uint32_t)this->f0xf8_16 - 1;
                    v17 = v19;
                    v18 = v18 + 80;
                } while (v23 > v17);
                v5 = (uint32_t)v23;
            }
            this->f0xf8_16 = v5;
        }
        v4 = (uint32_t)v4 - 1;
        if (v3 < 2) break;
        v3 = v6;
    }
    return;
}

void class_1466d27d8::sub_140d54110()
{
    uint64_t v1, v14, v23, v26;
    void *v2, *v8, *v9, *v17;
    uint128_t v3, v4, v5, v6, v7, v18, v19, v20, v21, v22, v33, v34;
    uint32_t v10, v25, v29, v30, v31;
    struct s_140d54110_33 *v11;
    uint8_t v12, v32;
    struct s_140d54110_34 *v13;
    struct s_140d54110_35 *v15;
    struct s_140d54110_40 *v16;
    struct s_140d54110_36 *v24;
    struct s_140d54110_38 *v27;
    struct s_140d54110_37 *v28;
    uint32_t local_9c;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    if (this->f0x70_8 != 0) {
        return;
    }
    v1 = *(uint64_u *)(this->f0x8_64 + 8) & 0xfffffffffffffff0;
    v2 = (void *)(v1 + 112);
    local_58 = *(uint128_t *)v2;
    sub_144dc3790(&local_58, &local_98);
    v3 = *(uint128_t *)(v1 + 80);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = rsqrtps(v6);
    v8 = ((char *)((void *)this)) + 96;
    *(uint128_t *)v8 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v_fmul32x4(v3, u128(0x41a0000041a00000, 0x41a0000041a00000)), local_98);
    v9 = (void *)(v1 + 156);
    v10 = *(uint32_u *)v9;
    v11 = (struct s_140d54110_33 *)sub_144dd7540(v10);
    if (v11 == NULL) {
        v12 = 0;
    } else {
        v12 = (v11->f0x898_64 != 0) & (v11->f0x10_8 >> 5);
    }
    v13 = (struct s_140d54110_34 *)sub_144da10f0(v10);
    v14 = ((uint64_t)(sub_145203960(((void *)(v13->f0x650_64)), ((void *)(v13->f0x660_64)), 157, 1)));
    if ((v12 != 0 || v14 != 0) && this->f0xd8_8 != 1) {
        *(uint128_t *)v8 = 0;
    } else {
        v15 = (struct s_140d54110_35 *)sub_144da10f0(v10);
        if (__builtin_expect(!!(sub_145203960(((void *)(v15->f0x650_64)), ((void *)(v15->f0x660_64)), 264, 1) != 0), 0)) {
            v16 = (struct s_140d54110_40 *)sub_144dd79f0(v10);
            if (v16 != NULL) {
                v17 = (void *)v16->f0x11e8_64;
                if (v17 != NULL) {
                    v18 = *(uint128_t *)(((char *)(v17)) + 5712);
                    *(uint128_t *)(((char *)((void *)this)) + 80) = v18;
                    local_68 = *(uint128_t *)v2;
                    sub_144dc3790(&local_68, &local_88);
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v18, 0)) & 7) != 0) {
                        v19 = v_fsub32x4(v18, local_88);
                        v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
                        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                        *(uint128_t *)v8 = v_fadd32x4(v_fcmp_olt32x4(0, v22) & v_fmul32x4(v_fmul32x4(v19, u128(0x41a0000041a00000, 0x41a0000041a00000)), rsqrtps(v22)), v18);
                    }
                }
            }
        }
        v23 = sub_145311e50(*(uint32_u *)v9);
        if (__builtin_expect(!!(v23 == 0), 0)) {
            return;
        }
        v24 = (struct s_140d54110_36 *)sub_145311e70(((void *)(v23)));
        if (__builtin_expect(!!((uint8_t)sub_145311e60(v24) == 0), 0)) {
            return;
        }
        v25 = v24->f0x48_32;
        v26 = (uint64_t)v25 & 0x1ffff;
        if (v26 == 0x1ffff) {
            v27 = NULL;
        } else {
            v28 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v25 >> 17) & 0x1f) << 3))));
            if (v28 == NULL) {
                v27 = NULL;
            } else {
                v29 = v28->f0x30_32;
                v30 = *(uint32_u *)(v28->f0x28_64 + (v26 << 2));
                v27 = (struct s_140d54110_38 *)((((v25 >> 22) ^ ((v30 >> 17) & 0x3ff)) | ((v30 & v29) ^ v29)) == 0 ? v28->f0x8_32 * (uint32_t)v26 + v28->f0x0_64 : 0);
            }
        }
        local_78 = *(uint128_t *)(((char *)((void *)v27)) + 112);
        sub_144dc3790(&local_78, &local_98);
        if (v27->f0x30_8 != 3) {
            *(uint128_t *)v8 = local_98;
            return;
        }
        v31 = *(uint128_u *)&g_14abbef4c;
        sub_145225c10(v27->f0x9c_32, &local_98);
        v32 = v27->f0x30_8;
        if (__builtin_expect(!!((uint8_t)sub_144dd12a0(v32, v27->f0x9c_32, &local_9c) == 0), 0)) {
            v33 = 0;
        } else {
            v33 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v32 << 3)) + 8) + ((uint64_t)local_9c << 4));
        }
        v34 = v31;
        local_98 = v_fmuladd32x4(v33, v_shuffle32x4(v34, v34, 0, 0, 0, 0), local_98);
        *(uint128_t *)v8 = local_98;
    }
    return;
}

void sub_140d54460(void)
{
    struct s_140d54460_32 *v1;
    void *v2, *v14, *v16;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v19, v20, v21, v22, v23, v24, v25, v27;
    uint32_t v13;
    float v15, v18, v26;
    struct s_140d54460_34 *v17;
    uint8_t local_98[32];

    v1 = (struct s_140d54460_32 *)sub_14520d610();
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)sub_144dd7510(v1->f0x9c_32);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_140d54800(local_98, v2);
        v3 = *(uint128_t *)&local_98[16];
    } else {
        sub_140d54800(local_98, v1);
        v3 = *(uint128_t *)&local_98[16];
    }
    sub_1400fd6e0(((struct s_1400716e0_0 *)(&g_149a62808)));
    v4 = v_fmul32x4(v3, v3);
    if (*(uint8_t *)&g_149a627a1 == 1) {
        v5 = v_shuffle32x4(v4, 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = rsqrtps(v7);
        v9 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8);
        v10 = v_fmul32x4(v9, v3);
        v11 = atan2f(v_fmuladd32x4(v_fneg32x4(v3), v9, u128(0x8000000080000000, 0x8000000080000000)), v_shuffle32x4(v10, v10, 1, 1, 3, 3));
        v12 = v_shuffle64x2(v10, v10, 1, 2);
        v13 = -(int32_t)(0.0f <= f32_max_x86(as_f32((uint32_t)(v12 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v12)) + -1.0f);
        v14 = *(ptr_u *)(((char *)(sub_145073c10())) + 568);
        v15 = as_f32(~v13 & (uint32_t)v11);
        if (v14 != NULL) {
            v16 = ((char *)(v14)) + 408;
            if ((uint8_t)sub_1453d4780(((struct s_1405cb100_0 *)(v16))) != 0) {
                v17 = (struct s_140d54460_34 *)sub_145162240(((struct s_1405cb100_0 *)(v16)));
                v15 = as_f32((uint32_t)sub_140a54c40(((void *)(v17->f0x20_64)), v17->f0x1c94_32));
            }
        }
        v18 = *(float_u *)&g_149a62790 - v15;
        v19 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v18 <= 3.1415927f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v18 + 3.1415927f), (uint128_t)as_u32(v18), (uint128_t)as_u32(v18 + 6.2831855f)), (uint128_t)as_u32(v18 + -6.2831855f));
        if ((uint8_t)sub_140ea7270(v19) != 0) {
            *(uint32_u *)&g_149a627b8 = v19;
            *(uint32_u *)&g_149a627bc = *(uint32_u *)&g_149a62794;
            *(uint8_t *)&g_149a627c9 = 1;
            *(uint8_t *)&g_149a627c8 = *(uint8_t *)&g_149a627a0;
            *(uint32_u *)&g_149a627c4 = *(uint32_u *)&g_149a6279c;
            *(uint8_t *)&g_149a627ca = *(uint8_t *)&g_149a627a2;
            *(uint128_u *)&g_149a627e0 = *(uint128_u *)&g_149a627b8;
            *(uint32_u *)&g_149a627f0 = *(uint32_u *)&g_149a627c8;
        }
        *(uint64_u *)&g_149a62790 = 0xbf80000000000000;
        *(uint64_u *)&g_149a62798 = 0xbf800000;
        *(uint16_u *)&g_149a627a0 = 255;
        *(uint8_t *)&g_149a627a2 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)&g_149a627b5 != 1), 1)) {
        sub_140522430(((struct s_1400716e0_0 *)(&g_149a62808))); return;
    }
    v20 = v_shuffle32x4(v4, 0, 0, 1, 2, 7);
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = rsqrtps(v22);
    v24 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v3);
    v25 = v_shuffle64x2(v24, v24, 1, 2);
    if (__builtin_expect(!!(!(as_f32((uint32_t)v25) > -1.0f)), 0)) {
        v26 = -1.5707964f;
    } else if (!(1.0f > as_f32((uint32_t)v25))) {
        v26 = 1.5707964f;
    } else {
        v26 = as_f32((uint32_t)as_u128(asinf(v25)));
    }
    ((int32_t (*)(FD_ANYARGS))sub_145454f10)(*(float_u *)&g_149a627a4 - v26,   &v27);
    if ((uint8_t)sub_140ea7270(v27) != 0) {
        *(uint32_u *)&g_149a627cc = v27;
        *(uint32_u *)&g_149a627d0 = *(uint32_u *)&g_149a627a8;
        *(uint8_t *)&g_149a627dd = 1;
        *(uint32_u *)&g_149a627d8 = *(uint32_u *)&g_149a627b0;
        *(uint8_t *)&g_149a627dc = *(uint8_t *)&g_149a627b4;
        *(uint128_u *)&g_149a627f4 = *(uint128_u *)&g_149a627cc;
        *(uint32_u *)&g_149a62804 = *(uint32_u *)&g_149a627dc;
    }
    *(uint64_u *)&g_149a627a4 = 0xbf80000000000000;
    *(uint64_u *)&g_149a627ac = 0xbf800000;
    *(uint16_u *)&g_149a627b4 = 255;
    *(uint8_t *)&g_149a627b6 = 0;
    sub_140522430(((struct s_1400716e0_0 *)(&g_149a62808))); return;
}

void sub_140d54800(void *a1, void *a2)
{
    v256_t v1;

    v1 = *(v256_u *)(((char *)(a2)) + 64);
    *(v256_u *)(((char *)(a1)) + 32) = *(v256_u *)(((char *)(a2)) + 96);
    *(v256_u *)a1 = v1;
    return;
}

void class_1466d27d8::sub_140d54820()
{
    uint32_t v1, v14, v39;
    struct s_140d54820_33 *v2;
    struct s_140d54820_34 *v3;
    struct s_140d54820_35 *v4;
    struct s_140d54820_36 *v5;
    struct s_140d54820_37 *v6;
    struct s_140d54820_38 *v7;
    struct s_140d54820_39 *v8;
    uint64_t v9, v18, v26, v34, v43;
    int64_t v10, v12;
    void *v11, *v13, *v19, *v22, *v27, *v30, *v35, *v38, *v44, *v47;
    v256_t v15, v16, v20, v21, v23, v24, v28, v29, v31, v32, v36, v37, v40, v41, v45, v46;
    uint16_t v17, v25, v33, v42;
    uint8_t local_298[32];
    uint8_t local_278[48];
    uint8_t local_248[32];
    uint8_t local_228[48];
    uint8_t local_1f8[32];
    uint8_t local_1d8[48];
    uint8_t local_1a8[32];
    uint8_t local_188[48];
    uint8_t local_158[20];
    uint8_t local_144[20];
    uint8_t local_130[20];
    uint8_t local_11c[20];
    uint8_t local_108[80];
    uint8_t local_b8[80];
    uint8_t local_68[80];

    v1 = *(uint32_u *)((*(uint64_u *)(this->f0x8_64 + 8) & 0xfffffffffffffff0) + 156);
    v2 = (struct s_140d54820_33 *)sub_144da10f0(v1);
    v3 = (struct s_140d54820_34 *)sub_145203960(((void *)(v2->f0x650_64)), ((void *)(v2->f0x660_64)), 137, 1);
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v4 = (struct s_140d54820_35 *)sub_1413397d0(v3->f0x1a0_32, v3->f0x1f0_8);
    } else {
        v4 = NULL;
    }
    v5 = (struct s_140d54820_36 *)sub_144da10f0(v1);
    v6 = (struct s_140d54820_37 *)sub_145203960(((void *)(v5->f0x650_64)), ((void *)(v5->f0x660_64)), 133, 1);
    if (__builtin_expect(!!(v6 != NULL), 0)) {
        v4 = (struct s_140d54820_35 *)sub_144f3a220(v6->f0x948_32);
    }
    v7 = (struct s_140d54820_38 *)sub_144da10f0(v1);
    v8 = (struct s_140d54820_39 *)sub_145203960(((void *)(v7->f0x650_64)), ((void *)(v7->f0x660_64)), 132, 1);
    if (__builtin_expect(!!(v8 != NULL), 0)) {
        v4 = (struct s_140d54820_35 *)sub_144f3a220(v8->f0x838_32);
    }
    if (__builtin_expect(!!(v4 == NULL), 1)) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_144e23920(v4->f0x9c_32) != 0), 1)) {
        return;
    }
    v9 = this->f0xf8_16;
    v10 = v9 + 1;
    v11 = (void *)(((uint32_t)(v9 * 5) << 4) + this->f0xf0_64 - 80);
    for (;;) {
        v12 = v10 - 1;
        if (v10 < 2) break;
        v13 = ((char *)(v11)) - 80;
        v14 = *(uint32_u *)v11 - 0x3005;
        if (v14 <= 14 && ((uint32_t)0x4091 >> (v14 & 0x1f)) & 1) {
            return;
        }
        v10 = v12;
        v11 = v13;
    }
    *(uint64_u *)local_11c = 0x3f80000000003009;
    *(uint64_u *)&local_11c[8] = 0xc8000003e8;
    *(uint32_u *)&local_11c[16] = 200;
    ((struct s_144ae19e0_0 * (*)(FD_ANYARGS))sub_144ae19e0)(local_108, local_11c, 145);
    v15 = *(v256_u *)local_108;
    v16 = *(v256_u *)&local_108[32];
    *(v256_u *)&local_188[16] = *(v256_u *)&local_108[48];
    *(v256_u *)local_188 = v16;
    *(v256_u *)local_1a8 = v15;
    v17 = this->f0xf8_16;
    if (v17 != this->f0xfa_16) {
        v18 = v17;
    } else {
        sub_142d31cf0(((struct s_140145b90_0 *)(((char *)((void *)this)) + 240)), (uint64_t)v17 + 16, v17);
        v18 = this->f0xf8_16;
    }
    v19 = (void *)this->f0xf0_64;
    this->f0xf8_16 = v18 + 1;
    v20 = *(v256_u *)local_188;
    v21 = *(v256_u *)local_1a8;
    v22 = ((char *)(v19)) + ((uint32_t)((uint64_t)(uint16_t)v18 * 5) << 4);
    *(v256_u *)(((char *)(v22)) + 48) = *(v256_u *)&local_188[16];
    *(v256_u *)(((char *)(v22)) + 32) = v20;
    *(v256_u *)v22 = v21;
    *(uint64_u *)local_130 = 0x3f8000000000300c;
    *(uint64_u *)&local_130[8] = 0xc8000003e8;
    *(uint32_u *)&local_130[16] = 200;
    sub_144ae19e0(((struct s_140003340_34 *)(local_108)), ((struct s_140003340_34 *)(local_130)));
    v23 = *(v256_u *)local_108;
    v24 = *(v256_u *)&local_108[32];
    *(v256_u *)&local_1d8[16] = *(v256_u *)&local_108[48];
    *(v256_u *)local_1d8 = v24;
    *(v256_u *)local_1f8 = v23;
    v25 = this->f0xf8_16;
    if (v25 != this->f0xfa_16) {
        v26 = v25;
    } else {
        sub_142d31cf0(((struct s_140145b90_0 *)(((char *)((void *)this)) + 240)), (uint64_t)v25 + 16, v25);
        v26 = this->f0xf8_16;
    }
    v27 = (void *)this->f0xf0_64;
    this->f0xf8_16 = v26 + 1;
    v28 = *(v256_u *)local_1d8;
    v29 = *(v256_u *)local_1f8;
    v30 = ((char *)(v27)) + ((uint32_t)((uint64_t)(uint16_t)v26 * 5) << 4);
    *(v256_u *)(((char *)(v30)) + 48) = *(v256_u *)&local_1d8[16];
    *(v256_u *)(((char *)(v30)) + 32) = v28;
    *(v256_u *)v30 = v29;
    *(uint64_u *)local_144 = 0x3f80000000003005;
    *(uint64_u *)&local_144[8] = 0xc8000003e8;
    *(uint32_u *)&local_144[16] = 200;
    sub_144ae19e0(((struct s_140003340_34 *)(local_68)), ((struct s_140003340_34 *)(local_144)));
    v31 = *(v256_u *)local_68;
    v32 = *(v256_u *)&local_68[32];
    *(v256_u *)&local_228[16] = *(v256_u *)&local_68[48];
    *(v256_u *)local_228 = v32;
    *(v256_u *)local_248 = v31;
    v33 = this->f0xf8_16;
    if (v33 != this->f0xfa_16) {
        v34 = v33;
    } else {
        sub_142d31cf0(((struct s_140145b90_0 *)(((char *)((void *)this)) + 240)), (uint64_t)v33 + 16, v33);
        v34 = this->f0xf8_16;
    }
    v35 = (void *)this->f0xf0_64;
    this->f0xf8_16 = v34 + 1;
    v36 = *(v256_u *)local_248;
    v37 = *(v256_u *)local_228;
    v38 = ((char *)(v35)) + ((uint32_t)((uint64_t)(uint16_t)v34 * 5) << 4);
    *(v256_u *)(((char *)(v38)) + 48) = *(v256_u *)&local_228[16];
    *(v256_u *)(((char *)(v38)) + 32) = v37;
    *(v256_u *)v38 = v36;
    if (*(uint8_t *)&g_14a9450d8 != 0) {
        v39 = 0x3f800000;
    } else {
        v39 = 0xbf800000;
    }
    *(uint32_u *)local_158 = 0x3013;
    *(uint32_u *)&local_158[4] = v39;
    *(uint64_u *)&local_158[8] = 0xc8000003e8;
    *(uint32_u *)&local_158[16] = 200;
    sub_144ae19e0(((struct s_140003340_34 *)(local_b8)), ((struct s_140003340_34 *)(local_158)));
    v40 = *(v256_u *)local_b8;
    v41 = *(v256_u *)&local_b8[32];
    *(v256_u *)&local_278[16] = *(v256_u *)&local_b8[48];
    *(v256_u *)local_278 = v41;
    *(v256_u *)local_298 = v40;
    v42 = this->f0xf8_16;
    if (v42 != this->f0xfa_16) {
        v43 = v42;
    } else {
        sub_142d31cf0(((struct s_140145b90_0 *)(((char *)((void *)this)) + 240)), (uint64_t)v42 + 16, v42);
        v43 = this->f0xf8_16;
    }
    v44 = (void *)this->f0xf0_64;
    this->f0xf8_16 = v43 + 1;
    v45 = *(v256_u *)local_298;
    v46 = *(v256_u *)local_278;
    v47 = ((char *)(v44)) + ((uint32_t)((uint64_t)(uint16_t)v43 * 5) << 4);
    *(v256_u *)(((char *)(v47)) + 48) = *(v256_u *)&local_278[16];
    *(v256_u *)(((char *)(v47)) + 32) = v46;
    *(v256_u *)v47 = v45;
    return;
}

struct class_1466d27d8 *class_1466d27d8::ctor(void *a2)
{
    uint32_t v1;
    uint64_t v2;

    this->vt = ((struct class_1466d27d8_vtbl *)((void *)&g_1466d27d8));
    this->f0x8_64 = (uint64_t)a2;
    *(uint128_t *)(((char *)((void *)this)) + 16) = 0;
    this->f0x20_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 48) = 0;
    this->f0x40_64 = 0;
    this->f0x70_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 80) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 128) = v256(0, 0, 0, 0);
    this->f0x78_64 = (uint64_t)&g_1466d2b30;
    this->f0xc7_8 = 0;
    this->f0xc8_64 = 0;
    this->f0xd0_8 = 0;
    this->f0xd8_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 160) = v256(0, 0, 0, 0);
    this->f0xc0_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 220) = v256(0, 0, 0, 0);
    v1 = *(uint32_u *)&g_146dd5858;
    if (v1 <= 3) {
        v2 = *(uint64_u *)(g_14a943df8 + ((uint64_t)v1 << 3));
        sub_141d0cb60(((struct class_1466d2b30 *)(((char *)((void *)this)) + 120)), ((void *)(v2 != 0 ? v2 : (uint64_t)v1 * 1176 + (uint64_t)g_14a943e18)));
    }
    sub_145712920(((struct class_1466d2b30 *)(((char *)((void *)this)) + 120)), 1);
    return this;
}
