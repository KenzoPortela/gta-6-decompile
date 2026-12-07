#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1417920b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_1409622f0.h"
#include "americas/src/sub_story/game/physics/physics_141792100.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"

uint64_t class_146411980::vf41()
{
    struct s_1417920b0_33 *v1;
    struct s_1417920b0_34 *v2;
    uint8_t v3, v4;

    v1 = (struct s_1417920b0_33 *)sub_144da6540(*(uint32_u *)(this->f0x10_64 + 156));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_1417920b0_34 *)v1->f0x10b8_64;
    if (v2 != NULL) {
        v3 = v2->f0xe54_8;
        if ((v3 & 2) != 0) {
            return sub_141792100(((struct s_14074f330_0 *)(((char *)((void *)v2)) + 3288)));
        }
        v4 = v3 | 2;
        v2->f0xe54_8 = v4;
        v1 = (struct s_1417920b0_33 *)(((uint64_t)v1 & 0xffffffffffffff00) | v4);
    }
    return (uint64_t)v1;
}
