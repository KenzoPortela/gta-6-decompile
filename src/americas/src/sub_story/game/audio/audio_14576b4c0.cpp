#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14576b4c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/task/ai_1400708d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b25e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/physics/physics_14012ae30.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_1401516f0.h"
#include "americas/src/sub_story/game/peds/peds_140151770.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/peds/peds_1402191e0.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/network/network_140306380.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/camera/camera_1404d8000.h"
#include "americas/src/sub_story/game/audio/audio_1404df920.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/audio/audio_14067b880.h"
#include "americas/src/sub_story/game/camera/camera_1406ccf10.h"
#include "americas/src/sub_story/game/weapons/weapons_1407558c0.h"
#include "americas/src/sub_story/game/system/system_14077ae70.h"
#include "americas/src/sub_story/game/frontend/frontend_140789ef0.h"
#include "americas/src/sub_story/game/frontend/frontend_14078ac80.h"
#include "americas/src/sub_story/game/frontend/frontend_14078ae40.h"
#include "americas/src/sub_story/game/frontend/frontend_14078af50.h"
#include "americas/src/sub_story/game/frontend/frontend_14078b0c0.h"
#include "americas/src/sub_story/game/frontend/frontend_14078b1d0.h"
#include "americas/src/sub_story/game/frontend/frontend_14078b790.h"
#include "americas/src/sub_story/game/frontend/frontend_14078b8a0.h"
#include "americas/src/sub_story/game/frontend/frontend_14078bdf0.h"
#include "americas/src/sub_story/game/frontend/frontend_14078c000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14078c4b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14078f5e0.h"
#include "americas/src/sub_story/game/network/network_1407dc2e0.h"
#include "americas/src/sub_story/game/peds/peds_14082f130.h"
#include "americas/src/sub_story/game/audio/audio_140878980.h"
#include "americas/src/sub_story/game/streaming/streaming_1409487d0.h"
#include "americas/src/sub_story/game/scene/scene_140954480.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140acfe80.h"
#include "americas/src/sub_story/game/audio/audio_140addfd0.h"
#include "americas/src/sub_story/game/audio/audio_140ae34f0.h"
#include "americas/src/sub_story/game/camera/camera_140b2c820.h"
#include "americas/src/sub_story/game/frontend/frontend_140b83ec0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b882c0.h"
#include "americas/src/sub_story/game/peds/peds_140bb09f0.h"
#include "americas/src/sub_story/game/control/control_140bb83a0.h"
#include "americas/src/sub_story/game/physics/physics_140c03ec0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c684f0.h"
#include "americas/src/sub_story/game/peds/peds_140d2ea30.h"
#include "americas/src/sub_story/game/network/network_140d51ec0.h"
#include "americas/src/sub_story/game/task/ai_140d774f0.h"
#include "americas/src/sub_story/game/audio/audio_140d83970.h"
#include "americas/src/sub_story/game/camera/camera_140dd2f70.h"
#include "americas/src/sub_story/game/text/PrecisionAimContext.h"
#include "americas/src/sub_story/game/stats/stats_14106ab00.h"
#include "americas/src/sub_story/game/audio/audio_141160b20.h"
#include "americas/src/sub_story/game/audio/audio_1411a3ea0.h"
#include "americas/src/sub_story/game/audio/audio_1415448d0.h"
#include "americas/src/sub_story/game/audio/audio_1415448e0.h"
#include "americas/src/sub_story/game/streaming/streaming_14156de70.h"
#include "americas/src/sub_story/game/audio/audio_14156dec0.h"
#include "americas/src/sub_story/game/audio/audio_14156df60.h"
#include "americas/src/sub_story/game/audio/audio_14156e0b0.h"
#include "americas/src/sub_story/game/audio/audio_14156e140.h"
#include "americas/src/sub_story/game/audio/audio_14156e270.h"
#include "americas/src/sub_story/game/audio/audio_14156e3d0.h"
#include "americas/src/sub_story/game/audio/audio_14156e440.h"
#include "americas/src/sub_story/game/audio/audio_14156e7f0.h"
#include "americas/src/sub_story/game/audio/audio_14156e830.h"
#include "americas/src/sub_story/game/camera/camera_14156e870.h"
#include "americas/src/sub_story/game/audio/audio_14156eb90.h"
#include "americas/src/sub_story/game/peds/peds_14179c8b0.h"
#include "americas/src/sub_story/game/network/network_141918360.h"
#include "americas/src/sub_story/game/peds/peds_141a7b4d0.h"
#include "americas/src/sub_story/game/streaming/streaming_141d0c560.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d33810.h"
#include "americas/src/sub_story/game/renderer/renderer_1420aef30.h"
#include "americas/src/sub_story/game/text/text_1420b04f0.h"
#include "americas/src/sub_story/game/scene/scene_1423228d0.h"
#include "americas/src/sub_story/game/peds/peds_142789430.h"
#include "americas/src/sub_story/game/peds/peds_1428049d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142866c00.h"
#include "americas/src/sub_story/game/audio/audio_142dc9070.h"
#include "americas/src/sub_story/game/renderer/renderer_14329d660.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143aa5b00.h"
#include "americas/src/sub_story/game/system/system_143b16e00.h"
#include "americas/src/sub_story/game/peds/peds_143cb1830.h"
#include "americas/src/sub_story/game/peds/peds_143cb18c0.h"
#include "americas/src/sub_story/game/peds/peds_143cb2460.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f32a40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bc80.h"
#include "americas/src/sub_story/game/camera/camera_14501bd50.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/frontend/frontend_145436af0.h"
#include "americas/src/sub_story/game/audio/audio_1455060a0.h"
#include "americas/src/sub_story/game/physics/physics_1455ba040.h"
#include "americas/src/sub_story/game/system/system_1456a9570.h"
#include "americas/src/sub_story/game/peds/peds_1457e4460.h"
#include "americas/src/sub_story/game/animation/animation_145829fa0.h"
#include "americas/src/sub_story/game/audio/audio_1458356b0.h"
#include "americas/src/sub_story/game/audio/audio_1458fb770.h"
#include "americas/src/sub_story/game/network/network_1459baef0.h"
#include "americas/src/sub_story/game/peds/peds_1459df040.h"
#include "americas/src/sub_story/game/task/ai_145a6d770.h"
#include "americas/src/sub_story/game/camera/camera_145b36040.h"
#include "americas/src/sub_story/game/network/network_145efc570.h"

void sub_14576b4c0(struct s_14576b4c0_0 *a1, struct s_14576b4c0_1 *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    v1 = a1->f0x9c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0xa0_64;
        v3 = ((uint64_t)v1 << 4) + (uint64_t)v2;
        do {
            ((fn_t)*(uint64_u *)(((char *)(v2)) + 8))(*(uint64_u *)v2);
            v2 = ((char *)(v2)) + 16;
        } while ((uint64_t)v2 != v3);
    }
    class_14653ec90__vf2_off1(a2);
    a2->f0x8_64 = 0;
    return;
}

void sub_14576b510(struct s_14576b510_0 *a1, uint64_t a2)
{
    sub_14576b530(a1->f0x4_32, ((struct s_14576b530_1 *)(a1->f0x8_64)), a2); return;
}

void sub_14576b530(int32_t a1, struct s_14576b530_1 *a2, uint64_t a3)
{
    struct s_14576b530_32 *v1;
    struct s_14576b530_33 *v2;
    uint32_t v3;

    if (a1 >= 151) {
        v1 = (struct s_14576b530_32 *)a2->f0x4b0_64;
        if (v1 != NULL && v1->f0x10_64 != 0) {
            v2 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aaff8));
            v3 = (a3 - v2->f0x0_64) / v2->f0x8_32;
            sub_1457e46e0(v1, v3); return;
        }
    }
    return;
}

void class_14653ec90__vf2_off1(struct s_14576b570_0 *a1)
{
    uint64_t v1, v2;
    void *v3;
    uint32_t v4, v5;
    struct s_142dc9070_0 *v6;
    struct s_14576b850_0 *v7;
    struct s_14576b7e0_0 *v8;
    uint64_t local_20;

    sub_14576b770(a1);
    v1 = a1->f0x8_64;
    sub_14576b6e0(((struct s_14576b6e0_0 *)(a1)));
    local_20 = (uint64_t)a1;
    sub_14576cb30(&local_20);
    v2 = v1 & 0xfffffffffffffff0;
    if (v2 != 0) {
        v3 = (void *)(v2 + 156);
        sub_14576b6a0(*(uint32_u *)v3);
        v4 = *(uint32_u *)v3;
        if ((*(uint8_t *)(sub_144e59150(v4) + 16) & 6) != 0) {
            v5 = v4;
        } else {
            v6 = (struct s_142dc9070_0 *)sub_1451cada0(v4);
            if (__builtin_expect(!!(v6 != NULL), 0)) {
                sub_142dc9070(v6);
                v5 = *(uint32_u *)v3;
            } else {
                v5 = v4;
            }
        }
        v7 = (struct s_14576b850_0 *)sub_144d9f7c0(v5);
        if (v7 != NULL) {
            sub_14576b850(v7);
            v5 = *(uint32_u *)v3;
        }
        v8 = (struct s_14576b7e0_0 *)sub_1450bd950(v5);
        if (v8 != NULL) {
            sub_14576b7e0(v8);
        }
        if (__builtin_expect(!!(a1->f0x2e10_8 == 1), 0)) {
            a1->f0x2e10_8 = 0;
        }
    }
    sub_14576ba30(((struct s_14576ba30_0 *)(a1)), 0);
    sub_14156e870(((struct s_140da58e0_38 *)(a1)));
    sub_14156de70(a1->f0x8_64);
    sub_14156dec0(a1);
    if (a1->f0x1360_64 != 0) {
        sub_14576b6b0(((struct s_140004b40_0 *)(&g_14ab63370)), ((struct s_140268ef0_32 *)(((char *)((void *)a1)) + 4928)));
    }
    if (a1->f0x1388_64 == 0) {
        return;
    }
    sub_14576b6b0(((struct s_140004b40_0 *)(&g_14ab633b0)), ((struct s_140268ef0_32 *)(((char *)((void *)a1)) + 4968))); return;
}

void sub_14576b6a0(uint32_t a1)
{
    sub_14576b710(a1); return;
}

uint64_t sub_14576b6b0(struct s_140004b40_0 *a1, struct s_1458356b0_1 *a2)
{
    sub_140004b40(a1);
    sub_1458356b0(((struct s_140268ef0_0 *)(((char *)((void *)a1)) + 32)), a2);
    return ((uint64_t)(sub_144d9dab0(a1)));
}

void sub_14576b6e0(struct s_14576b6e0_0 *a1)
{
    if (__builtin_expect(!!(a1->f0x1339_8 == 1), 0)) {
        sub_143cb2650(0);
        a1->f0x1339_8 = 0;
    }
    return;
}

void sub_14576b710(uint32_t a1)
{
    uint16_t v1;
    struct s_14576b710_32 *v2;
    uint64_t v3;
    void *v4;

    v1 = *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 65) << 1));
    if (__builtin_expect(!!(v1 != 0xffff), 0)) {
        v2 = ((struct s_143f32a40_32 *)(*(ptr_u *)&g_14abbeee8));
        v3 = v2->f0x410_64;
        if (v3 != 0) {
            v4 = *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + 520);
            VCALL(v4, 2)(v4, a1, v3 + v1 * v2->f0x418_64); return;
        }
    }
    return;
}

