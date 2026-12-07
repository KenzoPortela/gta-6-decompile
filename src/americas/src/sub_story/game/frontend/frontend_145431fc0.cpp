#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145431fc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/peds/peds_14042cc40.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"

void class_14619ce68::sub_145431fc0()
{
    uint64_t v1;
    void *v2;
    struct s_1452dfd90_0 *v3;

    v1 = 16;
    do {
        v2 = ((char *)((void *)this)) + v1;
        if (*(uint64_u *)v2 == 0) goto continue_b2;
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v3 = ((struct s_1400016d0_33 *)(*(ptr_u *)v2));
        if (v3 != NULL) {
            sub_1452dfd90(v3, v2);
        }
        *(uint64_u *)v2 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    continue_b2:
        v1 = v1 + 8;
    } while (v1 != 208);
    return;
}
