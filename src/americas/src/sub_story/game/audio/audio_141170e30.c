#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141170e30.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/control/control_1402bc2a0.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/audio/audio_141170ea0.h"
#include "americas/src/sub_story/game/physics/physics_14518ae40.h"

void sub_141170e30(uint64_t a1, struct s_141170e30_1 *a2, struct s_141170e30_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_141170e30_32 *v1;

    v1 = (struct s_141170e30_32 *)a6;
    if (__builtin_expect(!!(a2->f0xb8_8 != 0), 0)) {
        return;
    }
    sub_141170e50(a3->f0x10_64, v1->f0x10_64); return;
}

void sub_141170e50(struct s_141170e50_0 *a1, void *a2)
{
    struct s_141170e50_32 *v1, *v2;
    uint8_t local_38[32];

    v1 = (struct s_141170e50_32 *)a1->f0x40_64;
    if (v1 != NULL) {
        sub_141170ea0(local_38, a2);
        sub_14518b010(v1, local_38);
        v2 = (struct s_141170e50_32 *)a1->f0x40_64;
        VCALL(v2, 54)(v2, 0);
    }
    return;
}
