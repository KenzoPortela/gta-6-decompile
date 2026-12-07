#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1446952c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140a34c60.h"
#include "americas/src/sub_story/game/audio/audio_143bb5b10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144668ce0.h"

int32_t sub_1446952c0(void *a1, struct s_143bb5b10_1 *a2)
{
    return sub_143bb5b10(a1 + 544, a2);
}

void sub_1446952d0(struct class_14665cbc0 *a1, float a2)
{
    sub_144668ce0(a1, f32_to_i64_trunc(a2 * 1000.0f)); return;
}

void sub_1446952f0(void *a1, struct s_143bb5b10_1 *a2, uint32_t a3)
{
    uint32_t v1;

    v1 = a3 + (uint32_t)sub_1446952c0(a1, a2);
    sub_144668ce0(a1, v1); return;
}