void sub_14576b770(struct s_14576b770_0 *a1)
{
    uint64_t v1;
    struct s_1455ba040_0 *v2;
    uint8_t local_a;
    uint8_t local_9;

    v1 = sub_144e6ea40(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v1 != 0) {
        v2 = (struct s_1455ba040_0 *)sub_144e6e9f0(((void *)(v1)));
        local_9 = 255;
        local_a = 255;
        sub_14098f180(v2, 0xc1f0f7a6, ((uint64_t)(sub_143cb1830)), a1, ((uint64_t)(&local_9)), ((uint64_t)(&local_a)));
    }
    return;
}

void sub_14576b7e0(struct s_14576b7e0_0 *a1)
{
    void *v1;
    struct s_143aa5b00_0 *v2;

    v1 = (void *)a1->f0x720_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 1)(v1, 1);
        a1->f0x720_64 = 0;
    }
    v2 = (struct s_143aa5b00_0 *)a1->f0x2148_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_143aa5b00(v2);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 32);
        a1->f0x2148_64 = 0;
    }
    return;
}

void sub_14576b850(struct s_14576b850_0 *a1)
{
    void *v1;
    struct s_141918970_0 *v2;
    uint64_t v3, v4;

    if ((uint8_t)sub_14576b900(((void *)(a1->f0x1dc0_64))) != 0) {
        v1 = (void *)a1->f0x1dc0_64;
        if (v1 != NULL) {
            VCALL(v1, 3)(v1, 1);
        }
        a1->f0x1dc0_64 = 0;
        sub_1459bb790(((char *)((void *)a1)) + 8144, 6, 0);
    }
    if ((a1->f0x177_8 & 0x40) == 0) {
        v2 = (struct s_141918970_0 *)a1->f0x1eb0_64;
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            sub_145efc570(v2);
        }
    }
    v3 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (v3 != 0) {
        v4 = sub_144e6ea40(*(uint32_u *)(v3 + 156));
        if (v4 != 0) {
            sub_1402191e0(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v4))))), 0x988b13dc); return;
        }
    }
    return;
}

uint64_t sub_14576b900(void *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return VCALL(a1, 0)(a1, 0x62c05182);
}

struct class_1463aefc0 *class_1463aefc0::vf3(uint32_t a2)
{
    sub_14576b950(this);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}

void sub_14576b950(struct class_1463aefc0 *a1)
{
    ((struct class_1463aefc0 *)(a1))->vf4();
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)a1)) + 256)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)a1)) + 216)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)a1)) + 176)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)a1)) + 136)));
    sub_14094b3c0(((struct class_146400d50 *)(((char *)((void *)a1)) + 64)));
    sub_140a2ab30(((struct class_146400d50 *)(((char *)((void *)a1)) + 40))); return;
}

void class_1463aefc0::vf4()
{
    if (this->f0x60_64 != 0) {
        sub_14576b9f0(this);
        sub_140c04490(this, 0);
        sub_140c04290(this);
        this->f0x60_64 = 0;
    }
    return;
}

void sub_14576b9f0(struct class_1463aefc0 *a1)
{
    if (__builtin_expect(!!(a1->f0x54_32 == 1), 0)) {
        sub_145436af0(((struct class_146400d50 *)(((char *)((void *)a1)) + 64)));
    }
    if (__builtin_expect(!!(a1->f0x3c_32 == 1), 0)) {
        sub_140d83a90(((struct class_146400d50 *)(((char *)((void *)a1)) + 40))); return;
    }
    return;
}

void sub_14576ba30(struct s_14576ba30_0 *a1, struct s_14576ba30_1 *a2)
{
    uint8_t v1, v3;
    struct class_1462f8c68 *v2, *v4;
    struct s_14576ba30_33 *v5;
    struct s_14576ba30_34 *v6;
    struct s_14576ba30_35 *v7;
    struct s_14576ba30_36 *v8;
    struct s_14576ba30_37 *v9;
    struct s_14576ba30_38 *v10;
    struct s_14576ba30_39 *v11;
    struct s_14576ba30_40 *v12;
    struct s_14576ba30_41 *v13;
    struct s_14576ba30_42 *v14;
    struct s_14576ba30_43 *v15;
    struct s_14576ba30_44 *v16;
    struct s_14576ba30_45 *v17;
    struct s_14576ba30_46 *v18;
    struct s_14576ba30_47 *v19;
    struct s_14576ba30_48 *v20;
    bool v21;
    struct s_14576ba30_49 *v22, *v23;
    uint64_t local_20;

    if (a2 != NULL) {
        v1 = *(uint8_t *)(sub_144e59150(a2->f0x9c_32) + 43);
        if ((v1 & 2) != 0) {
            if ((v1 & 1) == 0) {
                local_20 = (uint64_t)a1;
                sub_14156e440(&local_20);
                v2 = (struct class_1462f8c68 *)sub_144f97130(200);
                if (v2 != NULL) {
                    ((struct class_1462f8c68 *)(v2))->ctor(a2);
                }
                a1->f0x10e8_64 = (uint64_t)v2;
                v3 = 1;
                goto L_b6;
            }
        }
    }
    local_20 = (uint64_t)a1;
    sub_14576c0b0(&local_20);
    v4 = (struct class_1462f8c68 *)a1->f0x10e8_64;
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        v4->vt->vf0_deleting_dtor(v4, 1);
    }
    a1->f0x10e8_64 = 0;
    v3 = 0;
L_b6:
    v5 = (struct s_14576ba30_33 *)a1->f0x1068_64;
    if (v5 != NULL) {
        v5->f0x8_64 = (uint64_t)a2;
    }
    v6 = (struct s_14576ba30_34 *)a1->f0x1070_64;
    if (v6 != NULL) {
        v6->f0x8_64 = (uint64_t)a2;
    }
    v7 = (struct s_14576ba30_35 *)a1->f0x1078_64;
    if (v7 != NULL) {
        v7->f0x8_64 = (uint64_t)a2;
    }
    v8 = (struct s_14576ba30_36 *)a1->f0x1080_64;
    if (v8 != NULL) {
        v8->f0x8_64 = (uint64_t)a2;
    }
    v9 = (struct s_14576ba30_37 *)a1->f0x1088_64;
    if (v9 != NULL) {
        v9->f0x8_64 = (uint64_t)a2;
    }
    v10 = (struct s_14576ba30_38 *)a1->f0x1090_64;
    if (v10 != NULL) {
        v10->f0x8_64 = (uint64_t)a2;
    }
    v11 = (struct s_14576ba30_39 *)a1->f0x1098_64;
    if (v11 != NULL) {
        v11->f0x8_64 = (uint64_t)a2;
    }
    v12 = (struct s_14576ba30_40 *)a1->f0x10a0_64;
    if (v12 != NULL) {
        v12->f0x8_64 = (uint64_t)a2;
    }
    v13 = (struct s_14576ba30_41 *)a1->f0x10a8_64;
    if (v13 != NULL) {
        v13->f0x8_64 = (uint64_t)a2;
    }
    v14 = (struct s_14576ba30_42 *)a1->f0x10b0_64;
    if (v14 != NULL) {
        v14->f0x8_64 = (uint64_t)a2;
    }
    v15 = (struct s_14576ba30_43 *)a1->f0x10b8_64;
    if (v15 != NULL) {
        v15->f0x8_64 = (uint64_t)a2;
    }
    v16 = (struct s_14576ba30_44 *)a1->f0x10c0_64;
    if (v16 != NULL) {
        v16->f0x8_64 = (uint64_t)a2;
    }
    v17 = (struct s_14576ba30_45 *)a1->f0x10c8_64;
    if (v17 != NULL) {
        v17->f0x8_64 = (uint64_t)a2;
    }
    v18 = (struct s_14576ba30_46 *)a1->f0x10d0_64;
    if (v18 != NULL) {
        v18->f0x8_64 = (uint64_t)a2;
    }
    v19 = (struct s_14576ba30_47 *)a1->f0x10d8_64;
    if (v19 != NULL) {
        v19->f0x8_64 = (uint64_t)a2;
    }
    v20 = (struct s_14576ba30_48 *)a1->f0x10e0_64;
    if (v20 != NULL) {
        v20->f0x8_64 = (uint64_t)a2;
    }
    sub_14156e140(((struct s_14156e140_0 *)(((char *)((void *)a1)) + 160)), a2);
    v21 = v3 == 0;
    if (!v21) {
        sub_14576bc90(a2);
    }
    v22 = (struct s_14576ba30_49 *)a1->f0x1130_64;
    if (v22 != NULL) {
        VCALL(v22, 0)(v22, 1);
    }
    a1->f0x1130_64 = 0;
    if (v21) {
        return;
    }
    v23 = (struct s_14576ba30_49 *)sub_14156e0b0();
    ((struct class_1462f70a0 *)((struct class_1462f70a0 *)v23))->ctor();
    a1->f0x1130_64 = (uint64_t)v23;
    VCALL(v23, 1)(v23, a2);
    sub_14156df60(((void *)(*(uint64_u *)&g_14a9b3e18))); return;
}

void class_14634d250::vf1(struct s_1400016d0_33 *a2)
{
    sub_145302dc0(((char *)((void *)this)) + 176, a2); return;
}

struct class_1462f8c68 *class_1462f8c68::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 200);
    }
    return this;
}

void sub_14576bc90(void *a1)
{
    uint32_t v1, v3;
    struct s_14576bc90_32 *v2;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = 0x1ffff;
    } else {
        v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v3 = (uint32_t)(((uint64_t)a1 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        v1 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    }
    *(uint32_u *)&g_14a951b2c = v1;
    sub_140004b40(((struct s_140004b40_0 *)(&g_14a951b88)));
    if (*(uint32_u *)&g_14a951b78 <= 7) {
        sub_14576bfe0();
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a951b88))); return;
}

struct class_1462f8c68 *class_1462f8c68::ctor(void *a2)
{
    this->vt = ((struct class_1462f8c68_vtbl *)((void *)&g_1462f8c68));
    this->f0x8_64 = (uint64_t)a2;
    this->f0x18_32 = 0x1ffff;
    this->f0x3c_64 = 0;
    this->f0x1c_64 = 0;
    this->f0x24_8 = 0;
    this->f0x27_64 = 0;
    this->f0x2c_64 = 0;
    this->f0x5c_8 = this->f0x5c_8 & 0xfc;
    this->f0x5d_8 = 0;
    this->f0x10_64 = 0x1ffff0001ffff;
    this->f0x60_64 = 0x1ffff00000000;
    this->f0x68_64 = 0;
    this->f0x70_16 = 0;
    this->f0x72_8 = 1;
    this->f0x74_32 = 0xffffffff;
    this->f0x88_64 = 0;
    this->f0x90_32 = 0;
    this->f0xa0_8 = 0;
    this->f0x98_64 = 0;
    this->f0xa1_8 = this->f0xa1_8 & 0xfe;
    *(v256_u *)(((char *)((void *)this)) + 168) = v256(0, 0, 0, 0);
    sub_14576bdb0(this);
    return this;
}

