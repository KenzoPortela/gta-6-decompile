#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_141395480.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/physics/physics_1400f1680.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/system/system_1406b9e50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1409ca860.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c4aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_141adc9b0.h"
#include "americas/src/sub_story/game/vfx/vfx_141b0f0f0.h"
#include "americas/src/sub_story/game/system/system_144de5260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/network_145810bd0.h"

void sub_141395480(struct s_1413955a0_0 *a1, struct s_141395480_1 *a2)
{
    struct s_141395500_0 *v1;
    uint64_t v2;

    v1 = (struct s_141395500_0 *)sub_141395540();
    v2 = a2->f0x28_64;
    sub_141395500(v1, ((void *)((int8_t)a2->f0x37_8 < 0 ? (uint64_t)&a2->f0x28_64 : (v2 != 0 ? v2 : (uint64_t)&g_14678d1bb))), a2->f0x38_32);
    if (__builtin_expect(!!(a2->f0x20_8 == 1), 0)) {
        *(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)(uint8_t)sub_144de57e0(((void *)(a2->f0x10_64)), a2->f0x18_16, 7) << 3) + 40) = v1;
    }
    sub_1413955a0(a1, v1, a2); return;
}

void sub_141395500(struct s_141395500_0 *a1, void *a2, uint32_t a3)
{
    uint64_t v1;

    a1->f0x8_32 = a3;
    v1 = ((uint64_t)(sub_141adcc20(a2, 0)));
    a1->f0x10_64 = v1;
    if (v1 == 0) {
        return;
    }
    sub_1410c4aa0(a1); return;
}

void *sub_141395540(void)
{
    struct class_1466d1120 *v1;
    uint8_t local_28[32];

    if (__builtin_expect(!!((*(uint64_u *)&g_14a942df0 | *(uint64_u *)&g_14a942de0) == 0), 0)) {
        v1 = (struct class_1466d1120 *)sub_144f97130(72);
        if (v1 != NULL) {
            ((struct class_1466d1120 *)(v1))->ctor();
        }
    } else {
        *(v256_u *)local_28 = *(v256_u *)&g_14a942de0;
        v1 = (struct class_1466d1120 *)((fn_t)*(uint64_u *)&local_28[24])(local_28);
    }
    return (void *)v1;
}

void sub_1413955a0(struct s_1413955a0_0 *a1, void *a2, struct s_1409caab0_0 *a3)
{
    uint32_t v1, v3, v4;
    uint64_t v2, v5, v6, v7;
    struct s_1413955a0_32 *v8;

    v1 = a1->f0x8_32;
    if (sub_1409caa60(((void *)(a1->f0x0_64)), v1, a3) != 0) {
        return;
    }
    v2 = sub_1409caab0(a3);
    if (v1 == 0) {
        sub_145810bd0(a1);
        v3 = a1->f0x8_32;
    } else {
        v3 = v1;
    }
    v4 = a1->f0x10_32 + 1;
    a1->f0x10_32 = v4;
    if (__builtin_expect(!!(v4 == v3 && a1->f0x17_8 != 0), 0)) {
        v5 = sub_1400f6200(v3);
        sub_141b0f0f0(a1, (uint32_t)v5);
        v3 = a1->f0x8_32;
    }
    v6 = a1->f0x0_64 + ((uint64_t)((uint32_t)v2 % v3) << 3);
    v7 = *(uint64_u *)v6;
    v8 = (struct s_1413955a0_32 *)sub_144f97130(24);
    if (v8 != NULL) {
        v8->f0x0_32 = v2;
        v8->f0x8_64 = (uint64_t)a2;
        v8->f0x10_64 = v7;
    }
    *(ptr_u *)v6 = v8;
    return;
}
