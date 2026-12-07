#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144c84d60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0a80.h"
#include "americas/src/sub_story/game/renderer/renderer_140187c20.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/scene/scene_140742b00.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/system/system_1409d4270.h"
#include "americas/src/sub_story/game/renderer/renderer_140cab0f0.h"
#include "americas/src/sub_story/game/streaming/streaming_142b41a50.h"
#include "americas/src/sub_story/game/network/network_1448cf630.h"
#include "americas/src/sub_story/game/network/network_1448cf6a0.h"
#include "americas/src/sub_story/game/network/network_1448cf6e0.h"
#include "americas/src/sub_story/game/scene/scene_144c84cf0.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/peds/peds_145162130.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/script/script_1453d5d80.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"
#include "americas/src/sub_story/game/system/system_1454f4350.h"
#include "americas/src/sub_story/game/scene/scene_145bd8fe0.h"

void class_146701040::vf40(uint64_t a2, uint32_t a3)
{
    if (a3 == 0) {
        sub_144c84d70(this); return;
    }
    return;
}

void sub_144c84d70(struct class_146701040 *a1)
{
    void *v1;
    struct s_144c84d70_33 *v2;
    struct s_144c84e40_2 *v3;
    struct s_144c84d70_34 *v4, *v7;
    struct s_144c84d70_35 *v5;
    struct class_14659e650 *v6;
    uint32_t v8;
    struct s_144c84d70_36 *v9;
    uint64_t local_20;

    if (*(uint64_u *)(a1->f0x8_64 + 56) == 0) {
        return;
    }
    v1 = ((char *)((void *)a1)) + 80;
    if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v1)), 4) == 0) {
        return;
    }
    sub_145100600(((struct s_1403805c0_0 *)(v1)), &local_20);
    v2 = (struct s_144c84d70_33 *)local_20;
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_144c84e40_2 *)sub_1453d5d80(v2->f0x110_32);
    if (v3 == NULL) {
        return;
    }
    v4 = ((struct s_140187c20_33 *)(*(ptr_u *)(a1->f0x8_64 + 56)));
    v5 = (struct s_144c84d70_35 *)VCALL(v4, 2)(v4);
    v6 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dd68e8));
    v7 = ((struct s_140187c20_33 *)(*(ptr_u *)(a1->f0x8_64 + 56)));
    if (v5->f0x68_32 == v6->f0x68_32) {
        v8 = v7->f0xc_32;
        sub_144c84e40(v8, ((void *)(v7->f0x10_64)), v3); return;
    }
    v9 = (struct s_144c84d70_36 *)VCALL(v7, 2)(v7, v6);
    if (v9->f0x68_32 == *(uint32_u *)(*(uint64_u *)&g_146dd6908 + 104)) {
        sub_144c84ec0(((struct s_140187c20_33 *)(*(uint64_u *)(a1->f0x8_64 + 56))), v3); return;
    }
    return;
}

void sub_144c84e40(uint32_t a1, void *a2, struct s_144c84e40_2 *a3)
{
    uint64_t v1, v2;
    struct s_144c84e40_32 *v3;
    struct s_144c84e40_33 *v4;
    struct s_1454f4350_0 *v5;

    if (a1 == 0) {
        return;
    }
    v1 = (uint64_t)a1 << 3;
    v2 = 0;
    do {
        v3 = ((struct s_140086830_43 *)(*(ptr_u *)(((char *)(a2)) + v2)));
        if (v3 == NULL) goto continue_b6;
        v4 = (struct s_144c84e40_33 *)VCALL(v3, 2)(v3);
        if (v4->f0x68_32 != *(uint32_u *)(*(uint64_u *)&g_146dd6928 + 104)) goto continue_b6;
        v5 = (struct s_1454f4350_0 *)sub_145162130(a3->f0x9c_32);
        if (v5 != NULL) {
            sub_1454f4350(v5, v3->f0x8_8 ^ 1);
        }
    continue_b6:
        v2 = v2 + 8;
    } while (v1 != v2);
    return;
}

