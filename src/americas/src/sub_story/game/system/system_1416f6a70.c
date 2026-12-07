#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1416f6a70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006170.h"
#include "americas/src/sub_story/game/frontend/frontend_14167eb70.h"

void *sub_1416f6a70(struct s_1416f6a70_0 *a1, void *a2)
{
    uint8_t v1;
    struct s_1416f6a70_32 *v2;
    uint64_t v3, v9;
    uint32_t v4, v6, v7, v8;
    struct s_1416f6a70_33 *v5;

    v1 = a1->f0x199bd_8;
    if (v1 != 0) {
        v2 = (void *)a1 + 1152;
        v3 = v1;
        for (;;) {
            v4 = v2->f0x10_32;
            if (v4 != 0x1ffff) {
                v5 = *(ptr_u *)&g_14abb6918;
                v6 = v4 & 0x1ffff;
                v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
                if ((~v7 & v5->f0x30_32) == 0) {
                    if ((v7 & 0x7fe0000) == (v4 & 0xfffe0000)) {
                        if (v6 * v5->f0x8_32 + v5->f0x0_64 == (uint64_t)a2) {
                            v8 = v2->f0x2c_32;
                            if ((uint8_t)sub_140006170(v8) != 0 && (v2->f0x3e_8 & 0x10) == 0) break;
                        }
                    }
                }
            }
            v2 = (void *)v2 + 64;
            v9 = v3 - 1;
            if (v3 == 1) {
                v2 = NULL;
                break;
            }
            v3 = v9;
        }
    } else {
        v2 = NULL;
    }
    return (void *)v2;
}
