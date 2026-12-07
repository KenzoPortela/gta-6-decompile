#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1410bc3d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce7e50.h"
#include "americas/src/sub_story/game/renderer/renderer_1410bc4b0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/physics/physics_145440e00.h"

int32_t sub_1410bc3d0(struct s_1410bc3d0_0 *a1, struct s_1410bc3d0_1 *a2, uint8_t a3)
{
    uint32_t v1, v2;
    float v3;
    struct s_140ce7e50_1 *v4;
    uint8_t local_21;

    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_144da28f0(v1) != 0) {
        return 0;
    }
    if (((uint32_t)a1->f0x500_16 & 0x401) == 0) {
        return 0;
    }
    if (a3 == 0) {
        if ((uint8_t)sub_1410bc4b0(a1->f0x3f0_64, v1) != 0) {
            return 0;
        }
    }
    v2 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    v3 = f32_fma((float)(int64_t)(uint64_t)a1->f0x2e8_32, 0.001f, a1->f0x354_f32);
    if (a1->f0xd8_f32 > v3) {
        if (v3 >= 0.0f) {
            return v2;
        }
    }
    if (a1->f0x770_32 == 10) {
        v4 = (struct s_140ce7e50_1 *)sub_145440e00(a1->f0x1e0_64, a1->f0x3f0_64);
        if (v4 != NULL) {
            local_21 = 0;
            if ((uint8_t)sub_140ce7e50(a2, v4, 0, &local_21, 0) != 0) {
                return v2;
            }
        }
    }
    return 0;
}
