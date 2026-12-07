#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140194250.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/renderer/renderer_1450498e0.h"

void sub_140194250(struct s_140194250_0 *a1, uint32_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    void *v1, *v2, *v3, *v4, *v5, *v6, *v8, *v10, *v12, *v14, *v17, *v20, *v21, *v22;
    uint64_t v7, v9, v11, v13;
    uint32_t v15, v18;
    uint128_t v16, v19;

    v1 = (void *)a9;
    v2 = (void *)a8;
    v3 = (void *)a7;
    v4 = (void *)a5;
    v5 = (void *)a6;
    v6 = (void *)a1->f0x18_64;
    v7 = sub_1450498e0(a1, 28, a2);
    v8 = (void *)a1->f0x18_64;
    v9 = *(uint64_u *)(v6 + (uint32_t)v7);
    *(uint64_u *)a3 = v9;
    *(uint64_u *)(a3 + 8) = *(uint64_u *)(v8 + (uint32_t)sub_1450498e0(a1, 29, a2));
    v10 = (void *)a1->f0x18_64;
    v11 = sub_1450498e0(a1, 30, a2);
    v12 = (void *)a1->f0x18_64;
    v13 = *(uint64_u *)(v10 + (uint32_t)v11);
    *(uint64_u *)a4 = v13;
    *(uint64_u *)(a4 + 8) = *(uint64_u *)(v12 + (uint32_t)sub_1450498e0(a1, 31, a2));
    v14 = (void *)a1->f0x18_64;
    v15 = *(uint32_u *)(v14 + (uint32_t)sub_1450498e0(a1, 4, a2));
    v16 = v_fmuladd32x4(u128(0x3b0020083b002008, 0x3b0020083b002008), v_sitof32x4(insert128(insert128((uint128_t)v15, v15 >> 10, 32, 32), v15 >> 20, 64, 32) & u128(0x3ff000003ff, 0x3ff000003ff)), u128(0xbf802008bf802008, 0xbf802008bf802008));
    *(uint128_t *)v4 = v_shuffle32x4(v16, v16, 0, 1, 6, 4);
    v17 = (void *)a1->f0x18_64;
    v18 = *(uint32_u *)(v17 + (uint32_t)sub_1450498e0(a1, 8, a2));
    v19 = v_fmuladd32x4(u128(0x3b0020083b002008, 0x3b0020083b002008), v_sitof32x4(v_lshrv32x4(v_shuffle32x4((uint128_t)v18, (uint128_t)v18, 0, 0, 0, 0), 0x140000000a) & u128(0x3ff000003ff, 0x3ff000003ff)), u128(0xbf802008bf802008, 0xbf802008bf802008));
    *(uint128_t *)v5 = v_shuffle32x4(v_shuffle32x4(insert128(insert128(0x3b002008, as_u32(f32_fma((float)(int32_t)(v18 & 0x3ff), 0.0019550342f, -1.0009775f)), 0, 32), (uint64_t)v19, 64, 64), v19, 0, 2, 5, 7), (uint128_t)*(uint32_u *)(g_14615eac0 + ((uint64_t)(v18 < 0x40000000) << 2)), 0, 1, 2, 4);
    v20 = (void *)a1->f0x18_64;
    *(uint32_u *)v3 = *(uint32_u *)(v20 + (uint32_t)sub_1450498e0(a1, 24, a2));
    v21 = (void *)a1->f0x18_64;
    *(uint32_u *)v2 = *(uint32_u *)(v21 + (uint32_t)sub_1450498e0(a1, 25, a2));
    v22 = (void *)a1->f0x18_64;
    *(uint32_u *)v1 = *(uint32_u *)(v22 + (uint32_t)sub_1450498e0(a1, 26, a2));
    return;
}
