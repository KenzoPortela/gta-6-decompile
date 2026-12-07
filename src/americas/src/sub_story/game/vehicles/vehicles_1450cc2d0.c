#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc2d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1404b6af0.h"

int8_t sub_1450cc2d0(struct s_1450cc2d0_0 *a1, void *a2, void *a3)
{
    struct s_1450cc2d0_32 *v1;
    uint64_t v2;

    if (a1 != NULL) {
        v1 = (struct s_1450cc2d0_32 *)a1->f0x6f0_64;
        *(ptr_u *)a2 = v1;
        if (v1 != NULL) {
            v2 = v1->f0x1d0_64;
            *(uint64_u *)a3 = v2;
            return 1;
        }
    }
    return 0;
}
