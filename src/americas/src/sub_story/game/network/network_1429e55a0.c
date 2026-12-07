#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1429e55a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"

void sub_1429e55a0(struct s_1429e55a0_0 *a1)
{
    int32_t v1;
    uint64_t v2, v3;
    void *v4;
    struct s_1452dfd90_0 *v5;

    v1 = a1->f0x2c_32;
    if (v1 < 1) {
        a1->f0x2c_32 = 0;
        return;
    }
    v2 = ((int64_t)v1 << 4) - 16;
    v3 = (int64_t)v1 + 1;
    do {
        v4 = (void *)(a1->f0x20_64 + v2);
        if (*(uint64_u *)v4 == 0) goto continue_b6;
        sub_140004b40(&g_14abbf350);
        v5 = *(ptr_u *)v4;
        if (v5 != NULL) {
            sub_1452dfd90(v5, v4);
        }
        *(uint64_u *)v4 = 0;
        sub_144d9dab0(&g_14abbf350);
    continue_b6:
        *(uint64_u *)(v4 + 8) = 0;
        v3 = v3 - 1;
        v2 = v2 - 16;
    } while (v3 > 1);
    a1->f0x2c_32 = 0;
    return;
}
