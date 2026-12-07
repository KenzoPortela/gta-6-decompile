#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145c98430.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/animation/animation_142279800.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/frontend/frontend_1459f1c50.h"

uint64_t sub_145c98430(void)
{
    struct s_1459f5320_0 *v1;
    struct s_1459f5320_0 *v2;

    v1 = (struct s_1459f5320_0 *)sub_144f97130(8);
    if (v1 == NULL) {
        v2 = (struct s_1459f5320_0 *)v1;
    } else {
        v2 = (struct s_1459f5320_0 *)sub_1459f5320(v1);
    }
    *(ptr_u *)&g_147455a08 = v1;
    return (uint64_t)v2;
}
