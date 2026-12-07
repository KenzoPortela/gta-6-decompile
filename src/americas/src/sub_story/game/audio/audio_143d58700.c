#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143d58700.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118100.h"
#include "americas/src/sub_story/game/vfx/vfx_14066e510.h"
#include "americas/src/sub_story/game/audio/audio_1411684a0.h"

void sub_143d58700(struct s_143d58700_0 *a1, uint64_t a2)
{
    struct s_143d58700_32 *v1;
    uint32_t v2, v7, v14, v15, v16;
    void *v3, *v4, *v10, *v11;
    uint64_t v5, v6, v12, v13;
    struct s_143d58700_33 *v8;
    int32_t v9;

    if (a1->f0xf0_32 != (uint32_t)a2 && a1->f0x103_8 == 1) {
        sub_14066e510(a1, 1, 0);
        a2 = (uint32_t)a2;
    }
    v1 = *(ptr_u *)&g_1498f1470;
    if ((((uint32_t)a2 == 0) | (v1 == NULL)) == 0) {
        if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
            v2 = v1->f0x14_32;
            if (v2 == 0) goto L_b22;
            v3 = (void *)v1->f0x18_64;
            v4 = *(ptr_u *)&g_14ab83ec0;
            v5 = (uint64_t)v2 << 2;
            v6 = 0;
            for (;;) {
                v7 = *(uint32_u *)(v3 + v6);
                v8 = v4 + v7;
                if (*(uint32_u *)((v7 != 0 ? (uint64_t)v8 : (uint64_t)v7) + 32) == (uint32_t)a2) break;
                v6 = v6 + 4;
                if (v5 == v6) goto L_b22;
            }
        } else {
            v9 = v1->f0x14_32 - 1;
            if (v9 < 0) goto L_b22;
            v10 = (void *)v1->f0x18_64;
            v11 = *(ptr_u *)&g_14ab83ec0;
            v12 = 0;
            v13 = (uint32_t)v9;
            for (;;) {
                v14 = (uint32_t)(v12 + v13) >> 1;
                v15 = *(uint32_u *)(v10 + ((uint64_t)v14 << 2));
                v8 = v11 + v15;
                v16 = *(uint32_u *)((v15 != 0 ? (uint64_t)v8 : (uint64_t)v15) + 32);
                if (v16 == (uint32_t)a2) break;
                if (v16 > (uint32_t)a2) {
                    v13 = v14 - 1;
                } else {
                    v12 = v14 + 1;
                }
                if ((int32_t)v12 > (int32_t)v13) goto L_b22;
            }
        }
        if (v8 != NULL && v8->f0x19_8 == 1) {
            sub_1411684a0(a1, 1, v8); return;
        }
    }
L_b22:
    a1->f0xf0_32 = a2;
    a1->f0x100_8 = 1;
    return;
}
