#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140f09a90.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/control/control_14006fe50.h"
#include "americas/src/sub_story/game/scene/scene_143cf2640.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/scene/scene_144e98af0.h"

void sub_140f09a90(struct s_140f09a90_0 *a1, uint8_t a2)
{
    a1->f0x220_32 = (a1->f0x220_32 & 0xfffffff7) + ((uint64_t)a2 << 3);
    sub_140f09b20(a1->f0x8_64, 236, a2);
    sub_140f09b20(a1->f0x8_64, 238, a2);
    sub_140f09b20(a1->f0x8_64, 239, a2);
    sub_140f09b20(a1->f0x8_64, 240, a2);
    sub_140f09b20(a1->f0x8_64, 243, a2);
    sub_140f09b20(a1->f0x8_64, 244, a2); return;
}

void sub_140f09b20(uint64_t a1, uint32_t a2, uint8_t a3)
{
    int16_t v1;
    struct s_143cf3f30_0 *v2;
    uint64_t v3;

    v1 = *(uint16_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)((a1 & 0xfffffffffffffff0) + 32) + 248) + ((uint64_t)a2 << 1));
    if (__builtin_expect(!!(v1 != -1), 0)) {
        v2 = (struct s_143cf3f30_0 *)sub_144e98af0(a1);
        v3 = sub_144e25cf0(v2, (uint32_t)v1);
        if ((uint16_t)v3 != 0xffff) {
            sub_143cf3f30(v2, (uint16_t)v3, a3); return;
        }
    }
    return;
}
