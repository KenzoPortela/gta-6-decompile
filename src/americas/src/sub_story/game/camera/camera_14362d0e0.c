#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14362d0e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"

void sub_14362d0e0(void *a1, struct s_14546b690_1 *a2, void *a3, uint8_t a4)
{
    void *v1;

    v1 = a1 + 128;
    if (*(uint8_t *)v1 != 2) {
        sub_14546b690(a1 + 80, a2);
        *(uint128_t *)(a1 + 96) = *(uint128_t *)a3;
        *(uint8_t *)v1 = 1;
        *(uint8_t *)(a1 + 129) = a4;
    }
    return;
}
