#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144e529a0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/task/ai_14069c4e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144dc9ff0.h"

void sub_144e529a0(struct s_144e529a0_0 *a1)
{
    int32_t v1;
    struct s_144e52a40_1 *v2;

    v1 = a1->f0x28_32;
    if (v1 >= 0) {
        v2 = (struct s_144e52a40_1 *)sub_144dcbc10((uint32_t)v1);
        if (v2 != NULL) {
            sub_144e52a40(a1, v2);
        }
        *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4320) = 0;
    }
    sub_144e529f0(a1); return;
}

void sub_144e529f0(struct s_144e52a00_0 *a1)
{
    sub_144e52a00(a1); return;
}

void sub_144e52a00(struct s_144e52a00_0 *a1)
{
    uint64_t v1;

    if (__builtin_expect(!!(a1->f0x14_8 == 1), 0)) {
        v1 = a1->f0x8_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    a1->f0x8_64 = 0;
    return;
}

void sub_144e52a40(struct s_144e52a40_0 *a1, struct s_144e52a40_1 *a2)
{
    void *v1;

    if (__builtin_expect(!!(a1->f0x18_32 != 0), 0)) {
        v1 = (void *)(a2->f0x0_64 + 8);
        sub_140004b40(v1);
        sub_144dcae80(a2);
        sub_144dcbc40(a2, a1->f0x8_64, a1->f0x18_32);
        sub_144d9dab0(v1); return;
    }
    return;
}
