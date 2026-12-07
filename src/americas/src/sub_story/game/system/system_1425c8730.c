#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1425c8730.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1425c8730_16 *sub_1425c8730(void)
{
    struct s_1425c8730_16 *v1;

    v1 = (struct s_1425c8730_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        v1->f0x0_64 = 0;
        v1->f0x8_32 = 0;
        v1->f0x10_64 = 0;
        *(uint64_u *)((void *)v1 + 24) = 0x1c0000001c;
        *(uint64_u *)((void *)v1 + 32) = 0x10000000100;
        v1->f0x28_64 = 0xffff000000000000;
    }
    return v1;
}
