#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145c34a40.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/scene/scene_1404a5530.h"
#include "americas/src/sub_story/game/renderer/renderer_140a725b0.h"
#include "americas/src/sub_story/game/peds/peds_14130ca10.h"
#include "americas/src/sub_story/game/task/ai_1433bdb60.h"

uint64_t sub_145c34a40(struct s_145c34a40_0 *a1)
{
    uint32_t v1, v4;
    uint64_t v2;
    struct class_1463fc300 *v3;
    uint128_t local_28;

    v1 = a1->f0x70_32;
    if (v1 != 0) {
        v2 = sub_1404a56a0(v1);
        v3 = (struct class_1463fc300 *)sub_14130ca10();
        if (v3 != NULL) {
            local_28 = 0;
            ((struct class_1463fc300 *)(v3))->ctor((uint32_t)v2, 0x10080, 0, ((uint64_t)(&local_28)), 0, 0);
        }
        v4 = a1->f0x64_32;
        if (v4 != 0) {
            ((struct class_1463fc300 *)(v3))->vf134((float)(int64_t)(uint64_t)v4 * 0.001f, 0, 0);
        }
    } else {
        v3 = NULL;
    }
    return (uint64_t)v3;
}
