#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142b45920.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"

uint64_t sub_142b45920(struct class_1463fa7c0 *a1)
{
    uint16_t v1;

    v1 = a1->f0xd2_16;
    if (((uint32_t)v1 & 0x1fc) == 0) {
        return v1;
    }
    return sub_14546c910(a1, 0);
}
