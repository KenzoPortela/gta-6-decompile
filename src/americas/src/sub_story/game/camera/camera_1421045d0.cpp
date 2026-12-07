#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1421045d0.h"
#include "americas/src/sub_story/game/camera/camera_1401a1f00.h"
#include "americas/src/sub_story/game/control/control_14044f1f0.h"
#include "americas/src/sub_story/game/camera/camera_144164f20.h"
#include "americas/src/sub_story/game/camera/camera_144e74840.h"
#include "americas/src/sub_story/game/camera/camera_144e74850.h"

int32_t class_14664b670::vf4(uint32_t a2)
{
    struct s_1421045d0_32 *v1;
    struct s_1421045d0_33 *v2;
    struct s_1421045d0_34 *v3;
    struct s_1441654f0_0 *v4;

    v1 = (struct s_1421045d0_32 *)sub_144e74840();
    if (v1->f0x25e_8 != 0 || v1->f0x258_32 == 3) {
        v2 = (struct s_1421045d0_33 *)sub_144e74850();
        if (v2->f0x25e_8 != 0 || v2->f0x258_32 == 3) {
            return 0;
        }
    }
    v3 = (struct s_1421045d0_34 *)sub_144e74850();
    if (v3->f0x25e_8 != 0 || v3->f0x258_32 == 3) {
        v4 = (struct s_1441654f0_0 *)sub_144e74840();
    } else {
        v4 = (struct s_1441654f0_0 *)sub_144e74850();
    }
    return sub_1441654f0(v4, a2);
}
