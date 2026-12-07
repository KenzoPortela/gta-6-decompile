#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145b2a4e0.h"
#include "americas/src/sub_story/game/physics/physics_1400f1680.h"
#include "americas/src/sub_story/game/audio/audio_1400f25f0.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/vfx/vfx_141b0f0f0.h"
#include "americas/src/sub_story/game/network/network_143e4ed60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/network_145810bd0.h"

void sub_145b2a4e0(struct s_145b2a560_0 *a1)
{
    struct class_14655bd80 *v1;

    v1 = (struct class_14655bd80 *)sub_144f97130(24);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xeb3ae8cf;
        v1->vt = (void *)&g_14655bd80;
        v1->f0x10_32 = 0x6f996781;
    }
    sub_145b2a530(a1, v1); return;
}

void sub_145b2a530(struct s_145b2a560_0 *a1, struct class_14655bd80 *a2)
{
    uint32_t local_c;
    uint64_t local_8;

    local_8 = (uint64_t)a2;
    local_c = a2->f0x8_32;
    sub_145b2a560(a1, &local_c, &local_8);
    return;
}

void sub_145b2a560(struct s_145b2a560_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v3, v5;
    uint64_t v2, v4, v6, v7;
    struct s_145b2a560_32 *v8;

    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = v1;
    } else {
        sub_145810bd0(a1);
        v2 = a1->f0x8_32;
    }
    v3 = a1->f0x10_32 + 1;
    a1->f0x10_32 = v3;
    if (__builtin_expect(!!(v3 == (uint32_t)v2 && a1->f0x17_8 != 0), 0)) {
        v4 = sub_1400f6200(v2);
        sub_141b0f0f0(a1, (uint32_t)v4);
        v2 = a1->f0x8_32;
    }
    v5 = *(uint32_u *)a2;
    v6 = a1->f0x0_64 + ((uint64_t)(v5 % (uint32_t)v2) << 3);
    v7 = *(uint64_u *)v6;
    v8 = (struct s_145b2a560_32 *)sub_144f97130(24);
    if (v8 != NULL) {
        v8->f0x0_32 = v5;
        v8->f0x8_64 = *(uint64_u *)a3;
        v8->f0x10_64 = v7;
    }
    *(ptr_u *)v6 = v8;
    return;
}
