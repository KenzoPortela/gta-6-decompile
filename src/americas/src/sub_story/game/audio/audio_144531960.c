#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144531960.h"
#include "americas/src/sub_story/game/script/script_1405db320.h"
#include "americas/src/sub_story/game/script/script_14451e470.h"

uint64_t sub_144531960(struct class_146627820 *a1)
{
    double v1;

    v1 = as_f64((uint64_t)sub_14451e470(a1));
    return v1 >= 0.0 ? f64_to_i32_trunc(v1 * 1000.0) : 0xffffffff;
}
