#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143e51200.h"
#include "americas/src/sub_story/game/network/network_1400f9c40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_143e51240_0 *sub_143e51200(void)
{
    struct s_143e51240_0 *v1;

    v1 = (struct s_143e51240_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 16);
    if (v1 != NULL) {
        sub_143e51240(v1);
    }
    return v1;
}

void sub_143e51230(uint64_t a1, struct s_143e51240_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_143e51240(a2); return;
}

struct s_143e51240_0 *sub_143e51240(struct s_143e51240_0 *a1)
{
    *(v256_u *)((void *)a1 + 24) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0x38_8 = 255;
    return a1;
}
