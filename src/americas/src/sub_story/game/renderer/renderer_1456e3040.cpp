#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1456e3040.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/audio/audio_1401272f0.h"
#include "americas/src/sub_story/game/task/ai_1409a4d50.h"
#include "americas/src/sub_story/game/task/ai_1409ab380.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"

void *sub_1456e3040(struct s_1456e3040_0 *a1)
{
    struct s_1456e3040_32 *v1;
    uint128_t v2, v3, v5, v7, v8, v9;
    uint8_t v4;
    uint64_t v6;
    float v10, v11, v15;
    uint32_t v12, v14;
    struct s_1456e3040_34 *v13;
    struct s_1456e3040_33 *v16, *v18;
    struct class_146600350 *v17;
    uint128_t local_1b8;
    uint8_t local_1a8[32];
    uint8_t local_140[258];

    sub_140004b40(((struct s_140004b40_0 *)(&g_147efbf08)));
    if ((uint8_t)sub_1409a8f20(a1, local_1a8) == 0) {
        v1 = NULL;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147efbf08)));
        return (void *)v1;
    }
    v2 = *(uint128_t *)local_1a8;
    v3 = *(uint128_t *)&local_1a8[16];
    v1 = (struct s_1456e3040_32 *)sub_1409ab380();
    if (v1 == NULL) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147efbf08)));
        return (void *)v1;
    }
    v4 = *(uint8_t *)(a1->f0x50_64 + 64);
    local_1b8 = v_fmul32x4(v_fadd32x4(v2, v3), u128(0x3f0000003f000000, 0x3f0000003f000000));
    ((struct class_146399a48 *)((struct class_146399a48 *)v1))->ctor(a1->f0x0_64, &local_1b8, v4);
    sub_1409a7de0(0, 0, local_1a8, ((char *)((void *)v1)) + 1936, ((uint64_t)(((char *)((void *)v1)) + 2016)));
    v5 = v_fsub32x4(v2, v3);
    v6 = a1->f0x58_64;
    v7 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = as_f32(rsqrtss((uint32_t)v9));
    v11 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v9)), 0, 32) & insert128(v9, as_u32(f32_fma(f32_fma(v10 * v10 * as_f32((uint32_t)v9), -0.5f, 0.5f), v10, v10) * as_f32((uint32_t)v9)), 0, 32)));
    if (v6 == 0) {
        v12 = 0x1ffff;
    } else {
        v13 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14a02ceb8));
        v14 = (uint32_t)((v6 - v13->f0x0_64) / v13->f0x8_32) & 0x1ffff;
        v12 = (*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) & 0xfffe0000) | v14;
    }
    v1->f0x808_32 = v12;
    v15 = v11 * 0.5f;
    v1->f0x8a6_8 = (v1->f0x8a6_8 & 0xfe) | *(uint8_t *)(a1->f0x50_64 + 66);
    if (*(uint32_u *)(a1->f0x50_64 + 32) != 0) {
        *(uint16_u *)local_140 = 0;
        *(uint8_t *)&local_140[2] = 1;
        *(v256_u *)&local_140[8] = v256(0, 0, 0, 0);
        *(v256_u *)&local_140[40] = v256(0, 0, 0, 0);
        *(uint16_u *)&local_140[72] = 0;
        *(v256_u *)&local_140[80] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_140[112] = 0;
        *(v256_u *)&local_140[216] = v256(0, 0, 0, 0);
        *(v256_u *)&local_140[120] = v256(0, 0, 0, 0);
        *(v256_u *)&local_140[152] = v256(0, 0, 0, 0);
        *(v256_u *)&local_140[184] = v256(0, 0, 0, 0);
        *(v256_u *)&local_140[226] = v256(0, 0, 0, 0);
        sub_144ed0120(local_140, 0, ((void *)(a1->f0x0_64)));
        v16 = (struct s_1456e3040_33 *)a1->f0x50_64;
        v17 = (struct class_146600350 *)v16->f0x28_64;
        if (v17 == NULL) {
            v1->f0x7d0_32 = v16->f0x20_32;
        } else if ((uint8_t)sub_14519fae0(v17, ((struct s_1400704c0_1 *)(local_140))) != 0) {
            v18 = (struct s_1456e3040_33 *)a1->f0x50_64;
            v1->f0x7d0_32 = v18->f0x20_32;
        }
    }
    v1->f0x880_64 = a1->f0x10_64;
    v1->f0x894_f32 = v15;
    sub_1409a77b0(v1, local_1a8);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147efbf08)));
    return (void *)v1;
}
