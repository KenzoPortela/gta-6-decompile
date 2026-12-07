#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1436489b0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"

int8_t sub_1436489b0(struct s_1436489b0_0 *a1, struct s_1436489b0_1 *a2)
{
    struct s_1436489b0_32 *v1;

    v1 = (struct s_1436489b0_32 *)a1->f0x0_64;
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a2, 3))(a2, 0x162ecd9d)   != 0), 0)) {
        if (a2->f0x8_32 == v1->f0x8_32) {
            *(uint32_u *)a1->f0x8_64 = a2->f0xc_32;
            *(uint8_t *)a1->f0x10_64 = 1;
        }
    }
    return *(uint8_t *)a1->f0x10_64;
}
