#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/TelescopicSight.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/renderer/renderer_140113370.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8930.h"
#include "americas/src/sub_story/game/renderer/renderer_1410d46a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1411bc610.h"
#include "americas/src/sub_story/game/weapons/weapons_1415069b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141adc9b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f28cd0.h"

void sub_1415065a0(void)
{
    struct s_140715f40_0 *v1;
    uint64_t v2, v4, v5, v10;
    uint8_t v3, v8, v9;
    struct s_1415065a0_32 *v6;
    uint16_t v7, v11, v13;
    struct s_1415069b0_0 *v12;
    struct s_1415069b0_0 *v14;
    uint8_t local_88[48];
    uint8_t local_58[6];
    uint8_t local_50[6];
    uint8_t local_48[22];
    uint16_t local_32;

    v1 = (struct s_140715f40_0 *)sub_140643cd0();
    *(uint64_u *)local_48 = 0xa0e0a000df90306;
    *(uint64_u *)&local_48[8] = 0x170907030913ced8;
    *(uint64_u *)&local_48[13] = 0xaadb1ed619170907;
    *(uint8_t *)&local_48[21] = 1;
    v2 = 0;
    v3 = 106;
    do {
        v4 = (uint64_t)local_88 + v2;
        *(uint8_t *)(v4 + 86) = *(uint8_t *)(v4 + 64) + v3;
        v2 = v2 + 1;
        v3 = v3 - 1;
    } while (v2 != 21);
    sub_140715f40(v1, &local_32);
    if (*(uint8_t *)&local_48[21] == 1) {
        v5 = 0xffffffffffffffeb;
        do {
            *(uint8_t *)(local_88 + v5 + 107) = 0;
            v5 = v5 + 1;
        } while (v5 != 0);
    }
    *(uint64_u *)&g_149588958 = sub_141adcc20("TelescopicSight", 0);
    sub_140704900(sub_140643cd0());
    v6 = *(ptr_u *)&g_149588958;
    v7 = v6->f0xcf8_16;
    *(uint8_t *)&g_149588960 = (uint8_t)sub_144f28cd0(v6->f0xc80_64, v7, 0x1bb30ae6);
    *(uint8_t *)&g_149588961 = (uint8_t)sub_144f28cd0(v6->f0xc80_64, v7, 0xa862a06e);
    *(uint8_t *)&g_149588962 = (uint8_t)sub_144f28cd0(v6->f0xc80_64, v7, 0xb9c7fbc);
    *(uint8_t *)&g_149588963 = (uint8_t)sub_144f28cd0(v6->f0xc80_64, v7, 0x611915f7);
    *(uint8_t *)&g_149588964 = (uint8_t)sub_144f28cd0(v6->f0xc80_64, v7, 0xb9e1e3ab);
    *(uint8_t *)&g_149588965 = (uint8_t)sub_144f28cd0(v6->f0xc80_64, v7, 0xdfef69d3);
    *(uint8_t *)&g_149588966 = (uint8_t)sub_144f28cd0(v6->f0xc80_64, v7, 0x38b1e5a5);
    *(uint8_t *)&g_149588967 = (uint8_t)sub_144f28cd0(v6->f0xc80_64, v7, 0x637a2d0c);
    *(uint8_t *)&g_149588968 = (uint8_t)sub_144f28cd0(v6->f0xc80_64, v7, 0x8056ab7b);
    *(uint8_t *)&g_149588969 = (uint8_t)sub_144f28cd0(v6->f0xc80_64, v7, 0xf8623917);
    *(uint8_t *)&g_14958896a = (uint8_t)sub_144f28cd0(v6->f0xc80_64, v7, 0x3e0b2c1a);
    v8 = (uint8_t)sub_144f28cd0(v6->f0xc80_64, v7, 0x17722648);
    *(uint8_t *)&g_14958896b = v8;
    *(uint8_t *)&g_14958896c = v8;
    v9 = (uint8_t)sub_144f28cd0(v6->f0xc80_64, v7, 0x12a109a6);
    *(uint8_t *)&g_14958896d = v9;
    *(uint8_t *)&g_14958896e = v9;
    *(uint8_t *)&g_14958896f = (uint8_t)sub_144f28cd0(v6->f0xc80_64, v7, 0xd7114817);
    *(uint16_u *)&g_149588978 = (uint16_t)((int32_t (*)(FD_ANYARGS))sub_1408e8930)(0x8e5735b9, 3, 23);
    *(uint16_u *)&g_14958897a = (uint16_t)sub_1408e8930(0xdd48d489, 3);
    *(uint16_u *)&g_14958897c = (uint16_t)sub_1408e8930(0xca9160ac, 0);
    *(uint16_u *)&g_14958897e = (uint16_t)sub_1408e8930(0x159106c3, 0);
    *(uint16_u *)&g_149588980 = (uint16_t)sub_1408e8930(0x3092a4f6, 0);
    *(uint16_u *)&g_149588982 = (uint16_t)sub_1408e8930(0xe6363ae8, 0);
    *(uint8_t *)&local_48[2] = 2;
    *(uint8_t *)&local_48[7] = 1;
    *(uint64_u *)&local_48[14] = 0;
    local_32 = 257;
    *(uint16_u *)local_48 = 256;
    *(uint32_u *)&local_48[3] = 0x1808001;
    *(uint16_u *)&local_48[8] = 2051;
    *(uint32_u *)&local_48[10] = *(uint32_u *)&local_48[6];
    *(uint16_u *)&g_149588970 = (uint16_t)sub_1411bc610(local_48);
    *(uint8_t *)&local_48[9] = 3;
    *(uint16_u *)&g_149588974 = (uint16_t)sub_1411bc610(local_48);
    *(uint8_t *)&local_48[9] = 6;
    *(uint16_u *)&g_149588976 = (uint16_t)sub_1411bc610(local_48);
    *(uint16_u *)&local_48[8] = 2050;
    v10 = sub_1411bc610(local_48);
    v11 = *(uint16_u *)&g_149dd6f40;
    v12 = *(ptr_u *)&g_149188c60;
    *(uint16_u *)&g_149588972 = v10;
    *(uint16_u *)&local_50[4] = 6168;
    *(uint32_u *)local_50 = 0x18181818;
    sub_1415069b0(v12, &g_149588a08, local_50, 0, v11);
    sub_1415069b0(*(uint64_u *)&g_149188c60, &g_149588a18, local_50, 20, *(uint16_u *)&g_149588974);
    sub_1415069b0(*(uint64_u *)&g_149188c60, &g_149588a28, local_50, 20, *(uint16_u *)&g_149588976);
    v13 = *(uint16_u *)&g_149dd6f40;
    v14 = *(ptr_u *)&g_149188c60;
    *(uint16_u *)&local_58[4] = 6682;
    *(uint32_u *)local_58 = 0x1a1a1a1a;
    sub_1415069b0(v14, &g_149588a38, local_58, 0, v13);
    sub_1415069b0(*(uint64_u *)&g_149188c60, &g_149588a48, local_58, 20, *(uint16_u *)&g_149588974);
    sub_1415069b0(*(uint64_u *)&g_149188c60, &g_149588a58, local_58, 20, *(uint16_u *)&g_149588976);
    return;
}
