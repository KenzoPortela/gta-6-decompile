#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142bada90.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf17a0.h"

uint64_t sub_142bada90(void *a1, uint32_t a2, uint32_t a3)
{
    struct s_142bada90_32 *v1;

    if (a2 == 0) {
        return 0;
    }
    v1 = *(ptr_u *)(a1 + ((uint64_t)(a3 % a2) << 3));
    for (; v1 != NULL; v1 = v1->f0x18_64) {
        if (v1->f0x0_32 == a3) {
            return sub_145cf17a0((void *)v1 + 8);
        }
    }
    return 0;
}
