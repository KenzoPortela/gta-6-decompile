#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a60e60.h"
#include "americas/src/sub_story/game/streaming/streaming_1400053d0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"

void sub_141a60e60(struct s_141a60e60_0 *a1, uint32_t a2)
{
    struct s_141a60e60_32 *v1;

    if (a1->f0x320_32 == a2) {
        a1->f0x320_64 = 0xffffffff00000000;
        a1->f0x328_64 = 0;
        if ((a1->f0x68_8 & 1) != 0) {
            v1 = (struct s_141a60e60_32 *)a1->f0x18_64;
            if (v1 != NULL) {
                v1->f0x496_8 = v1->f0x496_8 & 0xfd;
            }
        }
    }
    return;
}
