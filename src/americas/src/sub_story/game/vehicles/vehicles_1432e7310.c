#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e7310.h"
#include "americas/src/sub_story/game/renderer/renderer_1435c4510.h"

int32_t sub_1432e7310(struct s_1432e7310_0 *a1, uint64_t a2, uint64_t a3, uint8_t a4)
{
    struct s_1435c4510_0 *v1;

    if (a1 != NULL) {
        v1 = (struct s_1435c4510_0 *)a1->f0x28_64;
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            return sub_1435c4510(v1, a2, a3, a4);
        }
    }
    return 0;
}
