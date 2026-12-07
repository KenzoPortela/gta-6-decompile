#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b66d10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/renderer/renderer_140057810.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400c0dc0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/audio/audio_1409379e0.h"
#include "americas/src/sub_story/game/control/control_140deb150.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/scene/scene_14159e640.h"
#include "americas/src/sub_story/game/task/ai_1416a3080.h"
#include "americas/src/sub_story/game/peds/peds_1417af1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417af450.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141acb700.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141acb730.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141bcec80.h"
#include "americas/src/sub_story/game/renderer/renderer_144b8f680.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/physics/physics_144fdafd0.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/renderer/renderer_145b67090.h"

void sub_145b66d10(struct class_1463b0020 *a1, struct s_14546b690_1 *a2, void *a3, uint64_t a4, uint32_t a5, uint64_t a6, uint16_t a7)
{
    uint32_t v1;
    uint16_t v2, v8;
    struct s_145b66e70_0 *v3;
    struct s_145b66d10_32 *v4;
    struct s_141acb730_2 *v5;
    uint64_t v6, v7, v9;
    struct class_14655f2f0 *v10;
    uint8_t local_a9[17];
    uint8_t local_98[64];

    v1 = a5;
    v2 = a7;
    v3 = (struct s_145b66e70_0 *)a1->f0x78_64;
    v4 = (struct s_145b66d10_32 *)a6;
    *(uint64_u *)&local_a9[1] = a4;
    *(ptr_u *)&local_a9[9] = a3;
    v5 = (struct s_141acb730_2 *)sub_145b66e70(v3);
    v6 = sub_145b66e90(v5, v4);
    v7 = sub_141bcec80(v4->f0x40_32);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(v256_u *)&local_98[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_98 = 0x3f800000;
    *(uint32_u *)&local_98[20] = 0x3f800000;
    *(uint32_u *)&local_98[40] = 0x3f800000;
    if (__builtin_expect(!!((uint8_t)sub_1416a3080(v4, 1) != 0), 0)) {
        v8 = (uint32_t)v2 | 0x110;
    } else {
        *(uint8_t *)local_a9 = 0;
        v9 = sub_140ded9c0(a1->f0x74_32);
        v10 = (struct class_14655f2f0 *)sub_145b66ec0(local_a9, v5, v4, a2, (void *)a1 + 48, v9);
        if (v10 == NULL) {
            v8 = v2;
        } else {
            sub_145b67090(local_98, v10, *(uint8_t *)local_a9);
            v8 = (uint32_t)v2 | 0x200;
        }
    }
    sub_145b66f70((void *)a1 + 0x9620, a2, *(uint64_u *)&local_a9[9], v7, *(uint64_u *)&local_a9[1], local_98, v1, v6, v8);
    return;
}

uint64_t sub_145b66e70(struct s_145b66e70_0 *a1)
{
    struct s_145b66e70_32 *v1;

    if (a1 == NULL) {
        return 0;
    }
    v1 = *(ptr_u *)&g_14ab7f650;
    return sub_1400ff260(v1->f0x70_64, v1->f0x78_16, a1->f0x10_32);
}

uint64_t sub_145b66e90(struct s_141acb730_2 *a1, struct s_145b66e90_1 *a2)
{
    struct s_145b66e90_32 *v1;

    if (a2 == NULL) {
        return 0;
    }
    v1 = *(ptr_u *)&g_14ab7f650;
    return sub_141acb730(v1->f0x88_64, v1->f0x90_16, a1, a2->f0x24_32);
}

void *sub_145b66ec0(void *a1, struct s_141acb730_2 *a2, struct s_145b66e90_1 *a3, struct s_145b66ec0_3 *a4, uint64_t a5, uint64_t a6)
{
    struct s_144fa45e0_0 *v1;
    uint64_t v2, v8;
    void *v3;
    struct s_145b66ec0_32 *v4;
    struct s_145b66ec0_33 *v5, *v7;
    struct s_145b66ec0_3 *v6;

    v1 = (struct s_144fa45e0_0 *)a5;
    v2 = a6;
    *(uint8_t *)a1 = 0;
    v3 = (void *)sub_145b66f60(a3, v2);
    if (__builtin_expect(!!(v3 != NULL), 1)) {
        return v3;
    }
    v4 = (struct s_145b66ec0_32 *)sub_145b66e90(a2, a3);
    if (v4 == NULL) {
        return NULL;
    }
    v5 = (struct s_145b66ec0_33 *)v4->f0x18_64;
    if (v5 == NULL) {
        return NULL;
    }
    v3 = (void *)sub_144b8f680(v5->f0xc_32);
    if (v3 != NULL) {
        return v3;
    }
    if (a4 == NULL) {
        v6 = NULL;
    } else {
        v6 = a4->f0x30_8 == 3 ? a4 : NULL;
    }
    v7 = (struct s_145b66ec0_33 *)v4->f0x18_64;
    v8 = sub_144fa45e0(v1, 1);
    v3 = (void *)VCALL(v7, 10)(v7, v6, v8);
    if (v3 != NULL) {
        *(uint8_t *)a1 = 1;
        return v3;
    }
    return NULL;
}

uint64_t sub_145b66f60(void *a1, uint64_t a2)
{
    return sub_14159e640(a1, a2, 1);
}

void sub_145b66f70(struct s_145b66f70_0 *a1, struct s_14546b690_1 *a2, struct s_145b66f70_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint32_t a7, uint64_t a8, uint16_t a9)
{
    struct s_145b66f70_32 *v1;
    uint64_t v2;
    void *v3;
    uint16_t v4;
    uint32_t v5, v7;
    v256_t v6, v8;

    v1 = (struct s_145b66f70_32 *)a5;
    v2 = a8;
    v3 = (void *)a6;
    v4 = a9;
    v5 = a7;
    sub_1417af450(a1);
    a1->f0x20_16 = v4;
    a1->f0x22_8 = a1->f0x22_8 | 1;
    sub_14546b690((void *)a1 + 40, a2);
    a1->f0x3d_64 = a3->f0xd_64;
    *(uint128_t *)((void *)a1 + 48) = *(uint128_t *)a3;
    sub_1453c60b0((void *)a1 + 72, (void *)a3 + 24);
    a1->f0x60_64 = a3->f0x30_64;
    v6 = *(v256_u *)v1;
    *(v256_u *)((void *)a1 + 128) = *(v256_u *)((void *)v1 + 16);
    *(v256_u *)((void *)a1 + 112) = v6;
    sub_144fdafd0((void *)a1 + 160, (void *)v1 + 48);
    v7 = v1->f0x48_32;
    a1->f0xbb_32 = v1->f0x4b_32;
    a1->f0xb8_32 = v7;
    a1->f0x150_64 = a4;
    a1->f0x158_64 = v2;
    v8 = *(v256_u *)(v3 + 32);
    *(v256_u *)((void *)a1 + 192) = *(v256_u *)v3;
    *(v256_u *)((void *)a1 + 224) = v8;
    a1->f0x1660_32 = v5;
    a1->f0x1664_32 = 0x3f000000;
    return;
}
