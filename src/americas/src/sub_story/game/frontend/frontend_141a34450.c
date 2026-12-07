#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141a34450.h"

uint64_t sub_141a34450(struct s_141a34450_0 *a1, void *a2)
{
    void *v1;

    if ((void *)&a1->f0x3c_8 != a2) {
        return VCALL(a1, 16)(a1, a2);
    }
    v1 = (void *)a1->f0x0_64;
    if (a1->f0x3c_8 == 1) {
        return VTCALL(v1, 11)(a1, a2);
    }
    return VTCALL(v1, 12)(a1, a2);
}
