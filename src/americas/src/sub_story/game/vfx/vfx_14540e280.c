#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14540e280.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"

void sub_14540e280(uint32_t a1, int16_t a2, struct s_1402c5990_0 *a3)
{
    struct s_14540e280_33 *v1;
    uint16_t v2;

    v1 = *(ptr_u *)(sub_144e25990(a1) + 24);
    if (a2 != -1) {
        v2 = *(uint16_u *)(*(uint64_u *)(v1->f0x1a8_64 + 32) + (int64_t)a2 * 112 + 22);
        if (v2 != 0xffff) {
            sub_144e25b10(v1, a3, v2); return;
        }
    }
    sub_1451986d0(v1, a3); return;
}
