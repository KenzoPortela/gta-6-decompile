#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145da4370.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/script/script_140844220.h"

uint64_t sub_145da4370(struct class_14652df90 *a1, void *a2)
{
    if ((a1->f0x6169_8 & 2) == 0) {
        if ((uint8_t)sub_1405514e0(a1->f0x1ef8_16) == 0 && a1->f0x6138_64 == 0) {
            return VCALL(a2, 1)(a2, 0x88461bf6);
        }
    }
    return 0;
}
