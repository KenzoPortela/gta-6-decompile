#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145f06fa0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/peds/peds_140c7e5c0.h"
#include "americas/src/sub_story/game/peds/peds_141301850.h"
#include "americas/src/sub_story/game/network/network_14190df50.h"

struct s_145f06fa0_0 *sub_145f06fa0(struct s_145f06fa0_0 *a1, struct class_1462e6510 *a2, void *a3, struct s_141302cd0_1 *a4, uint64_t a5, uint64_t a6)
{
    struct s_14190df50_1 *v1;
    void *v2;
    struct s_145f06fa0_32 *v3, *v7;
    uint32_t v4, v6, v9, v10;
    struct s_145f06fa0_33 *v5, *v8;

    v1 = (struct s_14190df50_1 *)a5;
    v2 = (void *)a6;
    a1->f0x0_64 = (uint64_t)a2;
    sub_141302cd0((void *)a1 + 16, a4);
    a1->f0x60_32 = 0;
    sub_14190df50((void *)a1 + 104, v1);
    v3 = *(ptr_u *)a3;
    a1->f0xa8_64 = (uint64_t)v3;
    if (v3 != NULL) {
        v4 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
        v5 = (struct s_145f06fa0_33 *)v3->f0x18_64;
        if (v5 != NULL) {
            v6 = atomic_add32((uint64_t)&v5->f0x10_32, 1);
        }
    }
    a1->f0xb0_32 = *(uint32_u *)v2;
    v7 = *(ptr_u *)a3;
    if (v7 == NULL) {
        return a1;
    }
    v8 = (struct s_145f06fa0_33 *)v7->f0x18_64;
    v9 = atomic_add32((uint64_t)&v7->f0x10_32, 0xffffffff);
    if (v9 == 1) {
        VCALL(v7, 0)(v7, 1);
    }
    if (v8 != NULL) {
        v10 = atomic_add32((uint64_t)&v8->f0x10_32, 0xffffffff);
        if (v10 == 1) {
            VCALL(v8, 0)(v8, 1);
        }
    }
    return a1;
}
