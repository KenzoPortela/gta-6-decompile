#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140f18530.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/camera/camera_140129050.h"
#include "americas/src/sub_story/game/peds/peds_140821290.h"
#include "americas/src/sub_story/game/scene/scene_1409934b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_140f18530(struct s_140f18530_0 *a1)
{
    struct s_140f18530_32 *v1;
    struct s_140f18530_33 *v2;
    uint32_t v3, v4;
    uint64_t v5;
    void *v6, *v7;

    v1 = (struct s_140f18530_32 *)a1->f0x8_64;
    if ((a1->f0x0_64 | (uint64_t)v1) == 0) {
        return;
    }
    a1->f0x0_64 = 0;
    if (v1 != NULL) {
        v2 = (struct s_140f18530_33 *)v1->f0x18_64;
        v3 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
        if (v3 == 1) {
            VCALL(v1, 0)(v1, 1);
        }
        if (v2 != NULL) {
            v4 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
            if (v4 == 1) {
                VCALL(v2, 0)(v2, 1);
            }
        }
        a1->f0x8_64 = 0;
    }
    a1->f0x20_64 = 0;
    v5 = a1->f0x10_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0;
    *(uint64_u *)((void *)a1 + 40) = 0x3f80000000000000;
    *(uint64_u *)((void *)a1 + 48) = 0x3f8000003f800000;
    a1->f0x38_8 = 0;
    sub_140f18640(a1);
    a1->f0xc4_32 = 0;
    v6 = (void *)a1 + 208;
    v7 = (void *)a1->f0xc8_64;
    if (v6 != v7 && v7 != NULL) {
        sub_144d9c130(v7);
    }
    a1->f0xc8_64 = (uint64_t)v6;
    a1->f0xc0_32 = 4;
    return;
}

void sub_140f18640(void *a1)
{
    sub_140993770(a1 + 64);
    sub_140993770(a1 + 128); return;
}
