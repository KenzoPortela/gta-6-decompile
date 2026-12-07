#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1402aab70.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/physics/physics_144fc6950.h"
#include "americas/src/sub_story/game/physics/physics_144fc69b0.h"
#include "americas/src/sub_story/game/physics/physics_144fc6a50.h"
#include "americas/src/sub_story/game/physics/physics_1450a5e80.h"

void sub_1402aab70(struct s_1402aab70_0 *a1, uint32_t a2, void *a3, struct s_144fc6950_2 *a4, uint8_t a5, uint8_t a6)
{
    uint8_t v1, v2;
    uint64_t v3, v4;

    v1 = a5;
    v2 = a6;
    v3 = (uint64_t)a2 + 1;
    for (;;) {
        if (v3 == 1) {
            sub_144fc6950(a1, a3, a4, v2);
            break;
        }
        v4 = v3 - 1;
        if (*(uint64_u *)(a3 + (v3 << 3) - 16) != 0) {
            sub_144fc6a50(a1, v4, a3, 1);
            sub_144fc69b0(a1, a4, 1, v2);
            break;
        }
        v3 = v4;
    }
    a1->f0x1237c_8 = 1;
    a1->f0x12522_8 = a1->f0x12522_8 | 0x40;
    a1->f0x121a4_8 = 1;
    sub_1450a5e80(a1, v1, 0, 0, 255);
    return;
}
