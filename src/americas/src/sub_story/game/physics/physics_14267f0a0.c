#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14267f0a0.h"

int8_t sub_14267f0a0(void *a1, uint32_t a2, uint32_t a3, uint8_t a4)
{
    struct s_14267f0a0_32 *v1;

    if (a2 == 0) {
        return 0;
    }
    v1 = *(ptr_u *)(a1 + ((uint64_t)(a3 % a2) << 3));
    for (; v1 != NULL; v1 = v1->f0x8_64) {
        if (v1->f0x0_32 == a3) {
            if ((v1->f0x4_8 & 0x7f) != a4) break;
            return 1;
        }
    }
    return 0;
}
