#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143e519e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_143e51a20_0 *sub_143e519e0(void)
{
    struct s_143e51a20_0 *v1;

    v1 = (struct s_143e51a20_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(160, 16);
    if (v1 != NULL) {
        sub_143e51a20(v1);
    }
    return v1;
}

void sub_143e51a10(uint64_t a1, struct s_143e51a20_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_143e51a20(a2); return;
}

struct s_143e51a20_0 *sub_143e51a20(struct s_143e51a20_0 *a1)
{
    a1->f0x0_32 = 0;
    *(uint128_t *)((void *)a1 + 144) = 0;
    *(v256_u *)((void *)a1 + 16) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 30) = v256(0, 0, 0, 0);
    a1->f0x88_32 = 0;
    a1->f0x80_64 = 0;
    return a1;
}
