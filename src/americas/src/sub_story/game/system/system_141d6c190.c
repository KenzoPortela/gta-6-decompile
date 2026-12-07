#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141d6c190.h"
#include "americas/src/sub_story/game/task/ai_1400607c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bc50.h"
#include "americas/src/sub_story/game/system/system_140b1c260.h"
#include "americas/src/sub_story/game/system/system_145b528c0.h"

void sub_141d6c190(void)
{
    struct s_141d6c190_32 *v1;
    int32_t v2;
    uint64_t v3, v5, v8, v9;
    int64_t v4, v6;
    struct s_141d6c190_33 *v7;
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[64];

    v1 = *(ptr_u *)&g_14abcd238;
    sub_1401bd1f0(local_58, 0, 0);
    *(uint64_u *)&local_58[29] = 0;
    *(uint64_u *)&local_58[24] = 0;
    *(uint32_u *)&local_58[37] = 1;
    *(uint8_t *)&local_58[41] = 1;
    *(uint64_u *)&local_58[44] = 0;
    *(uint64_u *)&local_58[56] = 0;
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    v2 = v1->f0x4_32;
    *(uint32_u *)&local_58[20] = v2;
    *(uint32_u *)&local_58[16] = 320;
    v3 = (uint32_t)(~(v2 >> 31) & v2);
    v4 = v3 + 1;
    v5 = (v3 << 6) + (v3 << 7);
    for (;;) {
        v6 = v4 - 1;
        if (v4 < 2) {
            v7 = (void *)v1 + 96;
            break;
        }
        v8 = v1->f0x8_64;
        v9 = v5 - 192;
        if (*(uint32_u *)(v8 + v5 - 48) == 320) {
            v7 = (struct s_141d6c190_33 *)(v8 + v9);
            break;
        }
        v4 = v6;
        v5 = v9;
    }
    sub_1403c9020(local_58);
    if (v7->f0x94_32 != -1) {
        sub_145b528c0(*(uint64_u *)&g_14abcd240, v7);
    }
    if (*(uint8_t *)&g_1490995c8 == 1) {
        *(uint8_t *)&g_149e42252 = 1;
    }
    return;
}
