#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145804bf0.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_145804c30.h"

struct s_145804bf0_16 *sub_145804bf0(void)
{
    struct s_145804bf0_16 *v1;
    uint64_t v2;

    v1 = (struct s_145804bf0_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(52, 4);
    if (v1 != NULL) {
        v2 = 0;
        do {
            sub_145804c30((void *)v1 + v2);
            v2 = v2 + 24;
        } while (v2 != 48);
        v1->f0x30_32 = 0;
    }
    return v1;
}
