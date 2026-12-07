#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb4330.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"

void sub_141fb4330(struct s_141fb4330_0 *a1, uint64_t a2, uint32_t a3, struct s_141fb4330_3 *a4)
{
    struct s_141fb4330_32 *v1, *v4, *v11, *v15;
    uint64_t v2, v3, v5, v6, v7, v8, v9, v10;
    uint8_t v12, v16;
    uint32_t v13, v14, v17, v18;
    uint8_t local_38[6];

    v1 = (struct s_141fb4330_32 *)a4->f0x8_64;
    if ((uint16_t)(v1->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) {
        v2 = *(uint16_u *)(g_147b94532 + ((uint64_t)a3 << 1));
        v3 = v1->f0x28_64;
    } else {
        *(uint16_u *)&local_38[4] = a4->f0x1c_16;
        *(uint32_u *)local_38 = a4->f0x18_32;
        a1->f0x121a4_8 = 1;
        sub_144dbce00(a1, 0, v1, local_38, 259);
        v4 = (struct s_141fb4330_32 *)a4->f0x8_64;
        v2 = *(uint16_u *)(g_147b94532 + ((uint64_t)a3 << 1));
        if (v4 == NULL) {
            v3 = 0;
        } else {
            v3 = v4->f0x28_64;
        }
    }
    if ((uint16_t)v2 != 0) {
        v5 = (uint32_t)(uint16_t)v2 >> 2;
        v6 = (uint64_t)a1 + (v5 << 3) + 64;
        if (*(uint64_u *)v6 != v3) {
            *(uint64_u *)v6 = v3;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v2 & 3));
            sub_144d9dcb0(a1, v2, 0);
            *(uint16_u *)((void *)a1 + (v5 << 1) + 0x6200) = 0;
        }
    }
    if (a3 != 0) {
        v7 = 32;
        v8 = 36;
        v9 = 40;
        v10 = 44;
    } else {
        v7 = 16;
        v8 = 20;
        v9 = 24;
        v10 = 28;
    }
    v11 = (struct s_141fb4330_32 *)a4->f0x8_64;
    v12 = (a4->f0x12_8 >> 1) & 0xf;
    v13 = lshr32((uint32_t)v11->f0x3a_16, v12);
    v14 = lshr32((uint32_t)v11->f0x38_16, v12);
    *(float_u *)(a2 + v7) = (float)(int32_t)(v14 + (v14 == 0));
    *(float_u *)(a2 + v8) = (float)(int32_t)(v13 + (v13 == 0));
    v15 = (struct s_141fb4330_32 *)a4->f0x8_64;
    v16 = (a4->f0x12_8 >> 1) & 0xf;
    v17 = lshr32((uint32_t)v15->f0x3a_16, v16);
    v18 = lshr32((uint32_t)v15->f0x38_16, v16);
    *(float_u *)(a2 + v9) = 1.0f / (float)(int32_t)(v18 + (v18 == 0));
    *(float_u *)(a2 + v10) = 1.0f / (float)(int32_t)(v17 + (v17 == 0));
    return;
}
