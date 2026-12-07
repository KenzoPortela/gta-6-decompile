#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1429e9230.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141930a50.h"
#include "americas/src/sub_story/game/network/network_141b254c0.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"

void class_146309990::vf5()
{
    struct s_1429e9230_32 *v1;
    uint64_t v2;
    struct s_1429e9230_33 *v3;

    v1 = ((struct s_1400262f0_0 *)(*(ptr_u *)&g_14ab5d000));
    v2 = this->f0x18_64;
    *(uint32_u *)&g_147bc4fec = *(uint32_u *)&g_147bc4fec - 1;
    v3 = (struct s_1429e9230_33 *)sub_141930a50(v1->f0x0_32, ((void *)(v1->f0x8_64)), v2);
    if (v3 == NULL || (v3->f0x70_8 & 2) != 0) {
        return;
    }
    sub_144f917a0(v1, ((struct s_140090fb0_0 *)(v3)), 0, (__clobbered_r9 & 0xffffffffffffff00) | 1); return;
}
