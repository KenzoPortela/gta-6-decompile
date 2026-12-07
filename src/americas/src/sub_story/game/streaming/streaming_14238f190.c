#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14238f190.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca74a0.h"

struct s_14238f190_16 *sub_14238f190(void)
{
    struct s_14238f190_16 *v1;
    uint64_t v2;

    v1 = (struct s_14238f190_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        v2 = 0;
        do {
            sub_145ca74a0((void *)v1 + v2);
            v2 = v2 + 24;
        } while (v2 != 48);
        v1->f0x30_32 = 0;
    }
    return v1;
}
