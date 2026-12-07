#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145560210.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/system/system_144ebf810.h"

void sub_145560210(struct s_145560210_0 *a1, void *a2, void *a3)
{
    struct s_145560210_32 *v1;
    uint64_t v2, v3;
    uint128_t v4, v5;

    v1 = (struct s_145560210_32 *)a1->f0x1160_64;
    v2 = (uint32_t)*(int16_u *)(*(uint64_u *)*(uint64_u *)(v1->f0x20_64 + 248) + ((int64_t)(int16_t)a1->f0x11a0_16 << 1));
    v3 = *(uint64_u *)(v1->f0x0_64 + 232);
    if (__builtin_expect(!!(v3 != (uint64_t)class_1461f7650__vf29), 0)) {
        ((fn_t)v3)(v1, v2, a2, class_1461f7650__vf29);
    } else {
        ((uint64_t (*)(FD_ANYARGS))class_1461f7650__vf29)((struct class_1461f7650 *)v1, v2, a2, class_1461f7650__vf29);
    }
    v4 = (uint128_t)as_u32(a1->f0x1298_f32 * 0.5f);
    v5 = *(uint32_u *)((void *)a1 + ((uint64_t)((uint32_t)(a1->f0x1190_64 >> 38) & 1) << 2) + 4752);
    *(uint128_t *)a3 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v4, v5, 0, 4, 2, 3), v5, 0, 1, 4, 3), v4, 0, 1, 2, 4);
    return;
}
