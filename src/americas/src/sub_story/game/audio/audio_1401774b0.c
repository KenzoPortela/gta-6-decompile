#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1401774b0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"

int8_t sub_1401774b0(struct s_1401774b0_0 *a1)
{
    return sub_1401774c0(a1->f0x20_64);
}

int8_t sub_1401774c0(void *a1)
{
    uint8_t v1;

    v1 = (sub_144e8f430(a1 + 16, *(uint32_u *)&g_14999ed94) == 0) ^ 3;
    return v1;
}
