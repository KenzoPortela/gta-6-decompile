#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142136480.h"
#include "americas/src/sub_story/game/renderer/renderer_1401ef950.h"
#include "americas/src/sub_story/game/system/system_14034bbb0.h"

uint64_t sub_142136480(struct class_1466cb1e0 *a1)
{
    uint32_t v1;
    void *v2;

    v1 = a1->f0x510_32;
    if (__builtin_expect(!!(((uint8_t)v1 & 0x20) != 0), 0)) {
        sub_14034bbb0((void *)a1 + 2304, 4);
        v2 = (void *)(uint64_t)a1->f0x510_32;
    } else {
        v2 = (void *)(uint64_t)v1;
    }
    if (__builtin_expect(!!(((uint64_t)v2 >> 10) & 1), 0)) {
        v2 = (void *)a1 + 2304;
        sub_14034bbb0(v2, 2);
    }
    if ((a1->f0x500_8 & 4) != 0 || (int8_t)a1->f0xb2d_8 < 0) {
        return ((uint64_t (*)(FD_ANYARGS))sub_14034bbb0)((void *)a1 + 2304, 1);
    }
    return   (uint64_t)v2;
}
