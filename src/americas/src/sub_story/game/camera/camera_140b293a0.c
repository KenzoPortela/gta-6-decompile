#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140b293a0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/system/system_14062ec60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f982f0.h"

int8_t sub_140b293a0(uint32_t a1)
{
    struct s_140b293a0_32 *v1;
    bool v2;
    uint8_t v3;

    v1 = (struct s_140b293a0_32 *)sub_14062ec60(a1);
    v2 = v1 != NULL;
    if (v2) {
        v3 = (uint8_t)sub_144f982f0(v1->f0x1a4_32);
    } else {
        v3 = __clobbered_rcx;
    }
    return v2 & v3;
}
