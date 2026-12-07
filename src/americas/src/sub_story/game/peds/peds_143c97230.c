#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143c97230.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"

int8_t sub_143c97230(void *a1, uint64_t a2)
{
    void *v1, *v3;
    uint64_t v2;
    struct s_1452dfd90_0 *v4;

    v1 = a1 + 24;
    if (*(uint64_u *)v1 == a2) {
        v2 = 0;
    } else if (*(uint64_u *)(a1 + 32) == a2) {
        v2 = 1;
    } else if (*(uint64_u *)(a1 + 40) == a2) {
        v2 = 2;
    } else if (*(uint64_u *)(a1 + 48) == a2) {
        v2 = 3;
    } else if (*(uint64_u *)(a1 + 56) == a2) {
        v2 = 4;
    } else if (*(uint64_u *)(a1 + 64) == a2) {
        v2 = 5;
    } else if (*(uint64_u *)(a1 + 72) == a2) {
        v2 = 6;
    } else {
        if (*(uint64_u *)(a1 + 80) != a2) {
            return 0;
        }
        v2 = 7;
    }
    v3 = v1 + (v2 << 3);
    sub_140004b40(&g_14abbf350);
    v4 = *(ptr_u *)v3;
    if (v4 != NULL) {
        sub_1452dfd90(v4, v3);
    }
    *(uint64_u *)v3 = 0;
    sub_144d9dab0(&g_14abbf350);
    return 1;
}
