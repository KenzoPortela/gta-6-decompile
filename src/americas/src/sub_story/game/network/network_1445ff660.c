#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1445ff660.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1445ff6a0_0 *sub_1445ff660(void)
{
    struct s_1445ff6a0_0 *v1;

    v1 = (struct s_1445ff6a0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 16);
    if (v1 != NULL) {
        sub_1445ff6a0(v1);
    }
    return v1;
}

void sub_1445ff690(uint64_t a1, struct s_1445ff6a0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1445ff6a0(a2); return;
}

struct s_1445ff6a0_0 *sub_1445ff6a0(struct s_1445ff6a0_0 *a1)
{
    *(uint64_u *)a1 = 0x3e32b8c7be32b8c7;
    *(uint64_u *)((void *)a1 + 8) = 0xbe32b8c7be32b8c7;
    *(uint64_u *)((void *)a1 + 16) = 0x3f060a96bf060a96;
    *(uint64_u *)((void *)a1 + 24) = 0xbf060a96bf060a96;
    *(uint64_u *)((void *)a1 + 32) = 0x6000007d0;
    *(uint64_u *)((void *)a1 + 40) = 0x6000003e8;
    a1->f0x30_32 = 0x3f490fd8;
    return a1;
}
