#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14060ec20.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"

int32_t class_1462e3f50__vf11(void)
{
    return class_14671dbf0__vf2();
}

int32_t class_14671dbf0__vf2(void)
{
    uint64_t rbx;
    uint32_t v1;

    v1 = (rbx & 0xffffffffffffff00) | 1;
    if (*(uint8_t *)&g_14abbe2e0 == 0) {
        if ((uint8_t)sub_144f7b6a0() == 0) {
            v1 = (rbx & 0xffffffffffffff00) | *(uint8_t *)&g_14abbe2e1;
        }
    }
    return v1;
}
