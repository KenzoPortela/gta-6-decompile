#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143e31640.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_143e31680_0 *sub_143e31640(void)
{
    struct s_143e31680_0 *v1;

    v1 = (struct s_143e31680_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(96, 16);
    if (v1 != NULL) {
        sub_143e31680(v1);
    }
    return v1;
}

void sub_143e31670(uint64_t a1, struct s_143e31680_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_143e31680(a2); return;
}

struct s_143e31680_0 *sub_143e31680(struct s_143e31680_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0;
    *(uint64_u *)((void *)a1 + 48) = 0x3e19999a3e19999a;
    *(uint64_u *)((void *)a1 + 56) = 0x3e19999a3e19999a;
    *(uint64_u *)((void *)a1 + 64) = 0x3e19999a3e19999a;
    *(uint64_u *)((void *)a1 + 72) = 0x3e19999a3e19999a;
    a1->f0x50_8 = 0;
    a1->f0x20_32 = 0x8451f94f;
    return a1;
}
