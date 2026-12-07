#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14286df80.h"
#include "americas/src/sub_story/game/peds/peds_14025cec0.h"
#include "americas/src/sub_story/game/task/ai_14092e9a0.h"
#include "americas/src/sub_story/game/camera/camera_140d8c280.h"
#include "americas/src/sub_story/game/control/control_14232a690.h"

uint64_t sub_14286df80(uint8_t a1, struct class_146625d80 *a2)
{
    uint32_t v1;
    struct s_14286df80_32 *v2;

    if (a2 == NULL) {
        return 0;
    }
    v1 = a2->f0x60_32;
    if (v1 != 0 && (a1 & 1) != 0) {
        v2 = (struct s_14286df80_32 *)sub_14092ea70(v1);
        if (v2 != NULL) {
            return sub_14232b930(v2->f0xc0_64, v2->f0xc8_32);
        }
    }
    return 0;
}
