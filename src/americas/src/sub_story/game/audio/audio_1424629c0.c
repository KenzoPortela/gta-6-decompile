#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1424629c0.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/audio/audio_14245b560.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1424629c0(struct s_1424629c0_0 *a1, uint32_t a2)
{
    struct s_1424629c0_32 *v1;
    uint8_t v2;
    uint64_t v3, v10, v19, v24, v27;
    uint32_t v4, v5, v7, v8, v9, v11, v13, v14, v15, v16, v20, v21, v22, v23, v25, v26, v28, v29;
    void *v6, *v12, *v17, *v18;

    v1 = (struct s_1424629c0_32 *)sub_14245b5d0(a1->f0x87c_32, a1->f0x880_64, a2);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x4_8;
    v1->f0x4_8 = v2 | 1;
    if ((v2 & 2) != 0) {
        v3 = a1->f0x890_32;
        v4 = a1->f0x888_32;
        v5 = a1->f0x88c_32;
        v6 = (void *)a1->f0x898_64;
        v7 = v3;
        v8 = v5;
        while (v8 != 0) {
            if (*(uint64_u *)(v6 + ((uint64_t)(v7 - (v7 < v4 ? 0 : v4)) << 3)) == (uint64_t)v1) {
                v9 = v5;
                goto L_b18;
            }
            v7 = v7 + 1;
            v8 = v8 - 1;
        }
        if (v5 != v4) {
            v10 = v4;
        } else {
            v11 = (v5 > 1 ? v5 >> 1 : 1) + v5;
            v12 = (void *)sub_144d9c140(8, (uint64_t)v11 << 3);
            v13 = a1->f0x88c_32;
            if (v13 != 0) {
                v14 = a1->f0x890_32;
                v15 = a1->f0x888_32;
                v16 = v13 + v14;
                v17 = v6 + ((uint64_t)v14 << 3);
                if (v16 <= v15) {
                    v18 = v12;
                    v19 = (v16 - (uint64_t)v14) << 3;
                } else {
                    memcpy(v12, v17, (v15 - (uint64_t)v14) << 3);
                    v18 = v12 + ((uint64_t)(a1->f0x888_32 - a1->f0x890_32) << 3);
                    v17 = v6;
                    v19 = (uint64_t)a1->f0x894_32 << 3;
                }
                memcpy(v18, v17, v19);
                a1->f0x890_32 = 0;
                v20 = a1->f0x88c_32;
                a1->f0x894_32 = v20 - (v20 >= v11 ? v11 : 0);
            }
            if (v6 != NULL) {
                sub_144d9c130(v6);
            }
            a1->f0x898_64 = (uint64_t)v12;
            a1->f0x888_32 = v11;
            v10 = v11;
            v3 = a1->f0x890_32;
            v6 = v12;
        }
        v21 = v10 + v3 - 1;
        v22 = v21 - (v21 >= (uint32_t)v10 ? (uint32_t)v10 : 0);
        a1->f0x890_32 = v22;
        *(ptr_u *)(v6 + ((uint64_t)v22 << 3)) = v1;
        v23 = a1->f0x88c_32 + 1;
        a1->f0x88c_32 = v23;
        v9 = v23;
    } else {
        v9 = a1->f0x88c_32;
    }
L_b18:
    if ((float)(int64_t)(uint64_t)v9 > *(float_u *)((void *)a1 + ((uint64_t)a1->f0x938_8 << 2) + 2348)) {
        v24 = v9 - 1;
        v25 = a1->f0x888_32;
        for (;;) {
            v26 = a1->f0x890_32;
            v27 = *(uint64_u *)(a1->f0x898_64 + ((uint64_t)(v26 - ((uint32_t)(v24 + v26) < v25 ? 0 : v25) + (uint32_t)v24) << 3)) + 4;
            *(uint8_t *)v27 = *(uint8_t *)v27 & 0xfe;
            v28 = a1->f0x888_32;
            v29 = v28 + (uint64_t)a1->f0x894_32 - 1;
            a1->f0x894_32 = v29 - (v29 < v28 ? 0 : v28);
            a1->f0x88c_32 = a1->f0x88c_32 - 1;
            if ((float)(int64_t)(uint64_t)(uint32_t)v24 > *(float_u *)((void *)a1 + ((uint64_t)a1->f0x938_8 << 2) + 2348)) {
                v24 = (uint32_t)v24 - 1;
                v25 = v28;
            } else {
                break;
            }
        }
    }
    return;
}
