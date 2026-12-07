#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143cde890.h"
#include "americas/src/sub_story/game/scene/scene_1400ff240.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141dd2290.h"
#include "americas/src/sub_story/game/audio/audio_144ee6e90.h"
#include "americas/src/sub_story/game/scene/scene_145855030.h"

void sub_143cde890(uint32_t a1, uint128_t a2)
{
    struct s_143cde890_32 *v1;

    v1 = (struct s_143cde890_32 *)sub_145855030(a1);
    if (v1 != NULL) {
        if ((uint8_t)sub_141dd2290(sub_144ee7630(), a1) != 0) {
            v1->f0xc0_32 = ~insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.0f), 0, 32) & insert128(0x42c80000, as_u32(f32_min_x86(100.0f, as_f32((uint32_t)a2))), 0, 32);
        }
    }
    return;
}
