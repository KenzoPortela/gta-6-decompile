#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb9500.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/renderer/renderer_140396330.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/renderer/renderer_145232960.h"

void sub_141fb9500(struct s_141fb9500_0 *a1, struct s_141fb9500_1 *a2)
{
    uint32_t v1, v4, v6, v12, v13, v15;
    uint64_t v2, v5, v7;
    void *v3, *v8, *v9, *v10, *v14;
    uint8_t v11;
    uint8_t local_50[24];

    for (;;) {
        v1 = *(uint32_u *)&g_147bbcc58;
        if (v1 == 0) goto continue_b11;
        v2 = sub_145232960(a2, 24);
        v3 = *(ptr_u *)&g_147bbcc60;
        v4 = v1 - 1;
        v5 = (uint32_t)v2 & v4;
        v6 = v5;
        for (;;) {
            v7 = v5 << 5;
            v8 = v3 + v7;
            v9 = v8 + 16;
            if ((((uint128_t)*(uint64_u *)v9 ^ (uint128_t)a2->f0x10_64) | (*(uint128_u *)v8 ^ *(uint128_u *)a2)) != 0) {
                *(uint64_u *)local_50 = 0x1ffff;
                *(uint128_u *)&local_50[8] = 0;
                if ((((uint128_t)*(uint64_u *)v9 ^ (uint128_t)*(uint64_u *)&local_50[16]) | (*(uint128_u *)v8 ^ *(uint128_u *)local_50)) == 0) break;
                goto continue_141fb95ad;
            }
            if (v1 != v6) {
                do {
                    *(uint64_u *)local_50 = 0x1ffff;
                    *(uint128_u *)&local_50[8] = 0;
                    v10 = v3 + ((uint64_t)v6 << 5);
                    if ((((uint128_t)*(uint64_u *)(v10 + 16) ^ (uint128_t)*(uint64_u *)&local_50[16]) | (*(uint128_u *)v10 ^ *(uint128_u *)local_50)) != 0) {
                        v11 = 0;
                        goto L_b10;
                    }
                    v12 = v6 + 1;
                    v6 = v12;
                } while (v1 != v6);
                v11 = 0;
                v6 = v1;
            } else {
                v11 = 0;
                v6 = v1;
            }
        L_b10:
            a1->f0x0_64 = (uint64_t)v3;
            a1->f0x8_32 = v1;
            a1->f0xc_32 = v6;
            a1->f0x10_8 = v11;
            return;
        continue_141fb95ad:
            v5 = (uint32_t)((v7 + 32) >> 5) & v4;
            v6 = v5;
        }
        v13 = *(uint32_u *)&g_147bbcc5c;
        if (v13 == v1 * 75 / 100) goto continue_b11;
        *(uint64_u *)v9 = a2->f0x10_64;
        *(uint128_u *)v8 = *(uint128_u *)a2;
        v11 = 1;
        *(uint32_u *)&g_147bbcc5c = v13 + 1;
        if (v1 == v6) {
            v6 = v1;
            goto L_b10;
        }
        for (;;) {
            *(uint64_u *)local_50 = 0x1ffff;
            *(uint128_u *)&local_50[8] = 0;
            v14 = v3 + ((uint64_t)v6 << 5);
            if ((((uint128_t)*(uint64_u *)(v14 + 16) ^ (uint128_t)*(uint64_u *)&local_50[16]) | (*(uint128_u *)v14 ^ *(uint128_u *)local_50)) != 0) goto L_b10;
            v15 = v6 + 1;
            if (v1 == v15) {
                v6 = v1;
                goto L_b10;
            }
            v6 = v15;
        }
    continue_b11:
        sub_1415e12d0(v1 << 1);
    }
}
