#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143e506d0.h"
#include "americas/src/sub_story/game/network/network_141226960.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_143e50710_0 *sub_143e506d0(void)
{
    struct s_143e50710_0 *v1;

    v1 = (struct s_143e50710_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        sub_143e50710(v1);
    }
    return v1;
}

void sub_143e50700(uint64_t a1, struct s_143e50710_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_143e50710(a2); return;
}

struct s_143e50710_0 *sub_143e50710(struct s_143e50710_0 *a1)
{
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    a1->f0x20_32 = 0;
    return a1;
}
