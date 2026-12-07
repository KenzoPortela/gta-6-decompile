#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14471e2c0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_14040ae40.h"
#include "americas/src/sub_story/game/renderer/renderer_140a71f30.h"
#include "americas/src/sub_story/game/renderer/renderer_14176bba0.h"
#include "americas/src/sub_story/game/renderer/renderer_141773b30.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"

void sub_14471e2c0(struct class_14666dee0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3;
    uint8_t local_228[424];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    ((struct class_14666b770 *)((struct class_14666b770 *)local_228))->ctor();
    v1 = *(uint32_u *)&local_228[184];
    if (((uint8_t)~v1 & 0x60) != 0) {
        *(uint32_u *)&local_228[184] = v1 | 0x60;
    }
    v2 = *(uint64_u *)&g_146df5b88;
    v3 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
    *(uint64_u *)&g_146df5b88 = v3;
    *(float_u *)&local_228[420] = (float)(int32_t)((uint32_t)v3 & 0x7fff) * 3.051851e-5f;
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_141772960(((struct s_1417731a0_1 *)(local_228))))), 0);
    sub_144ecf9b0();
    return;
}
