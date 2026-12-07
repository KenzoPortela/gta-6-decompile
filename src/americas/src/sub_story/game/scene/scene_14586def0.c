#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14586def0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_14586df20_0 *sub_14586def0(void)
{
    struct s_14586df20_0 *v1;

    v1 = (struct s_14586df20_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        sub_14586df20(v1);
    }
    return v1;
}

struct s_14586df20_0 *sub_14586df20(struct s_14586df20_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    a1->f0xc_64 = 0x3e8000003f800000;
    a1->f0x18_64 = 0;
    a1->f0x20_32 = 0;
    a1->f0x28_32 = 0;
    return a1;
}
