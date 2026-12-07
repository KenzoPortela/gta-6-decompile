#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141f95270.h"
#include "americas/src/sub_story/game/physics/physics_14124d730.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141f95270(void)
{
    uint32_t v1, v2, v5;
    void *v3;
    uint64_t v4, v6;
    struct s_141f95270_32 *v7, *v8;

    v1 = *(uint32_u *)&g_1476d51a8;
    if (v1 == 0) {
        *(uint32_u *)&g_1476d51b0 = 0;
        return;
    }
    v2 = *(uint32_u *)&g_1476d51b0;
    if (v2 == 0) {
        *(uint32_u *)&g_1476d51b0 = 0;
        return;
    }
    v3 = *(ptr_u *)&g_1476d51a0;
    v4 = 0;
    v5 = v2;
    do {
        v6 = v4 << 3;
        v7 = *(ptr_u *)(v3 + v6);
        if (v7 == NULL) goto continue_b6;
        do {
            v8 = (struct s_141f95270_32 *)v7->f0x10_64;
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 24);
            v5 = v5 - 1;
            v7 = v8;
        } while (v7 != NULL);
        v3 = *(ptr_u *)&g_1476d51a0;
    continue_b6:
        *(uint64_u *)(v3 + v6) = 0;
        v4 = v4 + 1;
    } while (v4 < v1 && v5 != 0);
    *(uint32_u *)&g_1476d51b0 = 0;
    return;
}
