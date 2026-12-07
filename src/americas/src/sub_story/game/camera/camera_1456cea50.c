#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1456cea50.h"
#include "americas/src/sub_story/game/renderer/renderer_140647160.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"

void sub_1456cea50(struct class_1466b7fc0 *a1, uint8_t a2)
{
    uint64_t v1;

    if (a1->f0x530_64 == 0) {
        v1 = 1;
    } else if ((uint8_t)sub_140648050(a1) != 0) {
        v1 = 6;
    } else if ((uint8_t)sub_140648640(a1, a2) != 0) {
        v1 = 5;
    } else if ((a1->f0x4b0_8 & 1) != 0 || (a1->f0x462_8 & 0x10) != 0) {
        v1 = 4;
    } else {
        v1 = (uint32_t)(uint8_t)sub_140648010(a1->f0x450_64, a1->f0x458_32) ^ 3;
    }
    sub_14546c910(a1, v1); return;
}
