#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142a77240.h"

int8_t sub_142a77240(void *a1, uint32_t a2, uint32_t a3)
{
    struct s_142a77240_32 *v1;

    if (a2 == 0) {
        return 0;
    }
    v1 = *(ptr_u *)(a1 + ((uint64_t)(a3 % a2) << 3));
    if (v1 == NULL) {
        return 0;
    }
    while (v1->f0x0_32 != a3) {
        v1 = (struct s_142a77240_32 *)v1->f0x10_64;
        if (v1 == NULL) {
            return 0;
        }
    }
    return *(uint8_t *)(v1->f0x8_64 + 216);
}
