#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141a79ab0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"

void sub_141a79ab0(struct s_141a79ab0_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_141a79ab0_32 *v1, *v2;

    v1 = (struct s_141a79ab0_32 *)a1->f0x6e8_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
        if (a1->f0x6e8_64 != 0) {
            sub_140004b40(&g_14abbf350);
            v2 = (struct s_141a79ab0_32 *)a1->f0x6e8_64;
            if (v2 != NULL) {
                sub_1452dfd90(v2, (void *)a1 + 1768);
            }
            a1->f0x6e8_64 = 0;
            sub_144d9dab0(&g_14abbf350);
        }
    }
    if (a1->f0x628_32 != a2) {
        a1->f0x628_32 = a2;
    }
    a1->f0x6c4_32 = a3;
    if (a3 == 51 || a3 == 25) {
        a1->f0x7b9_8 = 1;
    }
    return;
}
