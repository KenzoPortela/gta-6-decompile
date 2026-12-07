#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1455705b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/task/ai_1401da720.h"
#include "americas/src/sub_story/game/vfx/vfx_140f09150.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"

void sub_1455705b0(void *a1)
{
    uint8_t v1, v3, v13;
    uint16_t v2;
    bool v4;
    int32_t v5, v10;
    struct s_1455705b0_32 *v6;
    uint64_t v7, v9;
    void *v8;
    struct s_1455705b0_33 *v11;
    uint32_t v12, v15, v16;
    struct s_1455705b0_34 *v14;
    struct s_1455705b0_35 *v17;
    struct s_1455705b0_36 *v18;

    v1 = *(uint8_t *)&g_147c328b9;
    v2 = *(uint16_u *)&g_147c32908;
    v3 = v1 != 0 ? (v2 > 150 ? 0 : (uint32_t)v1) : (v2 > 146 ? (uint32_t)v1 : 1);
    *(uint8_t *)&g_147c328b9 = v3;
    v4 = v3 == 0;
    v5 = v4 ? (uint32_t)0 : 6;
    memset(a1, 0, v2);
    if (v2 == 0 || v4) {
        return;
    }
    v6 = *(ptr_u *)&g_14abb6918;
    v7 = v6->f0x0_64;
    v8 = *(ptr_u *)&g_147c32900;
    v9 = 0;
    v10 = 0;
    do {
        v11 = *(ptr_u *)v8;
        if (v7 > (uint64_t)v11) goto continue_b7;
        v12 = v6->f0x8_32;
        if (v6->f0xc_32 * v12 + v7 <= (uint64_t)v11) goto continue_b7;
        if ((~*(uint32_u *)(v6->f0x28_64 + ((uint64_t)((uint32_t)(((uint64_t)v11 - v7) / v12) & 0x1ffff) << 2)) & v6->f0x30_32) != 0) goto continue_b7;
        v13 = v11->f0x30_8;
        v14 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v13 << 3));
        v15 = (uint32_t)(((uint64_t)v11 - v14->f0x0_64) / v14->f0x8_32) << 2;
        if (!((*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v13 << 4)) + ((uint64_t)(v15 >> 5) << 2)) >> (v15 & 0x1f)) & 1)) goto continue_b7;
        v16 = v11->f0x9c_32;
        v17 = (struct s_1455705b0_35 *)sub_144e23bb0(v16);
        if (v17 != NULL && (v17->f0x10_8 & 1) != 0) goto continue_b7;
        v18 = (struct s_1455705b0_36 *)sub_144dd7540(v16);
        if (v18 != NULL && (v18->f0x10_8 & 0x20) != 0) goto continue_b7;
        if ((uint8_t)sub_144da28f0(v16) == 0) {
            v10 = v10 + 1;
            *(uint8_t *)(a1 + v9) = 1;
            if (v10 >= v5) {
                return;
            }
        }
    continue_b7:
        v9 = v9 + 1;
        v8 = v8 + 32;
    } while (v2 != v9);
    return;
}
