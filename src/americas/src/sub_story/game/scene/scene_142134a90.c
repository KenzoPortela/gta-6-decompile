#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142134a90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/scene/scene_140ec9d00.h"

void sub_142134a90(struct class_1466be710 *a1)
{
    uint32_t v1;

    v1 = a1->f0x334_32;
    if ((a1->f0x141_8 & 8) == 0) {
        a1->f0x334_32 = v1 & 0xfffffffb;
        *(uint8_t *)(a1->f0x260_64 + 2129) = 0;
        return;
    }
    if (((uint8_t)v1 & 4) != 0 && *(uint32_u *)&g_14abbef40 - a1->f0x308_32 >= 0x2710) {
        a1->f0x334_32 = v1 & 0xfffffffb;
        *(uint8_t *)(a1->f0x260_64 + 2129) = 0;
        sub_140ec9d00(a1, (uint32_t)((int32_t)*(int16_u *)(a1->f0x258_64 + 1768) + 1)); return;
    }
    return;
}
