#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1431a4a50.h"
#include "americas/src/sub_story/game/audio/audio_1400c0dc0.h"
#include "americas/src/sub_story/game/peds/peds_1401acbb0.h"

uint64_t sub_1431a4a50(struct s_1431a4a50_0 *a1, struct s_1431a4a50_1 *a2, float a3)
{
    struct s_1431a4a50_1 *v1;
    uint32_t v2, v4, v6, v7;
    struct s_1431a4a50_32 *v3, *v5;

    v1 = (struct s_1431a4a50_1 *)a1->f0x8_64;
    if (v1 == a2) {
        a1->f0x0_32 = as_u32(a3);
        return (uint64_t)v1;
    }
    if (a2 != NULL) {
        v2 = atomic_add32((uint64_t)&a2->f0x10_32, 1);
        v3 = (struct s_1431a4a50_32 *)a2->f0x18_64;
        if (v3 != NULL) {
            v4 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
        }
        v1 = (struct s_1431a4a50_1 *)a1->f0x8_64;
    }
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v5 = (struct s_1431a4a50_32 *)v1->f0x18_64;
        v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
        if (v6 == 1) {
            v1 = (struct s_1431a4a50_1 *)VCALL(v1, 0)(v1, 1);
        }
        if (v5 != NULL) {
            v7 = atomic_add32((uint64_t)&v5->f0x10_32, 0xffffffff);
            if (v7 == 1) {
                v1 = (struct s_1431a4a50_1 *)VCALL(v5, 0)(v5, 1);
            }
        }
    }
    a1->f0x8_64 = (uint64_t)a2;
    a1->f0x0_32 = as_u32(a3);
    return (uint64_t)v1;
}
