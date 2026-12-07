#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142f8fa60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfc470.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfc5e0.h"
#include "americas/src/sub_story/game/camera/camera_141b51720.h"
#include "americas/src/sub_story/game/camera/camera_142f791f0.h"
#include "americas/src/sub_story/game/camera/camera_142f9fe60.h"

void class_1463b5c60::vf41()
{
    struct class_1463b5c60 *self = this;
    struct s_142f8fa60_32 *v1;
    bool v2;
    struct s_142f8fa60_33 *v3;
    struct s_140dfc5e0_0 *v4;

    ((struct class_1463b4f30 *)((struct class_1463b4f30 *)self))->vf41();
    if ((self->f0x10_8 & 1) == 0) {
        return;
    }
    v1 = (struct s_142f8fa60_32 *)self->f0x2238_64;
    v2 = self->f0x78_64 != 0;
    if (((v1 == NULL) | v2) != 0) {
        if (v2) goto L_b9;
    } else if ((v1->f0x103_8 & 8) != 0) {
        self->f0x2940_32 = *(uint128_t *)&self->f0x2940_8 | 0x800004;
    }
    if ((self->f0x2940_8 & 4) == 0) {
        v3 = (struct s_142f8fa60_33 *)self->f0x28_64;
        if (v3 != NULL) {
            if (v3->f0x30_8 == 3) {
                sub_142f79d90(self, ((struct s_1400016d0_33 *)(sub_140dfc470(v3, 3))));
            }
        }
    }
L_b9:
    v4 = (struct s_140dfc5e0_0 *)self->vt->vf10(self);
    if (v4 == NULL) {
        if ((self->f0x2942_8 & 0x10) == 0) {
            return;
        }
        sub_142fa2f50(self);
        v4 = NULL;
    } else {
        sub_142fa2f50(self);
    }
    if ((uint8_t)sub_140dfc5e0(v4, 3) != 0 && self->f0x2238_64 == 0) {
        self->f0x18_8 = self->f0x18_8 | 2;
    }
    return;
}
