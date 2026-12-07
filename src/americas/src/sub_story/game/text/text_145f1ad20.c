#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145f1ad20.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/control/control_1402bc2a0.h"
#include "americas/src/sub_story/game/physics/physics_1451889f0.h"

int8_t sub_145f1ad20(struct s_145f1ad20_0 *a1, struct class_146636050 *a2)
{
    struct s_145f1ad20_32 *v1;
    struct s_145f1ad20_33 *v2;
    uint32_t v3, v5;
    struct class_14663bde0 *v4;

    v1 = (struct s_145f1ad20_32 *)a1->f0x28_64;
    if (v1 != NULL) {
        v2 = (struct s_145f1ad20_33 *)v1->f0x8_64;
        if (v2 == NULL) {
            v3 = v1->f0x0_32;
            v1->f0x0_32 = v3 - 1;
            if (v3 == 1) {
                v4 = *(ptr_u *)&g_14abcc310;
                v4->vt->vf12__purecall(v4, v1);
            }
            a1->f0x28_64 = 0;
        } else {
            v5 = v2->f0x8_32;
            if (v5 != 0) {
                v2->f0x8_32 = v5 + 1;
                sub_145189ef0(v2);
                return (void *)v2 == a2;
            }
        }
        return 0 == (uint64_t)a2;
    }
    return 0 == (uint64_t)a2;
}