uint64_t sub_14576bdb0(struct s_14576bdb0_0 *a1)
{
    a1->f0x5d_16 = 0;
    a1->f0x60_32 = 0;
    a1->f0x78_16 = 0;
    a1->f0x25_16 = 0;
    a1->f0x27_8 = 0;
    a1->f0x94_8 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 68) = 0;
    a1->f0x54_64 = 0;
    if (a1->f0xa8_32 <= 49) {
        sub_14576be30(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 168)));
    }
    if (a1->f0xb8_32 <= 49) {
        sub_14576be30(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 184)));
    }
    a1->f0xac_32 = 0;
    a1->f0xbc_32 = 0;
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140954740)(((struct s_140954740_0 *)(a1)))));
}

void sub_14576be30(struct s_14576be30_0 *a1)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (void *)sub_144d9c140(4, 200);
    v2 = a1->f0x4_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        memcpy(v1, ((void *)(a1->f0x8_64)), (uint64_t)v2 << 2);
    }
    v3 = a1->f0x8_64;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        sub_144d9c130(v3);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = 50;
    return;
}

void class_1462f8c68::dtor()
{
    uint64_t v1, v2;
    struct s_1452e2b10_0 *v3;

    this->vt = ((struct class_1462f8c68_vtbl *)((void *)&g_1462f8c68));
    sub_14576c5b0(((struct s_1400b3550_32 *)(this)));
    this->f0xbc_32 = 0;
    v1 = this->f0xc0_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0xb8_32 = 0;
    this->f0xc0_64 = 0;
    this->f0xac_32 = 0;
    v2 = this->f0xb0_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0xa8_32 = 0;
    this->f0xb0_64 = 0;
    v3 = (struct s_1452e2b10_0 *)this->f0x88_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        sub_1452e2b10(v3, this->f0x80_16);
    }
    this->f0x88_64 = 0;
    return;
}

struct class_1462f70a0 *class_1462f70a0::deleting_dtor(uint32_t a2)
{
    struct s_14576bf30_32 *v1;
    uint32_t v2;
    struct s_1450cb0e0_0 *v3;
    struct s_14576bf30_33 *v4;

    this->vt = ((struct class_1462f70a0_vtbl *)((void *)&g_1462f70a0));
    v1 = (struct s_14576bf30_32 *)this->f0x110_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1);
        }
    }
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 232)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 192)));
    this->vt = ((struct class_1462f70a0_vtbl *)((void *)&g_14634d250));
    v3 = (struct s_1450cb0e0_0 *)this->f0xb0_64;
    if (v3 != NULL) {
        sub_1450cb0e0(v3, ((char *)((void *)this)) + 176);
    }
    this->f0xb0_64 = 0;
    if (a2 != 0) {
        v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492deba0));
        sub_1455060a0(v4, this);
        if (__builtin_expect(!!(v4->f0x18_64 != 0), 0)) {
            sub_140189080(v4, this);
        }
    }
    return this;
}

void sub_14576bfe0(void)
{
    struct s_14106b500_0 *v1, *v5;
    uint32_t v2;
    struct s_14106b620_1 *v3, *v6;
    uint64_t v4, v7;
    void *v8;
    struct s_1450cb0e0_0 *v9;

    v1 = (struct s_14106b500_0 *)sub_144d9c140(16, 1024);
    v2 = *(uint32_u *)&g_14a951b7c;
    v3 = ((struct s_1401b1440_32 *)(*(ptr_u *)&g_14a951b80));
    if (v2 != 0) {
        v4 = (uint64_t)v2 << 7;
        v5 = v1;
        v6 = v3;
        v7 = v4;
        do {
            if (v5 != NULL) {
                sub_14106b500(v5, v6);
            }
            v5 = ((struct s_1401b1440_32 *)(((char *)((void *)v5)) + 128));
            v6 = ((struct s_1401b1440_32 *)(((char *)((void *)v6)) + 128));
            v7 = v7 - 128;
        } while (v7 != 0);
        v8 = ((char *)((void *)v3)) + 40;
        do {
            v9 = ((struct s_1400016d0_33 *)(*(ptr_u *)v8));
            if (v9 != NULL) {
                sub_1450cb0e0(v9, v8);
            }
            *(uint64_u *)v8 = 0;
            v8 = ((char *)(v8)) + 128;
            v4 = v4 - 128;
        } while (v4 != 0);
        v3 = ((struct s_1401b1440_32 *)(*(ptr_u *)&g_14a951b80));
    }
    if (v3 != NULL) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    *(ptr_u *)&g_14a951b80 = v1;
    *(uint32_u *)&g_14a951b78 = 8;
    return;
}

void sub_14576c0b0(void *a1)
{
    uint64_t v1, v3, v5, v7, v9, v11, v13;
    void *v2, *v4, *v6, *v8, *v10, *v12, *v14;

    v1 = *(uint64_u *)a1 + 4272;
    v2 = *(ptr_u *)v1;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    *(uint64_u *)v1 = 0;
    v3 = *(uint64_u *)a1 + 4280;
    v4 = *(ptr_u *)v3;
    if (v4 != NULL) {
        VCALL(v4, 0)(v4, 1);
    }
    *(uint64_u *)v3 = 0;
    v5 = *(uint64_u *)a1 + 4288;
    v6 = *(ptr_u *)v5;
    if (v6 != NULL) {
        VCALL(v6, 0)(v6, 1);
    }
    *(uint64_u *)v5 = 0;
    v7 = *(uint64_u *)a1 + 4296;
    v8 = *(ptr_u *)v7;
    if (v8 != NULL) {
        VCALL(v8, 0)(v8, 1);
    }
    *(uint64_u *)v7 = 0;
    v9 = *(uint64_u *)a1 + 4304;
    v10 = *(ptr_u *)v9;
    if (v10 != NULL) {
        VCALL(v10, 0)(v10, 1);
    }
    *(uint64_u *)v9 = 0;
    v11 = *(uint64_u *)a1 + 4312;
    v12 = *(ptr_u *)v11;
    if (v12 != NULL) {
        VCALL(v12, 0)(v12, 1);
    }
    *(uint64_u *)v11 = 0;
    v13 = *(uint64_u *)a1 + 4320;
    v14 = *(ptr_u *)v13;
    if (v14 != NULL) {
        VCALL(v14, 0)(v14, 1);
    }
    *(uint64_u *)v13 = 0;
    return;
}

struct class_1465a7590 *class_1465a7590::vf0(uint32_t a2)
{
    struct s_14576c1c0_32 *v1;

    if (a2 != 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aaa70));
        sub_1455060a0(v1, this);
        if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
            sub_140189080(v1, this);
        }
    }
    return this;
}

struct class_1465a75c0 *class_1465a75c0::vf0(uint32_t a2)
{
    struct s_14576c200_32 *v1;

    if (a2 != 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aaa78));
        sub_1455060a0(v1, this);
        if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
            sub_140189080(v1, this);
        }
    }
    return this;
}

struct class_146419660 *class_146419660::vf0(uint32_t a2)
{
    struct s_14576c240_32 *v1;

    this->ctor();
    if (a2 != 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aac80));
        sub_1455060a0(v1, this);
        if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
            sub_140189080(v1, this);
        }
    }
    return this;
}

struct class_1465a74d0 *class_1465a74d0::vf0(uint32_t a2)
{
    struct s_14576c290_32 *v1;

    this->sub_14576d8d0();
    if (a2 != 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aaa18));
        sub_1455060a0(v1, this);
        if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
            sub_140189080(v1, this);
        }
    }
    return this;
}

struct class_1465a7500 *class_1465a7500::vf0(uint32_t a2)
{
    struct s_14576c2e0_32 *v1;

    this->sub_14576c3d0();
    if (a2 != 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aaa28));
        sub_1455060a0(v1, this);
        if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
            sub_140189080(v1, this);
        }
    }
    return this;
}

struct class_1465a7530 *class_1465a7530::vf0(uint32_t a2)
{
    struct s_14576c330_32 *v1;

    this->sub_14576e040();
    if (a2 != 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aaa40));
        sub_1455060a0(v1, this);
        if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
            sub_140189080(v1, this);
        }
    }
    return this;
}

struct class_1465a77a0 *class_1465a77a0::vf0(uint32_t a2)
{
    struct s_14576c380_32 *v1;

    this->sub_14576c760();
    if (a2 != 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aaaa8));
        sub_1455060a0(v1, this);
        if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
            sub_140189080(v1, this);
        }
    }
    return this;
}

void class_1465a7500::sub_14576c3d0()
{
    struct s_1458fb770_0 *v1;

    this->sub_14576c450();
    sub_14576c420(((struct s_14576c420_0 *)(((char *)((void *)this)) + 3288)));
    sub_14179c940(((struct s_1404d84a0_0 *)(((char *)((void *)this)) + 3040)));
    sub_14576c490(((struct s_1404d8630_0 *)(((char *)((void *)this)) + 64)));
    v1 = (struct s_1458fb770_0 *)this->f0x38_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1458fb770(v1, ((struct s_1419c5fc0_1 *)(((char *)((void *)this)) + 24))); return;
    }
    return;
}

void sub_14576c420(struct s_14576c420_0 *a1)
{
    sub_145b36300(a1);
    a1->f0xa8_64 = 6;
    a1->f0x70_64 = 6;
    a1->f0x38_64 = 6;
    a1->f0x0_64 = 6;
    return;
}

void class_1465a7500::sub_14576c450()
{
    void *v1;
    struct class_146194cc0 *v2;

    if (this->f0x20_64 != 0) {
        v1 = ((char *)((void *)this)) + 24;
        v2 = ((struct class_146194cc0 *)(*(ptr_u *)(*(uint64_u *)&g_14aad3ce0 + 8)));
        v2->vt->vf28(v2, v1);
        *(uint128_u *)v1 = 0;
    }
    return;
}

void sub_14576c490(struct s_14576c490_0 *a1)
{
    uint64_t v1, v2, v3;

    sub_14576c500(a1);
    v1 = a1->f0xb90_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    v2 = a1->f0xb98_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0xb74_32 = 0;
    v3 = a1->f0xb78_64;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        sub_144d9c130(v3);
    }
    a1->f0xb70_32 = 0;
    a1->f0xb78_64 = 0;
    return;
}

void sub_14576c500(struct s_14576c500_0 *a1)
{
    void *v1;
    uint32_t v2;
    uint64_t v3, v4, v5;
    struct s_14576c500_32 *v6;

    v1 = (void *)a1->f0xb78_64;
    v2 = a1->f0xb74_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (uint64_t)v2 << 4;
        v4 = 0;
        do {
            v5 = *(uint64_u *)(((char *)(v1)) + v4);
            if (v5 == 0) goto continue_b7;
            v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492d8520));
            sub_1455060a0(v6, ((void *)(v5)));
            if (v6->f0x18_64 != 0) {
                sub_140189080(v6, ((void *)(v5)));
            }
        continue_b7:
            v4 = v4 + 16;
        } while (v3 != v4);
        v1 = (void *)a1->f0xb78_64;
    }
    a1->f0xb74_32 = 0;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0xb78_64 = 0;
    a1->f0xb70_32 = 0;
    return;
}

