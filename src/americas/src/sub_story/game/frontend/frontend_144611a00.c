#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144611a00.h"
#include "americas/src/sub_story/game/audio/audio_14002d130.h"
#include "americas/src/sub_story/game/peds/peds_1401a1ca0.h"
#include "americas/src/sub_story/game/audio/audio_144eb0860.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"

int8_t class_14664a770__vf4(void)
{
    struct s_144611a00_32 *v1;
    struct s_144611a00_33 *v2;
    uint8_t v3;

    v1 = (struct s_144611a00_32 *)sub_144eb0860();
    v2 = (struct s_144611a00_33 *)sub_145073c10();
    v3 = v1->f0x156_8;
    return (((v3 >> 1) & v2->f0xbef_8) | v3) & 1;
}
