#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141b10230.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_1400583f0.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/audio/audio_1401bd830.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/network/network_1404e1500.h"
#include "americas/src/sub_story/game/scene/scene_1406f0740.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/network/network_141a5a3e0.h"
#include "americas/src/sub_story/game/vfx/vfx_141b103a0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"

void sub_141b10230(struct s_141b10230_0 *a1)
{
    struct s_141b10310_0 *v1;
    struct s_141b10230_32 *v2;
    uint64_t v3, v6, v8;
    struct s_141b10230_33 *v4;
    float v5, v7;

    if ((a1->f0xb4_8 & 8) != 0) {
        return;
    }
    v1 = (struct s_141b10310_0 *)a1->f0xc0_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_141b10350(v1) == 0) {
            a1->f0xb4_8 = a1->f0xb4_8 | 8;
            sub_141b10310(a1->f0xc0_64, a1->f0xdc_32); return;
        }
    }
    v2 = *(ptr_u *)&g_14a9b33c0;
    v3 = v2->f0x10_64 & a1->f0x70_64;
    if (__builtin_expect(!!(v3 >= v2->f0x18_32), 0)) {
        v3 = 0;
    }
    v4 = (struct s_141b10230_33 *)sub_1404e1500(*(uint32_u *)(v2->f0x20_64 + v2->f0x1c_32 * v3 + 64));
    if (v4 == NULL) {
        a1->f0xb4_8 = a1->f0xb4_8 | 8;
        sub_141b10310(a1->f0xc0_64, a1->f0xdc_32); return;
    }
    v5 = v4->f0x44_f32;
    v6 = *(uint64_u *)&g_14ab4e7c0;
    v7 = (v4->f0x48_f32 - v5) * 1.1920929e-7f;
    v8 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + (v6 >> 32);
    *(uint64_u *)&g_14ab4e7c0 = v8;
    a1->f0xa0_f32 = f32_fma((float)(int32_t)((uint32_t)v8 & 0x7fffff), v7, v5);
    a1->f0xb4_8 = a1->f0xb4_8 | 8;
    sub_141b10310(a1->f0xc0_64, a1->f0xdc_32); return;
}

void sub_141b10310(struct s_141b10310_0 *a1, uint32_t a2)
{
    struct s_141b10310_32 *v1;
    void *v2;

    v1 = (struct s_141b10310_32 *)a1->f0x258_64;
    for (;;) {
        if (v1 == NULL) break;
        v2 = (void *)v1->f0x0_64;
        if (__builtin_expect(!!(v2 != NULL && *(uint32_u *)(*(uint64_u *)v2 + 220) == a2), 1)) {
            sub_141b103a0(a1, v1, 0); return;
        }
        v1 = (struct s_141b10310_32 *)v1->f0x20_64;
    }
    return;
}

int8_t sub_141b10350(struct s_141b10350_0 *a1)
{
    void *v1;
    uint128_t v2;

    if ((uint8_t)sub_141a5a600(a1->f0x270_32) == 0) {
        v1 = (void *)sub_1450fb340(a1->f0x270_32);
        if (v1 != NULL) {
            v2 = VCALL(v1, 66)(v1);
            return as_f32((uint32_t)v2) >= 0.75f;
        }
    }
    return 0;
}
