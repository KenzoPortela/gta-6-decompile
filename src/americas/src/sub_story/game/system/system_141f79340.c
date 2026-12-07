#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141f79340.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/physics/physics_140037f30.h"
#include "americas/src/sub_story/game/physics/physics_140051e80.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"

void sub_141f79340(struct s_141f79340_0 *a1, struct s_141f79340_1 *a2, struct s_141f79340_2 *a3)
{
    struct s_141f79340_32 *v1;
    uint8_t local_8[6];

    if ((uint16_t)(a2->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v1 = (struct s_141f79340_32 *)a1->f0x8_64;
        *(uint16_u *)&local_8[4] = a3->f0x4_16;
        *(uint32_u *)local_8 = a3->f0x0_32;
        v1->f0x121a4_8 = 1;
        sub_144dbce00(v1, 0, a2, local_8, 259);
    }
    return;
}
