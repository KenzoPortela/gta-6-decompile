#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140d7c0e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/network/network_14016cf40.h"
#include "americas/src/sub_story/game/audio/audio_140d7c120.h"
#include "americas/src/sub_story/game/audio/audio_144dc9ca0.h"

uint128_t sub_140d7c0e0(struct s_144dc9cb0_0 *a1, struct s_140d7c120_0 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    uint64_t v1;
    uint128_t v2;
    uint32_t local_c;

    v1 = ((int8_t (*)(FD_ANYARGS))sub_144dc9ca0)(a1, a3, a5, &local_c,   &v2);
    if (__builtin_expect(!!((uint8_t)v1 == 0), 0)) {
        return v2;
    }
    return sub_140d7c120(a2, local_c);
}
