#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141bae510.h"
#include "americas/src/sub_story/game/frontend/frontend_140293f80.h"

int8_t sub_141bae510(struct s_141bae510_0 *a1, struct s_141bae510_1 *a2)
{
    struct s_141bae510_32 *rax;
    uint8_t v1;
    struct s_141bae510_34 *v2;
    struct s_141bae510_36 *v3;

    if (a2 != NULL) {
        rax = (struct s_141bae510_32 *)a2->f0x20_64;
        if (rax != NULL) {
            rax = *(ptr_u *)(rax->f0x28_64 + 16);
            if ((int8_t)rax->f0x351_8 >= 0) {
                return 0;
            }
        }
    }
    v1 = 1;
    if (a1 == NULL) {
        return v1;
    }
    v2 = (struct s_141bae510_34 *)a1->f0x20_64;
    if (v2 == NULL) {
        return v1;
    }
    v3 = *(ptr_u *)(v2->f0x28_64 + 16);
    return v3->f0x351_8 >> 7;
}
