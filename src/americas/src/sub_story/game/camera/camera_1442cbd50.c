#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1442cbd50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/weapons/weapons_1442ca440.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1442cbd90_0 *sub_1442cbd50(void)
{
    struct s_1442cbd90_0 *v1;

    v1 = (struct s_1442cbd90_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        sub_1442cbd90(v1);
    }
    return v1;
}

void sub_1442cbd80(uint64_t a1, struct s_1442cbd90_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1442cbd90(a2); return;
}

struct s_1442cbd90_0 *sub_1442cbd90(struct s_1442cbd90_0 *a1)
{
    sub_1442ca4c0(a1);
    a1->f0x18_32 = 0xce7f7450;
    return a1;
}
