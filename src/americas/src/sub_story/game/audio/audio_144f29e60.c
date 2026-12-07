#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144f29e60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/renderer/renderer_140096210.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"

struct s_144f29e60_16 *sub_144f29e60(struct s_144f29e60_0 *a1, void *a2)
{
    uint64_t v1;
    struct s_144f29e60_16 *v2;

    v1 = *(uint64_u *)(a1->f0x0_64 + 128);
    if (__builtin_expect(!!(v1 != (uint64_t)class_1462e6510__vf16), 0)) {
        ((fn_t)v1)(a1);
    } else {
        class_1462e6510__vf16((struct class_1462e6510 *)a1);
    }
    v2 = (struct s_144f29e60_16 *)a1->f0xf0_64;
    if (v2 != NULL) {
        *(uint128_t *)v2 = *(uint128_t *)a2;
        v2->f0xc_32 = 1;
    }
    return v2;
}

uint64_t class_1462e6510__vf16(struct class_1462e6510 *self)
{
    void *v1, *v10;
    struct s_144f29ec0_32 *v2;
    uint64_t v3, v4, v5, v6, v9;
    bool v7;
    uint32_t v8;

    v1 = (void *)self->f0xf0_64;
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        return (uint64_t)v1;
    }
    v2 = *(ptr_u *)&g_14788fb50;
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0x1fffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
        v7 = v3 == v6;
        if (v3 == v6) {
            v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v9 = v2->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
            v10 = (void *)v2->f0x0_64;
            if (v10 == NULL) break;
            v1 = v10 + v2->f0x8_32 * (uint32_t)v3;
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v1);
            }
            sub_140096210(v1);
            self->f0xf0_64 = (uint64_t)v1;
            return (uint64_t)v1;
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}
