#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1420abaf0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1420abaf0_16 *sub_1420abaf0(void)
{
    struct s_1420abaf0_16 *v1;

    v1 = (struct s_1420abaf0_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(160, 16);
    if (v1 != NULL) {
        v1->f0x8_64 = 0;
        v1->f0x10_32 = 0;
        v1->f0x0_8 = 1;
        v1->f0x18_64 = 0;
        v1->f0x30_64 = 0;
        v1->f0x38_32 = 0;
        v1->f0x80_32 = 0;
        v1->f0x88_64 = 0;
        v1->f0x90_32 = 0;
        v1->f0x98_32 = 0;
        *(uint128_u *)((void *)v1 + 64) = 0;
    }
    return v1;
}
