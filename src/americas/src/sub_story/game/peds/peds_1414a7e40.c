#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1414a7e40.h"

int8_t sub_1414a7e40(void *a1, uint32_t a2, uint32_t a3)
{
    struct s_1414a7e40_32 *v1;
    uint8_t v2;
    bool v3;

    if (a2 != 0) {
        v1 = *(ptr_u *)(a1 + ((uint64_t)(a3 % a2) << 3));
        v2 = 0;
        for (;;) {
            if (v1 == NULL) {
                return v2;
            }
            v3 = v1->f0x0_32 == a3;
            v2 = v3;
            if (v3) {
                return v2;
            }
            v1 = (struct s_1414a7e40_32 *)v1->f0x10_64;
        }
    }
    return 0;
}
