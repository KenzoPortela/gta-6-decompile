#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14379a020.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/network/network_1406d3150.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/scene/scene_1408ec3d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/camera/camera_140f64a00.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/scene/scene_14530eff0.h"

int32_t class_14650bae0__vf5(uint64_t a1, struct s_14379a020_1 *a2)
{
    uint64_t rbx;
    uint8_t v1, v6;
    struct s_140a22d30_0 *v2, *v7;
    struct s_1406d3c30_0 *v3;
    uint64_t v4;
    uint32_t v5, v8, v9;
    struct s_14379a020_34 *v10;

    v1 = a2->f0x8_8;
    v2 = *(ptr_u *)a2->f0x0_64;
    v3 = (struct s_1406d3c30_0 *)sub_140a22e50(v2, v1);
    v4 = sub_1408ec3d0(sub_140a22d30(v2, v1), v3);
    v5 = (rbx & 0xffffffffffffff00) | 2;
    if ((uint32_t)v4 != 0) {
        return v5;
    }
    if ((uint8_t)sub_14530eff0(sub_140a22d30(*(uint64_u *)a2->f0x0_64, a2->f0x8_8), 0) == 0) {
        return v5;
    }
    v6 = a2->f0x8_8;
    v7 = *(ptr_u *)a2->f0x0_64;
    v8 = *(uint32_u *)(sub_140a22d30(v7, v6) + 156);
    if ((uint8_t)sub_140f64a00(v8, 1) == 0) {
        v9 = *(uint32_u *)(sub_140a22d30(v7, v6) + 156);
        v10 = (struct s_14379a020_34 *)sub_144fa1860(v9);
        if (v10 == NULL || (v10->f0x162c_8 & 1) != 0) {
            v5 = (rbx & 0xffffffffffffff00) | 1;
        }
    }
    return v5;
}
