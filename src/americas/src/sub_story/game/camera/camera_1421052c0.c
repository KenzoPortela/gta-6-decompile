#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1421052c0.h"
#include "americas/src/sub_story/game/camera/camera_1401a1f00.h"
#include "americas/src/sub_story/game/camera/camera_144e74840.h"
#include "americas/src/sub_story/game/camera/camera_144e74850.h"

int8_t class_146648e50__vf4(void)
{
    struct s_1421052c0_32 *v1;
    struct s_1421052c0_33 *v2;
    uint8_t v3;

    v1 = (struct s_1421052c0_32 *)sub_144e74840();
    if (__builtin_expect(!!(v1->f0x25e_8 != 0 || v1->f0x258_32 != 2), 1)) {
        v2 = (struct s_1421052c0_33 *)sub_144e74850();
        v3 = ~v2->f0x25e_8 & (v2->f0x258_32 == 2);
    } else {
        v3 = 1;
    }
    return v3;
}
