#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143026800.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e7310.h"
#include "americas/src/sub_story/game/network/network_141a3f400.h"
#include "americas/src/sub_story/game/streaming/streaming_145414db0.h"

struct s_143026800_0 *sub_143026800(struct s_143026800_0 *a1, uint32_t a2, uint64_t a3)
{
    struct s_143026800_32 *v1;
    uint16_t v2;
    struct s_143026800_33 *v3, *v5;
    uint64_t v4, v6;
    void *v7;
    uint32_t v8, v10, v11, v12, v13;
    struct s_143026800_34 *v9;

    a1->f0x18_32 = a3;
    a1->f0x1c_8 = 0;
    a1->f0x0_64 = (a3 << 32) | a2;
    v1 = (struct s_143026800_32 *)sub_145414db0(a2, 0);
    v2 = *(uint16_u *)&g_14ab76988;
    if (v2 != 0) {
        v3 = *(ptr_u *)&g_14ab76980;
        v4 = v2;
        v5 = v3;
        do {
            v6 = v4 >> 1;
            v7 = (void *)v5 + (v6 << 4);
            v8 = *(uint32_u *)v7;
            v4 = v8 >= a2 ? v6 : ~v6 + v4;
            v5 = (struct s_143026800_33 *)(v8 < a2 ? (uint64_t)v7 + 16 : (uint64_t)v5);
        } while ((int64_t)v4 > 0);
        if ((uint64_t)v5 != (uint64_t)v3 + ((uint32_t)v2 << 4) && v5->f0x0_32 == a2) {
            v9 = (struct s_143026800_34 *)v5->f0x8_64;
            if (v9 != NULL) {
                v1 = (struct s_143026800_32 *)sub_1408e7d50(v9->f0x184_32);
            }
        }
    }
    if (v1 == NULL) {
        v10 = 1;
        v11 = 1;
        v12 = 1;
        v13 = 2;
    } else {
        v10 = v1->f0x198_32;
        v11 = v1->f0x188_32;
        v12 = v1->f0x1a8_32;
        v13 = v1->f0x180_32;
    }
    a1->f0x10_32 = v10;
    a1->f0x14_32 = v11;
    a1->f0xc_32 = v12;
    a1->f0x8_32 = v13;
    return a1;
}
