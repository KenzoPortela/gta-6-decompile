#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145ed6d30.h"
#include "americas/src/sub_story/game/control/control_14139b230.h"

void sub_145ed6d30(struct s_145ed6d30_0 *a1)
{
    uint32_t v1;
    struct s_14139b230_0 *v2;
    uint64_t v3, v4;

    v1 = a1->f0x80c_32;
    if (v1 != 0) {
        v2 = (struct s_14139b230_0 *)a1->f0x810_64;
        v3 = ((uint64_t)v1 << 2) + ((uint64_t)v1 << 3);
        for (;;) {
            sub_14139b230(v2);
            v2 = (void *)v2 + 12;
            v4 = v3 - 12;
            if (v3 == 12) break;
            v3 = v4;
        }
    }
    a1->f0x80c_32 = 0;
    return;
}
