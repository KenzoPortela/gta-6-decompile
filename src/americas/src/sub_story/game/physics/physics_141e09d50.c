#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141e09d50.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b69420.h"
#include "americas/src/sub_story/game/system/system_141f76d50.h"

uint64_t sub_141e09d50(uint32_t a1, uint16_t a2, uint64_t a3)
{
    struct class_1461e0360 *v1;
    uint64_t local_28;

    sub_141f76d50(&local_28, 9);
    v1 = (struct class_1461e0360 *)local_28;
    if ((uint8_t)sub_140b69420(v1, a1, a2, 0, a3, 9, 0) == 0) {
        v1->vt->vf0_deleting_dtor(v1, 1);
        v1 = NULL;
    }
    return (uint64_t)v1;
}
