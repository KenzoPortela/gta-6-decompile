#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143e30710.h"
#include "americas/src/sub_story/game/network/network_14121e480.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_143e30750_0 *sub_143e30710(void)
{
    struct s_143e30750_0 *v1;

    v1 = (struct s_143e30750_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        sub_143e30750(v1);
    }
    return v1;
}

void sub_143e30740(uint64_t a1, struct s_143e30750_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_143e30750(a2); return;
}

struct s_143e30750_0 *sub_143e30750(struct s_143e30750_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    a1->f0x10_32 = 0x8451f94f;
    return a1;
}
