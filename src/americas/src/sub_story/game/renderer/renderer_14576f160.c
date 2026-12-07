#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14576f160.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7490.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/audio/audio_14092db00.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141254790.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141495030.h"
#include "americas/src/sub_story/game/scene/scene_141589d40.h"
#include "americas/src/sub_story/game/scene/scene_1446b6560.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"

void sub_14576f160(struct class_1466652d0 *a1)
{
    uint32_t v1;
    uint64_t v2, v4;
    struct s_14576f160_33 *v3;

    if (a1->f0xd4_f32 > *(float_u *)&g_14a951818) {
        a1->f0x328_8 = 0;
    } else {
        if ((a1->f0x328_8 & 1) == 0) {
            sub_140ecd880(a1, 14); return;
        }
        v1 = *(uint32_u *)(sub_1450fb340(a1->f0x140_32) + 156);
        v2 = sub_1400f7490(v1);
        if (v2 == 0) {
            sub_140ecd880(a1, 14); return;
        }
        v3 = (struct s_14576f160_33 *)sub_14092e770(v2 + 280, a1->f0x310_32);
        if (v3 == NULL) {
            sub_140ecd880(a1, 14); return;
        }
        if ((uint8_t)sub_141593ea0(a1->f0x10_64, v3) == 0) {
            v4 = v3->f0x10_64;
            if (v4 == 0 || v4 != a1->f0x10_64) {
                return;
            }
        }
    }
    sub_140ecd880(a1, 14); return;
}
