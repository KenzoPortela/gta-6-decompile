#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1416fe550.h"
#include "americas/src/sub_story/game/peds/peds_1416fe580.h"

uint64_t sub_1416fe550(void *a1, uint32_t a2, uint32_t a3)
{
    uint64_t rax;
    struct s_1416fe550_32 *v1;

    if (a2 == 0) {
        return   rax;
    }
    rax = a3 / a2;
    v1 = *(ptr_u *)(a1 + ((uint64_t)(a3 % a2) << 3));
    for (; v1 != NULL; v1 = v1->f0x58_64) {
        if (v1->f0x0_32 == a3) {
            return ((uint64_t (*)(FD_ANYARGS))sub_1416fe580)((void *)v1 + 8);
        }
    }
    return   rax;
}
