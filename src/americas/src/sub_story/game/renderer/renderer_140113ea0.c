#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140113ea0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/frontend/frontend_140113f10.h"
#include "americas/src/sub_story/game/frontend/frontend_140113f50.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/network/network_145118ec0.h"

int32_t sub_140113ea0(struct s_140113ea0_0 *a1)
{
    struct s_140113ea0_32 *v1;
    uint32_t v2;
    struct s_140113f50_0 *v3;
    struct s_140113ea0_33 *v4;
    uint32_t local_24;

    v1 = (struct s_140113ea0_32 *)sub_14511b7d0(a1->f0x128_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_140113f50_0 *)sub_144f93d60(v1->f0x24_32, v1->f0x28_64, 120);
        if (v3 == NULL) {
            v2 = 0;
        } else {
            sub_140113f10(a1->f0x8_64, &local_24);
            v4 = (struct s_140113ea0_33 *)sub_140113f50(v3, a1->f0x158_32, local_24);
            if (v4 == NULL) {
                v2 = 0;
            } else {
                v2 = v4->f0x1c_32;
            }
        }
    }
    return v2;
}
