#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1447b5e50.h"
#include "americas/src/sub_story/game/physics/physics_140037f30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1447b5e50_16 *sub_1447b5e50(void)
{
    struct s_1447b5e50_16 *v1;

    v1 = (struct s_1447b5e50_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(6, 2);
    if (v1 != NULL) {
        v1->f0x0_32 = 0xffffffff;
        v1->f0x4_16 = 0xffff;
    }
    return v1;
}
