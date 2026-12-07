#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142fff270.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"

void sub_142fff270(struct s_142fff270_0 *a1, uint8_t a2)
{
    struct s_142fff270_32 *v1;
    uint32_t v2;

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_142fff270_32 *)sub_1450da490(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = v1->f0x14_32;
        if ((uint8_t)((v2 & 0x20) >> 5) != a2) {
            v1->f0x14_32 = (v2 & 0xffffffdf) | ((uint32_t)a2 << 5);
            if ((v1->f0x28_64 | v1->f0x18_64) != 0) {
                ((fn_t)v1->f0x30_64)((void *)v1 + 24, 37); return;
            }
        }
    }
    return;
}
