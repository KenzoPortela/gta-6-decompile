#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1420ff920.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_14518ab40.h"

void sub_1420ff920(struct class_146636050 *a1, uint64_t a2)
{
    uint32_t v1;

    v1 = ((uint32_t (*)(FD_ANYARGS))a1->vt->vf105)(a1, (a1->f0xb8_32 & 0x600000) == 0x200000);
    if (v1 == 1) {
        sub_14518ab40(a1); return;
    }
    if (v1 == -1) {
        a1->f0xba_8 = a1->f0xba_8 | 0x40;
    }
    return;
}
