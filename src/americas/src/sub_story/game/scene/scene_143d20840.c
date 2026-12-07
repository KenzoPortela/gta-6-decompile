#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143d20840.h"
#include "americas/src/sub_story/game/audio/audio_1409ea7e0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"

void sub_143d20840(uint32_t a1)
{
    struct s_143d20840_32 *v1;
    uint32_t v2;

    v1 = (struct s_143d20840_32 *)sub_144db6340(a1);
    if (v1 != NULL) {
        v2 = atomic_and32((uint64_t)&v1->f0x6a4_32, 0xfffffffe);
    }
    return;
}
