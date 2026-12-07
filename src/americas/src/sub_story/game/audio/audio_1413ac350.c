#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1413ac350.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140d72970.h"
#include "americas/src/sub_story/game/renderer/renderer_1413ac500.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_1413ac350(struct s_1413ac350_0 *a1)
{
    int32_t v1;
    void *v2, *v4, *v9, *v10, *v12, *v15;
    uint32_t v3, v11, v17, v20;
    uint64_t v5, v6, v7, v8, v13, v14, v18, v21, v22;
    struct s_1413ac350_32 *v16;
    struct s_1413ac500_0 *v19;

    v1 = a1->f0xc_32;
    if (v1 > 0) {
        sub_140004b40(&g_14928dba8);
        v2 = *(ptr_u *)&g_14928dba0;
        v3 = *(uint32_u *)&g_14928db9c;
        if (v3 == 0) {
            v4 = v2;
        } else {
            v5 = (uint64_t)v3 << 3;
            v6 = v5 - 8;
            v7 = 0;
            for (;;) {
                v4 = v2 + v7;
                if (*(uint64_u *)v4 == (uint64_t)a1) break;
                v7 = v7 + 8;
                if (v5 == v7) goto L_b28;
            }
            if (v6 != v7) {
                v8 = v7 + 8;
                do {
                    v9 = *(ptr_u *)(v2 + v8);
                    if (v9 != a1) {
                        *(ptr_u *)v4 = v9;
                        v4 = v4 + 8;
                    }
                    v8 = v8 + 8;
                } while (v5 != v8);
            }
        }
        v10 = v2 + ((uint64_t)v3 << 3);
        if (v4 != v10) {
            *(uint32_u *)&g_14928db9c = v3 - (uint32_t)(((uint64_t)v10 - (uint64_t)v4) >> 3);
        }
    L_b28:
        *(uint32_u *)&g_14928db90 = *(uint32_u *)&g_14928db90 - v1;
        sub_144d9dab0(&g_14928dba8);
        v11 = a1->f0xc_32;
        if (v11 != 0) {
            v12 = (void *)a1->f0x10_64;
            v13 = (uint64_t)v11 << 3;
            v14 = 0;
            for (;;) {
                v15 = *(ptr_u *)(v12 + v14);
                if (v15 != NULL) {
                    VCALL(v15, 0)(v15, 1);
                }
                v14 = v14 + 8;
                if (v13 == v14) break;
            }
        }
    }
    v16 = (struct s_1413ac350_32 *)a1->f0x28_64;
    v17 = a1->f0x24_32;
    if (v17 != 0) {
        v18 = ((uint64_t)v17 << 4) + (uint64_t)v16;
        do {
            v19 = (struct s_1413ac500_0 *)v16->f0x8_64;
            v20 = v16->f0x4_32;
            if (v20 != 0) {
                v21 = ((uint64_t)v20 << 4) + ((uint64_t)v20 << 5);
                do {
                    sub_1413ac500(v19);
                    v19 = (void *)v19 + 48;
                    v21 = v21 - 48;
                } while (v21 != 0);
                v19 = (struct s_1413ac500_0 *)v16->f0x8_64;
            }
            v16->f0x4_32 = 0;
            if (v19 != NULL) {
                sub_144d9c130(v19);
            }
            v16->f0x0_32 = 0;
            v16->f0x8_64 = 0;
            v16 = (void *)v16 + 16;
        } while ((uint64_t)v16 != v18);
        v16 = (struct s_1413ac350_32 *)a1->f0x28_64;
    }
    a1->f0x24_32 = 0;
    if (v16 != NULL) {
        sub_144d9c130(v16);
    }
    a1->f0x20_32 = 0;
    a1->f0x28_64 = 0;
    a1->f0xc_32 = 0;
    v22 = a1->f0x10_64;
    if (v22 != 0) {
        sub_144d9c130(v22);
    }
    a1->f0x8_32 = 0;
    a1->f0x10_64 = 0;
    return;
}
