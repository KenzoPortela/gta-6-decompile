#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145d5d090.h"
#include "americas/src/sub_story/game/renderer/renderer_140111800.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b59e40.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/renderer/renderer_14140f340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ae32a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14355c280.h"
#include "americas/src/sub_story/game/renderer/renderer_1452151f0.h"

void sub_145d5d090(void)
{
    uint8_t v1, v2, v3, v5, v6, v14;
    struct s_145d5d090_36 *v4;
    struct s_145d5d090_38 *v7;
    uint64_t v8, v12;
    uint16_t v9, v10, v13;
    struct s_145d5d090_39 *v11;
    uint32_t local_8c;
    uint8_t local_88[32];
    uint8_t local_60[32];

    v1 = *(uint8_t *)(*(uint64_u *)&g_149188b48 + 19);
    v2 = *(uint8_t *)(*(uint64_u *)&g_149188b40 + 19);
    v3 = *(uint8_t *)(*(uint64_u *)&g_149188b50 + 19);
    v4 = *(ptr_u *)&g_149188b60;
    v5 = *(uint8_t *)(*(uint64_u *)&g_149188b58 + 19);
    if (v4 == NULL) {
        local_8c = 0;
    } else {
        local_8c = ((uint64_t)v4 & 0xffffffffffffff00) | v4->f0x13_8;
    }
    v6 = *(uint8_t *)(sub_1452159a0() + 19);
    sub_14140f340(local_88);
    v7 = *(ptr_u *)&g_148767750;
    v8 = *(uint64_u *)&g_149dd6f38;
    v9 = *(uint16_u *)&g_146b4d712;
    v10 = *(uint16_u *)&g_146b4d70e;
    *(uint64_u *)local_88 = *(uint64_u *)(v7->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v7->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_146b4d718 << 2)) >> 15) & 0x1ff) << 3));
    *(uint64_u *)&local_88[8] = v8;
    *(uint16_u *)&local_88[18] = v9;
    *(uint16_u *)&local_88[16] = v10;
    *(uint8_t *)&local_88[23] = v2;
    *(uint8_t *)&local_88[24] = v1;
    *(uint8_t *)&local_88[25] = v3;
    *(uint8_t *)&local_88[26] = v5;
    *(uint32_u *)&local_88[27] = 0;
    *(uint8_t *)&local_88[31] = v6;
    *(uint64_u *)&g_148767758 = ((uint64_t (*)(FD_ANYARGS))sub_141ae32a0)(local_88, (uint8_t)v9);
    sub_14140f340(local_60);
    v11 = *(ptr_u *)&g_148767750;
    v12 = *(uint8_t *)&g_146b4d718;
    *(v256_u *)local_88 = *(v256_u *)local_60;
    v13 = *(uint16_u *)&g_146b4d712;
    *(uint64_u *)local_88 = *(uint64_u *)(v11->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v11->f0xc68_64 + (v12 << 2)) >> 15) & 0x1ff) << 3) + 8);
    *(uint64_u *)&local_88[8] = *(uint64_u *)&g_149dd6f38;
    *(uint16_u *)&local_88[16] = *(uint16_u *)&g_146b4d710;
    v14 = local_8c;
    *(uint16_u *)&local_88[18] = v13;
    *(uint8_t *)&local_88[23] = v2;
    *(uint8_t *)&local_88[24] = v1;
    *(uint8_t *)&local_88[25] = v3;
    *(uint8_t *)&local_88[26] = v5;
    *(uint8_t *)&local_88[27] = v14;
    *(uint32_u *)&local_88[28] = 0;
    *(uint64_u *)&g_148767760 = sub_141ae32a0(local_88);
    return;
}
