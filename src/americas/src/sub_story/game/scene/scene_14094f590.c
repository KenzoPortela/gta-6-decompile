#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14094f590.h"

void sub_14094f590(uint64_t a1, uint32_t a2, void *a3, uint32_t a4)
{
    sub_14094f5b0(a3, a4, a2, a1); return;
}

void sub_14094f5b0(void *a1, uint32_t a2, uint32_t a3, uint64_t a4)
{
    struct s_14094f5b0_32 *v1;

    if (a2 == 0) {
        return;
    }
    v1 = *(ptr_u *)(a1 + ((uint64_t)(a3 % a2) << 3));
    for (; v1 != NULL; v1 = v1->f0x10_64) {
        if (v1->f0x0_32 == a3) {
            v1->f0x8_64 = a4;
            break;
        }
    }
    return;
}
