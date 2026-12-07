#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143014b00.h"

void *sub_143014b00(void *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1;
    struct s_143014b00_32 *v2;

    if (a2 == 0) {
        v1 = 0;
    } else {
        v2 = *(ptr_u *)(a1 + ((uint64_t)(a3 % a2) << 3));
        if (v2 == NULL) {
            v1 = 0;
            return (void *)(v1 == 0 ? v1 : v1 + 528);
        }
        while (v2->f0x0_32 != a3) {
            v2 = (struct s_143014b00_32 *)v2->f0x258_64;
            if (v2 == NULL) {
                v1 = 0;
                return (void *)(v1 == 0 ? v1 : v1 + 528);
            }
        }
        v1 = (uint64_t)v2 + 4;
    }
    return (void *)(v1 == 0 ? v1 : v1 + 528);
}
