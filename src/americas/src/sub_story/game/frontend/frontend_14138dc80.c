#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14138dc80.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c0070.h"
#include "americas/src/sub_story/game/camera/camera_14134c740.h"
#include "americas/src/sub_story/game/frontend/frontend_14138dd50.h"
#include "americas/src/sub_story/game/script/script_1416a4a50.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"

void *sub_14138dc80(struct s_14138dc80_0 *a1)
{
    uint32_t v1, v5, v9;
    uint64_t v2, v6, v7, v10;
    struct s_14138dc80_32 *v3;
    struct s_14134cb70_0 *v4;
    struct s_14138dc80_33 *v8;

    v1 = a1->f0x3a4_32;
    v2 = a1->f0x158_64;
    v3 = (struct s_14138dc80_32 *)sub_141778eb0(v2, v1);
    v4 = (struct s_14134cb70_0 *)sub_141778ed0(v2, v1);
    if (v4 != NULL) {
        if ((uint8_t)sub_14134cb70(v4) != 0) {
            v3 = (struct s_14138dc80_32 *)sub_1410c0070(v2, v1);
        }
    }
    if (v3 == NULL) {
        return NULL;
    }
    v5 = v3->f0x134_32;
    if (v5 == 0) {
        return NULL;
    }
    v6 = a1->f0x10_64;
    v7 = sub_1416a4a50(a1);
    v8 = (struct s_14138dc80_33 *)sub_14138dd50(*(uint64_u *)&g_14ab7f650, v6, v7, v5);
    if (v8 == NULL) {
        return NULL;
    }
    if ((a1->f0x138_8 & 0x20) != 0) {
        v9 = v8->f0x58_32;
        if (v9 != 0) {
            v10 = sub_14138dd50(*(uint64_u *)&g_14ab7f650, v6, v7, v9);
            if (v10 != 0) {
                return (void *)v10;
            }
        }
    }
    return (void *)v8;
}
