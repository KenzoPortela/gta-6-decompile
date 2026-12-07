#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142f0aa10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/audio/audio_140844110.h"
#include "americas/src/sub_story/game/scene/scene_141fe89b0.h"

int8_t class_1463ac500__vf4(uint64_t a1, struct s_142f0aa10_1 *a2)
{
    void *v1;
    uint8_t v2;
    struct s_140844120_0 *v3;
    struct s_142f0aa10_32 *v4, *v5;

    v1 = (void *)a2->f0xd8_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = *(ptr_u *)v1;
        v4 = (struct s_142f0aa10_32 *)sub_140844110(v3);
        if (v4 == NULL) {
            v5 = v4;
        } else {
            v5 = (struct s_142f0aa10_32 *)sub_141fe89b0(v4->f0x18_32);
            v3 = (struct s_140844120_0 *)(uint64_t)(uint32_t)(uint64_t)v5;
        }
        v2 = (v4 != NULL) & (uint8_t)(uint64_t)v3;
    }
    return v2;
}
