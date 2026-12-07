#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143e51790.h"
#include "americas/src/sub_story/game/peds/peds_140de96b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_143e517d0_0 *sub_143e51790(void)
{
    struct s_143e517d0_0 *v1;

    v1 = (struct s_143e517d0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(96, 16);
    if (v1 != NULL) {
        sub_143e517d0(v1);
    }
    return v1;
}

void sub_143e517c0(uint64_t a1, struct s_143e517d0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_143e517d0(a2); return;
}

struct s_143e517d0_0 *sub_143e517d0(struct s_143e517d0_0 *a1)
{
    a1->f0x0_32 = 0;
    *(v256_u *)((void *)a1 + 16) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 48) = v256(0, 0, 0, 0);
    a1->f0x50_32 = 0;
    return a1;
}
