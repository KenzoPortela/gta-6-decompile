#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14516e4a0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/network/network_14016cf40.h"
#include "americas/src/sub_story/game/script/script_1408a98a0.h"
#include "americas/src/sub_story/game/audio/audio_144dc9ca0.h"
#include "americas/src/sub_story/game/audio/audio_14516e4e0.h"

__regs_t sub_14516e4a0(struct s_144dc9cb0_0 *a1, struct s_14516e4a0_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    uint64_t v1;
    uint128_t v2;
    uint32_t local_c;

    v1 = ((int8_t (*)(FD_ANYARGS))sub_144dc9ca0)(a1, a3, a5, &local_c,   &v2);
    if ((uint8_t)v1 == 0) {
        return __regs(  v1,   v2);
    }
    return __tailcall(sub_14516e4e0(a2->f0x40_64, local_c));
}
