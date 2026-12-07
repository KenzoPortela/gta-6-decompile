#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419309f0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141930a50.h"

void sub_1419309f0(uint64_t a1, uint32_t a2, uint8_t a3)
{
    struct s_1419309f0_32 *v1;
    struct s_1419309f0_33 *v2;
    uint64_t v3;

    v1 = *(ptr_u *)&g_14ab5d000;
    v2 = (struct s_1419309f0_33 *)sub_141930a50(v1->f0x0_32, v1->f0x8_64, a1);
    if (v2 != NULL) {
        if ((v2->f0x70_8 & 2) == 0) {
            v3 = (uint64_t)v2 + ((uint64_t)(a2 >> 5) << 2) + 80;
            *(uint32_u *)v3 = (*(uint32_u *)v3 & ~((uint32_t)1 << (a2 & 0x1f))) | (((uint32_t)1 << ((uint8_t)a2 & 0x1f)) & -(uint32_t)a3);
        }
    }
    return;
}
