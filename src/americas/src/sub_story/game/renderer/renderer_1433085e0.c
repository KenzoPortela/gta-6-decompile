#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1433085e0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140203d10.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/renderer/renderer_143308680.h"
#include "americas/src/sub_story/game/camera/camera_144edd470.h"
#include "americas/src/sub_story/game/control/control_1453581c0.h"

int8_t sub_1433085e0(struct class_1463f1b30 *a1, struct s_1433085e0_1 *a2, uint8_t a3, uint64_t a4)
{
    uint8_t v1;
    uint8_t local_79;
    uint8_t local_78[12];
    uint8_t local_68[32];
    uint8_t local_48[32];

    if ((uint8_t)sub_144edd470() == 0) {
        v1 = 0;
    } else {
        *(ptr_u *)local_48 = local_68;
        *(ptr_u *)&local_48[8] = (void *)sub_143308680;
        *(ptr_u *)&local_48[16] = (void *)sub_1403a85f0;
        *(ptr_u *)local_68 = a1;
        *(uint8_t *)&local_68[8] = a3;
        *(uint64_u *)&local_68[16] = a4;
        local_79 = 0;
        *(ptr_u *)&local_68[24] = &local_79;
        *(ptr_u *)&local_48[24] = (void *)sub_140004380;
        *(uint64_u *)local_78 = a2->f0x0_64;
        *(uint32_u *)&local_78[8] = a2->f0x8_32;
        sub_1453581c0(a1, local_78, local_48);
        v1 = local_79;
    }
    return v1;
}
