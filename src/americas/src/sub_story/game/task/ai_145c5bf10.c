#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145c5bf10.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1410660a0.h"
#include "americas/src/sub_story/game/network/network_141df1520.h"
#include "americas/src/sub_story/game/system/system_141e82cf0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/script/script_1453c62e0.h"

void sub_145c5bf10(struct s_141e82cf0_0 *a1)
{
    void *v1, *v4;
    uint32_t v2;
    uint64_t v3;
    struct s_141e82cf0_1 *v5;
    uint32_t local_1c;

    v1 = (void *)a1 + 20;
    sub_1453c62e0(v1, &local_1c);
    v2 = local_1c;
    if ((~v2 & 0x3fffff) == 0) {
        sub_144fefc30(v1); return;
    }
    v3 = sub_14003b530(&g_14924f850, v2);
    if (v3 != 0) {
        v4 = *(ptr_u *)v3;
        if (v4 != NULL) {
            v5 = *(ptr_u *)v4;
            if (v5 != NULL) {
                sub_141e82cf0(a1, v5);
            }
        }
    }
    sub_144fefc30(v1); return;
}
