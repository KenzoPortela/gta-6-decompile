#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141a324f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140203d10.h"

void sub_141a324f0(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint128_t v1;
    struct class_1463f1b30 *v2;
    void *v3, *v4;
    uint128_t local_50;

    v1 = ((uint128_t)a6 << 64) | a5;
    v2 = *(ptr_u *)&g_14a922f98;
    v3 = (void *)v2->vt->vf7(v2);
    v4 = *(ptr_u *)v3;
    local_50 = v1;
    VTCALL(v4, 2)(v3, a1, a2, a3, a4);
    return;
}
