#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14127a330.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1401139d0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/camera/camera_140117740.h"
#include "americas/src/sub_story/game/camera/camera_140117760.h"
#include "americas/src/sub_story/game/scene/scene_144fc3c00.h"
#include "americas/src/sub_story/game/scene/scene_144fc3ce0.h"

void sub_14127a330(void *a1)
{
    struct s_14127a330_32 *v1;
    uint64_t v2, v4, v5;
    struct s_14127a330_33 *v3;
    uint64_t local_8;

    v1 = *(ptr_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_14127a330_33 *)v1->f0x0_64;
    local_8 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = *(ptr_u *)a1;
            v3 = (struct s_14127a330_33 *)local_8;
        }
    }
    sub_14127a3c0(v3->f0x10_64, v1->f0x8_32);
    return;
}

void sub_14127a3c0(struct s_14127a3c0_0 *a1, uint128_t a2)
{
    struct s_14127a3c0_32 *v1;
    uint8_t local_44[4];
    uint64_t local_40;

    sub_144fc3ce0(local_44, 12);
    *(uint8_t *)&local_44[3] = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.0f), 0, 32), u128(0x3f0000003f000000, 0x3f0000003f000000), insert128(0x437f0000, as_u32(f32_fma(f32_min_x86(1.0f, as_f32((uint32_t)a2)), 255.0f, 0.5f)), 0, 32))));
    sub_144fc3c00(local_44);
    sub_140117760(*(uint64_u *)&g_14ab83db8, &local_40, a1->f0xd4_32, 4, (void *)a1 + 208);
    v1 = (struct s_14127a3c0_32 *)local_40;
    if (v1 != NULL) {
        v1->f0x4_32 = *(uint32_u *)local_44;
    }
    sub_140117740(&local_40);
    return;
}
