#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1457c2c80.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_14040ae40.h"
#include "americas/src/sub_story/game/renderer/renderer_14176bba0.h"
#include "americas/src/sub_story/game/renderer/renderer_141773b30.h"
#include "americas/src/sub_story/game/peds/peds_1417b7e70.h"

void sub_1457c2c80(struct class_146522ee0 *a1)
{
    float v1, v3;
    bool v2;
    uint64_t v4, v5;
    uint32_t v6;
    uint8_t local_218[424];

    ((struct class_14666b770 *)((struct class_14666b770 *)local_218))->ctor();
    v1 = a1->f0x120_f32;
    v2 = f32_unordered(v1, -1.0f);
    if (f32_lessgreater(v1, -1.0f) || v2) {
        v3 = v1;
    } else {
        v4 = *(uint64_u *)&g_146df5b88;
        v5 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
        *(uint64_u *)&g_146df5b88 = v5;
        v3 = (float)(int32_t)((uint32_t)v5 & 0x7fff) * 2.2888882e-5f;
    }
    *(float_u *)&local_218[420] = v3;
    v6 = *(uint32_u *)&local_218[200];
    if (!((v6 >> 10) & 1)) {
        *(uint32_u *)&local_218[200] = v6 | 0x400;
    }
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_141772960(((struct s_1417731a0_1 *)(local_218))))), 0);
    return;
}
