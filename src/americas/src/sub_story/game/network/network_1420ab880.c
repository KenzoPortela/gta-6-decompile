#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1420ab880.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1420ab880_16 *sub_1420ab880(void)
{
    struct s_1420ab880_16 *v1;

    v1 = (struct s_1420ab880_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(28, 4);
    if (v1 != NULL) {
        v1->f0x0_16 = 0xffff;
        v1->f0x4_64 = 0x41f000003f000000;
        v1->f0xc_64 = 0xff1f1f1f3f800000;
        v1->f0x14_64 = 0xffff0000ff3c3c3c;
    }
    return v1;
}
