#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14139e430.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"

struct s_14139e430_0 *sub_14139e430(struct s_14139e430_0 *a1)
{
    struct s_14139e430_32 *v1, *v3;
    uint64_t v2;

    v1 = (struct s_14139e430_32 *)a1->f0x0_64;
    if (v1 != NULL) {
        v2 = a1->f0x8_64;
        if (v2 != 0) {
            VCALL(v1, 60)(v1, v2);
            v1 = (struct s_14139e430_32 *)a1->f0x0_64;
            if (v1 == NULL) goto L_b1;
        }
        VCALL(v1, 0)(v1, 1);
        if (a1->f0x0_64 != 0) {
            sub_140004b40(&g_14abbf350);
            v3 = (struct s_14139e430_32 *)a1->f0x0_64;
            if (v3 != NULL) {
                sub_1452dfd90(v3, a1);
            }
            a1->f0x0_64 = 0;
            sub_144d9dab0(&g_14abbf350);
        }
    }
L_b1:
    a1->f0x18_8 = 0;
    a1->f0x10_64 = 0;
    return a1;
}
