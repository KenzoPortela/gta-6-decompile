#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_14421ee60.h"
#include "americas/src/sub_story/game/network/network_14121e480.h"
#include "americas/src/sub_story/game/weapons/weapons_14421ed10.h"

void sub_14421ee60(struct s_14421ee60_0 *a1, int8_t a2, void *a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1, v10;
    uint16_t v2;
    bool v3;
    struct s_14421ee60_32 *v4, *v6, *v11, *v13, *v17, *v19;
    uint64_t v5, v7, v9, v12, v14, v16, v18, v20, v22;
    void *v8, *v15, *v21;

    v1 = a5;
    v2 = a1->f0x68_16;
    v3 = v2 == 0;
    if (__builtin_expect(!!(!v3), 0)) {
        v4 = (struct s_14421ee60_32 *)a1->f0x60_64;
        v5 = v2;
        v6 = v4;
        do {
            v7 = v5 >> 1;
            v8 = (void *)v6 + ((v7 + (v5 & 0xfffffffffffffffe)) << 3);
            v9 = *(uint64_u *)v8;
            v5 = v9 >= a4 ? v7 : ~v7 + v5;
            v6 = (struct s_14421ee60_32 *)(v9 < a4 ? (uint64_t)v8 + 24 : (uint64_t)v6);
        } while ((int64_t)v5 > 0);
        if ((uint64_t)v6 != (uint64_t)v4 + (uint64_t)v2 * 24 && v6->f0x0_64 == a4) {
            if (a2 <= -1) goto L_14421ef2d;
            v10 = v6->f0x10_32;
            goto L_b20;
        }
    }
    if (a2 < 0) {
    L_14421ef2d:
        if (v3) {
            v10 = 0;
            goto L_b20;
        }
        v11 = (struct s_14421ee60_32 *)a1->f0x60_64;
        v12 = v2;
        v13 = v11;
        do {
            v14 = v12 >> 1;
            v15 = (void *)v13 + ((v14 + (v12 & 0xfffffffffffffffe)) << 3);
            v16 = *(uint64_u *)v15;
            v12 = v16 > 0x8fba3a05fb2e622d ? v14 : ~v14 + v12;
            v13 = (struct s_14421ee60_32 *)(v16 < 0x8fba3a05fb2e622e ? (uint64_t)v15 + 24 : (uint64_t)v13);
        } while ((int64_t)v12 > 0);
        if ((uint64_t)v13 != (uint64_t)v11 + (uint64_t)v2 * 24 && v13->f0x0_64 == 0x8fba3a05fb2e622e) {
            v10 = v13->f0x10_32;
            goto L_b20;
        }
    }
    if (v3) {
        v10 = 0;
    } else {
        v17 = (struct s_14421ee60_32 *)a1->f0x60_64;
        v18 = v2;
        v19 = v17;
        do {
            v20 = v18 >> 1;
            v21 = (void *)v19 + ((v20 + (v18 & 0xfffffffffffffffe)) << 3);
            v22 = *(uint64_u *)v21;
            v18 = v22 > 0xb2fa176f47abd77c ? v20 : ~v20 + v18;
            v19 = (struct s_14421ee60_32 *)(v22 < 0xb2fa176f47abd77d ? (uint64_t)v21 + 24 : (uint64_t)v19);
        } while ((int64_t)v18 > 0);
        if ((uint64_t)v19 == (uint64_t)v17 + (uint64_t)v2 * 24) {
            v10 = 0;
        } else if (v19->f0x0_64 == 0xb2fa176f47abd77d) {
            v10 = v19->f0x10_32;
        } else {
            v10 = 0;
        }
    }
L_b20:
    *(uint32_u *)a3 = v10;
    if (v1 == 4) {
        *(uint32_u *)a3 = a1->f0x74_32;
    }
    return;
}
