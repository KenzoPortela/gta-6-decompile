#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a987a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140bb83a0.h"
#include "americas/src/sub_story/game/vfx/vfx_141502e00.h"
#include "americas/src/sub_story/game/network/network_141a98a00.h"
#include "americas/src/sub_story/game/audio/audio_145820d40.h"
#include "americas/src/sub_story/game/audio/audio_145820df0.h"

void sub_141a987a0(struct s_141a987a0_0 *a1, uint8_t a2)
{
    uint64_t v1;
    struct s_141a987a0_32 *v2;
    uint8_t v3;
    uint32_t v4, v6, v7, v8, v10, v11, v12, v14, v15, v16, v18, v19, v20, v22, v23;
    void *v5, *v9, *v13, *v17, *v21;

    if (a1->f0x1729_8 != 1) {
        v1 = (a1->f0x8_64 & 0xfffffffffffffff0) + 156;
        v2 = (struct s_141a987a0_32 *)sub_140bb8540(*(uint32_u *)v1);
        if (v2 != NULL) {
            v2->f0x2b_8 = v2->f0x2b_8 & 0xfb;
        }
        if (a1->f0x1640_8 != 0) {
            a1->f0x1640_8 = 0;
        }
        v3 = (uint8_t)sub_141502ed0(a1->f0x172c_8, *(uint32_u *)v1);
        if (a1->f0x1658_8 != v3) {
            a1->f0x1658_8 = v3;
        }
        sub_141a98a00(a1, 0);
        v4 = a1->f0x56c_32;
        v5 = (void *)a1->f0x570_64;
        v6 = v4;
        while (v6 != 0) {
            if (*(uint64_u *)v5 != 0) {
                v7 = v6 - 1;
                *(uint64_u *)v5 = 0;
                a1->f0x56c_32 = v7;
                v6 = v7;
            }
            v5 = v5 + 24;
        }
        sub_141a98a00(a1, 1);
        v8 = a1->f0xadc_32;
        v9 = (void *)a1->f0xae0_64;
        v10 = v8;
        while (v10 != 0) {
            if (*(uint64_u *)v9 != 0) {
                v11 = v10 - 1;
                *(uint64_u *)v9 = 0;
                a1->f0xadc_32 = v11;
                v10 = v11;
            }
            v9 = v9 + 24;
        }
        sub_141a98a00(a1, 2);
        v12 = a1->f0x104c_32;
        v13 = (void *)a1->f0x1050_64;
        v14 = v12;
        while (v14 != 0) {
            if (*(uint64_u *)v13 != 0) {
                v15 = v14 - 1;
                *(uint64_u *)v13 = 0;
                a1->f0x104c_32 = v15;
                v14 = v15;
            }
            v13 = v13 + 24;
        }
        sub_141a98a00(a1, 3);
        v16 = a1->f0x15bc_32;
        v17 = (void *)a1->f0x15c0_64;
        v18 = v16;
        while (v18 != 0) {
            if (*(uint64_u *)v17 != 0) {
                v19 = v18 - 1;
                *(uint64_u *)v17 = 0;
                a1->f0x15bc_32 = v19;
                v18 = v19;
            }
            v17 = v17 + 24;
        }
        sub_141a98e30((void *)a1 + 5736);
        sub_145820d40(a1->f0x8_64, a1->f0x1729_8);
        a1->f0x1660_8 = a1->f0x1660_8 & 0xfd;
        v20 = a1->f0x16d4_32;
        if (v20 != 0) {
            v21 = (void *)a1->f0x16d8_64;
            v22 = v20;
            for (;;) {
                if (*(uint32_u *)v21 != 0) {
                    *(uint32_u *)v21 = 0;
                    v23 = a1->f0x16d4_32 - 1;
                    a1->f0x16d4_32 = v23;
                    v22 = v23;
                }
                v21 = v21 + 8;
                if (v22 == 0) break;
            }
        }
        a1->f0x1710_32 = 0;
        a1->f0x171c_32 = 0;
        a1->f0x1728_8 = 0;
        if (a2 != 0) {
            sub_145820df0(a1);
            a1->f0x1724_32 = 0;
        }
        a1->f0x1729_8 = 1;
    } else if (a2 != 0) {
        sub_145820df0(a1);
        a1->f0x1724_32 = 0;
    }
    return;
}
