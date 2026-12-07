#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14415f6e0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/camera/camera_1406c3940.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_14415f6e0_16 *sub_14415f6e0(void)
{
    struct s_14415f6e0_16 *v1;
    uint64_t v2;

    v1 = (struct s_14415f6e0_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(20, 4);
    if (v1 != NULL) {
        v2 = 0;
        do {
            sub_1406c3bc0((void *)v1 + v2);
            v2 = v2 + 8;
        } while (v2 != 16);
        v1->f0x10_32 = 0;
    }
    return v1;
}
