#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141351a50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/task/ai_1405e53a0.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/audio/audio_140a652c0.h"
#include "americas/src/sub_story/game/script/script_14196add0.h"
#include "americas/src/sub_story/game/renderer/renderer_141bbcfd0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"

void sub_141351a50(void *a1)
{
    sub_140004b40(&g_14a9e7c50);
    sub_141351ab0(a1 + 3200);
    sub_141351ab0(a1 + 0x6f80);
    sub_141351ab0(a1 + 0xd280);
    sub_141351ab0(a1 + 0x13580);
    sub_144d9dab0(&g_14a9e7c50); return;
}

void sub_141351ab0(struct s_141351ab0_0 *a1)
{
    int32_t v1;
    void *v2;
    uint64_t v3;
    struct s_14196add0_1 *v4;

    sub_140004b40(&g_14a9e7c50);
    v1 = a1->f0x61e8_32;
    if (v1 <= 0) {
        sub_1408490e0(a1);
        sub_144d9dab0(&g_14a9e7c50); return;
    }
    v2 = (void *)a1 + (int64_t)v1 * 24 + 0x6168;
    v3 = (int64_t)v1 + 1;
    for (;;) {
        v4 = (struct s_14196add0_1 *)sub_144f3a220(*(uint32_u *)v2);
        if (v4 != NULL) {
            sub_141bbcfd0(a1, v4);
        }
        v3 = v3 - 1;
        v2 = v2 - 24;
        if (v3 < 2) break;
    }
    sub_1408490e0(a1);
    sub_144d9dab0(&g_14a9e7c50); return;
}
