#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_145158560.h"
#include "americas/src/sub_story/game/network/network_140283720.h"
#include "americas/src/sub_story/game/camera/camera_1451585e0.h"
#include "americas/src/sub_story/game/camera/camera_145158630.h"
#include "americas/src/sub_story/game/camera/camera_1451586a0.h"

int32_t sub_145158560(uint32_t a1, int32_t a2, uint8_t a3)
{
    uint64_t rsi;
    struct s_145158560_32 *v1;
    struct s_145158560_33 *v2;
    uint32_t v3;
    uint128_t v4;
    float v5;

    v1 = (struct s_145158560_32 *)sub_1451585e0(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_145158560_33 *)v1->f0x1340_64;
    if (v2 != NULL) {
        v3 = (rsi & 0xffffffffffffff00) | 1;
        if ((int32_t)v2->f0x8_32 >= a2) {
            return v3;
        }
        v4 = sub_145158630(v1, 10, 0);
        if (a3 != 0) {
            v5 = as_f32((uint32_t)sub_1402839a0(v2->f0x6c_32, v2->f0x70_64)) + as_f32((uint32_t)v4);
            if (v5 >= as_f32((uint32_t)sub_1451586a0((uint32_t)a2))) {
                return v3;
            }
        }
    }
    return 0;
}
