#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cf9320.h"
#include "americas/src/sub_story/game/audio/audio_140046740.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"

int8_t sub_142cf9320(struct s_144f01450_0 *a1)
{
    struct s_142cf9320_32 *v1;
    uint8_t v2;

    v1 = (struct s_142cf9320_32 *)sub_144f01450(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (v1->f0x12d8_8 & 2) >> 1;
    }
    return v2;
}
