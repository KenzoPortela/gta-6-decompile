#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1404bd630.h"
#include "americas/src/sub_story/game/audio/audio_14003f420.h"
#include "americas/src/sub_story/game/task/ai_1402b5780.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f560.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14041e7b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140bbaec0.h"
#include "americas/src/sub_story/game/network/network_1422afac0.h"
#include "americas/src/sub_story/game/system/system_144de8380.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b60.h"
#include "americas/src/sub_story/game/scene/scene_1450f2820.h"

int8_t sub_1404bd630(void)
{
    void *v1;
    struct s_144de8380_0 *v2;

    v1 = *(ptr_u *)&g_149e24da8;
    VCALL(v1, 1)(v1);
    v2 = *(ptr_u *)&g_1474f8af8;
    sub_144de8380(v2);
    sub_1404bd680(1);
    sub_1450f2820(v2);
    sub_1404bd6a0();
    VCALL(v1, 2)(v1);
    return 1;
}

void sub_1404bd680(uint32_t a1)
{
    sub_144ec8b60();
    sub_1422afb40(&g_147455f40, a1); return;
}

void sub_1404bd6a0(void)
{
    struct s_1404bd6a0_32 *v1;

    v1 = *(ptr_u *)&g_1499aad40;
    if (__builtin_expect(!!((v1->f0x6f8_8 & 1) == 0), 0)) {
        return;
    }
    sub_1402b5780(v1, v1->f0x5b8_32, 0); return;
}
