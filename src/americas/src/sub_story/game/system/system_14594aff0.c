#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14594aff0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/physics/physics_140445600.h"
#include "americas/src/sub_story/game/network/network_143b273a0.h"

void sub_14594aff0(void *a1)
{
    struct s_14594aff0_32 *v1;
    uint128_t local_18;

    local_18 = *(uint128_u *)a1;
    v1 = (struct s_14594aff0_32 *)sub_140445600(&local_18);
    if (v1 == NULL) {
        return;
    }
    sub_14594b020(v1->f0x28_64); return;
}

uint64_t sub_14594b020(struct s_14594b020_0 *a1)
{
    struct s_14594b020_32 *v1;
    uint32_t v2;

    v1 = (struct s_14594b020_32 *)a1->f0x48_64;
    if (v1 != NULL && v1->f0x18_64 != 0) {
        a1->f0x41_8 = 1;
        v2 = a1->f0x10_32;
        a1->f0x44_32 = v2;
        v1 = (struct s_14594b020_32 *)(uint64_t)v2;
    }
    return (uint64_t)v1;
}
