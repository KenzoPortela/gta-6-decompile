#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ad1150.h"
#include "americas/src/sub_story/game/audio/audio_144acf8d0.h"
#include "americas/src/sub_story/game/audio/audio_144ad4a90.h"
#include "americas/src/sub_story/game/audio/audio_144ad4d10.h"
#include "americas/src/sub_story/game/peds/peds_144ad8840.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/animation/animation_145f34bd0.h"

void sub_144ad1150(void)
{
    sub_144ad8840(&g_14a924950); return;
}

void sub_144ad1160(void)
{
    sub_145f34bd0(); return;
}

int32_t sub_144ad1170(void)
{
    return sub_144ad4d10();
}

void sub_144ad1180(void)
{
    sub_144ad4a90(&g_14a9246f8); return;
}

void sub_144ad1190(void)
{
    uint64_t v1;

    *(uint32_u *)&g_14a9435b4 = 0;
    v1 = *(uint64_u *)&g_14a9435b8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_14a9435b0 = 0;
    *(uint64_u *)&g_14a9435b8 = 0;
    return;
}
