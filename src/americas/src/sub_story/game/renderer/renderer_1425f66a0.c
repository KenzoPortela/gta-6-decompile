#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1425f66a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/text/text_141bed170.h"
#include "americas/src/sub_story/game/renderer/renderer_1440d7cb0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"

void sub_1425f66a0(struct s_1425f66a0_0 *a1)
{
    uint64_t v1, v2;
    struct s_1452dfd90_0 *v3;

    v1 = 0;
    for (;;) {
        v2 = v1 + (uint64_t)g_14765a750;
        if (*(uint64_u *)v2 != (uint64_t)a1) goto continue_1425f66b4;
        sub_1440d7cb0(a1->f0x9c_32);
        if (*(uint64_u *)v2 != 0) {
            sub_140004b40(&g_14abbf350);
            v3 = *(ptr_u *)v2;
            if (v3 != NULL) {
                sub_1452dfd90(v3, v2);
            }
            *(uint64_u *)v2 = 0;
            sub_144d9dab0(&g_14abbf350);
        }
        *(uint32_u *)(g_14765a758 + v1) = 0;
        return;
    continue_1425f66b4:
        if (v1 == 2280) break;
        v1 = v1 + 24;
    }
    return;
}
