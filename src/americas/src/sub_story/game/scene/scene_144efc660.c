#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144efc660.h"
#include "americas/src/sub_story/game/scene/initHashValue.h"

uint64_t sub_144efc660(void *a1, void *a2, struct s_144efc660_2 *a3)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_144efc6a0(*(uint64_u *)(a3->f0x8_64 + 8));
    v2 = *(uint8_t *)(a1 + 40);
    if (v2 != 0) {
        if (v2 == 1 && *(uint64_u *)a2 != v1) {
            *(uint8_t *)(a1 + 41) = 1;
            *(uint8_t *)(a1 + 37) = 1;
            v1 = (v1 & 0xffffffffffffff00) | 1;
        }
    } else {
        *(uint64_u *)a2 = v1;
    }
    return v1;
}
