#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1402e3e40.h"
#include "americas/src/sub_story/game/peds/peds_1402e3ec0.h"

void sub_1402e3e40(void *a1, struct s_1402e3ec0_0 *a2, uint32_t a3)
{
    void *v1;
    v256_t v2;

    sub_1402e3ec0(a2);
    v1 = a1 + ((uint64_t)a3 << 6);
    v2 = *(v256_u *)(v1 + 16);
    *(v256_u *)((void *)a2 + 32) = *(v256_u *)(v1 + 48);
    *(v256_u *)a2 = v2;
    sub_1402e3e90(a1, a3); return;
}

void sub_1402e3e90(void *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = a2;
    sub_1402e3ec0(a1 + (v1 << 6) + 16);
    *(uint8_t *)(a1 + v1 + 272) = 0;
    return;
}
