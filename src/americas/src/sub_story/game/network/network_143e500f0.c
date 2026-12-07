#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143e500f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b7c7b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_143e50140_0 *sub_143e500f0(void)
{
    struct s_143e50140_0 *v1;

    v1 = (struct s_143e50140_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(128, 16);
    if (v1 != NULL) {
        sub_143e50140(v1);
    }
    return v1;
}

void sub_143e50120(uint64_t a1, struct s_143e50140_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_143e50140(a2); return;
}

void sub_143e50130(uint64_t a1, void *a2)
{
    sub_140b7c7b0(a2 + 96); return;
}

struct s_143e50140_0 *sub_143e50140(struct s_143e50140_0 *a1)
{
    a1->f0x0_32 = 0;
    a1->f0x70_8 = 0;
    *(v256_u *)((void *)a1 + 16) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 48) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 80) = v256(0, 0, 0, 0);
    return a1;
}
