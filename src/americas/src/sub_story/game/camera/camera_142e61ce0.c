#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142e61ce0.h"

void *sub_142e61ce0(void *a1, uint32_t a2, uint64_t a3)
{
    struct s_142e61ce0_32 *v1;

    if (a2 == 0) {
        return NULL;
    }
    v1 = *(ptr_u *)(a1 + ((a3 % a2) << 3));
    if (v1 == NULL) {
        return NULL;
    }
    while (v1->f0x0_64 != a3) {
        v1 = (struct s_142e61ce0_32 *)v1->f0x10_64;
        if (v1 == NULL) {
            return NULL;
        }
    }
    return (void *)v1->f0x8_64;
}
