#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1420da7d0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/scene/scene_1410905d0.h"
#include "americas/src/sub_story/game/audio/audio_1443d5910.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"
#include "americas/src/sub_story/game/task/ai_145252210.h"

void sub_1420da7d0(struct class_1465facf0 *a1)
{
    struct s_1420da7d0_32 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (struct s_1420da7d0_32 *)sub_145110600();
    if (v1 != NULL) {
        v2 = v1->f0xdd0_32;
        if (v2 == 2) {
            v3 = 256;
            sub_1452522e0(sub_144da31b0((void *)a1 + v3), 0x7585d45d); return;
        }
        if (v2 - 5 < 3) {
            sub_1443d92e0(a1);
            v3 = 264;
            sub_1452522e0(sub_144da31b0((void *)a1 + v3), 0x7585d45d); return;
        }
    }
    sub_1452522e0(sub_144da31b0((void *)a1 + 256), 0x7585d45d);
    v3 = 264;
    sub_1452522e0(sub_144da31b0((void *)a1 + v3), 0x7585d45d); return;
}
