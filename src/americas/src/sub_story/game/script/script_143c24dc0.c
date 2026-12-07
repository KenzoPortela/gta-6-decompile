#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c24dc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/frontend/frontend_14061bec0.h"
#include "americas/src/sub_story/game/system/system_1407c0ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_140c51680.h"
#include "americas/src/sub_story/game/peds/peds_145162130.h"

void sub_143c24dc0(struct s_143c24dc0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v2;
    struct s_143c24dc0_32 *v3;
    uint8_t local_28[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_143c24dc0_32 *)sub_140c51680(local_28);
        if (v3 != NULL) {
            sub_143c24e20(v3->f0x9c_32, a2, a3, a4); return;
        }
    }
    return;
}

void sub_143c24e20(uint32_t a1, int32_t a2, int32_t a3, int32_t a4)
{
    struct s_143c24e20_32 *v1;
    uint32_t v2, v8;
    void *v3;
    int32_t v4, v5, v6;
    uint64_t v7, v9;
    struct s_143c24e20_33 *v10;

    v1 = (struct s_143c24e20_32 *)sub_145162130(a1);
    if (v1 != NULL) {
        v2 = v1->f0x2c_32;
        if (v2 != 0) {
            v3 = (void *)v1->f0x30_64;
            v4 = a4 > 254 ? 255 : a4;
            v5 = a3 > 254 ? 255 : a3;
            v6 = a2 < 255 ? a2 : 255;
            v7 = (uint64_t)v2 << 3;
            v8 = (uint32_t)(((~(v4 >> 31) & v4) << 16) | (((~(v5 >> 31) & v5) << 8) | (~(v6 >> 31) & v6))) | 0xff000000;
            v9 = 0;
            do {
                v10 = (struct s_143c24e20_33 *)sub_1407c11b0(v1, *(uint64_u *)(v3 + v9), 0);
                v9 = v9 + 8;
                v10->f0x3c_32 = v8;
            } while (v7 != v9);
        }
    }
    return;
}
