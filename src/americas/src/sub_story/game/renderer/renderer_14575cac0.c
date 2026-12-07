#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14575cac0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_1403731f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"

uint64_t sub_14575cac0(uint32_t a1)
{
    struct s_14575cac0_32 *v1;
    struct s_14575cac0_33 *v2;
    uint64_t v3;

    v1 = (struct s_14575cac0_32 *)sub_144da6540(a1);
    if (v1 != NULL) {
        v2 = (struct s_14575cac0_33 *)v1->f0x10c0_64;
        if (v2 != NULL) {
            v3 = v2->f0x10_64;
            if (v3 != 0) {
                return sub_1403744e0(v3);
            }
        }
    }
    return 0;
}
