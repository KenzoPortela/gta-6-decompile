#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455a4e10.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/audio/audio_140397460.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"

void sub_1455a4e10(struct s_1455a4e10_0 *a1)
{
    struct s_1455a4e10_32 *v1, *v2, *v5, *v6;
    struct s_1455a4e10_33 *v3, *v4, *v12;
    uint64_t v7, v10, v11, v13, v14, v16;
    void *v8;
    uint32_t v9;
    bool v15;

    v1 = (struct s_1455a4e10_32 *)a1->f0x1020_64;
    if (v1 != NULL) {
        v2 = NULL;
        v3 = NULL;
        v4 = NULL;
        v5 = v1;
        for (;;) {
            v6 = (struct s_1455a4e10_32 *)v1->f0x8_64;
            v7 = (uint64_t)*(uint8_t *)*(uint64_u *)&g_14a943ab0 * 8216;
            v8 = *(ptr_u *)(g_14a93eb20 + v7);
            v9 = *(uint32_u *)(g_14a93eb2c + v7);
            v10 = v7 + (uint64_t)g_14a93eb18;
            v11 = *(uint64_u *)v10;
            while ((~v11 & 0xffff00000000) != 0) {
                v12 = v8 + (uint16_t)(v11 >> 32) * v9;
                v13 = (uint32_t)(v11 + 1) | ((v11 & 0xffff000000000000) + 0xffff000000000000) | ((uint64_t)*(uint16_u *)v12 << 32);
                v14 = atomic_cas64(v10, v11, v13);
                v15 = v11 == v14;
                v16 = v15 ? v11 : v14;
                if (v11 == v14) goto L_b8;
                v11 = v16;
            }
            v12 = NULL;
        L_b8:
            if (v3 == NULL) {
                v3 = v12;
            } else {
                v4->f0x8_64 = (uint64_t)v12;
            }
            v12->f0x0_64 = v1->f0x0_64;
            v12->f0x8_64 = 0;
            if (v1->f0x4_16 == 0) {
                if (v2 == NULL) {
                    v5 = v6;
                } else {
                    v2->f0x8_64 = (uint64_t)v6;
                }
                sub_1403976e0(v1);
            } else {
                v2 = v1;
            }
            if (v6 == NULL) break;
            v1 = v6;
            v4 = v12;
        }
    } else {
        v5 = NULL;
        v3 = NULL;
    }
    a1->f0x1020_64 = (uint64_t)v5;
    a1->f0xaf0_64 = (uint64_t)v3;
    return;
}
