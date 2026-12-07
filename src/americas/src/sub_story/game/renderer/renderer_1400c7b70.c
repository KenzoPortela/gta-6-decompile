#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b70.h"
#include "americas/src/sub_story/game/script/script_1400c7b40.h"
#include "americas/src/sub_story/game/script/script_144f625f0.h"

int8_t sub_1400c7b70(struct class_146401e50 *a1)
{
    uint64_t v1;

    v1 = sub_144f625f0(a1, (uint32_t)(int8_t)a1->f0x60_8);
    if ((uint8_t)v1 != 0 || a1->f0x38e_8 == 1) {
        if (a1->f0x389_8 != 1) {
            return 1;
        }
    }
    *(uint8_t *)(*(uint64_u *)(a1->f0x28_64 + 88) + 33) = 1;
    return 0;
}
