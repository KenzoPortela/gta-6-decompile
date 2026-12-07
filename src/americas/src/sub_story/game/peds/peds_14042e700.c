#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14042e700.h"

void sub_14042e700(void)
{
    uint64_t rcx;

    sub_14042e710(rcx); return;
}

void sub_14042e710(uint64_t a1)
{
    struct s_14042e710_32 *v1;
    uint64_t v2, v3;

    v1 = *(ptr_u *)&g_149271d50;
    if (v1 == NULL) {
        return;
    }
    do {
        v2 = v1->f0x0_64;
        v3 = v1->f0x8_64;
        if (v2 == 0) {
            ((fn_t)v3)();
        } else {
            ((fn_t)v3)(v2, a1);
        }
        v1 = (struct s_14042e710_32 *)v1->f0x10_64;
    } while (v1 != NULL);
    return;
}
