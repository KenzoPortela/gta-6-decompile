#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1448c2e20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14043b7d0.h"
#include "americas/src/sub_story/game/physics/physics_1416ab650.h"
#include "americas/src/sub_story/game/physics/physics_1448b7d30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1448c2e80_0 *sub_1448c2e20(void)
{
    struct s_1448c2e80_0 *v1;

    v1 = (struct s_1448c2e80_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        sub_1448c2e80(v1);
    }
    return v1;
}

void sub_1448c2e50(uint64_t a1, struct s_1448c2e80_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1448c2e80(a2); return;
}

void sub_1448c2e60(uint64_t a1, struct s_1448c2e60_1 *a2)
{
    a2->f0x8_64 = (uint64_t)&g_14671def8;
    sub_1416ab650((void *)a2 + 16); return;
}

struct s_1448c2e80_0 *sub_1448c2e80(struct s_1448c2e80_0 *a1)
{
    a1->f0x0_8 = 0;
    a1->f0x8_64 = (uint64_t)&g_14671def8;
    *(uint128_u *)((void *)a1 + 16) = 0;
    return a1;
}
