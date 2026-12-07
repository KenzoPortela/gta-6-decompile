#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142137d70.h"
#include "americas/src/sub_story/game/audio/outlineStyleFlags.h"
#include "americas/src/sub_story/game/frontend/frontend_1416d8a90.h"

int8_t sub_142137d70(struct class_1466cbc60 *a1)
{
    uint64_t rax;
    uint8_t v1;
    uint32_t v2;

    v1 = a1->f0x408_8;
    v2 = (rax & 0xffffffffffffff00) | (uint8_t)v1;
    if (v1 > -1) {
        sub_1416d8ff0(a1, (uint8_t)v1);
        a1->f0x408_8 = 255;
        v2 = v2;
    }
    return (uint8_t)~(uint8_t)v2 >> 7;
}
