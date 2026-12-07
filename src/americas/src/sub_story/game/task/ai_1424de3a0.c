#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1424de3a0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4f6b0.h"
#include "americas/src/sub_story/game/script/script_1421b68d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1435c4340.h"
#include "americas/src/sub_story/game/system/system_143775b20.h"
#include "americas/src/sub_story/game/stats/stats_143811c10.h"
#include "americas/src/sub_story/game/audio/audio_143824eb0.h"
#include "americas/src/sub_story/game/system/system_143b0d980.h"
#include "americas/src/sub_story/game/scene/scene_143d20800.h"
#include "americas/src/sub_story/game/scene/scene_143d22e80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1424de3a0(void)
{
    struct s_1421b9400_0 *v1;
    struct s_1421b9400_0 *v2;
    struct s_1421b9400_0 *v3;

    sub_1435c4340();
    sub_143d20800();
    sub_143d22e80();
    sub_143b0d980();
    sub_143811c10();
    sub_143775b20();
    v1 = *(ptr_u *)&g_1499aad58;
    if (v1 != NULL) {
        sub_1421b9400(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 56);
    }
    v2 = *(ptr_u *)&g_1492e13a8;
    *(uint64_u *)&g_1499aad58 = 0;
    if (v2 != NULL) {
        sub_1421b9400(v2);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 56);
    }
    *(uint64_u *)&g_1492e13a8 = 0;
    sub_143825440();
    v3 = *(ptr_u *)&g_1492e32c0;
    if (v3 != NULL) {
        sub_1421b9400(v3);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 56);
    }
    *(uint64_u *)&g_1492e32c0 = 0;
    return;
}
