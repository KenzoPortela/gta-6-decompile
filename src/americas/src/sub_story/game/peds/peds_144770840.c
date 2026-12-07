#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144770840.h"
#include "americas/src/sub_story/game/system/system_140018ce0.h"
#include "americas/src/sub_story/game/audio/audio_141cb93a0.h"
#include "americas/src/sub_story/game/peds/peds_1459d64a0.h"

int32_t sub_144770840(void)
{
    return sub_144770870();
}

void sub_144770850(void)
{
    sub_1459d64a0(*(uint64_u *)&g_149e47988); return;
}

void sub_144770860(void)
{
    *(uint64_u *)&g_149e47990 = 32;
    return;
}

int32_t sub_144770870(void)
{
    uint64_t v1;

    v1 = sub_144770890();
    *(uint64_u *)&g_149e47720 = 0;
    return v1;
}

int32_t sub_144770890(void)
{
    *(uint64_u *)&g_149e47720 = 0;
    *(v256_u *)&g_149e476f0 = v256(0, 0, 0, 0);
    *(uint64_u *)&g_149e47710 = 0;
    return 0;
}
