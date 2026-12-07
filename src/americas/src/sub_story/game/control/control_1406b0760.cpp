#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1406b0760.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/renderer/renderer_1403cb700.h"
#include "americas/src/sub_story/game/peds/peds_1404b24e0.h"
#include "americas/src/sub_story/game/animation/animation_1431ad220.h"
#include "americas/src/sub_story/game/peds/peds_14398f520.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/audio/audio_1451dc340.h"
#include "americas/src/sub_story/game/control/control_1453587f0.h"
#include "americas/src/sub_story/game/peds/peds_1454bfbe0.h"
#include "americas/src/sub_story/game/physics/physics_1455b9ed0.h"

struct s_140200cf0_0 *class_146706a60::vf41()
{
    struct s_1406b0800_0 *v1;
    struct s_1406b0760_32 *v2;
    uint64_t v3;

    v1 = (struct s_1406b0800_0 *)sub_1406b08d0(this);
    if (v1 == NULL) {
        return v1;
    }
    v2 = (struct s_1406b0760_32 *)this->f0x8_64;
    v3 = sub_1406b07b0(v2->f0x3c_32, ((struct class_1463cda20 *)(this->f0x48_64)));
    return ((struct s_140200cf0_0 *)(sub_1406b0800(v1, v2->f0x38_32, (uint32_t)v3)));
}

int32_t sub_1406b07b0(uint32_t a1, struct s_1453588a0_0 *a2)
{
    uint32_t v1, v2;
    uint64_t local_10;

    v1 = a1 - 1;
    if (v1 > 6) {
        sub_1453588a0(a2, &local_10);
        v2 = ((uint32_t)!((*(uint32_u *)(local_10 + 128) >> 17) & 1) << 5) | 0x10;
    } else {
        v2 = *(uint32_u *)(g_146719d20 + ((uint64_t)v1 << 2));
    }
    return v2;
}

int32_t sub_1406b0800(struct s_1406b0800_0 *a1, uint32_t a2, int32_t a3)
{
    uint64_t v1, v2, v3, v5;
    int32_t v4;
    struct s_1404b27b0_0 *v6;
    uint32_t v7;

    if ((uint8_t)sub_1454bfbe0(a1->f0xfc_8, a1->f0x588_8) == 0) {
        return 0;
    }
    if (a2 != 0x65d316e0) {
        v1 = 0;
    } else {
        v2 = a1->f0x8_64 & 0xfffffffffffffff0;
        if (v2 == 0) {
            v1 = 0;
        } else {
            v1 = sub_144da28f0(*(uint32_u *)(v2 + 156));
        }
    }
    if ((uint8_t)v1 == 0 && a1->f0xa0_32 == 0x6f11c7de) {
        return 0;
    }
    if ((uint8_t)sub_14398f520(a1->f0x8_64, a2) == 0) {
        return 0;
    }
    if ((uint8_t)sub_1455b9ed0((uint32_t)a3) != 0) {
        v3 = (uint32_t)a3;
    } else {
        v4 = (uint32_t)sub_1431ad4f0(a2);
        v3 = (uint32_t)(v4 > a3 ? v4 : a3);
    }
    if (__builtin_expect(!!((int32_t)v3 >= (int32_t)a1->f0xe8_32), 0)) {
        a1->f0xa0_64 = 0;
        v5 = a2 | (v3 << 32);
        a1->f0xe4_64 = v5;
        v6 = (struct s_1404b27b0_0 *)sub_1451dc340(a1->f0x8_64);
        v7 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
        if (v6 == NULL) {
            return v7;
        }
        sub_1404b27b0(v6, v5);
        return v7;
    }
    return 0;
}

uint64_t sub_1406b08d0(struct class_146706a60 *a1)
{
    void *v1, *v8;
    struct s_1406b08d0_32 *v2;
    uint32_t v3, v6, v7;
    uint64_t v4;
    struct s_1406b08d0_33 *v5;
    uint64_t local_18;

    v1 = ((char *)((void *)a1)) + 80;
    if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v1)), 2) == 0) {
        return 0;
    }
    sub_145100600(((struct s_1403805c0_0 *)(v1)), &local_18);
    v2 = (struct s_1406b08d0_32 *)local_18;
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x110_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 == 0x1ffff) {
        return 0;
    }
    v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
    if (v5 == NULL) {
        return 0;
    }
    v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
    if (((v6 >> 17) & 0x3ff) == v3 >> 22) {
        v7 = v5->f0x30_32;
        if ((v6 & v7) == v7) {
            v8 = (void *)v5->f0x0_64;
            if (v8 != NULL) {
                return ((uint64_t)(sub_1450bcca0(*(uint32_u *)(((char *)(v8)) + (uint32_t)v4 * v5->f0x8_32 + 156))));
            }
        }
    }
    return 0;
}
