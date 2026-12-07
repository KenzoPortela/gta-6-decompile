#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145e88fb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14198d5d0.h"
#include "americas/src/sub_story/game/weapons/weapons_141bff340.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

void class_1466b9f50::vf138()
{
    struct s_145e88fb0_32 *v1;
    uint64_t v2;
    uint32_t v3;

    v1 = (struct s_145e88fb0_32 *)this->f0x10_64;
    if (v1 != NULL) {
        if (sub_14198efc0(this->f0x1f0_32) != 0) {
            v2 = ((uint64_t)(sub_144dc4490(v1->f0x9c_32)));
            if (v2 != 0) {
                v3 = *(uint32_u *)(((char *)(sub_14198efc0(this->f0x1f0_32))) + 156);
                sub_144dc4620(((struct s_140005030_32 *)(v2 + 0x3c04)), v3); return;
            }
        }
    }
    return;
}
