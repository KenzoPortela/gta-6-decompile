#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142989050.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"

int32_t sub_142989050(uint32_t a1, uint32_t a2)
{
    if (a1 == 0) {
        return 0xffffffff;
    }
    return *(uint32_u *)(g_14aa31a7c + ((uint64_t)a2 << 5)) - a1;
}

float sub_142989080(uint32_t a1, uint32_t a2)
{
    float v1;

    v1 = (float)(int32_t)sub_142989050(a1, a2) * 0.001f;
    return v1;
}
