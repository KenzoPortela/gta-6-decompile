#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144312200.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1060.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/network/network_14068de80.h"
#include "americas/src/sub_story/game/task/ai_140694b10.h"
#include "americas/src/sub_story/game/renderer/renderer_140f57f80.h"
#include "americas/src/sub_story/game/renderer/renderer_141276fa0.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/task/ai_1423692f0.h"
#include "americas/src/sub_story/game/peds/peds_144312f00.h"
#include "americas/src/sub_story/game/peds/peds_144312f60.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/streaming/streaming_14550c740.h"

int32_t sub_144312200(struct s_144312200_0 *a1, void *a2, uint32_t a3)
{
    struct s_144312200_32 *v1;
    struct s_144312200_33 *v2;
    uint32_t v3, v5, v6, v17, v20, v22, v23;
    struct s_144312200_34 *v4;
    void *v7, *v10;
    struct s_144312200_35 *v8;
    uint128_t v9, v11, v12, v13, v14, v15;
    struct s_144312200_36 *v16;
    uint8_t v18;
    struct s_144312200_37 *v19;
    struct s_144312200_38 *v21;
    uint64_t v24;
    uint32_t local_1b4;
    uint8_t local_1b0[8];
    uint8_t local_1a8[32];
    uint8_t local_188[32];
    uint8_t local_168[32];
    uint8_t local_148[32];
    uint8_t local_128[32];
    uint8_t local_108[146];

    v1 = (struct s_144312200_32 *)sub_1450e1520(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0xffffffff;
    }
    v2 = (struct s_144312200_33 *)v1->f0x88_64;
    if (v2 == NULL) {
        return 0xffffffff;
    }
    v3 = v2->f0x18_32;
    if (v3 == 0x1ffff) {
        return 0xffffffff;
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v5 = v3 & 0x1ffff;
    v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
    if ((~v6 & v4->f0x30_32) != 0) {
        return 0xffffffff;
    }
    if ((v6 & 0x7fe0000) != (v3 & 0xfffe0000)) {
        return 0xffffffff;
    }
    v7 = (void *)v4->f0x0_64;
    if (v7 == NULL) {
        return 0xffffffff;
    }
    v8 = (struct s_144312200_35 *)sub_144eaa5a0(*(uint32_u *)(((char *)(v7)) + v5 * v4->f0x8_32 + 156));
    ((struct class_146300e48 *)((struct class_146300e48 *)local_1a8))->ctor_6();
    if (v8 == NULL) {
        return 0xffffffff;
    }
    if ((uint8_t)sub_14550c740(v8, ((struct s_140050480_35 *)(local_1a8))) == 0) {
        return 0xffffffff;
    }
    v9 = *(uint128_t *)(((char *)(a2)) + 48);
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v9, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v9, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) != 0) {
        v10 = ((char *)(a2)) + 32;
        v11 = *(uint128_t *)(((char *)(a2)) + 16);
    } else {
        v12 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        v11 = *(uint128_t *)(((char *)((void *)a1)) + 80);
        v13 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v12, v12, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v9 = v_fmuladd32x4(v_shuffle64x2(v13, v13, 1, 3), 0x4200000042000000, v12);
        if (a3 == 0) {
            v9 = v_fadd32x4(v9, v11);
        }
        v10 = ((char *)((void *)a1)) + 96;
        a2 = ((char *)((void *)a1)) + 64;
    }
    v14 = *(uint128_t *)v10;
    v15 = *(uint128_t *)a2;
    sub_14068de80(((struct s_14068de80_0 *)(local_108)), 0x3fffff, 4);
    v16 = (struct s_144312200_36 *)v8->f0x340_64;
    if (v16 == NULL) {
        v17 = 0x1ffff;
    } else {
        v18 = v16->f0x30_8;
        v19 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v18 << 3))));
        v20 = (uint32_t)(((uint64_t)v16 - v19->f0x0_64) / v19->f0x8_32) & 0x1ffff;
        v17 = (((uint32_t)v18 & 0x1f) << 17) | v20 | ((*(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2)) << 5) & 0xffc00000);
    }
    v21 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
    *(uint32_u *)&local_108[88] = v17;
    *(uint128_t *)local_108 = v15;
    *(uint128_t *)&local_108[16] = v11;
    *(uint128_t *)&local_108[32] = v14;
    *(uint128_t *)&local_108[48] = v9;
    *(uint8_t *)&local_108[145] = *(uint8_t *)&local_108[145] | 1;
    v22 = (uint32_t)(((uint64_t)a1 - v21->f0x0_64) / v21->f0x8_32) & 0x1ffff;
    v23 = (*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v22 << 2)) & 0xfffe0000) | v22;
    *(uint32_u *)local_1b0 = v23;
    *(uint32_u *)&local_1b0[4] = a3;
    local_1b4 = v23;
    sub_140695240(((struct s_1404bef30_1 *)(local_108)), v8);
    *(ptr_u *)local_128 = &local_1b4;
    *(ptr_u *)&local_128[8] = (void *)sub_144312f00;
    *(ptr_u *)&local_128[16] = (void *)sub_1413b41f0;
    *(ptr_u *)&local_128[24] = (void *)sub_140004380;
    *(v256_u *)local_168 = v256(0, 0, 0, 0);
    *(ptr_u *)local_148 = local_1b0;
    *(ptr_u *)&local_148[8] = (void *)sub_144312f60;
    *(ptr_u *)&local_148[16] = (void *)sub_14236c450;
    *(v256_u *)local_188 = v256(0, 0, 0, 0);
    *(ptr_u *)&local_148[24] = (void *)sub_140004380;
    v24 = sub_141276fa0(((struct s_141277140_1 *)(local_108)), local_148, local_188, local_128, ((uint64_t)(local_168)));
    return v24;
}
