#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1401bbf70.h"
#include "americas/src/sub_story/game/streaming/streaming_1428dde40.h"
#include "americas/src/sub_story/game/physics/physics_145079db0.h"

void sub_1401bbf70(void *a1, struct s_145079db0_0 *a2, uint32_t a3)
{
    void *v1;
    v256_t v2;

    sub_145079db0(a2);
    v1 = a1 + ((uint64_t)a3 << 6);
    v2 = *(v256_u *)(v1 + 16);
    *(v256_u *)((void *)a2 + 32) = *(v256_u *)(v1 + 48);
    *(v256_u *)a2 = v2;
    sub_1401bbfc0(a1, a3); return;
}

void sub_1401bbfc0(void *a1, uint32_t a2)
{
    sub_145079db0(a1 + ((uint64_t)a2 << 6) + 16); return;
}
