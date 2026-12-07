#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14202b000.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140132370.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"

float sub_14202b000(struct s_14202b000_0 *a1)
{
    uint32_t v1;

    if ((uint8_t)sub_144e52850(a1->f0x9c_32) != 0) {
        v1 = 0x42c80000;
    } else {
        v1 = 0;
    }
    if ((uint8_t)sub_144ef6160(a1) != 0) {
        v1 = as_u32(as_f32(v1) + 20.0f);
    }
    if ((uint8_t)sub_140132810(a1->f0x9c_32) != 0) {
        v1 = as_u32(as_f32(v1) + 10.0f);
    }
    return as_f32(v1);
}
