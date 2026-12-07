#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1456c9820.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/task/ai_140d6b460.h"
#include "americas/src/sub_story/game/animation/animation_1452fecb0.h"
#include "americas/src/sub_story/game/physics/physics_145440e00.h"
#include "americas/src/sub_story/game/network/network_1456c98b0.h"

void sub_1456c9820(uint32_t a1, uint32_t a2)
{
    struct s_1456c9820_32 *v1;
    uint32_t v2;
    struct s_1456c9820_33 *v3;
    uint8_t v4;
    uint64_t v5;

    v1 = (struct s_1456c9820_32 *)sub_140d6b730(a1, 0, 0);
    if (v1 == NULL) {
        return;
    }
    v2 = (a2 >> 16) & 1;
    if ((a2 >> 17) & 1) {
        v3 = (struct s_1456c9820_33 *)sub_145440e00(v1->f0x1e0_64, v1->f0x3f0_64);
        if (v3 == NULL) {
            v4 = v2;
        } else {
            v5 = sub_1452fecb0(v3->f0x48_32, 60);
            v4 = ((uint8_t)v5 ^ 1) | (uint8_t)v2;
        }
    } else {
        v4 = v2;
    }
    sub_1456c98b0(v1, 1, 0, v4); return;
}
