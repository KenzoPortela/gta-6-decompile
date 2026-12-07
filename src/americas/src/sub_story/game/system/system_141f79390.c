#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141f79390.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/physics/physics_140037f30.h"
#include "americas/src/sub_story/game/physics/physics_140051e80.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"

void sub_141f79390(struct s_141f79390_0 *a1, struct s_141f79390_1 *a2, struct s_141f79390_2 *a3)
{
    struct s_141f79390_32 *v1;
    uint32_t local_10;
    uint16_t local_c;
    uint8_t local_8[6];

    v1 = (struct s_141f79390_32 *)a1->f0x8_64;
    local_c = a3->f0x4_16;
    local_10 = a3->f0x0_32;
    if (a2 != NULL && (uint16_t)(a2->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v1->f0x121a4_8 = 1;
        *(uint16_u *)&local_8[4] = local_c;
        *(uint32_u *)local_8 = local_10;
        sub_144dbce00(v1, 1, a2, local_8, 261);
    }
    return;
}
