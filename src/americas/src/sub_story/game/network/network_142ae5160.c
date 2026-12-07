#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142ae5160.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_142ae51a0_0 *sub_142ae5160(void)
{
    struct s_142ae51a0_0 *v1;

    v1 = (struct s_142ae51a0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        sub_142ae51a0(v1);
    }
    return v1;
}

void sub_142ae5190(uint64_t a1, struct s_142ae51a0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_142ae51a0(a2); return;
}

struct s_142ae51a0_0 *sub_142ae51a0(struct s_142ae51a0_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0x3e800000000;
    a1->f0x10_64 = 0;
    return a1;
}
