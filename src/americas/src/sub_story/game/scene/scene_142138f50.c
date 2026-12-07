#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142138f50.h"
#include "americas/src/sub_story/game/camera/camera_144fc3d80.h"

int8_t sub_142138f50(void *a1, struct s_142138f50_1 *a2)
{
    uint32_t v1;
    uint8_t v2;
    struct s_142138f50_32 *v3;
    uint64_t v4, v5;
    uint128_t local_38;

    v1 = a2->f0x4_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (struct s_142138f50_32 *)a2->f0x8_64;
        v4 = 0;
        for (;;) {
            if (v3->f0xd2_8 != 0 || v3->f0xd3_8 == 1) {
                local_38 = *(uint128_t *)a1;
                v5 = sub_144fc3d80(&local_38, v3);
                if ((uint8_t)v5 != 0) {
                    v2 = 1;
                    break;
                }
            }
            v4 = v4 + 1;
            if (v4 >= v1) {
                v2 = 0;
                break;
            }
            v3 = (void *)v3 + 224;
        }
    }
    return v2;
}
