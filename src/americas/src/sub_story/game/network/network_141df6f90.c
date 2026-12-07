#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141df6f90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/physics/physics_140054df0.h"
#include "americas/src/sub_story/game/renderer/renderer_140113370.h"
#include "americas/src/sub_story/game/renderer/renderer_1401399d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a6f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/script/script_14089d000.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8930.h"
#include "americas/src/sub_story/game/renderer/renderer_140b59e40.h"
#include "americas/src/sub_story/game/audio/audio_140d30dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140d9eca0.h"
#include "americas/src/sub_story/game/renderer/renderer_14140f340.h"
#include "americas/src/sub_story/game/renderer/renderer_141819250.h"
#include "americas/src/sub_story/game/renderer/renderer_141adc9b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ae32a0.h"
#include "americas/src/sub_story/game/network/network_141df72c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f28cd0.h"
#include "americas/src/sub_story/game/audio/audio_145bff720.h"

void sub_141df6f90(void)
{
    struct s_141df6f90_33 *v1;
    uint64_t v2, v4, v5, v6, v8, v13, v17, v18, v19;
    struct s_140715f40_0 *v3;
    struct s_141df6f90_34 *v7;
    v256_t v9;
    uint16_t v10, v14;
    uint8_t v11, v15;
    struct s_141df6f90_35 *v12;
    struct s_141df6f90_36 *v16;
    uint8_t local_b8[32];
    uint8_t local_98[68];
    uint8_t local_50[32];

    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v1 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v1->f0x1440_8 = 1;
        v2 = sub_1400063f0();
        v1->f0x1438_64 = v2;
    } else {
        v2 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v2 == -1) {
        return;
    }
    if (*(uint64_u *)&g_147bb48d8 != 0) {
        return;
    }
    v3 = (struct s_140715f40_0 *)sub_140643cd0();
    *(uint64_u *)local_98 = 0xcad4cac2d7c3cdd0;
    *(uint64_u *)&local_98[8] = 0xddcbc9cdc3d98692;
    *(uint64_u *)&local_98[13] = 0xb481c49ec3ddcbc9;
    *(uint8_t *)&local_98[21] = 1;
    v4 = 0;
    do {
        v5 = (uint64_t)local_b8 + v4;
        *(uint8_t *)(v5 + 54) = (uint8_t)(v4 - 96) ^ *(uint8_t *)(v5 + 32);
        v4 = v4 + 1;
    } while (v4 != 21);
    sub_140715f40(v3, &local_98[22]);
    if (*(uint8_t *)&local_98[21] == 1) {
        v6 = 0xffffffffffffffeb;
        do {
            *(uint8_t *)(local_b8 + v6 + 75) = 0;
            v6 = v6 + 1;
        } while (v6 != 0);
    }
    *(uint64_u *)&g_147bb48d8 = sub_141adcc20("water_interaction_foam", 0);
    sub_140704900(sub_140643cd0());
    v7 = *(ptr_u *)&g_147bb48d8;
    if (v7 != NULL) {
        *(uint8_t *)&g_14694866e = (uint8_t)sub_144f28cd0(v7->f0xc80_64, v7->f0xcf8_16, 0x9ccb8091);
        *(uint16_u *)&g_147bb48c0 = (uint16_t)((int32_t (*)(FD_ANYARGS))sub_1408e8930)(0xed686d88, 3, 145);
        *(uint16_u *)&g_147bb48c2 = (uint16_t)sub_1408e8930(0xbc304add, 0);
        *(uint16_u *)&g_147bb48c4 = (uint16_t)sub_1408e8930(0x68892e8e, 0);
        *(uint16_u *)&g_147bb48c6 = (uint16_t)sub_1408e8930(0xeafd756f, 0);
        *(uint16_u *)&g_147bb48c8 = (uint16_t)sub_1408e8930(0x8c34aad9, 0);
        *(uint16_u *)&g_147bb48ca = (uint16_t)sub_1408e8930(0x70d9e92b, 0);
        *(uint16_u *)&g_147bb48cc = (uint16_t)sub_1408e8930(0xa5194d74, 1);
        *(uint16_u *)&g_147bb48ce = (uint16_t)sub_1408e8930(0x29ebd31f, 1);
        v8 = sub_1408e8930(0x7803cef7, 3);
        v9 = *(v256_t *)&g_1461645a0;
        *(uint16_u *)&g_147bb48d0 = v8;
        *(uint32_u *)local_98 = 0;
        *(v256_u *)&local_98[36] = v256(0xf01010201010200, 0xf01010201010200, 0xf01010201010200, 0xf01010201010200);
        *(v256_u *)&local_98[4] = v9;
        *(uint16_u *)&g_147bb48e0 = (uint16_t)sub_141819250(local_98);
        *(uint128_t *)&g_147bb48f0 = 0;
        sub_14140f340(local_50);
        v10 = *(uint16_u *)&g_149dd6f40;
        v11 = *(uint8_t *)&g_149c3d7e4;
        v12 = *(ptr_u *)&g_147bb48d8;
        v13 = *(uint8_t *)&g_14694866e;
        *(uint16_u *)&local_50[16] = *(uint16_u *)&g_149c3d7e8;
        *(uint16_u *)&local_50[18] = v10;
        *(uint8_t *)&local_50[20] = v11;
        *(uint8_t *)&local_50[22] = 4;
        *(uint64_u *)local_50 = *(uint64_u *)(v12->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v12->f0xc68_64 + (v13 << 2)) >> 15) & 0x1ff) << 3));
        *(uint8_t *)&local_50[23] = 28;
        *(uint64_u *)&local_50[24] = 0;
        *(uint64_u *)&g_147bb48f0 = sub_141ae32a0(local_50);
        sub_14140f340(local_50);
        v14 = *(uint16_u *)&g_149dd6f40;
        v15 = *(uint8_t *)&g_14a9583d8;
        *(uint16_u *)&local_50[16] = *(uint16_u *)&g_147bb48e0;
        *(uint16_u *)&local_50[18] = v14;
        *(uint8_t *)&local_50[20] = v15;
        *(uint8_t *)&local_50[22] = 4;
        v16 = (struct s_141df6f90_36 *)((void * (*)(FD_ANYARGS))sub_141df72c0)(v15);
        v17 = sub_14089d3a0(1);
        v18 = sub_145bff720();
        v19 = *(uint64_u *)(v16->f0xc78_64 + ((uint64_t)(((*(uint32_u *)(v16->f0xc68_64 + ((uint64_t)(uint8_t)v18 << 2)) >> 15) & 0x1ff) + (uint32_t)v17) << 3));
        *(uint64_u *)local_50 = v19;
        *(uint8_t *)&local_50[23] = 28;
        *(uint64_u *)&local_50[24] = 0;
        *(uint64_u *)&g_147bb4900 = sub_141ae32a0(local_50);
    }
    return;
}
