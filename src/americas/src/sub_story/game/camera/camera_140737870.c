#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140737870.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/streaming/streaming_14031ef90.h"
#include "americas/src/sub_story/game/control/control_14044f1f0.h"
#include "americas/src/sub_story/game/camera/camera_140b793c0.h"
#include "americas/src/sub_story/game/network/network_14187deb0.h"
#include "americas/src/sub_story/game/camera/camera_144164f20.h"

void class_1465add40__vf12(struct class_1465add40 *self, uint64_t a2)
{
    struct s_14187deb0_0 *v1;
    uint32_t v2;

    v1 = (struct s_14187deb0_0 *)self->f0x230_64;
    if (v1 != NULL) {
        sub_14187deb0(v1, (void *)self + 32);
        a2 = __clobbered_rdx;
    }
    if ((self->f0x2ac_8 & 1) == 0) {
        sub_140737940(self); return;
    }
    if ((uint8_t)sub_1441654f0(self, a2) == 0) {
        if ((uint8_t)sub_140b79480(0) != 0) {
            self->vt->vf5(self, 0, 0);
        }
    }
    v2 = self->f0x258_32;
    if (v2 != 2) {
        if (v2 == 3 || (self->f0x2ac_8 & 2) == 0) {
            sub_144165520(self, self->f0x2a0_64);
            self->f0x2a0_64 = 0;
            self->f0x2ac_8 = self->f0x2ac_8 & 0xfe;
        }
    } else if (self->f0x98_f32 > 1e-6f) {
        self->f0xa4_32 = self->f0x154_32;
    }
    sub_140737940(self); return;
}

void sub_140737940(struct s_140737940_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x300_64;
    if (v1 != -1) {
        if (*(uint32_u *)&g_14abbef44 > a1->f0x308_32) {
            sub_144165520(a1, v1);
            a1->f0x300_64 = 0;
            a1->f0x308_32 = 0xffffffff;
        }
    }
    return;
}