void sub_14576c5b0(struct s_14576c5b0_0 *a1)
{
    uint64_t v1, v2, v3;
    uint8_t v4, v6;
    uint16_t v5;
    struct s_14576c5b0_35 *v7;
    void *v8, *v9;
    uint8_t local_14[4];

    v1 = *(uint64_u *)(((char *)(sub_144da6540(*(uint32_u *)(a1->f0x8_64 + 156)))) + 4264) + 3249;
    *(uint8_t *)v1 = *(uint8_t *)v1 & 0xdf;
    if (__builtin_expect(!!((uint8_t)sub_14576c8f0(((struct class_1462e6510 *)(a1->f0x8_64)), 0, 0) != 0), 0)) {
        if (a1->f0x5b_8 != 0) {
            v2 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
        } else {
            v3 = sub_1404f5bb0(a1, 0);
            v2 = ((uint64_t)(uint32_t)v3 & 0xffffffffffffff00) | ((uint8_t)v3 ^ 1);
        }
        sub_142866cf0(a1, v2);
    }
    sub_14156e3d0(a1);
    v4 = a1->f0x30_8;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        v5 = a1->f0x32_16;
        v6 = a1->f0x31_8;
        *(uint8_t *)local_14 = v4;
        *(uint8_t *)&local_14[1] = v6;
        *(uint16_u *)&local_14[2] = v5;
        ((int32_t (*)(FD_ANYARGS))sub_1406ccf10)(local_14, v6, (uint8_t)v5);
        a1->f0x30_32 = 0;
    }
    sub_140addfd0(((void *)(*(uint64_u *)&g_14a9b3e18)), 8, 0x132b9757);
    v7 = (struct s_14576c5b0_35 *)sub_144da6540(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v7 != NULL) {
        v8 = (void *)v7->f0x10a0_64;
        if (v8 != NULL) {
            v9 = ((char *)(v8)) + 9712;
            sub_14576c6c0(((struct s_141a7b4d0_0 *)(v9)), 8192);
            sub_14576c6c0(((struct s_141a7b4d0_0 *)(v9)), 8);
            sub_14576c6c0(((struct s_141a7b4d0_0 *)(v9)), 0x4000);
        }
    }
    sub_14576c6d0(((struct s_140d77670_0 *)(a1))); return;
}

uint64_t sub_14576c6c0(struct s_141a7b4d0_0 *a1, uint32_t a2)
{
    return sub_141a7b4d0(a1, a2, 0);
}

void sub_14576c6d0(struct s_14576c6d0_0 *a1)
{
    uint32_t v1;

    if (__builtin_expect(!!(a1->f0x94_8 == 1), 0)) {
        v1 = a1->f0x98_32;
        if (v1 != 0) {
            if ((uint32_t)sub_144dc06d0(v1, *(uint32_u *)&g_14a943768) < 2000) {
                return;
            }
        }
        sub_142805540(((struct s_141479730_0 *)(&g_148766950)), 2);
        sub_1432a8860(0, 2);
        a1->f0x94_8 = 0;
        sub_1411a3ea0(((char *)((void *)a1)) + 156, 0);
        a1->f0x9c_32 = 0;
        sub_140b2c820(0xec33a769, 0); return;
    }
    return;
}

void class_1465a77a0::sub_14576c760()
{
    uint64_t v1, v3, v5, v6, v7, v8, v9, v10, v11;
    struct s_14576c760_32 *v2;
    struct s_14576c760_33 *v4;

    if (__builtin_expect(!!(this->f0x28_16 != 0), 0)) {
        v1 = 0;
        for (;;) {
            v2 = ((struct s_14056f5c0_33 *)(*(ptr_u *)(this->f0x20_64 + (v1 << 3))));
            if (v2 != NULL) {
                if (v2->f0xa_16 != 0) {
                    v3 = v2->f0x0_64;
                    if (v3 != 0) {
                        sub_144d9c130(v3);
                    }
                }
                v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aaaa0));
                sub_1455060a0(v4, v2);
                if (v4->f0x18_64 != 0) {
                    sub_140189080(v4, v2);
                }
            }
            v1 = v1 + 1;
            if (v1 >= this->f0x28_16) break;
        }
    }
    v5 = this->f0x20_64;
    if (__builtin_expect(!!(v5 != 0), 0)) {
        sub_144d9c130(v5);
    }
    this->f0x20_64 = 0;
    this->f0x28_32 = 0;
    sub_145829fa0(((struct s_1400598b0_0 *)(((char *)((void *)this)) + 96)));
    v6 = this->f0x68_64;
    if (__builtin_expect(!!(v6 != 0), 0)) {
        sub_144d9c130(v6);
    }
    this->f0x68_64 = 0;
    sub_140c68af0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 80)));
    v7 = this->f0x58_64;
    if (__builtin_expect(!!(v7 != 0), 0)) {
        sub_144d9c130(v7);
    }
    this->f0x58_64 = 0;
    sub_140c68af0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 64)));
    v8 = this->f0x48_64;
    if (__builtin_expect(!!(v8 != 0), 0)) {
        sub_144d9c130(v8);
    }
    this->f0x48_64 = 0;
    if (__builtin_expect(!!(this->f0x3a_16 != 0), 0)) {
        v9 = this->f0x30_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
    }
    if (__builtin_expect(!!(this->f0x2a_16 != 0), 0)) {
        v10 = this->f0x20_64;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
    }
    if (__builtin_expect(!!(this->f0x1a_16 != 0), 0)) {
        v11 = this->f0x10_64;
        if (v11 != 0) {
            sub_144d9c130(v11); return;
        }
    }
    return;
}

int8_t sub_14576c8f0(struct s_14576c8f0_0 *a1, struct s_14576c8f0_1 *a2, uint8_t a3)
{
    struct s_14576c8f0_32 *v1;
    uint32_t v2, v11, v14, v15, v16, v21;
    struct s_14576c8f0_33 *v3;
    struct s_14576c8f0_34 *v4;
    struct s_14576c8f0_35 *v5;
    uint32_t v6, v10;
    uint64_t v7, v9, v12;
    void *v8;
    struct s_14576c8f0_40 *v13;
    struct s_14576c8f0_36 *v17;
    struct s_14576c8f0_37 *v18;
    struct s_14576c8f0_38 *v19;
    struct s_14576c8f0_39 *v20;
    uint128_t v22, v23;
    uint8_t v24;
    uint64_t local_40;
    uint64_t local_38;

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return 0;
    }
    v1 = (struct s_14576c8f0_32 *)sub_1450718b0(((struct s_1400016d0_33 *)(a1)), 1);
    if (__builtin_expect(!!(((a2 == NULL) | (v1 == NULL)) != 0), 0)) {
        return 0;
    }
    v2 = a1->f0x9c_32;
    v3 = (struct s_14576c8f0_33 *)sub_144da6540(v2);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_14576c8f0_34 *)v3->f0x10c8_64;
    if (v4 == NULL) {
        return 0;
    }
    if (a2->f0x30_8 == 3) {
        v5 = (struct s_14576c8f0_35 *)sub_144da10f0(a2->f0x9c_32);
        if (__builtin_expect(!!(v5 != NULL), 0)) {
            v6 = v5->f0x1a4_32;
            if (__builtin_expect(!!(v6 < 1), 1)) {
                v7 = 0;
            } else {
                v8 = ((char *)((void *)v5)) + 424;
                v9 = v6;
                for (;;) {
                    v10 = *(uint32_u *)(((char *)(v8)) + 4);
                    if (((uint32_t)v10 & 0x7fffffff) == 0x6f175677) break;
                    if (v9 == 1) {
                        v7 = 0;
                        goto L_b16;
                    }
                    v8 = ((char *)(v8)) + 16;
                    v9 = v9 - 1;
                }
                if (v10 < 0) {
                    v7 = 0;
                } else {
                    v11 = *(uint32_u *)(((char *)(v8)) + 8);
                    v12 = (uint64_t)v11 & 0x1ffff;
                    if (v12 != 0x1ffff) {
                        v13 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3))));
                        if (v13 == NULL) {
                            v7 = 0;
                        } else {
                            v14 = v13->f0x30_32;
                            v15 = *(uint32_u *)(v13->f0x28_64 + (v12 << 2));
                            v7 = (((v11 >> 22) ^ ((v15 >> 17) & 0x3ff)) | ((v15 & v14) ^ v14)) == 0 ? v13->f0x8_32 * (uint32_t)v12 + v13->f0x0_64 : 0;
                        }
                    } else {
                        v7 = 0;
                    }
                }
            }
        L_b16:
            if (v7 == (uint64_t)a1) {
                v16 = v4->f0x15b0_32;
                if (v16 != 0) {
                    if ((uint32_t)sub_144dc06c0(v16) < 1001) {
                        return 0;
                    }
                }
            }
        }
    }
    if (v4->f0x15bb_8 != 0) {
        return 0;
    }
    v17 = (struct s_14576c8f0_36 *)sub_144da6540(v2);
    if (v17 != NULL) {
        v18 = (struct s_14576c8f0_37 *)v17->f0x10b8_64;
        if (v18 != NULL && (v18->f0x10_8 & 2) != 0) {
            return 0;
        }
    }
    if (a3 != 0) {
        v19 = (struct s_14576c8f0_38 *)sub_144da6540(v2);
        if (v19 != NULL) {
            v20 = (struct s_14576c8f0_39 *)v19->f0x10e8_64;
            if (v20 != NULL && v20->f0x3c_32 == 2) {
                return 0;
            }
        }
    }
    sub_14501bd50(v1, &local_38);
    v21 = *(uint32_u *)&g_14a9b3f50;
    v22 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_38))))), v21);
    if (as_f32((uint32_t)v22) > 0.0f) {
        return 1;
    }
    sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, &local_40, v1->f0x2b20_16, v1->f0x2b22_8);
    v23 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_40))))), v21);
    v24 = 1;
    if (as_f32((uint32_t)v23) > 0.78f) {
        return v24;
    }
    return 0;
}

