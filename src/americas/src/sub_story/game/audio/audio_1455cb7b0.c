#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455cb7b0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_1443703d0.h"

struct s_1455cb7b0_0 *sub_1455cb7b0(struct s_1455cb7b0_0 *a1, struct s_1455cb7b0_1 *a2)
{
    struct s_1455cb7b0_32 *v1;
    uint32_t v2, v4;
    struct s_1455cb7b0_33 *v3;

    a1->f0x0_32 = a2->f0x0_32;
    a1->f0x4_32 = a2->f0x4_32;
    v1 = (struct s_1455cb7b0_32 *)a2->f0x8_64;
    a1->f0x8_64 = (uint64_t)v1;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
    }
    v3 = (struct s_1455cb7b0_33 *)a2->f0x10_64;
    a1->f0x10_64 = (uint64_t)v3;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v4 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
    }
    a1->f0x18_8 = a2->f0x18_8;
    return a1;
}
