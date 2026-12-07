#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143c93830.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145274e70.h"

void sub_143c93830(struct s_143c93830_0 *a1)
{
    struct s_143c93830_32 *v1;
    uint128_t v2;
    uint128_t local_28;

    v1 = (struct s_143c93830_32 *)sub_144e63d10(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    a1->f0x140c_64 = 0xbfc90fdbbfc90fdb;
    a1->f0x141c_64 = 0;
    sub_143c938d0(v1, &local_28);
    v2 = local_28;
    *(uint128_t *)((void *)a1 + 4640) = v2;
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
        *(uint128_t *)((void *)a1 + 4656) = v2;
    }
    v1->f0xb34_8 = 0;
    return;
}

void sub_143c938d0(struct s_143c938d0_0 *a1, void *a2)
{
    struct s_143c938d0_32 *v1;
    float v2, v5;
    uint128_t v3, v6;
    uint64_t v4, v7;
    struct s_145275830_0 *v8;

    v1 = (struct s_143c938d0_32 *)a1->f0x928_64;
    v2 = v1->f0x28_f32;
    v3 = VCALL(v1, 8)(v1);
    v4 = a1->f0x688_64;
    v5 = as_f32((uint32_t)v3) - v2;
    v6 = insert128(v3, as_u32(v5), 0, 32);
    v7 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v4 << 4);
    if (*(uint16_u *)(v7 + 8) == (uint16_t)(v4 >> 16)) {
        v8 = *(ptr_u *)v7;
        if (v8 != NULL) {
            ((void (*)(FD_ANYARGS))sub_145275830)(v8, v4,   &v3);
            v6 = insert128(v3, as_u32(as_f32((uint32_t)v3) + v5), 0, 32);
        }
    }
    *(uint128_t *)a2 = v_shuffle32x4(v3, v6, -1, -1, 4, -1);
    return;
}
