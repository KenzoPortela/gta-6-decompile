#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14032ce60.h"
#include "americas/src/sub_story/game/scene/scene_140004200.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140307120.h"
#include "americas/src/sub_story/game/physics/physics_145185ae0.h"
#include "americas/src/sub_story/game/audio/audio_1455881e0.h"

void sub_14032ce60(uint64_t a1, int32_t a2)
{
    sub_14032ce70((uint32_t)*(uint8_t *)&g_1493f35e0 << 3, (uint32_t)a2); return;
}

void sub_14032ce70(int32_t a1, int32_t a2)
{
    int32_t v1, v2, v3, v4;
    uint32_t v5;
    uint64_t v6, v7, v8;
    struct s_14032ce70_33 *v9;

    v1 = *(uint32_u *)&g_1499f7074;
    v2 = v1 / a1;
    v3 = v1 % a1;
    v4 = v3 >= a2 ? a2 : v3;
    v5 = (v3 > a2) + (uint32_t)v2;
    if (v5 == 0) {
        return;
    }
    v6 = (uint64_t)v5 << 3;
    v7 = ((int64_t)(v4 + v2 * a2) << 3) + *(uint64_u *)&g_1499f7078;
    v8 = 0;
    do {
        v9 = (struct s_14032ce70_33 *)sub_145186450(*(uint32_u *)(*(uint64_u *)(v7 + v8) + 156));
        if (v9 != NULL) {
            sub_1455881e0(v9->f0x8_64);
        }
        v8 = v8 + 8;
    } while (v6 != v8);
    return;
}
