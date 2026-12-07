#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1443c4bf0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/system/system_1400e9be0.h"
#include "americas/src/sub_story/game/scene/scene_1400fcf00.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/system/system_14555eb70.h"

void sub_1443c4bf0(struct s_1443c4bf0_0 *a1, struct s_1443c4bf0_1 *a2)
{
    void *v1, *v2, *v16, *v20;
    struct s_1443c4bf0_32 *v3;
    uint64_t v4, v6, v7, v10, v14, v18, v24;
    int8_t v5, v17, v22, v23;
    int32_t v8, v9, v11, v12, v13, v15, v19, v21;

    v1 = *(ptr_u *)&g_149c3e108;
    v2 = v1 + ((uint32_t)a1->f0x6_16 << 4);
    v3 = *(ptr_u *)v2;
    if (v3 == NULL) {
        return;
    }
    v4 = a2->f0x0_64;
    v5 = (uint8_t)v4 & 7;
    if (v5 != 0) {
        v6 = (uint64_t)(a1->f0x0_32 & 0xfff) * 56;
        v7 = v6 + (uint64_t)g_149c3e1d0;
        v8 = *(uint32_u *)(g_149c3e1d4 + v6);
        v9 = (v8 >> 24) & 7;
        if (v9 >= v5) {
            v10 = v3->f0x18_64;
            v11 = v4 >> 61;
            if (__builtin_expect(!!(v9 >= v11), 0)) {
                v12 = (uint32_t)*(uint16_u *)(v7 + ((uint64_t)((v8 & 7) - v11 + 1 - (*(uint32_u *)v7 < 0x10000000)) << 1) + 32) << 12;
            } else {
                v12 = *(uint32_u *)(g_149c3e1fc + v6) - *(uint16_u *)(g_149c3e200 + v6);
            }
            v3->f0x18_64 = a2->f0x8_64;
            v3->f0xc_16 = (v3->f0xc_32 & 0xfffff000) | 0x400;
            v3->f0x8_32 = v12 >> 10;
            a2->f0x8_64 = v10;
        } else {
            v13 = v4 >> 61;
            if (v9 < v13) goto L_1443c4c52;
            v14 = v3->f0x18_64 & 0xffffffffffff0000;
            v15 = *(uint16_u *)(v7 + ((uint64_t)((v8 & 7) - v13 + 1 - (*(uint32_u *)v7 < 0x10000000)) << 1) + 32);
            v3->f0x18_64 = a2->f0x8_64;
            v3->f0xc_16 = (v3->f0xc_32 & 0xfffff000) | 0x400;
            v3->f0x8_32 = v15 << 2;
            a2->f0x8_64 = v14;
        }
        v16 = v2 + 11;
        v17 = atomic_add8((uint64_t)v16, 1);
        goto L_1443c4d1e;
    }
L_1443c4c52:
    if (*(uint8_t *)(v2 + 11) == 0) {
        *(uint8_t *)(v2 + 14) = v4 >> 61;
        v4 = a2->f0x0_64;
    }
    a2->f0x8_64 = 0;
    *(uint8_t *)(v2 + 12) = v4 >> 61;
L_1443c4d1e:
    v18 = (uint64_t)(a1->f0x0_32 & 0xfff) * 56;
    v19 = *(uint32_u *)(g_149c3e1d4 + v18);
    if ((v19 >> 27) & 1 && a2->f0x8_64 != 0) {
        return;
    }
    v20 = v1 + ((uint32_t)a1->f0x6_16 << 4);
    v21 = *(uint32_u *)(v20 + 12);
    v22 = *(uint8_t *)(v20 + 14);
    v23 = v22 < (uint8_t)v21 ? (uint32_t)v22 : v21;
    if (v23 == 0) {
        v24 = 15;
    } else {
        v24 = (v19 & 7) - v23 + 1 - (*(uint32_u *)(g_149c3e1d0 + v18) < 0x10000000);
    }
    sub_14555eb70(*(uint64_u *)v2, 2, v24); return;
}
