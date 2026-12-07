#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143d3e810.h"
#include "americas/src/sub_story/game/script/script_140c958e0.h"
#include "americas/src/sub_story/game/control/control_140d1e550.h"
#include "americas/src/sub_story/game/physics/physics_142680800.h"
#include "americas/src/sub_story/game/renderer/renderer_143810af0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/scene/scene_144fb1a90.h"

void sub_143d3e810(struct s_143d3e810_0 *a1, uint32_t a2)
{
    struct s_143d3e810_32 *v1;
    void *v2;
    uint64_t v3, v4;

    if (a1->f0x14_32 <= a2) {
        return;
    }
    v1 = *(ptr_u *)(a1->f0x18_64 + ((uint64_t)a2 << 3));
    if ((v1->f0x8_8 & 2) != 0) {
        v2 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 10))(v1, v2)   != 0) {
            sub_140d1e6b0(v1, v2);
            sub_143810af0(v1->f0x10_16, v2);
            if ((v1->f0x8_8 & 1) != 0) {
                v3 = sub_144e25990(*(uint32_u *)(v2 + 156)) + 24;
                v4 = sub_144fb1a90(*(uint64_u *)v3, v1->f0x10_16);
                sub_142696d60(*(uint64_u *)(*(uint64_u *)v3 + 368), (uint32_t)v4); return;
            }
        }
    }
    return;
}
