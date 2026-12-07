#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1402e3dd0.h"
#include "americas/src/sub_story/game/peds/peds_1402e3e10.h"

void sub_1402e3dd0(struct s_1402e3e10_0 *a1, uint32_t a2, uint64_t a3)
{
    void *v1;

    sub_1402e3e10(a1);
    v1 = (void *)g_147b97440 + ((uint64_t)a2 << 5);
    *(v256_u *)a1 = *(v256_u *)v1;
    sub_1402e3e10(v1); return;
}
