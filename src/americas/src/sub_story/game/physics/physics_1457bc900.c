#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1457bc900.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/camera/camera_140b96aa0.h"
#include "americas/src/sub_story/game/physics/physics_14173d3c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/physics/physics_144e6cf90.h"
#include "americas/src/sub_story/game/physics/physics_144e8abd0.h"
#include "americas/src/sub_story/game/physics/physics_144e8abe0.h"

void sub_1457bc900(struct s_1457bc900_0 *a1, struct s_1457bc900_1 *a2, struct s_144e8abe0_0 *a3, uint32_t a4)
{
    struct s_144e6cf90_0 *v1;
    struct s_1457bc900_32 *v2;
    uint8_t local_16[6];

    a1->f0xc_32 = a4;
    sub_144e8abd0(a3);
    v1 = (struct s_144e6cf90_0 *)a1->f0x0_64;
    v2 = *(ptr_u *)((void *)v1 + ((uint64_t)(uint32_t)sub_144e6cf90(v1) << 3));
    if (v2 != NULL) {
        if ((uint16_t)((uint32_t)v2->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            a2->f0x121a4_8 = 1;
            *(uint32_u *)local_16 = 0xffffffff;
            *(uint16_u *)&local_16[4] = 0xffff;
            sub_144dbce00(a2, 0, v2, local_16, 259);
        }
    }
    return;
}
