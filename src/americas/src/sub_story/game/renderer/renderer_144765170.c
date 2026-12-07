#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144765170.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"

int8_t sub_144765170(void *a1)
{
    struct s_144765170_32 *v1;
    uint64_t v2;

    if ((*(uint32_u *)(a1 - 56) & 0x3800) != 2048) {
        return 0;
    }
    v1 = *(ptr_u *)(a1 - 248);
    if (v1 == NULL) {
        return 0;
    }
    v2 = sub_144da28f0(v1->f0x9c_32);
    if ((uint8_t)v2 == 0) {
        if (*(uint32_u *)(a1 - 160) == 0) {
            return 1;
        }
        return *(uint64_u *)(a1 - 232) == 0;
    }
    return 0;
}
