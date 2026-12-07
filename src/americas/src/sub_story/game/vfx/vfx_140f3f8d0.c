#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_140f3f8d0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/audio/audio_140450610.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f3750.h"

void sub_140f3f8d0(struct s_140f3f8d0_0 *a1, struct s_140f3f8d0_1 *a2, uint64_t a3, uint32_t a4)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v14, v15, v23, v25, v26;
    struct s_140f3f8d0_1 *v10, *v11, *v16, *v17;
    uint64_t v12, v13, v18, v19, v20, v21, v22, v24, v27, v28;
    struct s_1410f3770_0 *v29;

    if ((void *)&a1->f0x6b4_32 != a2) {
        v1 = a1->f0x6b8_32;
        v2 = a1->f0x6b4_32;
        v3 = a2->f0x4_32;
        if (((v1 != 0) & (v2 == 16)) == 0) {
            v4 = a2->f0x0_32;
            if (((v3 != 0) & (v4 == 16)) == 0) {
                a1->f0x6b4_32 = v4;
                a2->f0x0_32 = v2;
                v5 = v3;
                v6 = v1;
                goto L_b12;
            }
        }
        if (v1 <= v3) {
            if (v1 >= v3) {
                v7 = v1;
            } else {
                v8 = v1;
                v9 = v3;
                v10 = a2;
                v11 = (void *)a1 + 1716;
                v7 = v1;
                v12 = v8;
                v13 = v12 << 2;
                memcpy((void *)v11 + v13 + 8, (void *)v10 + v13 + 8, (v9 - v12) << 2);
            }
        } else {
            v14 = v3;
            v15 = v1;
            v16 = (void *)a1 + 1716;
            v17 = a2;
            v7 = v3;
            v18 = v14;
            v19 = v18 << 2;
            memcpy((void *)v17 + v19 + 8, (void *)v16 + v19 + 8, (v15 - v18) << 2);
        }
        if (v7 != 0) {
            v20 = 0;
            do {
                v21 = v20 << 2;
                v22 = (uint64_t)a1 + v21 + 1724;
                v23 = *(uint32_u *)v22;
                v24 = (uint64_t)a2 + v21 + 8;
                *(uint32_u *)v22 = *(uint32_u *)v24;
                *(uint32_u *)v24 = v23;
                v20 = v20 + 1;
            } while (v7 != v20);
        }
        v25 = a1->f0x6b4_32;
        a1->f0x6b4_32 = a2->f0x0_32;
        a2->f0x0_32 = v25;
        v5 = a2->f0x4_32;
        v6 = a1->f0x6b8_32;
    L_b12:
        a1->f0x6b8_32 = v5;
        a2->f0x4_32 = v6;
    }
    v26 = a1->f0x6b8_32;
    if (v26 == 0) {
        return;
    }
    v27 = (uint64_t)v26 << 2;
    v28 = 0;
    do {
        v29 = (struct s_1410f3770_0 *)sub_140450610(*(uint32_u *)((void *)a1 + v28 + 1724));
        if (v29 != NULL) {
            sub_1410f3750(a1, v29, a3, a4);
        }
        v28 = v28 + 4;
    } while (v27 != v28);
    return;
}
