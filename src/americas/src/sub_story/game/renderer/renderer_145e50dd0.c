#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145e50dd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140113370.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b6e50.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8930.h"
#include "americas/src/sub_story/game/renderer/renderer_140b59e40.h"
#include "americas/src/sub_story/game/renderer/renderer_141051fb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14140f340.h"
#include "americas/src/sub_story/game/renderer/renderer_141adc9b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f28cd0.h"

void sub_145e50dd0(void)
{
    struct s_145e50dd0_32 *v1;
    uint64_t v2, v4, v6;
    uint8_t v3, v5;
    uint16_t v7;
    void *v8;
    uint8_t local_48[43];
    uint8_t local_1d[13];

    v1 = *(ptr_u *)&g_149dd6ef0;
    if (v1 == NULL) {
        *(uint64_u *)&local_48[32] = 0x69635b575c5d5666;
        *(uint16_u *)&local_48[40] = 0xfd67;
        *(uint8_t *)&local_48[42] = 1;
        v2 = 0;
        v3 = 12;
        do {
            v4 = (uint64_t)local_48 + v2;
            *(uint8_t *)(v4 + 43) = *(uint8_t *)(v4 + 32) + v3;
            v2 = v2 + 1;
            v3 = v3 - 1;
        } while (v2 != 10);
        v1 = (struct s_145e50dd0_32 *)sub_141adcc20(local_1d, 0);
        v5 = *(uint8_t *)&local_48[42];
        *(ptr_u *)&g_149dd6ef0 = v1;
        if (v5 == 1) {
            v6 = 0xfffffffffffffff6;
            do {
                *(uint8_t *)(local_48 + v6 + 53) = 0;
                v6 = v6 + 1;
            } while (v6 != 0);
        }
    }
    v7 = v1->f0xcf8_16;
    v8 = (void *)v1->f0xc80_64;
    *(uint8_t *)&g_146d30fe8 = (uint8_t)sub_144f28cd0(v8, v7, 0xe4a64ddf);
    *(uint8_t *)&g_146d30fe9 = (uint8_t)sub_144f28cd0(v8, v7, 0xc210d809);
    *(uint8_t *)&g_146d30fea = (uint8_t)sub_144f28cd0(v8, v7, 0xa524fbc2);
    *(uint8_t *)&g_146d30feb = (uint8_t)sub_144f28cd0(v8, v7, 0x4288558);
    *(uint16_u *)&g_149dd6f20 = (uint16_t)((int32_t (*)(FD_ANYARGS))sub_1408e8930)(0x67b056a7, 0, 88);
    *(uint16_u *)&g_149dd6f22 = (uint16_t)sub_1408e8930(0xfb94d43e, 0);
    *(uint16_u *)&g_149dd6f24 = (uint16_t)sub_1408e8930(0x483ba257, 0);
    *(uint16_u *)&g_149dd6f26 = (uint16_t)sub_1408e8930(0xc05bbaf3, 0);
    *(uint16_u *)&g_149dd6f28 = (uint16_t)sub_1408e8930(0xcea85a13, 0);
    *(uint16_u *)&g_149dd6f2a = (uint16_t)sub_1408e8930(0xd0f94b0b, 0);
    *(uint16_u *)&g_149dd6f2c = (uint16_t)sub_1408e8930(0xed103734, 3);
    return;
}

void sub_145e50f40(void)
{
    uint16_t v1, v2;
    uint64_t v3, v6, v8, v10;
    uint8_t v4;
    struct s_145e50f40_32 *v5;
    struct s_145e50f40_33 *v7;
    struct s_145e50f40_34 *v9;
    struct s_145e50f40_35 *v11;
    uint8_t local_30[32];

    sub_14140f340(local_30);
    v1 = *(uint16_u *)&g_149dd6f40;
    v2 = *(uint16_u *)&g_149dd6f42;
    v3 = *(uint64_u *)&g_149dd6f38;
    v4 = *(uint8_t *)&g_14a9583d8;
    v5 = *(ptr_u *)&g_149dd6ef0;
    *(uint64_u *)&local_30[24] = 0;
    *(uint16_u *)&local_30[22] = 7172;
    *(uint64_u *)&local_30[8] = v3;
    *(uint8_t *)&local_30[20] = v4;
    *(uint16_u *)&local_30[18] = v1;
    *(uint16_u *)&local_30[16] = v2;
    *(uint64_u *)local_30 = *(uint64_u *)(v5->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v5->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_146d30fe8 << 2)) >> 15) & 0x1ff) << 3));
    v6 = sub_140b5a490(local_30);
    v7 = *(ptr_u *)&g_149dd6ef0;
    *(uint64_u *)&g_149dd6f00 = v6;
    *(uint64_u *)local_30 = *(uint64_u *)(v7->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v7->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_146d30fe9 << 2)) >> 15) & 0x1ff) << 3));
    v8 = sub_140b5a490(local_30);
    v9 = *(ptr_u *)&g_149dd6ef0;
    *(uint64_u *)&g_149dd6f08 = v8;
    *(uint64_u *)local_30 = *(uint64_u *)(v9->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v9->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_146d30fea << 2)) >> 15) & 0x1ff) << 3));
    v10 = sub_140b5a490(local_30);
    v11 = *(ptr_u *)&g_149dd6ef0;
    *(uint64_u *)&g_149dd6f10 = v10;
    *(uint64_u *)local_30 = *(uint64_u *)(v11->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v11->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_146d30feb << 2)) >> 15) & 0x1ff) << 3));
    *(uint64_u *)&g_149dd6f18 = sub_140b5a490(local_30);
    return;
}
