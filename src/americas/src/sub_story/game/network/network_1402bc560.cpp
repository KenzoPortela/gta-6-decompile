#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1402bc560.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/camera/camera_145159190.h"
#include "americas/src/sub_story/game/camera/camera_14515ba70.h"

uint64_t class_14663cdd0::vf19(float a2)
{
    struct s_1402bc560_32 *v1;

    v1 = (struct s_1402bc560_32 *)sub_145159650(((struct class_14663d2d0 *)(this)));
    if (v1 != NULL) {
        v1 = (struct s_1402bc560_32 *)sub_145159620(v1);
        if (v1->f0x8_16 == 3) {
            v1 = (struct s_1402bc560_32 *)sub_14515ba70(((struct s_14025e3c0_34 *)(this->f0x48_64)), 16);
            *(float_u *)(((char *)((void *)v1)) + 152) = a2;
        }
    }
    return (uint64_t)v1;
}
