#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140fd3c00.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118100.h"
#include "americas/src/sub_story/game/audio/audio_14066ca40.h"
#include "americas/src/sub_story/game/vfx/vfx_14066e510.h"
#include "americas/src/sub_story/game/audio/audio_1411684a0.h"

void sub_140fd3c00(struct s_1411684a0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1, v5, v10, v17, v18, v19;
    void *v2, *v3, *v6, *v7, *v13, *v14;
    struct s_140fd3c00_32 *v4;
    uint64_t v8, v9, v15, v16;
    struct s_140fd3c00_33 *v11;
    int32_t v12;

    v1 = a5;
    v2 = (void *)a1 + (int64_t)(int32_t)a2 * 112;
    v3 = v2 + 128;
    if (*(uint32_u *)v3 != (uint32_t)a3 && *(uint8_t *)(v2 + 147) == 1) {
        sub_14066e510(a1, (uint32_t)a2, 0);
        a4 = (uint32_t)a4;
        a3 = (uint32_t)a3;
        a2 = (uint32_t)a2;
    }
    *(uint32_u *)(v2 + 160) = a4;
    *(uint32_u *)(v2 + 164) = v1;
    v4 = *(ptr_u *)&g_1498f1470;
    if ((((uint32_t)a3 == 0) | (v4 == NULL)) != 0) {
        *(uint32_u *)v3 = a3;
        return;
    }
    if (v4->f0x20_8 != 1 || v4->f0x21_8 == 1) {
        v5 = v4->f0x14_32;
        if (v5 == 0) {
            *(uint32_u *)v3 = a3;
            return;
        }
        v6 = (void *)v4->f0x18_64;
        v7 = *(ptr_u *)&g_14ab83ec0;
        v8 = (uint64_t)v5 << 2;
        v9 = 0;
        for (;;) {
            v10 = *(uint32_u *)(v6 + v9);
            v11 = v7 + v10;
            if (*(uint32_u *)((v10 != 0 ? (uint64_t)v11 : (uint64_t)v10) + 32) == (uint32_t)a3) break;
            v9 = v9 + 4;
            if (v8 == v9) {
                *(uint32_u *)v3 = a3;
                return;
            }
        }
    } else {
        v12 = v4->f0x14_32 - 1;
        if (v12 < 0) {
            *(uint32_u *)v3 = a3;
            return;
        }
        v13 = (void *)v4->f0x18_64;
        v14 = *(ptr_u *)&g_14ab83ec0;
        v15 = 0;
        v16 = (uint32_t)v12;
        for (;;) {
            v17 = (uint32_t)(v15 + v16) >> 1;
            v18 = *(uint32_u *)(v13 + ((uint64_t)v17 << 2));
            v11 = v14 + v18;
            v19 = *(uint32_u *)((v18 != 0 ? (uint64_t)v11 : (uint64_t)v18) + 32);
            if (v19 == (uint32_t)a3) break;
            if (v19 > (uint32_t)a3) {
                v16 = v17 - 1;
            } else {
                v15 = v17 + 1;
            }
            if ((int32_t)v15 > (int32_t)v16) {
                *(uint32_u *)v3 = a3;
                return;
            }
        }
    }
    if (v11 != NULL && v11->f0x19_8 == 1) {
        sub_1411684a0(a1, a2, v11); return;
    }
    *(uint32_u *)v3 = a3;
    return;
}
