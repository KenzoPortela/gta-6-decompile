#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142a46ae0.h"
#include "americas/src/sub_story/game/network/network_1412d8ae0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_1459f6ef0.h"

struct s_142a46b50_0 *sub_142a46ae0(void)
{
    struct s_142a46b50_0 *v1;

    v1 = (struct s_142a46b50_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(344, 8);
    if (v1 != NULL) {
        sub_142a46b50(v1);
    }
    return v1;
}

void sub_142a46b10(uint64_t a1, struct s_142a46b50_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_142a46b50(a2); return;
}

int32_t sub_142a46b20(uint64_t a1, void *a2)
{
    void *v1;

    v1 = a2 + 296;
    sub_1412da940(a2 + 320);
    return sub_1412da940(v1);
}

struct s_142a46b50_0 *sub_142a46b50(struct s_142a46b50_0 *a1)
{
    sub_1459f7c40((void *)a1 + 64);
    sub_1459f7c40((void *)a1 + 120);
    sub_1459f7c40((void *)a1 + 176);
    sub_1459f7c40((void *)a1 + 232);
    a1->f0x120_32 = 0;
    a1->f0x157_8 = 0;
    a1->f0x138_32 = 0;
    *(uint128_u *)((void *)a1 + 296) = 0;
    *(uint128_u *)((void *)a1 + 319) = 0;
    a1->f0x14c_64 = 0;
    return a1;
}
