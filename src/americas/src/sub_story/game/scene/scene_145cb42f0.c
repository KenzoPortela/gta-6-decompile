#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145cb42f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140113370.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a6f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14140f340.h"
#include "americas/src/sub_story/game/renderer/renderer_14175bdf0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ae32a0.h"

void sub_145cb42f0(struct s_145cb42f0_0 *a1)
{
    uint16_t v1, v3, v5, v6, v7;
    uint8_t v2, v8;
    uint128_t v4;
    uint64_t v9;
    uint8_t local_58[32];
    uint8_t local_38[32];

    sub_14140f340(local_38);
    v1 = *(uint16_u *)&g_149c3d7e8;
    v2 = *(uint8_t *)&g_14a9583d8;
    *(uint8_t *)&local_38[23] = *(uint8_t *)(a1->f0x9788_64 + 19);
    v3 = *(uint16_u *)&g_149dd6f40;
    *(uint64_u *)&local_38[24] = 0;
    *(uint16_u *)&local_38[18] = v3;
    *(uint8_t *)&local_38[20] = v2;
    *(uint16_u *)&local_38[16] = v1;
    v4 = *(uint128_u *)local_38;
    v5 = *(uint16_u *)&local_38[16];
    v6 = *(uint16_u *)&local_38[18];
    v7 = *(uint16_u *)&local_38[21];
    v8 = *(uint8_t *)&local_38[20];
    v9 = *(uint64_u *)&local_38[24];
    *(uint8_t *)&local_58[23] = *(uint8_t *)&local_38[23];
    *(uint8_t *)&local_58[20] = v8;
    *(uint64_u *)&local_58[24] = v9;
    *(uint16_u *)&local_58[18] = v6;
    *(uint16_u *)&local_58[16] = v5;
    *(uint16_u *)&local_58[21] = v7;
    *(uint128_u *)local_58 = v4;
    sub_14175c6c0(local_58, a1->f0x98b0_64, a1->f0x98b8_8, 0);
    a1->f0x9930_64 = sub_141ae32a0(local_58);
    *(v256_u *)local_58 = *(v256_u *)local_38;
    sub_14175c6c0(local_58, a1->f0x98b0_64, a1->f0x98b9_8, 0);
    a1->f0x9938_64 = sub_141ae32a0(local_58);
    *(v256_u *)local_58 = *(v256_u *)local_38;
    sub_14175c6c0(local_58, a1->f0x98b0_64, a1->f0x98ba_8, 0);
    a1->f0x9940_64 = sub_141ae32a0(local_58);
    *(v256_u *)local_58 = *(v256_u *)local_38;
    sub_14175c6c0(local_58, a1->f0x98b0_64, a1->f0x98bb_8, 0);
    a1->f0x9948_64 = sub_141ae32a0(local_58);
    *(v256_u *)local_58 = *(v256_u *)local_38;
    sub_14175c6c0(local_58, a1->f0x98b0_64, a1->f0x98bc_8, 0);
    a1->f0x9950_64 = sub_141ae32a0(local_58);
    *(v256_u *)local_58 = *(v256_u *)local_38;
    sub_14175c6c0(local_58, a1->f0x98b0_64, a1->f0x98bd_8, 0);
    a1->f0x9958_64 = sub_141ae32a0(local_58);
    *(v256_u *)local_58 = *(v256_u *)local_38;
    sub_14175c6c0(local_58, a1->f0x98b0_64, a1->f0x98be_8, 0);
    a1->f0x9960_64 = sub_141ae32a0(local_58);
    *(v256_u *)local_58 = *(v256_u *)local_38;
    sub_14175c6c0(local_58, a1->f0x98b0_64, a1->f0x98bf_8, 0);
    a1->f0x9968_64 = sub_141ae32a0(local_58);
    *(v256_u *)local_58 = *(v256_u *)local_38;
    sub_14175c6c0(local_58, a1->f0x98b0_64, a1->f0x98c0_8, 0);
    a1->f0x9970_64 = sub_141ae32a0(local_58);
    *(v256_u *)local_58 = *(v256_u *)local_38;
    sub_14175c6c0(local_58, a1->f0x98b0_64, a1->f0x98c1_8, 0);
    a1->f0x9978_64 = sub_141ae32a0(local_58);
    return;
}
