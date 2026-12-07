#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14305e0e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_14040ae40.h"
#include "americas/src/sub_story/game/renderer/renderer_14176bba0.h"
#include "americas/src/sub_story/game/renderer/renderer_141773b30.h"
#include "americas/src/sub_story/game/peds/peds_143050c00.h"
#include "americas/src/sub_story/game/system/system_1443c0080.h"
#include "americas/src/sub_story/game/scene/scene_1451ab600.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"

void sub_14305e0e0(struct class_1463bf160 *a1)
{
    uint32_t v1, v4, v5;
    struct s_145224ba0_1 *v2;
    struct s_14305e0e0_32 *v3;
    uint128_t v6, v7, v8, v9, v10;
    float v11;
    bool v12;
    uint8_t local_2a8[64];
    uint8_t local_268[21];
    uint8_t local_250[32];
    uint8_t local_228[208];
    uint8_t local_148[21];
    uint8_t local_130[96];

    v1 = a1->f0x170_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_145224ba0_1 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    sub_145224aa0(((struct s_1400ff690_0 *)(local_268)), v2);
    ((struct class_14666b770 *)((struct class_14666b770 *)local_228))->ctor();
    sub_1443c0080(((struct s_140005030_32 *)(local_2a8)), 0, 0);
    v6 = *(uint128_u *)local_2a8;
    v7 = *(uint64_u *)&local_2a8[16];
    v8 = *(uint64_u *)&local_228[200];
    *(uint64_u *)&local_2a8[56] = *(uint64_u *)&local_2a8[16];
    *(uint128_u *)&local_2a8[40] = v6;
    if (((v7 ^ v8) | (v6 ^ *(uint128_u *)&local_228[184])) != 0) {
        v9 = *(uint128_u *)local_2a8;
        *(uint64_u *)&local_228[200] = *(uint64_u *)&local_2a8[16];
        *(uint128_u *)&local_228[184] = v9;
    }
    if ((uint8_t)sub_1451ab600(((struct s_1401013c0_1 *)(local_268)), ((struct s_1401013c0_1 *)(local_148)), 1.1920929e-7f) == 0) {
        v10 = *(uint128_t *)local_268;
        *(uint64_u *)&local_148[13] = *(uint64_u *)&local_268[13];
        *(uint128_t *)local_148 = v10;
        sub_1453c60b0(((struct s_1400028d0_0 *)(local_130)), ((struct s_1400028d0_0 *)(local_250)));
        *(uint64_u *)&local_130[24] = *(uint64_u *)&local_250[24];
    }
    v11 = *(float_u *)&local_130[88];
    v12 = f32_unordered(v11, 0.0f);
    if (f32_lessgreater(v11, 0.0f) || v12 || *(uint32_u *)&local_130[92] != 3) {
        *(uint64_u *)&local_130[88] = 0x300000000;
    }
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_141772960(((struct s_1417731a0_1 *)(local_228))))), 0);
    return;
}
