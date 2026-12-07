#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141d72540.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bc50.h"
#include "americas/src/sub_story/game/camera/camera_1404dd290.h"
#include "americas/src/sub_story/game/audio/audio_1411cf530.h"
#include "americas/src/sub_story/game/audio/audio_1414bc900.h"
#include "americas/src/sub_story/game/animation/animation_145b58820.h"
#include "americas/src/sub_story/game/animation/animation_145b58870.h"

void sub_141d72540(void)
{
    struct s_141d72540_32 *v1;
    int32_t v2, v11, v12, v17;
    uint64_t v3, v5, v8, v9, v14, v16, v18, v19;
    int64_t v4, v6, v20;
    struct s_141d72540_33 *v7;
    struct s_141d72540_34 *v10;
    uint32_t v13, v15;
    struct s_1414bc900_0 *v21;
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
    *(uint32_u *)&local_58[16] = 78;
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
        if (*(uint32_u *)(v8 + v5 - 48) == 78) {
            v7 = (struct s_141d72540_33 *)(v8 + v9);
            break;
        }
        v4 = v6;
        v5 = v9;
    }
    sub_1403c9020(local_58);
    while (v7->f0x94_32 != -1) {
        sub_145b58870();
        sub_145b58820(*(uint64_u *)&g_14abcd240, v7, "meta", &g_14aa552a0);
        v10 = *(ptr_u *)&g_14abcd238;
        v11 = v7->f0x94_32;
        v12 = v10->f0x4_32;
        if (v11 < 0) {
            v13 = 0;
        } else {
            v13 = v11 < v12 ? v11 : v12;
        }
        v14 = v13;
        v15 = v13 + 1;
        v16 = (v14 << 6) + (v14 << 7);
        for (;;) {
            v17 = v15 - 1;
            if (v17 < 1) {
                v7 = (void *)v10 + 96;
                break;
            }
            v18 = v10->f0x8_64;
            v19 = v16 - 192;
            if (*(uint32_u *)(v18 + v16 - 48) == v7->f0x90_32) {
                v7 = (struct s_141d72540_33 *)(v18 + v19);
                break;
            }
            v15 = v17;
            v16 = v19;
        }
    }
    v20 = *(uint16_u *)&g_14aa552b0;
    v21 = *(ptr_u *)&g_14aa552a8;
    *(uint8_t *)&g_147ed5100 = 1;
    sub_1414bc900(v21, (void *)v21 + v20 * 24, v20);
    *(uint8_t *)&g_147ed5100 = 0;
    return;
}
