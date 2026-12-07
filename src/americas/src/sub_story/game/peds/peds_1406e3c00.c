#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1406e3c00.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140090890.h"
#include "americas/src/sub_story/game/scene/scene_14122eab0.h"
#include "americas/src/sub_story/game/audio/audio_144e529a0.h"
#include "americas/src/sub_story/game/audio/audio_144e52aa0.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int8_t sub_1406e3c00(void)
{
    sub_1406e3c10();
    return 1;
}

void sub_1406e3c10(void)
{
    uint8_t local_1048[4104];
    uint8_t local_40[48];

    if (*(uint8_t *)&g_14abbe2e0 == 0) {
        if ((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 == 0) {
            __chkstk();
            sub_144e52aa0(local_40, *(uint32_u *)(*(uint64_u *)&g_149f13f20 + 4392), local_1048, 4096);
            sub_1406e3c90();
            sub_144e529a0(local_40);
        }
    }
    return;
}

void sub_1406e3c90(void)
{
    struct s_14122eab0_0 *v1;

    v1 = *(ptr_u *)&g_14a9f48e8;
    if (v1 != NULL) {
        sub_14122eab0(v1); return;
    }
    return;
}
