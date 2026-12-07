#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14203ba70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/scene/scene_140954480.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"

uint64_t class_1464840b0__vf1(uint64_t a1, struct s_14203ba70_1 *a2)
{
    struct s_14203ba70_32 *v1;
    struct s_14203ba70_33 *v2;

    v1 = (struct s_14203ba70_32 *)sub_144f96a30(a2->f0x80_64);
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        v2 = (struct s_14203ba70_33 *)v1->f0x18_64;
        if (v2 != NULL) {
            v1 = (struct s_14203ba70_32 *)VCALL(v2, 0)(v2, 0x30141933);
            if ((uint8_t)(uint64_t)v1 != 0) {
                v2->f0xa9_8 = 1;
            }
        }
    }
    return (uint64_t)v1;
}
