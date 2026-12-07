#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141f96fa0.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_141044460.h"

void class_146208640::vf111(struct class_146208640 *a2, void *a3)
{
    struct s_141f96fa0_32 *v1;
    struct s_141f96fa0_33 *v2;

    if (__builtin_expect(!!(this->f0x155_8 != 3), 1)) {
        return;
    }
    v1 = (struct s_141f96fa0_32 *)a2->f0x38_64;
    if (v1 == NULL) {
        sub_1410444b0(((struct s_14002cd70_0 *)(this)), a2, a3); return;
    }
    for (;;) {
        v2 = (struct s_141f96fa0_33 *)v1->f0x88_64;
        if (v2 == NULL) break;
        if ((uint32_t)a2->f0x155_8 - 3 > 1) {
            sub_1410444b0(((struct s_14002cd70_0 *)(this)), a2, a3); return;
        }
        a2 = (struct s_141f96fa0_1 *)v2->f0x80_64;
        v1 = (struct s_141f96fa0_32 *)a2->f0x38_64;
        if (v1 == NULL) {
            sub_1410444b0(((struct s_14002cd70_0 *)(this)), a2, a3); return;
        }
    }
    sub_1410444b0(((struct s_14002cd70_0 *)(this)), a2, a3); return;
}
