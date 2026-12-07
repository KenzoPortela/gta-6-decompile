#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d5350.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/task/ai_1406b89f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140752ed0.h"
#include "americas/src/sub_story/game/peds/peds_14130ca10.h"
#include "americas/src/sub_story/game/streaming/streaming_14148f230.h"
#include "americas/src/sub_story/game/text/text_1418910e0.h"
#include "americas/src/sub_story/game/audio/audio_1419a5950.h"
#include "americas/src/sub_story/game/task/ai_14342ce30.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/task/ai_1452dd900.h"
#include "americas/src/sub_story/game/renderer/renderer_1453b5f70.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"

int32_t sub_1456d5350(struct class_1466ca4b0 *a1)
{
    struct class_1465379f0 *v1;

    if ((uint8_t)sub_140482910(((struct class_1462e6510 *)(a1->f0x10_64)), 1) != 0) {
        return 2;
    }
    v1 = (struct class_1465379f0 *)sub_14130ca10();
    if (v1 != NULL) {
        ((struct class_1465379f0 *)(v1))->ctor(1, 1);
    }
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v1)), 0);
    sub_1456d5400(a1);
    return 0;
}

void sub_1456d53c0(struct class_1466ca4b0 *a1)
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_1453b5f70(((struct class_1466dff70 *)(((char *)((void *)a1)) + 264)));
    a1->f0x118_16 = 0;
    a1->f0x128_64 = 0;
    sub_144ecf9b0(); return;
}

void sub_1456d5400(struct class_1466ca4b0 *a1)
{
    struct s_1456d5400_32 *v1;
    struct s_1456d5400_33 *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v10;
    void *v9;
    uint64_t v11, v12;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint8_t local_228[25];
    uint8_t local_208[72];
    uint8_t local_1b8[25];
    uint8_t local_198[72];
    uint8_t local_148[21];
    uint8_t local_130[32];

    v1 = (struct s_1456d5400_32 *)a1->f0x10_64;
    v2 = (struct s_1456d5400_33 *)sub_14148f230(v1, 1);
    if (v2 != NULL) {
        *(uint32_u *)&local_1b8[8] = 0;
        *(uint8_t *)&local_1b8[24] = 0;
        sub_145072400(((struct s_1400ff690_0 *)(local_198)), ((struct s_1404e9720_34 *)(((char *)((void *)a1)) + 304)));
        *(uint8_t *)&local_198[64] = 0;
        *(uint32_u *)&local_198[68] = 3;
        sub_140753860(((struct class_14650ef70 *)(v2)), ((struct s_140753860_1 *)(local_1b8)));
        if (*(uint8_t *)(((char *)(sub_1406b8d70(((struct s_1406b8d70_0 *)(sub_144fab120(v1->f0x9c_32)))))) + 35) == 1) {
            local_258 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            sub_144dc3790(&local_258, &local_238);
            v3 = *(uint128_t *)(((char *)((void *)v1)) + 80);
            v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
            v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
            v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            v7 = rsqrtps(v6);
            v8 = *(uint32_u *)&g_14a02dc18;
            local_248 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v_fmul32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), v3), local_238);
            sub_14060d1c0(((struct s_14060d1c0_0 *)(local_148)), &local_248);
            v9 = ((char *)((void *)a1)) + 368;
            *(uint128_t *)v9 = *(uint128_t *)local_148;
            a1->f0x17d_64 = *(uint64_u *)&local_148[13];
            sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 392)), ((struct s_1400028d0_0 *)(local_130)));
            a1->f0x1a0_64 = *(uint64_u *)&local_130[24];
            *(uint32_u *)&local_228[8] = 0;
            *(uint8_t *)&local_228[24] = 0;
            sub_145072400(((struct s_1400ff690_0 *)(local_208)), ((struct s_1404e9720_34 *)(v9)));
            *(uint8_t *)&local_208[64] = 0;
            *(uint32_u *)&local_208[68] = 3;
            sub_140753860(((struct class_14650ef70 *)(v2)), ((struct s_140753860_1 *)(local_228)));
        }
        memcpy(local_148, ((void *)(v2->f0x340_64)), 284);
        ((int32_t (*)(FD_ANYARGS))sub_1452dd900)(local_148, 18,   &v10);
        v11 = *(uint64_u *)&g_146df5b88;
        v12 = (uint64_t)(uint32_t)v11 * 0x5cdcfaa7 + (v11 >> 32);
        *(uint64_u *)&g_146df5b88 = v12;
        v2->f0x2a0_f32 = f32_fma((float)(int32_t)((uint32_t)v12 & 0x7fff), as_f32((uint32_t)v10) * 6.103702e-5f, -as_f32((uint32_t)v10));
    }
    return;
}
