#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d31ab0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"

void class_1463752b0__vf10(uint64_t a1, struct s_142d31ab0_1 *a2)
{
    struct s_142d31ab0_32 *v1;
    struct s_142d31ab0_33 *v2;
    uint64_t v3;

    v1 = (struct s_142d31ab0_32 *)sub_144da6540(a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_142d31ab0_33 *)v1->f0x2788_64;
    if (v2 != NULL) {
        v3 = v2->f0xf0_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
        v2->f0xf0_64 = 0;
        v2->f0xf8_32 = 0;
    }
    return;
}
