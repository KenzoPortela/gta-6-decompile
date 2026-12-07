#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145ddd4e0.h"
#include "americas/src/sub_story/game/audio/audio_1400936b0.h"
#include "americas/src/sub_story/game/script/script_140193010.h"
#include "americas/src/sub_story/game/audio/audio_143f588a0.h"
#include "americas/src/sub_story/game/vfx/vfx_14402a6a0.h"
#include "americas/src/sub_story/game/peds/peds_1455b1eb0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_145ddd4e0(void)
{
    *(uint32_u *)&g_149975270 = 0xfffffff;
    atexit(sub_143f588a0);
    *(ptr_u *)&g_149975378 = (void *)sub_1455b1eb0;
    *(v256_u *)&g_149975278 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149975298 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1499752b8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1499752d8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1499752f8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149975318 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149975338 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149975358 = v256(0, 0, 0, 0);
    return (uint64_t)sub_1455b1eb0;
}
