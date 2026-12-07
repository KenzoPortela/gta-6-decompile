#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14430ecd0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"

int8_t sub_14430ecd0(struct s_14430ecd0_0 *a1, struct s_14430ecd0_1 *a2)
{
    void *v1, *v2, *v3;

    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 3))(a2, 0x919ed64a)   == 0) {
        return 0;
    }
    v1 = (void *)a2->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 3))(v1, 0x53d05f69)   == 0) {
        return 0;
    }
    v2 = (void *)a2->f0x8_64;
    if (v2 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 4))(v2, *(uint64_u *)(a1->f0x8_64 + 32))   == 0) {
            return 0;
        }
    }
    v3 = (void *)a2->f0x10_64;
    if (v3 != NULL) {
        *(uint128_t *)(a1->f0x0_64 + 560) = *(uint128_t *)(v3 + 16);
        *(uint128_t *)(a1->f0x0_64 + 576) = *(uint128_t *)(v3 + 32);
        return 1;
    }
    return 0;
}
