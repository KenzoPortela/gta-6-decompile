#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145e54090.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/network/network_1400fabc0.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/renderer/renderer_1415a7a10.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"

void sub_145e54090(struct s_145e54090_0 *a1)
{
    uint64_t v1, v2;
    struct s_145e54090_32 *v3;
    struct s_145e54090_33 *v4;
    uint8_t local_10[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_10 = v1;
    *(uint64_u *)&local_10[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_145e54090_32 *)sub_1407ba630(local_10);
    if (v3 != NULL) {
        if (((uint32_t)28 >> (v3->f0x30_32 & 0x1f)) & 1) {
            v4 = (struct s_145e54090_33 *)((uint64_t (*)(FD_ANYARGS))sub_1450bb780)(v3->f0x9c_32, 28);
            if (v4 != NULL) {
                sub_1415a7a10(v4->f0x8_64, &g_14ab440c8); return;
            }
        }
    }
    return;
}
