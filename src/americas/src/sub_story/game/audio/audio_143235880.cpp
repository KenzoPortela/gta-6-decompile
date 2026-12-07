#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143235880.h"
#include "americas/src/sub_story/game/stats/stats_14044f270.h"
#include "americas/src/sub_story/game/audio/audio_14322d7f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_145a94ec0.h"

struct class_1465ae260 *class_1463db4c0__vf1(uint64_t a1, struct s_145a94ec0_1 *a2, uint32_t a3)
{
    struct class_1465ae260 *v1;
    uint64_t local_18;

    v1 = (struct class_1465ae260 *)sub_144f97130(800);
    if (v1 != NULL) {
        ((struct class_1465ae260 *)(v1))->ctor(a2);
    }
    local_18 = (uint64_t)v1;
    sub_143234890(&local_18, a3);
    return (struct class_1465ae260 *)local_18;
}
