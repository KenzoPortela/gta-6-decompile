#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144ca5c50.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_144ca5c90_0 *sub_144ca5c50(void)
{
    struct s_144ca5c90_0 *v1;

    v1 = (struct s_144ca5c90_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(12, 4);
    if (v1 != NULL) {
        sub_144ca5c90(v1);
    }
    return v1;
}

void sub_144ca5c80(uint64_t a1, struct s_144ca5c90_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_144ca5c90(a2); return;
}

struct s_144ca5c90_0 *sub_144ca5c90(struct s_144ca5c90_0 *a1)
{
    a1->f0x8_16 = 0;
    a1->f0x0_64 = 0x400000003f800000;
    return a1;
}
