#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14093da50.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/physics/physics_140051e80.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"

void sub_14093da50(struct s_14093da50_0 *a1, struct s_14093da50_1 *a2)
{
    struct s_14093da50_32 *v1;
    uint8_t local_6[6];

    if (a2 != NULL) {
        if ((uint16_t)((uint32_t)a2->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v1 = (struct s_14093da50_32 *)a1->f0x8_64;
            v1->f0x121a4_8 = 1;
            *(uint32_u *)local_6 = 0xffffffff;
            *(uint16_u *)&local_6[4] = 0xffff;
            sub_144dbce00(v1, 0, a2, local_6, 259);
        }
    }
    return;
}
