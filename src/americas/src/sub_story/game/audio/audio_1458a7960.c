#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458a7960.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"
#include "americas/src/sub_story/game/renderer/renderer_141bba9c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_1458a7960(struct s_1458a7960_0 *a1, struct s_1458a7960_1 *a2)
{
    int32_t v1;
    uint64_t v2, v3;
    struct s_1458a7960_32 *v4;
    void *v5;
    struct s_1458a7960_33 *v6;

    v1 = a2->f0x8_32;
    a1->f0x8_32 = v1;
    a1->f0x10_32 = a2->f0x10_32;
    a1->f0xc_32 = 0;
    a1->f0x0_64 = sub_144f97130(v1 > -1 ? (int64_t)v1 << 3 : -1);
    if (__builtin_expect(!!(v1 == 0), 1)) {
        a1->f0x17_8 = 0;
        return;
    }
    v2 = 0;
    for (;;) {
        v3 = v2 << 3;
        v4 = *(ptr_u *)(a2->f0x0_64 + v3);
        *(uint64_u *)(a1->f0x0_64 + v3) = 0;
        v5 = (void *)(v3 + a1->f0x0_64);
        while (v4 != NULL) {
            v6 = (struct s_1458a7960_33 *)sub_144f97130(16);
            if (v6 != NULL) {
                v6->f0x0_32 = v4->f0x0_32;
                v6->f0x4_32 = v4->f0x4_32;
                v6->f0x8_64 = 0;
            }
            *(ptr_u *)v5 = v6;
            v4 = (struct s_1458a7960_32 *)v4->f0x8_64;
            v5 = (void *)v6 + 8;
        }
        v2 = v2 + 1;
        if (v2 == (uint32_t)v1) break;
    }
    a1->f0x17_8 = 0;
    return;
}
