#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c23f40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/network/network_141bffd90.h"
#include "americas/src/sub_story/game/vfx/vfx_1440ca4c0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/frontend/frontend_145803ae0.h"

void sub_143c23f40(struct s_143c23f40_0 *a1, struct s_145803ae0_1 *a2)
{
    uint64_t v1, v2, v4;
    struct s_143c23f40_32 *v3;
    struct s_141bffd90_0 *v5;
    uint8_t local_58[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_58 = v1;
    *(uint64_u *)&local_58[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_143c23f40_32 *)sub_1407ba630(local_58);
    if (v3 == NULL) {
        return;
    }
    sub_145071840(local_58);
    sub_145803ae0(local_58, a2);
    v4 = sub_145311e80(local_58);
    v5 = (struct s_141bffd90_0 *)sub_140a0aa60(v3->f0x9c_32);
    if ((uint8_t)v4 == 0) {
        if (v5 != NULL) {
            sub_1440cbe10(v5);
        }
    } else {
        if (v5 == NULL) {
            sub_14052a0c0(*(uint64_u *)&g_14ab56e30, v3, v3->f0xc0_16, 34, 1, 1, 1, 1, 5);
            v5 = (struct s_141bffd90_0 *)sub_140a0aa60(v3->f0x9c_32);
            if (v5 == NULL) {
                return;
            }
        }
        sub_1440cbdd0(v5, local_58);
    }
    return;
}
