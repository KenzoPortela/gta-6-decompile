#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145e8f690.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419cfa60.h"
#include "americas/src/sub_story/game/physics/physics_1437ac7c0.h"
#include "americas/src/sub_story/game/camera/camera_1441c5e80.h"

void sub_145e8f690(struct s_1441ca020_0 *a1, uint32_t a2, uint8_t a3, uint8_t a4)
{
    uint8_t local_2[2];

    *(uint8_t *)local_2 = a3;
    *(uint8_t *)&local_2[1] = a4;
    sub_1419cfa60(a1, 1, a2, 0, local_2);
    return;
}
