#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141f966f0.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/system/system_144e34fb0.h"
#include "americas/src/sub_story/game/system/system_144e35030.h"

void *sub_141f966f0(struct s_141f966f0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v5;
    struct s_141f966f0_32 *v3;
    struct s_141f966f0_33 *v4;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16;
    uint32_t v17;

    v1 = a1->f0x1d8_64 + (uint64_t)*(uint16_u *)(a1->f0x1c8_64 + (uint64_t)a2 * 6) * 10;
    v2 = sub_144e34fb0(a1, 0, (uint32_t)*(int16_u *)(v1 + 6) != a2 ? 0 : v1);
    v3 = (struct s_141f966f0_32 *)a1->f0x100_64;
    if (v3->f0x1a0_64 == 0) {
        v4 = (struct s_141f966f0_33 *)a1->f0x468_64;
        if (v4 == NULL) {
            v4 = (struct s_141f966f0_33 *)a1->f0x4a0_64;
        }
        v3 = (struct s_141f966f0_32 *)v4->f0x100_64;
    }
    v5 = sub_144e35030(v3->f0x178_64, a2);
    v6 = *(uint128_t *)(v2 + 16);
    v7 = *(uint128_t *)(v5 + 16);
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v6, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), v7) & v_fcmp_ole32x4(v7, v_fadd32x4(v6, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & 7) == 0) {
        v8 = *(uint128_t *)v2;
        v9 = *(uint128_t *)v5;
        v10 = v_fadd32x4(v8, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a));
        v11 = v_fadd32x4(v8, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a));
        v12 = v_fcmp_ole32x4(v10, v9);
        v13 = v_eq32x4(v12, v12);
        if ((~(v12 & v_fcmp_ole32x4(v9, v11)) & v13) == 0 || (v14 = v9 ^ u128(0x8000000080000000, 0x8000000080000000), (~(v_fcmp_ole32x4(v10, v14) & v_fcmp_ole32x4(v14, v11)) & v13) == 0)) {
            v15 = *(uint128_t *)(v2 + 32);
            v16 = *(uint128_t *)(v5 + 32);
            v17 = movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v15, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), v16) & v_fcmp_ole32x4(v16, v_fadd32x4(v15, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a))));
            return (void *)(((uint64_t)v17 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v17 & 7) == 0));
        }
    }
    return NULL;
}
