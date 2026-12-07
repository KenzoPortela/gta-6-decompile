#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1442cac70.h"
#include "americas/src/sub_story/game/renderer/renderer_140668840.h"
#include "americas/src/sub_story/game/weapons/weapons_1442ca440.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1442cac70_16 *sub_1442cac70(void)
{
    struct s_1442cac70_16 *v1;

    v1 = (struct s_1442cac70_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        sub_1442ca4c0(v1);
        v1->f0x18_64 = 0;
        v1->f0x20_32 = 0;
    }
    return v1;
}