void sub_144c84ec0(struct s_144c84ec0_0 *a1, void *a2)
{
    struct class_1462b0740 *v1;
    uint32_t v2, v10;
    void *v3;
    uint64_t v4, v5, v11;
    struct s_144c84ec0_32 *v6;
    struct s_144c84ec0_33 *v7;
    struct s_144c84ec0_35 *v8;
    v256_t v9, v12;
    uint8_t v13;
    uint8_t local_188[48];
    uint8_t local_158[32];
    uint8_t local_138[32];
    uint8_t local_118[192];

    v1 = ((struct class_1462b0740 *)(*(ptr_u *)&g_14ab6c898));
    *(ptr_u *)&local_188[40] = a2;
    if (v1 == NULL) {
        sub_145bd9220();
        v1 = ((struct class_1462b0740 *)(*(ptr_u *)&g_14ab6c898));
        if (v1 == NULL) {
            return;
        }
    }
    v2 = a1->f0xc_32;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)a1->f0x10_64;
    v4 = (uint64_t)v2 << 3;
    v5 = 0;
    for (;;) {
        v6 = ((struct s_140caba10_33 *)(*(ptr_u *)(((char *)(v3)) + v5)));
        *(uint128_t *)local_188 = 0;
        *(uint64_u *)&local_188[16] = 0;
        v7 = (struct s_144c84ec0_33 *)VCALL(v6, 2)(v6);
        if (v7->f0x68_32 != *(uint32_u *)(*(uint64_u *)&g_146dd6948 + 104)) {
            v8 = (struct s_144c84ec0_35 *)VCALL(v6, 2)(v6);
            if (v8->f0x68_32 != *(uint32_u *)(*(uint64_u *)&g_146dd6968 + 104)) goto continue_b8;
            sub_1402a6520(((struct s_1400016d0_33 *)(*(uint64_u *)&local_188[40])), ((struct s_14007c4d0_32 *)(local_188)), 2);
            *(uint32_u *)&local_188[20] = v6->f0x8_32;
            *(uint32_u *)&local_188[28] = 1;
            ((struct class_146209880 *)((struct class_146209880 *)local_118))->ctor();
            v9 = *(v256_u *)local_188;
            *(ptr_u *)local_118 = (void *)&g_146719840;
            *(v256_u *)&local_118[160] = v9;
            *(uint32_u *)&local_118[16] = 0x438a10e9;
            ((struct class_1462b0740 *)(v1))->vf1(((struct s_1401b3190_35 *)(local_118)), 0);
            v10 = v6->f0x8_32;
            *(uint128_t *)local_158 = *(uint128_t *)local_188;
            *(uint32_u *)&local_158[16] = 0;
            *(uint32_u *)&local_158[20] = v10;
            *(uint32_u *)&local_158[28] = 1;
            v11 = (uint64_t)local_158;
        } else {
            sub_1402a6520(((struct s_1400016d0_33 *)(*(uint64_u *)&local_188[40])), ((struct s_14007c4d0_32 *)(local_188)), 2);
            *(uint8_t *)&local_188[24] = v6->f0x8_8 ^ 1;
            *(uint32_u *)&local_188[28] = 0;
            ((struct class_146209880 *)((struct class_146209880 *)local_118))->ctor();
            v12 = *(v256_u *)local_188;
            *(ptr_u *)local_118 = (void *)&g_146719840;
            *(v256_u *)&local_118[160] = v12;
            *(uint32_u *)&local_118[16] = 0x438a10e9;
            ((struct class_1462b0740 *)(v1))->vf1(((struct s_1401b3190_35 *)(local_118)), 0);
            v13 = v6->f0x8_8 ^ 1;
            *(uint128_t *)local_138 = *(uint128_t *)local_188;
            *(uint64_u *)&local_138[16] = 0;
            *(uint8_t *)&local_138[24] = v13;
            *(uint32_u *)&local_138[28] = 0;
            v11 = (uint64_t)local_138;
        }
        sub_142b41a50(((void *)(v11)));
        ((struct class_146209880 *)((struct class_146209880 *)local_118))->dtor();
    continue_b8:
        v5 = v5 + 8;
        if (v4 == v5) {
            return;
        }
    }
}

struct class_146719840 *class_146719840::vf1()
{
    struct class_146719840 *v1;

    v1 = (struct class_146719840 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_146719840_vtbl *)((void *)&g_146719840));
        *(v256_u *)(((char *)((void *)v1)) + 160) = *(v256_u *)(((char *)((void *)this)) + 160);
        v1->f0x10_32 = 0x438a10e9;
    }
    return v1;
}