void sub_14576cb30(void *a1)
{
    struct s_14576cb30_32 *v1, *v14, *v19;
    uint64_t v2, v4, v6, v8, v15, v17, v22, v24;
    struct s_14576cb30_33 *v3;
    struct s_14576cb30_34 *v5;
    struct s_14576cb30_35 *v7;
    struct s_14576cb30_36 *v9;
    void *v10, *v12, *v20;
    struct s_14576cb30_37 *v11;
    struct s_14576cb30_38 *v13;
    struct s_14576cb30_39 *v16;
    struct s_14576cb30_40 *v18;
    struct s_14576cb30_41 *v21;
    struct s_14576cb30_42 *v23;
    struct s_14576cb30_43 *v25;

    sub_14576d150(((struct s_1420aef30_0 *)(*(uint64_u *)(*(uint64_u *)a1 + 4200))));
    v1 = ((struct s_14576cb30_32 *)(*(ptr_u *)a1));
    v2 = v1->f0x1070_64;
    if (v2 != 0) {
        v3 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14a9b3db0));
        sub_14576ce40(v3->f0x4_32, ((void *)(v3->f0x8_64)), v2, *(uint8_t *)&g_1499aac38 != 0 ? (uint32_t)331 : 0x20149);
        v1 = ((struct s_14576cb30_32 *)(*(ptr_u *)a1));
    }
    v4 = v1->f0x1078_64;
    if (v4 != 0) {
        v5 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14a9b3db0));
        sub_14576ce80(v5->f0x4_32, ((void *)(v5->f0x8_64)), v4, *(uint8_t *)&g_1499aac3c != 0 ? (uint32_t)332 : 0x20149);
        v1 = ((struct s_14576cb30_32 *)(*(ptr_u *)a1));
    }
    v6 = v1->f0x1080_64;
    if (v6 != 0) {
        v7 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14a9b3db0));
        sub_14576cec0(v7->f0x4_32, ((void *)(v7->f0x8_64)), v6, *(uint8_t *)&g_1499aac40 != 0 ? (uint32_t)333 : 0x20149);
        v1 = ((struct s_14576cb30_32 *)(*(ptr_u *)a1));
    }
    v8 = v1->f0x1088_64;
    if (v8 != 0) {
        v9 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14a9b3db0));
        sub_14576cf00(v9->f0x4_32, ((void *)(v9->f0x8_64)), v8, *(uint8_t *)&g_1499aac44 != 0 ? (uint32_t)334 : 0x20149);
        v1 = ((struct s_14576cb30_32 *)(*(ptr_u *)a1));
    }
    v10 = (void *)v1->f0x1090_64;
    if (v10 != NULL) {
        v11 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14a9b3db0));
        sub_14576cf40(v11->f0x4_32, ((void *)(v11->f0x8_64)), v10, *(uint8_t *)&g_1499aac48 != 0 ? (uint32_t)335 : 0x20149);
        VCALL(v10, 2)(v10);
        v1 = ((struct s_14576cb30_32 *)(*(ptr_u *)a1));
    }
    v12 = (void *)v1->f0x1098_64;
    if (v12 != NULL) {
        v13 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14a9b3db0));
        sub_14576cf80(v13->f0x4_32, ((void *)(v13->f0x8_64)), v12, *(uint8_t *)&g_1499aac58 != 0 ? (uint32_t)336 : 0x20149);
        VCALL(v12, 2)(v12);
        v1 = ((struct s_14576cb30_32 *)(*(ptr_u *)a1));
    }
    sub_14576d1e0(((struct class_1465a7c30 *)(v1->f0x10a0_64)));
    sub_14576d2c0(((struct class_1465a7c60 *)(*(uint64_u *)(*(uint64_u *)a1 + 4264))));
    v14 = ((struct s_14576cb30_32 *)(*(ptr_u *)a1));
    v15 = v14->f0x10b0_64;
    if (v15 != 0) {
        v16 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14a9b3db0));
        sub_14576cfc0(v16->f0x4_32, ((void *)(v16->f0x8_64)), v15, *(uint8_t *)&g_1499aac70 != 0 ? (uint32_t)339 : 0x20149);
        v14 = ((struct s_14576cb30_32 *)(*(ptr_u *)a1));
    }
    v17 = v14->f0x10b8_64;
    if (v17 != 0) {
        v18 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14a9b3db0));
        sub_14576d000(v18->f0x4_32, ((void *)(v18->f0x8_64)), v17, *(uint8_t *)&g_1499aac74 != 0 ? (uint32_t)340 : 0x20149);
        v14 = ((struct s_14576cb30_32 *)(*(ptr_u *)a1));
    }
    sub_14576d350(((struct class_1465a7530 *)(v14->f0x10c0_64)));
    v19 = ((struct s_14576cb30_32 *)(*(ptr_u *)a1));
    v20 = (void *)v19->f0x10c8_64;
    if (v20 != NULL) {
        v21 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14a9b3db0));
        sub_14576d040(v21->f0x4_32, ((void *)(v21->f0x8_64)), v20, *(uint8_t *)&g_1499aac7c != 0 ? (uint32_t)342 : 0x20149);
        VCALL(v20, 2)(v20);
        v19 = ((struct s_14576cb30_32 *)(*(ptr_u *)a1));
    }
    v22 = v19->f0x10d0_64;
    if (v22 != 0) {
        v23 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14a9b3db0));
        sub_14576d080(v23->f0x4_32, ((void *)(v23->f0x8_64)), v22, *(uint8_t *)&g_1499aac88 != 0 ? (uint32_t)343 : 0x20149);
        v19 = ((struct s_14576cb30_32 *)(*(ptr_u *)a1));
    }
    v24 = v19->f0x10d8_64;
    if (v24 != 0) {
        v25 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14a9b3db0));
        sub_14576d0c0(v25->f0x4_32, ((void *)(v25->f0x8_64)), v24, *(uint8_t *)&g_1499aac8c != 0 ? (uint32_t)344 : 0x20149);
        v19 = ((struct s_14576cb30_32 *)(*(ptr_u *)a1));
    }
    sub_14576d430(((struct class_1465a77a0 *)(v19->f0x10e0_64))); return;
}

uint64_t class_146419660::vf2()
{
    sub_14156e7f0();
    return sub_140dd3270(this, 1);
}

void sub_14576ce40(int32_t a1, void *a2, uint64_t a3, int32_t a4)
{
    struct s_14576ce40_32 *v1;
    struct s_14576ce40_33 *v2;
    uint32_t v3;

    if (a1 > a4) {
        v1 = ((struct s_1456a9680_32 *)(*(ptr_u *)(((char *)(a2)) + ((uint64_t)(uint32_t)a4 << 3))));
        if (v1 != NULL && v1->f0x10_64 != 0) {
            v2 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aa8e0));
            v3 = (a3 - v2->f0x0_64) / v2->f0x8_32;
            sub_1457e46e0(v1, v3); return;
        }
    }
    return;
}

void sub_14576ce80(int32_t a1, void *a2, uint64_t a3, int32_t a4)
{
    struct s_14576ce80_32 *v1;
    struct s_14576ce80_33 *v2;
    uint32_t v3;

    if (a1 > a4) {
        v1 = ((struct s_1456a9680_32 *)(*(ptr_u *)(((char *)(a2)) + ((uint64_t)(uint32_t)a4 << 3))));
        if (v1 != NULL && v1->f0x10_64 != 0) {
            v2 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aa908));
            v3 = (a3 - v2->f0x0_64) / v2->f0x8_32;
            sub_1457e46e0(v1, v3); return;
        }
    }
    return;
}

void sub_14576cec0(int32_t a1, void *a2, uint64_t a3, int32_t a4)
{
    struct s_14576cec0_32 *v1;
    struct s_14576cec0_33 *v2;
    uint32_t v3;

    if (a1 > a4) {
        v1 = ((struct s_1456a9680_32 *)(*(ptr_u *)(((char *)(a2)) + ((uint64_t)(uint32_t)a4 << 3))));
        if (v1 != NULL && v1->f0x10_64 != 0) {
            v2 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aaa10));
            v3 = (a3 - v2->f0x0_64) / v2->f0x8_32;
            sub_1457e46e0(v1, v3); return;
        }
    }
    return;
}

void sub_14576cf00(int32_t a1, void *a2, uint64_t a3, int32_t a4)
{
    struct s_14576cf00_32 *v1;
    struct s_14576cf00_33 *v2;
    uint32_t v3;

    if (a1 > a4) {
        v1 = ((struct s_140151770_33 *)(*(ptr_u *)(((char *)(a2)) + ((uint64_t)(uint32_t)a4 << 3))));
        if (__builtin_expect(!!(v1 != NULL && v1->f0x10_64 != 0), 0)) {
            v2 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aaa68));
            v3 = (a3 - v2->f0x0_64) / v2->f0x8_32;
            sub_143cb2580(v1, v3); return;
        }
    }
    return;
}

void sub_14576cf40(int32_t a1, void *a2, void *a3, int32_t a4)
{
    struct s_14576cf40_32 *v1;
    struct s_14576cf40_33 *v2;
    uint32_t v3;

    if (a1 > a4) {
        v1 = ((struct s_1456a9680_32 *)(*(ptr_u *)(((char *)(a2)) + ((uint64_t)(uint32_t)a4 << 3))));
        if (v1 != NULL && v1->f0x10_64 != 0) {
            v2 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aac50));
            v3 = ((uint64_t)a3 - v2->f0x0_64) / v2->f0x8_32;
            sub_1457e46e0(v1, v3); return;
        }
    }
    return;
}

void sub_14576cf80(int32_t a1, void *a2, void *a3, int32_t a4)
{
    struct s_14576cf80_32 *v1;
    struct s_14576cf80_33 *v2;
    uint32_t v3;

    if (a1 > a4) {
        v1 = ((struct s_1456a9680_32 *)(*(ptr_u *)(((char *)(a2)) + ((uint64_t)(uint32_t)a4 << 3))));
        if (v1 != NULL && v1->f0x10_64 != 0) {
            v2 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aac60));
            v3 = ((uint64_t)a3 - v2->f0x0_64) / v2->f0x8_32;
            sub_1457e46e0(v1, v3); return;
        }
    }
    return;
}

void sub_14576cfc0(int32_t a1, void *a2, uint64_t a3, int32_t a4)
{
    struct s_14576cfc0_32 *v1;
    struct s_14576cfc0_33 *v2;
    uint32_t v3;

    if (a1 > a4) {
        v1 = ((struct s_1456a9680_32 *)(*(ptr_u *)(((char *)(a2)) + ((uint64_t)(uint32_t)a4 << 3))));
        if (v1 != NULL && v1->f0x10_64 != 0) {
            v2 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aaa18));
            v3 = (a3 - v2->f0x0_64) / v2->f0x8_32;
            sub_1457e46e0(v1, v3); return;
        }
    }
    return;
}

void sub_14576d000(int32_t a1, void *a2, uint64_t a3, int32_t a4)
{
    struct s_14576d000_32 *v1;
    struct s_14576d000_33 *v2;
    uint32_t v3;

    if (a1 > a4) {
        v1 = ((struct s_1456a9680_32 *)(*(ptr_u *)(((char *)(a2)) + ((uint64_t)(uint32_t)a4 << 3))));
        if (v1 != NULL && v1->f0x10_64 != 0) {
            v2 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aaa28));
            v3 = (a3 - v2->f0x0_64) / v2->f0x8_32;
            sub_1457e46e0(v1, v3); return;
        }
    }
    return;
}

void sub_14576d040(int32_t a1, void *a2, void *a3, int32_t a4)
{
    struct s_14576d040_32 *v1;
    struct s_14576d040_33 *v2;
    uint32_t v3;

    if (a1 > a4) {
        v1 = ((struct s_1456a9680_32 *)(*(ptr_u *)(((char *)(a2)) + ((uint64_t)(uint32_t)a4 << 3))));
        if (v1 != NULL && v1->f0x10_64 != 0) {
            v2 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aac80));
            v3 = ((uint64_t)a3 - v2->f0x0_64) / v2->f0x8_32;
            sub_1457e46e0(v1, v3); return;
        }
    }
    return;
}

