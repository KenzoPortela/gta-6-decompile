#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141f71080.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"

uint64_t sub_141f71080(struct s_141f71080_0 *a1)
{
    uint32_t v1, v5;
    void *v2;
    uint64_t v3, v6, v8;
    struct s_1450caf90_0 *v4;
    struct s_141f71080_32 *v7;
    uint128_t v9, v10, v11;
    struct s_1452e2b10_0 *v12;
    uint8_t local_288[8];
    uint8_t local_278[530];
    uint8_t local_60[60];

    *(uint64_u *)local_288 = 16;
    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = (void *)a1 + 16;
        v3 = (uint64_t)v1 << 5;
        if (v1 >= 17) {
            *(uint32_u *)local_288 = v1;
        }
        memcpy(local_278, v2, v3);
        *(uint32_u *)&local_288[4] = v1;
    }
    *(uint128_t *)&local_278[512] = *(uint128_t *)((void *)a1 + 528);
    v4 = (struct s_1450caf90_0 *)a1->f0x228_64;
    *(ptr_u *)local_60 = v4;
    if (v4 != NULL) {
        *(uint16_u *)&local_278[528] = (uint16_t)sub_1450caf90(v4, local_60);
    }
    *(uint64_u *)&local_60[40] = a1->f0x250_64;
    *(v256_u *)&local_60[8] = *(v256_u *)((void *)a1 + 560);
    v5 = a1->f0x260_32;
    *(uint32_u *)&local_60[56] = v5;
    v6 = *(uint64_u *)&local_278[520];
    v7 = (struct s_141f71080_32 *)&g_14aac40b0;
    v8 = 0xa400;
    for (;;) {
        if (v7->f0x238_64 != v6) goto continue_b5;
        if (v5 - v7->f0x8_32 >= (uint32_t)f32_to_i64_trunc(*(float_u *)(g_147591760 + ((uint64_t)*(uint8_t *)&g_14759176c << 2)))) goto continue_b5;
        v9 = v_fsub32x4(*(uint128_t *)((void *)v7 + 592), *(uint128_u *)&local_60[8]);
        v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        if (*(float_u *)(g_147591770 + ((uint64_t)*(uint8_t *)&g_14759177c << 2)) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)))) break;
    continue_b5:
        if (v8 == 656) {
            v7 = NULL;
            break;
        }
        v7 = (void *)v7 + 656;
        v8 = v8 - 656;
    }
    v12 = *(ptr_u *)local_60;
    if (v12 != NULL) {
        ((uint64_t (*)(FD_ANYARGS))sub_1452e2b10)(v12, *(uint16_u *)&local_278[528], 176);
    }
    return (uint64_t)v7;
}
