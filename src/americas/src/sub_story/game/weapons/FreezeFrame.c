#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/FreezeFrame.h"
#include "americas/src/sub_story/game/renderer/renderer_140113370.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a6f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b6e50.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8930.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/weapons/weapons_1415069b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14175bdf0.h"
#include "americas/src/sub_story/game/renderer/renderer_141adc9b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f28cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a99bd0.h"

void sub_141d17140(struct s_141d17140_0 *a1)
{
    struct s_140715f40_0 *v1;
    uint64_t v2, v4, v5, v8, v15, v18, v21, v27, v28;
    uint8_t v3, v9, v11, v13, v16, v19, v24, v30;
    struct s_141d17140_32 *v6, *v25, *v31;
    uint16_t v7, v10, v12, v14, v17, v20, v23, v26, v32;
    uint32_t v22;
    uint128_t v29;
    uint8_t local_b8[32];
    uint8_t local_98[40];
    uint8_t local_68[40];

    v1 = (struct s_140715f40_0 *)sub_140643cd0();
    *(uint64_u *)local_98 = 0x90d09ff0cf80205;
    *(uint64_u *)&local_98[8] = 0x160806020812cdd7;
    *(uint64_u *)&local_98[13] = 0xa9da1dd518160806;
    *(uint8_t *)&local_98[21] = 1;
    v2 = 0;
    v3 = 107;
    do {
        v4 = (uint64_t)local_b8 + v2;
        *(uint8_t *)(v4 + 54) = *(uint8_t *)(v4 + 32) + v3;
        v2 = v2 + 1;
        v3 = v3 - 1;
    } while (v2 != 21);
    sub_140715f40(v1, &local_98[22]);
    if (*(uint8_t *)&local_98[21] == 1) {
        v5 = 0xffffffffffffffeb;
        do {
            *(uint8_t *)(local_b8 + v5 + 75) = 0;
            v5 = v5 + 1;
        } while (v5 != 0);
    }
    a1->f0x118_64 = sub_141adcc20("FreezeFrame", 0);
    sub_140704900(sub_140643cd0());
    v6 = (struct s_141d17140_32 *)a1->f0x118_64;
    v7 = v6->f0xcf8_16;
    a1->f0x120_8 = (uint8_t)sub_144f28cd0(v6->f0xc80_64, v7, 0x5829a145);
    a1->f0x121_8 = (uint8_t)sub_144f28cd0(v6->f0xc80_64, v7, 0xd8e03d79);
    a1->f0x122_16 = (uint16_t)((int32_t (*)(FD_ANYARGS))sub_1408e8930)(0xca9160ac, 0, 121);
    a1->f0x124_16 = (uint16_t)sub_1408e8930(0x9d51b18c, 3);
    sub_145a99fa0(a1);
    v8 = sub_145a99f50(0);
    v9 = (uint8_t)sub_145a99f50(1);
    v10 = (uint8_t)v8 | ((uint32_t)v9 << 8);
    v11 = ((uint8_t)v8 != v9) << 7;
    sub_145a99f60(local_98);
    v12 = *(uint16_u *)&g_149dd6f40;
    v13 = *(uint8_t *)&g_14a9583d8;
    *(uint64_u *)&local_98[8] = 0;
    *(uint16_u *)&local_98[18] = v12;
    *(uint8_t *)&local_98[20] = v13;
    *(uint8_t *)&local_98[22] = 4;
    *(uint16_u *)&local_98[23] = v10;
    *(uint64_u *)&local_98[25] = 0;
    *(uint64_u *)&local_98[31] = 0;
    *(uint8_t *)&local_98[39] = v11;
    v14 = *(uint16_u *)&local_98[16];
    v15 = *(uint64_u *)&local_98[32];
    v16 = *(uint8_t *)&local_98[20];
    v17 = *(uint16_u *)&local_98[18];
    v18 = *(uint64_u *)&local_98[8];
    v19 = *(uint8_t *)&local_98[22];
    *(uint8_t *)&local_68[21] = *(uint8_t *)&local_98[21];
    v20 = *(uint16_u *)&local_98[29];
    *(uint64_u *)&local_68[32] = v15;
    v21 = *(uint64_u *)local_98;
    *(uint8_t *)&local_68[20] = v16;
    v22 = *(uint32_u *)&local_98[25];
    *(uint64_u *)&local_68[8] = v18;
    *(uint8_t *)&local_68[22] = v19;
    *(uint16_u *)&local_68[16] = v14;
    v23 = *(uint16_u *)&local_98[23];
    *(uint16_u *)&local_68[18] = v17;
    *(uint64_u *)local_68 = v21;
    *(uint32_u *)&local_68[25] = v22;
    *(uint16_u *)&local_68[29] = v20;
    v24 = *(uint8_t *)&local_98[31];
    *(uint16_u *)&local_68[23] = v23;
    *(uint8_t *)&local_68[31] = v24;
    v25 = (struct s_141d17140_32 *)a1->f0x118_64;
    v26 = *(uint16_u *)&g_149c3d7e8;
    *(uint64_u *)local_68 = *(uint64_u *)(v25->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v25->f0xc68_64 + ((uint64_t)a1->f0x120_8 << 2)) >> 15) & 0x1ff) << 3));
    *(uint16_u *)&local_68[16] = v26;
    a1->f0x130_64 = sub_141506d90(local_68);
    v27 = sub_14175c750(0);
    v28 = sub_14175c750(1);
    v29 = *(uint128_u *)local_98;
    v30 = (uint8_t)v27 == (uint8_t)v28 ? (uint32_t)v11 : 128;
    *(uint64_u *)&local_68[16] = *(uint64_u *)&local_98[16];
    *(uint128_t *)local_68 = v29;
    v31 = (struct s_141d17140_32 *)a1->f0x118_64;
    *(uint64_u *)local_68 = *(uint64_u *)(v31->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v31->f0xc68_64 + ((uint64_t)a1->f0x121_8 << 2)) >> 15) & 0x1ff) << 3));
    *(uint16_u *)&local_68[23] = (uint8_t)v27 | ((uint32_t)(uint8_t)v28 << 8);
    v32 = *(uint16_u *)&g_149dd6f42;
    *(uint64_u *)&local_68[31] = 0;
    *(uint64_u *)&local_68[25] = 0;
    *(uint8_t *)&local_68[39] = v30;
    *(uint16_u *)&local_68[16] = v32;
    a1->f0x138_64 = ((uint64_t (*)(FD_ANYARGS))sub_141506d90)(local_68, v30);
    return;
}
