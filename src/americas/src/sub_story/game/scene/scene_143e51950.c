#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143e51950.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_143e51990_0 *sub_143e51950(void)
{
    struct s_143e51990_0 *v1;

    v1 = (struct s_143e51990_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(216, 8);
    if (v1 != NULL) {
        sub_143e51990(v1);
    }
    return v1;
}

void sub_143e51980(uint64_t a1, struct s_143e51990_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_143e51990(a2); return;
}

struct s_143e51990_0 *sub_143e51990(struct s_143e51990_0 *a1)
{
    a1->f0xc0_64 = 0x3f80000000000000;
    a1->f0xc8_64 = 0;
    a1->f0xd0_32 = 0;
    a1->f0x0_8 = 0;
    a1->f0x40_8 = 0;
    a1->f0x80_8 = 0;
    return a1;
}
