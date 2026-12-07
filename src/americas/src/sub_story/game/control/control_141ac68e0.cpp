#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_141ac68e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/scene/scene_140a790c0.h"
#include "americas/src/sub_story/game/network/network_1416421f0.h"
#include "americas/src/sub_story/game/camera/camera_141789ed0.h"
#include "americas/src/sub_story/game/renderer/renderer_1420100d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_145d4ce50.h"

uint64_t class_1463e45a0::vf4()
{
    return ((uint64_t)(this->sub_141ac68f0()));
}

struct class_1463e45f0 *class_1463e45a0::sub_141ac68f0()
{
    struct class_1463e45f0 *v1;
    struct s_141ac68f0_32 *v2;
    uint32_t v3, v4, v6;
    uint64_t v5;
    void *v7;

    v1 = (struct class_1463e45f0 *)sub_144f97130(40);
    if (v1 != NULL) {
        ((struct class_1463e45f0 *)(v1))->ctor(this);
    }
    v2 = ((struct s_140a79160_32 *)(*(ptr_u *)&g_1485682a8));
    if (v2 == NULL) {
        v2 = (struct s_141ac68f0_32 *)sub_145d4ce50();
    }
    v3 = v2->f0x14_32;
    v4 = v1 != NULL ? (uint32_t)(uint64_t)v1 - *(uint32_u *)&g_14ab83ec0 : 0;
    if (v3 != v2->f0x10_32) {
        v5 = v3;
    } else {
        v6 = v3 >> 1;
        ((void (*)(FD_ANYARGS))sub_1416421f0)(((char *)((void *)v2)) + 16, (v3 > 1 ? v6 : 1) + v3, (uint8_t)v6);
        v5 = v2->f0x14_32;
    }
    v7 = (void *)v2->f0x18_64;
    v2->f0x14_32 = v5 + 1;
    if (v7 != NULL) {
        *(uint32_u *)(((char *)(v7)) + ((uint64_t)(uint32_t)v5 << 2)) = v4;
    }
    v2->f0x22_8 = 1;
    v2->f0x21_8 = v2->f0x20_8;
    v2->f0x24_8 = 1;
    return v1;
}
