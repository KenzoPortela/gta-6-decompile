#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143a39250.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140218100.h"
#include "americas/src/sub_story/game/camera/camera_140a42a50.h"
#include "americas/src/sub_story/game/camera/camera_140bc0b90.h"
#include "americas/src/sub_story/game/renderer/renderer_1415c30d0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145774a10.h"

int32_t sub_143a39250(struct s_143a39250_0 *a1, struct s_143a39250_1 *a2, void *a3)
{
    uint128_t v1, v6, v7, v8;
    struct s_143a39250_32 *v2;
    void *v3;
    struct s_143a39250_34 *v4;
    float v5;
    uint32_t v9;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[48];

    v1 = *(uint128_t *)a3;
    v2 = (struct s_143a39250_32 *)a1->f0x10_64;
    if (v2 != NULL) {
        v3 = (void *)(sub_144e63d10(v2->f0x9c_32) + 2344);
    } else {
        v3 = (void *)&g_14a9e88e8;
    }
    v4 = (struct s_143a39250_34 *)a1->f0x950_64;
    v5 = v4->f0x1cc_f32;
    v6 = (uint128_t)as_u32(a2->f0x38_f32 - *(float_u *)(*(uint64_u *)v3 + 40) + v5 + v4->f0x1c8_f32);
    v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    v8 = v_shuffle32x4(v7, *(uint128_u *)((void *)a2 + 48), 4, 5, 2, 3);
    *(v256_u *)&local_68[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_68 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_68[32] = 0xffffffff00000000;
    *(uint16_u *)&local_68[40] = 0xffff;
    local_78 = v_shuffle32x4(v7, v1, 4, 5, 2, 3);
    local_88 = v8;
    v9 = (uint32_t)((uint8_t)sub_145774dc0(a1, &local_88, &local_78, v5, local_68) ^ 1) << 1;
    return v9;
}