void sub_14576d080(int32_t a1, void *a2, uint64_t a3, int32_t a4)
{
    struct s_14576d080_32 *v1;
    struct s_14576d080_33 *v2;
    uint32_t v3;

    if (a1 > a4) {
        v1 = ((struct s_1456a9680_32 *)(*(ptr_u *)(((char *)(a2)) + ((uint64_t)(uint32_t)a4 << 3))));
        if (v1 != NULL && v1->f0x10_64 != 0) {
            v2 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aaa70));
            v3 = (a3 - v2->f0x0_64) / v2->f0x8_32;
            sub_1457e46e0(v1, v3); return;
        }
    }
    return;
}

void sub_14576d0c0(int32_t a1, void *a2, uint64_t a3, int32_t a4)
{
    struct s_14576d0c0_32 *v1;
    struct s_14576d0c0_33 *v2;
    uint32_t v3;

    if (a1 > a4) {
        v1 = ((struct s_1456a9680_32 *)(*(ptr_u *)(((char *)(a2)) + ((uint64_t)(uint32_t)a4 << 3))));
        if (v1 != NULL && v1->f0x10_64 != 0) {
            v2 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aaa78));
            v3 = (a3 - v2->f0x0_64) / v2->f0x8_32;
            sub_1457e46e0(v1, v3); return;
        }
    }
    return;
}

uint64_t class_1462f7140::vf2()
{
    void *v1;
    struct s_14576d100_32 *v2;

    v1 = ((char *)((void *)this)) + 3400;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = (struct s_14576d100_32 *)this->f0x8_64;
    if (v2 != NULL) {
        if ((uint8_t)sub_144e59120(v2->f0x9c_32) == 0) {
            return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
        }
    }
    this->sub_145a6d770();
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
}

void sub_14576d150(struct s_14576d640_0 *a1)
{
    struct s_14576d150_32 *v1;

    if (a1 == NULL) {
        return;
    }
    v1 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14a9b3db0));
    sub_14576d1a0(v1->f0x4_32, ((void *)(v1->f0x8_64)), a1, *(uint8_t *)&g_1499aac34 != 0 ? (uint32_t)330 : 0x20149);
    class_1465a7410__vf2_off1(a1); return;
}

void sub_14576d1a0(int32_t a1, void *a2, void *a3, int32_t a4)
{
    struct s_14576d1a0_32 *v1;
    struct s_14576d1a0_33 *v2;
    uint32_t v3;

    if (a1 > a4) {
        v1 = ((struct s_1456a9680_32 *)(*(ptr_u *)(((char *)(a2)) + ((uint64_t)(uint32_t)a4 << 3))));
        if (v1 != NULL && v1->f0x10_64 != 0) {
            v2 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aa8d8));
            v3 = ((uint64_t)a3 - v2->f0x0_64) / v2->f0x8_32;
            sub_1457e46e0(v1, v3); return;
        }
    }
    return;
}

void sub_14576d1e0(struct class_1465a7c30 *a1)
{
    struct s_14576d1e0_32 *v1;

    if (a1 == NULL) {
        return;
    }
    v1 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14a9b3db0));
    sub_14576d280(v1->f0x4_32, ((void *)(v1->f0x8_64)), a1, *(uint8_t *)&g_1499aac68 != 0 ? (uint32_t)337 : 0x20149);
    ((struct class_1465a7c30 *)(a1))->vf2(); return;
}

void class_1465a7c30::vf2()
{
    this->sub_14576d250();
    this->f0x27f0_32 = 0x1ffff;
    return;
}

void class_1465a7c30::sub_14576d250()
{
    uint32_t v1, v2;

    if (__builtin_expect(!!(this->f0x1c_32 != 0), 0)) {
        v1 = 0;
        for (;;) {
            sub_1420b04f0(this, v1);
            v2 = v1 + 1;
            if (v2 >= this->f0x1c_32) break;
            v1 = v2;
        }
    }
    return;
}

void sub_14576d280(int32_t a1, void *a2, struct class_1465a7c30 *a3, int32_t a4)
{
    struct s_14576d280_32 *v1;
    struct s_14576d280_33 *v2;
    uint32_t v3;

    if (a1 > a4) {
        v1 = ((struct s_1456a9680_32 *)(*(ptr_u *)(((char *)(a2)) + ((uint64_t)(uint32_t)a4 << 3))));
        if (v1 != NULL && v1->f0x10_64 != 0) {
            v2 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aab98));
            v3 = ((uint64_t)a3 - v2->f0x0_64) / v2->f0x8_32;
            sub_1457e46e0(v1, v3); return;
        }
    }
    return;
}

void sub_14576d2c0(struct class_1465a7c60 *a1)
{
    struct s_14576d2c0_32 *v1;

    if (a1 == NULL) {
        return;
    }
    v1 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14a9b3db0));
    sub_14576d310(v1->f0x4_32, ((void *)(v1->f0x8_64)), a1, *(uint8_t *)&g_1499aac6c != 0 ? (uint32_t)338 : 0x20149);
    ((struct class_1465a7c60 *)(a1))->vf2(); return;
}

void sub_14576d310(int32_t a1, void *a2, struct class_1465a7c60 *a3, int32_t a4)
{
    struct s_14576d310_32 *v1;
    struct s_14576d310_33 *v2;
    uint32_t v3;

    if (a1 > a4) {
        v1 = ((struct s_1456a9680_32 *)(*(ptr_u *)(((char *)(a2)) + ((uint64_t)(uint32_t)a4 << 3))));
        if (v1 != NULL && v1->f0x10_64 != 0) {
            v2 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aaba8));
            v3 = ((uint64_t)a3 - v2->f0x0_64) / v2->f0x8_32;
            sub_1457e46e0(v1, v3); return;
        }
    }
    return;
}

void sub_14576d350(struct class_1465a7530 *a1)
{
    struct s_14576d350_32 *v1;

    if (a1 == NULL) {
        return;
    }
    v1 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14a9b3db0));
    sub_14576d3f0(v1->f0x4_32, ((void *)(v1->f0x8_64)), a1, *(uint8_t *)&g_1499aac78 != 0 ? (uint32_t)341 : 0x20149);
    ((struct class_1465a7530 *)(a1))->vf2(); return;
}

void class_1465a7530::vf2()
{
    this->sub_14576d3b0(); return;
}

void class_1465a7530::sub_14576d3b0()
{
    struct s_14576d560_0 *v1;

    v1 = (struct s_14576d560_0 *)this->f0x10_64;
    if (v1 != NULL) {
        sub_14576d560(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 160);
    }
    this->f0x10_64 = 0;
    return;
}

void sub_14576d3f0(int32_t a1, void *a2, struct class_1465a7530 *a3, int32_t a4)
{
    struct s_14576d3f0_32 *v1;
    struct s_14576d3f0_33 *v2;
    uint32_t v3;

    if (a1 > a4) {
        v1 = ((struct s_1456a9680_32 *)(*(ptr_u *)(((char *)(a2)) + ((uint64_t)(uint32_t)a4 << 3))));
        if (v1 != NULL && v1->f0x10_64 != 0) {
            v2 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aaa40));
            v3 = ((uint64_t)a3 - v2->f0x0_64) / v2->f0x8_32;
            sub_1457e46e0(v1, v3); return;
        }
    }
    return;
}

void sub_14576d430(struct class_1465a77a0 *a1)
{
    struct s_14576d430_32 *v1;

    if (a1 == NULL) {
        return;
    }
    v1 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14a9b3db0));
    sub_14576d480(v1->f0x4_32, ((void *)(v1->f0x8_64)), a1, *(uint8_t *)&g_1499aac90 != 0 ? (uint32_t)345 : 0x20149);
    ((struct class_1465a77a0 *)(a1))->vf2(); return;
}

void sub_14576d480(int32_t a1, void *a2, struct class_1465a77a0 *a3, int32_t a4)
{
    struct s_14576d480_32 *v1;
    struct s_14576d480_33 *v2;
    uint32_t v3;

    if (a1 > a4) {
        v1 = ((struct s_1456a9680_32 *)(*(ptr_u *)(((char *)(a2)) + ((uint64_t)(uint32_t)a4 << 3))));
        if (v1 != NULL && v1->f0x10_64 != 0) {
            v2 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aaaa8));
            v3 = ((uint64_t)a3 - v2->f0x0_64) / v2->f0x8_32;
            sub_1457e46e0(v1, v3); return;
        }
    }
    return;
}

void class_1465a7c60::vf2()
{
    uint64_t v1, v2, v4;
    struct s_1400b25e0_0 *v3;

    v1 = this->f0x8_64 + 156;
    v2 = sub_144e6ea40(*(uint32_u *)v1);
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v3 = NULL;
    } else {
        v3 = (struct s_1400b25e0_0 *)sub_144e6e9f0(((void *)(v2)));
    }
    sub_14156e830(((struct s_14156e830_0 *)(this)), v3);
    v4 = ((uint64_t)(sub_144f3a1d0(*(uint32_u *)v1)));
    if (__builtin_expect(!!(v4 != 0), 0)) {
        sub_14082f130(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1856))), ((void *)(v4)));
        sub_14082f130(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1840))), ((void *)(v4)));
    }
    sub_140d525f0(((struct s_140d525f0_0 *)(((char *)((void *)this)) + 3256))); return;
}

void sub_14576d560(struct s_14576d560_0 *a1)
{
    void *v1;
    uint64_t v2;
    struct s_1452e2b10_0 *v3;

    v1 = ((char *)((void *)a1)) + 332;
    sub_1415448e0(v1);
    a1->f0x164_64 = 4;
    sub_1415448d0(v1);
    a1->f0x20_64 = (uint64_t)&g_1466e4b68;
    a1->f0x11c_32 = 0;
    v2 = a1->f0x120_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_144d9c130(v2);
    }
    a1->f0x118_32 = 0;
    a1->f0x120_64 = 0;
    v3 = (struct s_1452e2b10_0 *)a1->f0x110_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        sub_1452e2b10(v3, a1->f0x108_16);
    }
    a1->f0x110_64 = 0;
    sub_14576d610(((struct s_14056f5c0_33 *)(a1))); return;
}

