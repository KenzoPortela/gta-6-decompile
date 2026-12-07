#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144a99aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/frontend/frontend_1412952e0.h"
#include "americas/src/sub_story/game/audio/audio_14134a000.h"
#include "americas/src/sub_story/game/renderer/renderer_1456c3510.h"

int32_t sub_144a99aa0(struct s_144a99aa0_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1, v3, v4;
    uint32_t v2;
    uint8_t local_88[12];
    uint8_t local_78[16];
    uint128_t local_68;
    uint8_t local_58[16];
    uint128_t local_48;

    v1 = a1->f0x0_64;
    v2 = a1->f0xc_32;
    *(uint128_t *)local_78 = *(uint128_t *)a1;
    local_48 = *(uint128_t *)a1;
    v3 = sub_14134a000(&local_48, &local_78[8], 6.0f, 0);
    *(uint64_u *)local_58 = v1;
    *(uint32_u *)&local_58[8] = 0xc47a0000;
    *(uint32_u *)&local_58[12] = v2;
    local_68 = *(uint128_t *)a1;
    v4 = sub_144a99b60((uint8_t)v3, local_78, &local_68, local_58, a2, local_88);
    if ((uint32_t)v4 != 0) {
        *(uint32_u *)a3 = *(uint32_u *)&local_88[8];
    }
    return v4;
}

int32_t sub_144a99b60(uint8_t a1, void *a2, void *a3, void *a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1, v8;
    void *v2;
    uint64_t v3, v9, v10, v11;
    uint128_t v4, v5, v6, v7;
    uint8_t local_98[48];
    uint8_t local_58[32];

    v1 = a5 | 0x80;
    v2 = (void *)a6;
    *(v256_u *)&local_98[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_98[32] = 0xffffffff00000000;
    *(uint16_u *)&local_98[40] = 0xffff;
    v3 = sub_1456c3510(v1);
    v4 = *(uint128_t *)a4;
    *(uint128_t *)local_58 = *(uint128_t *)a3;
    *(uint128_t *)&local_58[16] = v4;
    if ((uint32_t)sub_1412952e0(local_58, local_98, 0, v3, 0) == 0) {
        if (a1 == 0) {
            return 0;
        }
    } else {
        v5 = *(uint128_t *)local_98;
        if (a1 == 0 || (v6 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v5, *(uint128_u *)a2), v_fsub32x4(*(uint128_t *)a4, *(uint128_u *)a3)), 0, 0, 1, 2, 7), v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)), (v_fcmp_uge32x4(0, v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0)) {
            v8 = *(uint32_u *)&local_98[32];
            v9 = *(uint64_u *)&g_14abbf348 + 40;
            v10 = (uint32_t)(uint16_t)v8 << 4;
            v11 = *(uint64_u *)v9 + v10;
            if (*(uint16_u *)(v11 + 8) != (uint16_t)(v8 >> 16) || *(uint64_u *)v11 == 0) {
                return 0;
            }
            *(uint128_t *)v2 = v5;
            return (uint32_t)((*(uint8_t *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)v9 + v10) + 8) + 43) & 8) == 0) + 1;
        }
    }
    *(uint128_t *)v2 = *(uint128_t *)a2;
    return 1;
}
