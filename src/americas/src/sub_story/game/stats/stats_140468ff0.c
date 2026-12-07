#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_140468ff0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b6e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_140468ff0(struct s_140468ff0_0 *a1, uint32_t a2)
{
    void *v1, *v7, *v8, *v14, *v15;
    uint32_t v2, v6, v11, v18, v19, v20, v22, v23;
    uint64_t v3, v4, v9, v10, v16, v17, v21, v24;
    struct s_140468ff0_33 *v5;
    struct s_140468ff0_34 *v12;
    int32_t v13;

    v1 = (void *)a1->f0x3c8_64;
    v2 = a1->f0x3c4_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 3;
        v4 = 0;
        do {
            if (*(uint32_u *)(*(uint64_u *)(v1 + v4) + 32) == a2) {
                return;
            }
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    v5 = *(ptr_u *)&g_14a922f40;
    if (((a2 == 0) | (v5 == NULL)) != 0) {
        return;
    }
    if (v5->f0x20_8 != 1 || v5->f0x21_8 == 1) {
        v6 = v5->f0x14_32;
        if (v6 == 0) {
            return;
        }
        v7 = (void *)v5->f0x18_64;
        v8 = *(ptr_u *)&g_14ab83ec0;
        v9 = (uint64_t)v6 << 2;
        v10 = 0;
        for (;;) {
            v11 = *(uint32_u *)(v7 + v10);
            v12 = v8 + v11;
            if (*(uint32_u *)((v11 != 0 ? (uint64_t)v12 : (uint64_t)v11) + 32) == a2) break;
            v10 = v10 + 4;
            if (v9 == v10) {
                return;
            }
        }
    } else {
        v13 = v5->f0x14_32 - 1;
        if (v13 < 0) {
            return;
        }
        v14 = (void *)v5->f0x18_64;
        v15 = *(ptr_u *)&g_14ab83ec0;
        v16 = 0;
        v17 = (uint32_t)v13;
        for (;;) {
            v18 = (uint32_t)(v16 + v17) >> 1;
            v19 = *(uint32_u *)(v14 + ((uint64_t)v18 << 2));
            v12 = v15 + v19;
            v20 = *(uint32_u *)((v19 != 0 ? (uint64_t)v12 : (uint64_t)v19) + 32);
            if (v20 == a2) break;
            if (v20 > a2) {
                v17 = v18 - 1;
            } else {
                v16 = v18 + 1;
            }
            if ((int32_t)v16 > (int32_t)v17) {
                return;
            }
        }
    }
    if (v12 == NULL || v12->f0x19_8 != 1) {
        return;
    }
    if (v2 != a1->f0x3c0_32) {
        v21 = v2;
    } else {
        v22 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        v1 = (void *)sub_144d9c140(8, (uint64_t)v22 << 3);
        v23 = a1->f0x3c4_32;
        if (v23 != 0) {
            memcpy(v1, a1->f0x3c8_64, (uint64_t)v23 << 3);
        }
        v24 = a1->f0x3c8_64;
        if (v24 != 0) {
            sub_144d9c130(v24);
        }
        a1->f0x3c8_64 = (uint64_t)v1;
        a1->f0x3c0_32 = v22;
        v21 = a1->f0x3c4_32;
    }
    a1->f0x3c4_32 = (uint32_t)v21 + 1;
    *(ptr_u *)(v1 + (v21 << 3)) = v12;
    return;
}
