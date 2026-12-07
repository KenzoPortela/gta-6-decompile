#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_140134cd0.h"
#include "americas/src/sub_story/game/audio/audio_144fd1540.h"
#include "americas/src/sub_story/game/physics/physics_1455698c0.h"

uint64_t sub_140134cd0(void)
{
    return sub_140134d10();
}

uint64_t sub_140134ce0(void)
{
    return sub_140134d40();
}

uint64_t sub_140134cf0(void)
{
    return sub_1455698c0();
}

int8_t sub_140134d00(void)
{
    return sub_144fd1540();
}

uint64_t sub_140134d10(void)
{
    void *v1;

    if ((uint8_t)sub_144fd1540() == 0) {
        return 0;
    }
    v1 = *(ptr_u *)&g_1476b48e0;
    return VCALL(v1, 22)(v1);
}

uint64_t sub_140134d40(void)
{
    void *v1;

    if ((uint8_t)sub_144fd1540() == 0) {
        return 0;
    }
    v1 = *(ptr_u *)&g_1476b48f8;
    return VCALL(v1, 22)(v1);
}
