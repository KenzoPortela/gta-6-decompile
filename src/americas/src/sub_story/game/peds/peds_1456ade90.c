#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1456ade90.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"

void sub_1456ade90(struct s_1456ade90_0 *a1)
{
    uint128_t xmm0;
    void *v1;
    struct class_14663bde0 *v2;

    v1 = (void *)a1->f0x8_64;
    *(ptr_u *)(a1->f0x0_64 + 8) = v1;
    *(uint64_u *)v1 = a1->f0x0_64;
    *(uint128_u *)a1 = v_eq32x4(xmm0, xmm0);
    v2 = *(ptr_u *)&g_14abcc310;
    v2->vt->vf12__purecall(v2, a1); return;
}
