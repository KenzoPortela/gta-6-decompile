#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14000eda0.h"
#include "americas/src/sub_story/game/audio/audio_14081caa0.h"
#include "americas/src/sub_story/game/audio/audio_144daa220.h"
#include "americas/src/sub_story/game/audio/audio_144dc9ff0.h"
#include "americas/src/sub_story/game/network/network_144e4ba80.h"

void sub_14000eda0(void)
{
    sub_144dc9ff0();
    if (*(uint8_t *)&g_14aa31c55 == 0) {
        sub_14081cad0(); return;
    }
    sub_14000edd0(); return;
}

void sub_14000edd0(void)
{
    void *v1;

    if (*(uint8_t *)&g_149ab8068 == 0) {
        if ((uint32_t)sub_144e4ba80() >= 101) {
            v1 = *(ptr_u *)&g_149ab8058;
            *(uint8_t *)&g_149ab8068 = 1;
            sub_144daa220(v1, 1); return;
        }
    }
    return;
}