void sub_14576d610(struct s_14576d610_0 *a1)
{
    uint64_t v1;

    sub_1459dfc80(((struct s_1459dfc80_0 *)(a1)));
    if (__builtin_expect(!!(a1->f0xa_16 != 0), 0)) {
        v1 = a1->f0x0_64;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

void class_1465a7410__vf2_off1(struct s_14576d640_0 *a1)
{
    struct s_14576d640_32 *v1;
    uint64_t v2, v6, v7;
    struct s_1400b25e0_0 *v3;
    uint16_t v4;
    void *v5, *v8;
    uint32_t v9;

    if (__builtin_expect(!!(a1->f0x720_32 == 0), 1)) {
        sub_1459bb280(a1); return;
    }
    v1 = (struct s_14576d640_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        sub_1459bb280(a1); return;
    }
    v2 = sub_144e6ea40(v1->f0x9c_32);
    if (v2 == 0) {
        sub_1459bb280(a1); return;
    }
    v3 = (struct s_1400b25e0_0 *)sub_144e6e9f0(((void *)(v2)));
    v4 = a1->f0x750_16;
    if (v4 == 0) {
        sub_1459bb280(a1); return;
    }
    v5 = (void *)a1->f0x748_64;
    v6 = (uint64_t)((uint32_t)v4 << 3) * 5;
    v7 = 0;
    do {
        v8 = ((char *)(v5)) + v7;
        v9 = *(uint32_u *)(((char *)(v8)) + 20);
        if (v9 > 3) goto continue_b12;
        switch ((uint64_t)v9) {
        case 0:
            sub_1402191e0(v3, *(uint32_u *)(((char *)(v8)) + 8));
            break;
        case 1:
            sub_1400b25e0(v3, *(uint32_u *)(((char *)(v8)) + 8));
            break;
        case 2:
            sub_1400b25e0(v3, *(uint32_u *)(((char *)(v8)) + 8));
            break;
        case 3:
            sub_1400b25e0(v3, *(uint32_u *)(((char *)(v8)) + 8));
            break;
        default:
            __unreachable();
        }
    continue_b12:
        v7 = v7 + 40;
    } while (v6 != v7);
    sub_1459bb280(a1); return;
}

uint64_t class_1465a77a0::vf2()
{
    int32_t v1, v10, v11, v12;
    void *v2, *v5, *v8, *v9;
    uint64_t v3, v4, v6, v7, v13, v14, v17;
    struct s_14576d720_33 *v15;
    bool v16;

    v1 = *(uint32_u *)&g_1499aaab4;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1499aaab8;
        v3 = (uint64_t)v1 * 112;
        v4 = 0;
        do {
            v5 = ((char *)(v2)) + v4;
            *(uint64_u *)(((char *)(v5)) + 12) = 0x1ffff;
            *(uint8_t *)(((char *)(v5)) + 96) = 0;
            sub_140b2c820(*(uint32_u *)v5, 0);
            sub_140b2c820(*(uint32_u *)(((char *)(v5)) + 4), 0);
            sub_140b2c820(*(uint32_u *)(((char *)(v5)) + 8), 0);
            v4 = v4 + 112;
        } while (v3 != v4);
    }
    if (this->f0x28_16 != 0) {
        v6 = 0;
        for (;;) {
            v7 = v6 << 3;
            sub_1407dc2e0(((struct s_1401a89b0_0 *)(*(uint64_u *)(this->f0x20_64 + v7))));
            v8 = (void *)(*(uint64_u *)(this->f0x20_64 + v7) + 36);
            if (*(uint32_u *)v8 != 0) {
                sub_1411a3ea0(v8, 0);
            }
            v6 = v6 + 1;
            if (v6 >= this->f0x28_16) break;
        }
    }
    v10 = this->f0x60_32 << 4;
    v9 = (void *)this->f0x68_64;
    if (v10 != 0) {
        v11 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v9)) + (uint64_t)(v11 >> 4) * 144 + (v11 & 0xf)))) break;
            v12 = v11 + 1;
            if (v10 == v12) {
                v11 = v10;
                break;
            }
            v11 = v12;
        }
    } else {
        v11 = 0;
    }
    v13 = (uint64_t)v10 * 9;
    v14 = (uint64_t)(v11 >> 4) * 144 + ((uint64_t)(v11 & 0xf) << 3);
    if (v14 == v13) {
        return v13;
    }
    v15 = ((struct s_140001550_33 *)(((char *)(v9)) + (v14 + 16)));
    for (;;) {
        if (v15->f0x4_32 != 0) {
            sub_1411a3ea0(((char *)((void *)v15)) + 4, 0);
        }
        if (__builtin_expect(!!(v11 != v10), 0)) {
            v13 = v11 + 1;
            for (;;) {
                v16 = (uint32_t)v13 == v10;
                if ((uint32_t)v13 >= v10) {
                    if (v16) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v9)) + (uint64_t)((uint32_t)v13 >> 4) * 144 + ((uint32_t)v13 & 0xf)))) goto L_b20;
                v13 = (uint32_t)v13 + 1;
            }
            v13 = v10;
        } else {
            v13 = v10;
        }
    L_b20:
        v17 = (uint64_t)((uint32_t)v13 >> 4) * 144 + (uint64_t)v9 + ((uint64_t)((uint32_t)v13 & 0xf) << 3);
        v15 = (struct s_14576d720_33 *)(v17 + 16);
        if (v17 == (uint64_t)(this->f0x60_32 & 0xfffffff) * 144 + this->f0x68_64) break;
        v11 = v13;
    }
    return v13;
}

void class_1465a74d0::sub_14576d8d0()
{
    uint32_t v1, v8, v11;
    void *v2, *v4, *v5, *v22, *v23;
    uint64_t v3, v6, v7, v10, v13;
    struct s_144e510e0_0 *v9;
    struct s_144e510e0_0 *v12;
    struct s_1452e2b10_0 *v14;
    struct s_1452e2b10_0 *v15;
    struct s_1452e2b10_0 *v16;
    struct s_1452e2b10_0 *v17;
    struct s_1452e2b10_0 *v18;
    struct s_1452e2b10_0 *v19;
    struct s_1452e2b10_0 *v20;
    struct s_1452e2b10_0 *v21;
    struct s_1452e2b10_0 *v24;
    struct s_1452e2b10_0 *v25;
    struct s_1452e2b10_0 *v26;

    v1 = this->f0x16a4_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = ((char *)((void *)this)) + 5896;
        v3 = ((uint64_t)v1 << 7) + ((uint64_t)v1 << 9);
        for (;;) {
            *(uint32_u *)(((char *)(v2)) - 12) = 0;
            v4 = ((char *)(v2)) - 8;
            v5 = *(ptr_u *)v4;
            if (__builtin_expect(!!(v2 != v5 && v5 != NULL), 1)) {
                sub_144d9c130(((uint64_t)(v5)));
            }
            *(uint32_u *)(((char *)(v2)) - 16) = 15;
            *(uint64_u *)v4 = 0;
            v2 = ((char *)(v2)) + 640;
            v6 = v3 - 640;
            if (v3 == 640) break;
            v3 = v6;
        }
    }
    this->f0x16a0_64 = 3;
    sub_14019a120(((struct s_14019a120_0 *)(((char *)((void *)this)) + 5760)));
    this->f0x1674_32 = 0;
    v7 = this->f0x1678_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    this->f0x1670_32 = 0;
    this->f0x1678_64 = 0;
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 5552)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 5456)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 5360)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 5264)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 5168)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 5072)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 4976)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 4880)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 4776)));
    v8 = this->f0x122c_32;
    if (v8 != 0) {
        v9 = ((struct class_1463708a0 *)(((char *)((void *)this)) + 4656));
        v10 = ((uint64_t)v8 << 3) + ((uint64_t)v8 << 5);
        do {
            sub_144e510e0(v9);
            v9 = ((struct class_1463708a0 *)(((char *)((void *)v9)) + 40));
            v10 = v10 - 40;
        } while (v10 != 0);
    }
    this->f0x1228_64 = 3;
    v11 = this->f0x11ac_32;
    if (v11 != 0) {
        v12 = ((struct class_1463708a0 *)(((char *)((void *)this)) + 4528));
        v13 = ((uint64_t)v11 << 3) + ((uint64_t)v11 << 5);
        do {
            sub_144e510e0(v12);
            v12 = ((struct class_1463708a0 *)(((char *)((void *)v12)) + 40));
            v13 = v13 - 40;
        } while (v13 != 0);
    }
    this->f0x11a8_64 = 3;
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 4480)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 4440)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 4400)));
    v14 = (struct s_1452e2b10_0 *)this->f0x1108_64;
    if (__builtin_expect(!!(v14 != NULL), 0)) {
        sub_1452e2b10(v14, this->f0x1100_16);
    }
    this->f0x1108_64 = 0;
    v15 = (struct s_1452e2b10_0 *)this->f0x1050_64;
    if (__builtin_expect(!!(v15 != NULL), 0)) {
        sub_1452e2b10(v15, this->f0x1048_16);
    }
    this->f0x1050_64 = 0;
    v16 = (struct s_1452e2b10_0 *)this->f0x1020_64;
    if (__builtin_expect(!!(v16 != NULL), 0)) {
        sub_1452e2b10(v16, this->f0x1018_16);
    }
    this->f0x1020_64 = 0;
    v17 = (struct s_1452e2b10_0 *)this->f0x1010_64;
    if (__builtin_expect(!!(v17 != NULL), 0)) {
        sub_1452e2b10(v17, this->f0x1008_16);
    }
    this->f0x1010_64 = 0;
    v18 = (struct s_1452e2b10_0 *)this->f0x1000_64;
    if (__builtin_expect(!!(v18 != NULL), 0)) {
        sub_1452e2b10(v18, this->f0xff8_16);
    }
    this->f0x1000_64 = 0;
    v19 = (struct s_1452e2b10_0 *)this->f0xf90_64;
    if (__builtin_expect(!!(v19 != NULL), 0)) {
        sub_1452e2b10(v19, this->f0xf88_16);
    }
    this->f0xf90_64 = 0;
    v20 = (struct s_1452e2b10_0 *)this->f0xf80_64;
    if (__builtin_expect(!!(v20 != NULL), 0)) {
        sub_1452e2b10(v20, this->f0xf78_16);
    }
    this->f0xf80_64 = 0;
    v21 = (struct s_1452e2b10_0 *)this->f0xf70_64;
    if (__builtin_expect(!!(v21 != NULL), 0)) {
        sub_1452e2b10(v21, this->f0xf68_16);
    }
    this->f0xf70_64 = 0;
    v22 = ((char *)((void *)this)) + 2544;
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 3712)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 3616)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 3536)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 3456)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 3376)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 3296)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 3200)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 3120)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 3040)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 2960)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 2880)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 2784)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 2704)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 2624)));
    sub_144e510e0(((struct class_1463708a0 *)(v22)));
    v23 = ((char *)((void *)this)) + 1296;
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 2464)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 2368)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 2288)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 2208)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 2128)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 2048)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 1952)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 1872)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 1792)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 1712)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 1632)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 1536)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 1456)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 1376)));
    sub_144e510e0(((struct class_1463708a0 *)(v23)));
    v24 = (struct s_1452e2b10_0 *)this->f0x500_64;
    if (__builtin_expect(!!(v24 != NULL), 0)) {
        sub_1452e2b10(v24, this->f0x4f8_16);
    }
    this->f0x500_64 = 0;
    v25 = (struct s_1452e2b10_0 *)this->f0x4f0_64;
    if (__builtin_expect(!!(v25 != NULL), 0)) {
        sub_1452e2b10(v25, this->f0x4e8_16);
    }
    this->f0x4f0_64 = 0;
    v26 = (struct s_1452e2b10_0 *)this->f0x4e0_64;
    if (__builtin_expect(!!(v26 != NULL), 0)) {
        sub_1452e2b10(v26, this->f0x4d8_16);
    }
    this->f0x4e0_64 = 0;
    ((struct class_1466e4b68 *)((struct class_1466e4b68 *)((uint64_t)this + 16)))->ctor_4(); return;
}

