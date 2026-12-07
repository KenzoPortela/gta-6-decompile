#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1412dac60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8ec80.h"

int8_t sub_1412dac60(struct s_1412dac60_0 *a1, struct s_1412dac60_1 *a2)
{
    uint32_t v1, v4, v5, v7;
    uint64_t v2;
    struct s_1412dac60_32 *v3;
    struct s_1412dac60_33 *v6;
    uint8_t v8, v9, v10, v11, v14;
    void *v12;
    int8_t v13;

    if (a2 != NULL) {
        v1 = a1->f0xac34_32;
        if (v1 == 0x1ffff) {
            v2 = 0;
        } else {
            v3 = *(ptr_u *)&g_14abbe8c8;
            v4 = v1 & 0x1ffff;
            v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
            if ((~v5 & v3->f0x30_32) != 0) {
                v2 = 0;
            } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
                v2 = 0;
            } else {
                v2 = v4 * v3->f0x8_32 + v3->f0x0_64;
            }
        }
        if (v2 != (uint64_t)a2) {
            a1->f0xb140_32 = 0;
            v6 = *(ptr_u *)&g_14abbe8c8;
            v7 = (uint32_t)(((uint64_t)a2 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
            a1->f0xac34_32 = (*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) & 0xfffe0000) | v7;
        }
        if (a1->f0xb22c_32 == 1) {
            if (a1->f0xb140_32 == 0) {
                a1->f0xb140_32 = *(uint32_u *)&g_14abbef40;
            }
        }
        a1->f0xb243_8 = a1->f0xb243_8 & 0xef;
        a1->f0xac30_32 = 0x1ffff;
        sub_145a8f170((void *)a1 + 0xac48);
        v8 = a2->f0xfa_8;
        v9 = 128;
        v10 = ((v8 == 1) | ((uint8_t)(((__clobbered_rcx & 0xffffffffffffff00) | v8) - 5) < 2)) << 5;
        v11 = a1->f0xb26f_8;
        v12 = (void *)a1 + 0xb26f;
    } else {
        a1->f0xb140_32 = 0;
        v13 = a1->f0xb26f_8;
        v11 = v13;
        if (v13 < 0) {
            a1->f0xabf4_32 = 0;
        }
        v9 = 0;
        v10 = 0;
        v12 = (void *)a1 + 0xb26f;
    }
    v14 = (v11 & 0x5f) | (v9 | v10);
    *(uint8_t *)v12 = v14;
    return v14;
}
