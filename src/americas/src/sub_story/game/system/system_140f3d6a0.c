#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140f3d6a0.h"
#include "americas/src/sub_story/game/system/system_140f3d6e0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d7750.h"

void sub_140f3d6a0(uint64_t a1)
{
    uint64_t v1;
    struct s_1454d7750_0 *v2;

    v1 = a1 & 0xfffffffffffffff0;
    if (*(uint8_t *)(v1 + 250) == 1) {
        v2 = (struct s_1454d7750_0 *)sub_145057780(*(uint32_u *)(v1 + 156));
        if (v2 != NULL) {
            sub_1454d7750(v2); return;
        }
    }
    return;
}