void class_1466e4b68::ctor_4()
{
    void *v1, *v3, *v5, *v7, *v9, *v11, *v13;
    struct s_1452e2b10_0 *v2;
    uint64_t v4, v8, v12, v15;
    struct s_1452e2b10_0 *v6;
    struct s_1452e2b10_0 *v10;
    struct s_1452e2b10_0 *v14;
    struct s_1452e2b10_0 *v16;

    v1 = ((char *)((void *)this)) + 1192;
    v2 = ((struct s_1400016d0_33 *)(*(ptr_u *)v1));
    if (v2 != NULL) {
        sub_1452e2b10(v2, *(uint16_u *)(((char *)((void *)this)) + 1184));
    }
    *(uint64_u *)v1 = 0;
    *(ptr_u *)(((char *)((void *)this)) + 896) = (void *)&g_1466e4b68;
    *(uint32_u *)(((char *)((void *)this)) + 1148) = 0;
    v3 = ((char *)((void *)this)) + 1152;
    v4 = *(uint64_u *)v3;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    *(uint32_u *)(((char *)((void *)this)) + 1144) = 0;
    *(uint64_u *)v3 = 0;
    v5 = ((char *)((void *)this)) + 1136;
    v6 = ((struct s_1400016d0_33 *)(*(ptr_u *)v5));
    if (v6 != NULL) {
        sub_1452e2b10(v6, *(uint16_u *)(((char *)((void *)this)) + 1128));
    }
    *(uint64_u *)v5 = 0;
    *(ptr_u *)(((char *)((void *)this)) + 608) = (void *)&g_1466e4b68;
    *(uint32_u *)(((char *)((void *)this)) + 860) = 0;
    v7 = ((char *)((void *)this)) + 864;
    v8 = *(uint64_u *)v7;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    *(uint32_u *)(((char *)((void *)this)) + 856) = 0;
    *(uint64_u *)v7 = 0;
    v9 = ((char *)((void *)this)) + 848;
    v10 = ((struct s_1400016d0_33 *)(*(ptr_u *)v9));
    if (v10 != NULL) {
        sub_1452e2b10(v10, *(uint16_u *)(((char *)((void *)this)) + 840));
    }
    *(uint64_u *)v9 = 0;
    *(ptr_u *)(((char *)((void *)this)) + 320) = (void *)&g_1466e4b68;
    *(uint32_u *)(((char *)((void *)this)) + 572) = 0;
    v11 = ((char *)((void *)this)) + 576;
    v12 = *(uint64_u *)v11;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    *(uint32_u *)(((char *)((void *)this)) + 568) = 0;
    *(uint64_u *)v11 = 0;
    v13 = ((char *)((void *)this)) + 560;
    v14 = ((struct s_1400016d0_33 *)(*(ptr_u *)v13));
    if (v14 != NULL) {
        sub_1452e2b10(v14, *(uint16_u *)(((char *)((void *)this)) + 552));
    }
    *(uint64_u *)v13 = 0;
    this->vt = ((struct class_1466e4b68_vtbl *)((void *)&g_1466e4b68));
    this->f0xfc_32 = 0;
    v15 = this->f0x100_64;
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    this->f0xf8_32 = 0;
    this->f0x100_64 = 0;
    v16 = (struct s_1452e2b10_0 *)this->f0xf0_64;
    if (v16 != NULL) {
        sub_1452e2b10(v16, this->f0xe8_16);
    }
    this->f0xf0_64 = 0;
    return;
}

void class_1465a7530::sub_14576e040()
{
    struct s_1452e2b10_0 *v1;
    uint64_t v2, v4, v6, v8, v10, v12, v14, v16, v18, v20;
    struct s_1452e2b10_0 *v3;
    struct s_1452e2b10_0 *v5;
    struct s_1452e2b10_0 *v7;
    struct s_1452e2b10_0 *v9;
    struct s_1452e2b10_0 *v11;
    struct s_1452e2b10_0 *v13;
    struct s_1452e2b10_0 *v15;
    struct s_1452e2b10_0 *v17;
    struct s_1452e2b10_0 *v19;
    struct s_1452e2b10_0 *v21;
    struct s_1452e2b10_0 *v22;

    this->sub_14576d3b0();
    v1 = (struct s_1452e2b10_0 *)this->f0x1290_64;
    if (v1 != NULL) {
        sub_1452e2b10(v1, this->f0x1288_16);
    }
    this->f0x1290_64 = 0;
    this->f0x1160_64 = (uint64_t)&g_1466e4b68;
    this->f0x125c_32 = 0;
    v2 = this->f0x1260_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x1258_32 = 0;
    this->f0x1260_64 = 0;
    v3 = (struct s_1452e2b10_0 *)this->f0x1250_64;
    if (v3 != NULL) {
        sub_1452e2b10(v3, this->f0x1248_16);
    }
    this->f0x1250_64 = 0;
    this->f0x1040_64 = (uint64_t)&g_1466e4b68;
    this->f0x113c_32 = 0;
    v4 = this->f0x1140_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    this->f0x1138_32 = 0;
    this->f0x1140_64 = 0;
    v5 = (struct s_1452e2b10_0 *)this->f0x1130_64;
    if (v5 != NULL) {
        sub_1452e2b10(v5, this->f0x1128_16);
    }
    this->f0x1130_64 = 0;
    this->f0xf20_64 = (uint64_t)&g_1466e4b68;
    this->f0x101c_32 = 0;
    v6 = this->f0x1020_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    this->f0x1018_32 = 0;
    this->f0x1020_64 = 0;
    v7 = (struct s_1452e2b10_0 *)this->f0x1010_64;
    if (v7 != NULL) {
        sub_1452e2b10(v7, this->f0x1008_16);
    }
    this->f0x1010_64 = 0;
    this->f0xe00_64 = (uint64_t)&g_1466e4b68;
    this->f0xefc_32 = 0;
    v8 = this->f0xf00_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    this->f0xef8_32 = 0;
    this->f0xf00_64 = 0;
    v9 = (struct s_1452e2b10_0 *)this->f0xef0_64;
    if (v9 != NULL) {
        sub_1452e2b10(v9, this->f0xee8_16);
    }
    this->f0xef0_64 = 0;
    this->f0xce0_64 = (uint64_t)&g_1466e4b68;
    this->f0xddc_32 = 0;
    v10 = this->f0xde0_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    this->f0xdd8_32 = 0;
    this->f0xde0_64 = 0;
    v11 = (struct s_1452e2b10_0 *)this->f0xdd0_64;
    if (v11 != NULL) {
        sub_1452e2b10(v11, this->f0xdc8_16);
    }
    this->f0xdd0_64 = 0;
    this->f0xbc0_64 = (uint64_t)&g_1466e4b68;
    this->f0xcbc_32 = 0;
    v12 = this->f0xcc0_64;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    this->f0xcb8_32 = 0;
    this->f0xcc0_64 = 0;
    v13 = (struct s_1452e2b10_0 *)this->f0xcb0_64;
    if (v13 != NULL) {
        sub_1452e2b10(v13, this->f0xca8_16);
    }
    this->f0xcb0_64 = 0;
    this->f0xaa0_64 = (uint64_t)&g_1466e4b68;
    this->f0xb9c_32 = 0;
    v14 = this->f0xba0_64;
    if (v14 != 0) {
        sub_144d9c130(v14);
    }
    this->f0xb98_32 = 0;
    this->f0xba0_64 = 0;
    v15 = (struct s_1452e2b10_0 *)this->f0xb90_64;
    if (v15 != NULL) {
        sub_1452e2b10(v15, this->f0xb88_16);
    }
    this->f0xb90_64 = 0;
    this->f0x980_64 = (uint64_t)&g_1466e4b68;
    this->f0xa7c_32 = 0;
    v16 = this->f0xa80_64;
    if (v16 != 0) {
        sub_144d9c130(v16);
    }
    this->f0xa78_32 = 0;
    this->f0xa80_64 = 0;
    v17 = (struct s_1452e2b10_0 *)this->f0xa70_64;
    if (v17 != NULL) {
        sub_1452e2b10(v17, this->f0xa68_16);
    }
    this->f0xa70_64 = 0;
    this->f0x860_64 = (uint64_t)&g_1466e4b68;
    this->f0x95c_32 = 0;
    v18 = this->f0x960_64;
    if (v18 != 0) {
        sub_144d9c130(v18);
    }
    this->f0x958_32 = 0;
    this->f0x960_64 = 0;
    v19 = (struct s_1452e2b10_0 *)this->f0x950_64;
    if (v19 != NULL) {
        sub_1452e2b10(v19, this->f0x948_16);
    }
    this->f0x950_64 = 0;
    this->f0x740_64 = (uint64_t)&g_1466e4b68;
    this->f0x83c_32 = 0;
    v20 = this->f0x840_64;
    if (v20 != 0) {
        sub_144d9c130(v20);
    }
    this->f0x838_32 = 0;
    this->f0x840_64 = 0;
    v21 = (struct s_1452e2b10_0 *)this->f0x830_64;
    if (v21 != NULL) {
        sub_1452e2b10(v21, this->f0x828_16);
    }
    this->f0x830_64 = 0;
    v22 = (struct s_1452e2b10_0 *)this->f0x708_64;
    if (v22 != NULL) {
        sub_1452e2b10(v22, this->f0x700_16);
    }
    this->f0x708_64 = 0;
    sub_14576e5c0(((struct s_14576e5c0_0 *)(((char *)((void *)this)) + 32))); return;
}

void sub_14576e5c0(struct s_14576e5c0_0 *a1)
{
    uint16_t v1;
    uint64_t v2, v6, v8;
    struct s_1450cb0e0_0 *v3;
    uint32_t v4;
    void *v5;
    struct s_1450cb0e0_0 *v7;
    struct s_1450cb0e0_0 *v9;
    struct s_1450cb0e0_0 *v10;

    v1 = a1->f0x6c2_16;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_143b16e00(((void *)(a1->f0x6b8_64)), v1);
    }
    if (__builtin_expect(!!(a1->f0x6aa_16 != 0), 0)) {
        v2 = a1->f0x6a0_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    v3 = (struct s_1450cb0e0_0 *)a1->f0x690_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        sub_1450cb0e0(v3, ((char *)((void *)a1)) + 1680);
    }
    a1->f0x690_64 = 0;
    v4 = a1->f0x1b4_32;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        v5 = ((char *)((void *)a1)) + 448;
        v6 = ((uint64_t)v4 << 4) + ((uint64_t)v4 << 6);
        for (;;) {
            v7 = ((struct s_1400016d0_33 *)(*(ptr_u *)v5));
            if (v7 != NULL) {
                sub_1450cb0e0(v7, v5);
            }
            *(uint64_u *)v5 = 0;
            v5 = ((char *)(v5)) + 80;
            v8 = v6 - 80;
            if (v6 == 80) break;
            v6 = v8;
        }
    }
    a1->f0x1b0_64 = 14;
    v9 = (struct s_1450cb0e0_0 *)a1->f0x140_64;
    if (__builtin_expect(!!(v9 != NULL), 0)) {
        sub_1450cb0e0(v9, ((char *)((void *)a1)) + 320);
    }
    a1->f0x140_64 = 0;
    sub_140b882c0(((struct s_1403b3ee0_32 *)(((char *)((void *)a1)) + 224)));
    v10 = (struct s_1450cb0e0_0 *)a1->f0x0_64;
    if (__builtin_expect(!!(v10 != NULL), 0)) {
        sub_1450cb0e0(v10, a1);
    }
    a1->f0x0_64 = 0;
    return;
}
