#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1423c14c0.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/streaming/streaming_1414f55e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141c47850.h"
#include "americas/src/sub_story/game/script/script_14237b330.h"
#include "americas/src/sub_story/game/renderer/renderer_1456fb590.h"

void sub_1423c14c0(struct s_1423c14c0_0 *a1)
{
    struct s_1423c14c0_32 *v1;
    uint64_t v2;
    struct s_141c47850_0 *v3;
    uint8_t local_24[4];

    v1 = (struct s_1423c14c0_32 *)a1->f0x20_64;
    sub_1414f55e0(local_24);
    v2 = ((uint8_t (*)(FD_ANYARGS))VCALL(&v1->f0x18_64, 2))(((char *)((void *)v1)) + 24, local_24)   != 0 ? (uint64_t)v1 - 8 : 0;
    if (*(uint64_u *)(v2 + 1208) != 0 && *(uint64_u *)(v2 + 1216) != 0) {
        v3 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468853c8));
        if (v3 != NULL) {
            ((struct class_14659e650 *)(v3))->sub_1456fb590(((char *)((void *)a1)) + 8);
        }
    }
    return;
}
