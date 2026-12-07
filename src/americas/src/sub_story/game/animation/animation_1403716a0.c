#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1403716a0.h"
#include "americas/src/sub_story/game/peds/peds_140003ab0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_14034bc70.h"
#include "americas/src/sub_story/game/vfx/vfx_14041dbe0.h"
#include "americas/src/sub_story/game/streaming/streaming_1428cb9b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_1403716a0(uint64_t a1, uint32_t a2, void *a3)
{
    struct s_1403716a0_32 *v1, *v2, *v3;
    uint32_t v4, v8;
    struct s_1403716a0_33 *v5;
    uint8_t v6, v10;
    uint64_t v7, v9, v13, v14;
    void *v11, *v12;

    sub_140004b40(&g_149c3e0e8);
    if (((a2 == 0x18000) | (a2 < 0x10000)) != 0) {
        v1 = *(ptr_u *)&g_149c3e0d8;
        v2 = (struct s_1403716a0_32 *)v1->f0x8_64;
        v3 = v1;
        while (v2->f0x19_8 == 0) {
            v4 = v2->f0x20_32;
            v3 = v4 >= a2 ? v2 : v3;
            v2 = *(ptr_u *)((void *)v2 + ((uint32_t)(v4 < a2) << 4));
        }
        if (v3->f0x19_8 != 0) {
            __trap("bp");
        }
        if (v3->f0x20_32 > a2 || v3 == v1) {
            __trap("bp");
        }
        v5 = (struct s_1403716a0_33 *)v3->f0x30_64;
        v6 = v5->f0x21_8;
        for (;;) {
            v7 = v5->f0x8_64;
            if (v7 > a1) goto continue_14037176f;
            v8 = v5->f0x18_32;
            if (v7 + v8 <= a1) goto continue_14037176f;
            v9 = v5->f0x1c_32;
            v5->f0x10_64 = v5->f0x10_64 | ((uint64_t)1 << ((uint8_t)((a1 - v7) / v9) & 0x3f));
            *(uint64_u *)&g_149c3e0c8 = *(uint64_u *)&g_149c3e0c8 - v9;
            v10 = v5->f0x20_8 + 1;
            v5->f0x20_8 = v10;
            if (v10 == v5->f0x21_8) {
                v11 = (void *)v3 + 48;
                for (;;) {
                    v12 = *(ptr_u *)v11;
                    if (v12 != v5) {
                        v11 = v12;
                    } else {
                        break;
                    }
                }
                *(uint64_u *)v11 = v5->f0x0_64;
                sub_1428cb9b0(5, *(uint64_u *)&g_149e1dac0 + v5->f0x8_64 - *(uint64_u *)&g_149e1dad0, v8);
                v13 = v5->f0x18_32;
                *(uint64_u *)&g_149c3e0d0 = *(uint64_u *)&g_149c3e0d0 - v13;
                sub_14041dbe0(v5->f0x8_64, v13);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 40);
                *(uint32_u *)a3 = *(uint32_u *)a3 - v8;
                if (v8 != 0) {
                    v3->f0x28_32 = v3->f0x28_32 + (uint64_t)-(uint32_t)v6 + 1;
                    sub_144d9dab0(&g_149c3e0e8); return;
                }
            }
            v3->f0x28_32 = v3->f0x28_32 + 1;
            sub_144d9dab0(&g_149c3e0e8); return;
        continue_14037176f:
            v5 = (struct s_1403716a0_33 *)v5->f0x0_64;
        }
    }
    v14 = a2;
    sub_1428cb9b0(5, *(uint64_u *)&g_149e1dac0 + a1 - *(uint64_u *)&g_149e1dad0, v14);
    sub_14041dbe0(a1, v14);
    sub_144d9dab0(&g_149c3e0e8); return;
}
