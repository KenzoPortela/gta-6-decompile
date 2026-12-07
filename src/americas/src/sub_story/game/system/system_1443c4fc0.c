#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1443c4fc0.h"
#include "americas/src/sub_story/game/peds/peds_140003ab0.h"
#include "americas/src/sub_story/game/system/system_14034bc70.h"
#include "americas/src/sub_story/game/vfx/vfx_14041dbe0.h"
#include "americas/src/sub_story/game/streaming/streaming_1428cb9b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1443c4fc0(void)
{
    void *v1;
    struct s_1443c4fc0_32 *v2, *v6, *v7, *v8;
    struct s_1443c4fc0_33 *v3, *v4;
    uint64_t v5;

    v1 = *(ptr_u *)&g_149c3e0d8;
    v2 = *(ptr_u *)v1;
    while (v2 != v1) {
        v3 = (struct s_1443c4fc0_33 *)v2->f0x30_64;
        v2->f0x30_64 = 0;
        while (v3 != NULL) {
            v4 = (struct s_1443c4fc0_33 *)v3->f0x0_64;
            sub_1428cb9b0(5, *(uint64_u *)&g_149e1dac0 + v3->f0x8_64 - *(uint64_u *)&g_149e1dad0, v3->f0x18_32);
            v5 = v3->f0x18_32;
            *(uint64_u *)&g_149c3e0d0 = *(uint64_u *)&g_149c3e0d0 - v5;
            sub_14041dbe0(v3->f0x8_64, v5);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 40);
            v3 = v4;
        }
        v6 = (struct s_1443c4fc0_32 *)v2->f0x10_64;
        if (v6->f0x19_8 == 0) {
            for (;;) {
                v7 = (struct s_1443c4fc0_32 *)v6->f0x0_64;
                if (v7->f0x19_8 == 0) {
                    v6 = v7;
                } else {
                    v2 = v6;
                    break;
                }
            }
        } else {
            for (;;) {
                v8 = (struct s_1443c4fc0_32 *)v2->f0x8_64;
                if (v8->f0x19_8 != 0) {
                    v2 = v8;
                    break;
                }
                if ((uint64_t)v2 != v8->f0x10_64) {
                    v2 = v8;
                    break;
                }
                v2 = v8;
            }
        }
    }
    return;
}
