#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4f030.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140347ca0.h"
#include "americas/src/sub_story/game/camera/camera_14037f420.h"
#include "americas/src/sub_story/game/audio/audio_140ad6430.h"

void sub_141d4f030(void *a1, void *a2)
{
    int32_t v1;
    uint32_t v2, v19, v22;
    void *v3, *v8, *v9, *v18, *v21;
    uint64_t v4, v11, v12, v13, v14, v15, v16, v17, v20;
    int64_t v5, v23;
    struct s_141d4f030_32 *v6;
    struct s_141d4f030_33 *v7;
    uint16_t v10;
    uint64_t local_40;

    sub_140347fd0(&local_40, &g_14ab739c8);
    v1 = *(uint32_u *)&g_14ab739f8;
    *(uint32_u *)a1 = 0;
    if (v1 < 1) {
        sub_1402c59f0(local_40);
        return;
    }
    v2 = *(uint32_u *)a2;
    v3 = *(ptr_u *)&g_14ab739f0;
    v4 = v2 & 0xf;
    v5 = 0;
    for (;;) {
        v6 = *(ptr_u *)(v3 + (v5 << 3));
        if (v6 != NULL) break;
        v5 = v5 + 1;
        if (v1 == v5) {
            sub_1402c59f0(local_40);
            return;
        }
    }
    for (;;) {
        v7 = (struct s_141d4f030_33 *)v6->f0x8_64;
        if (v7 != NULL && v7->f0x4_32 == 2) {
            v8 = (void *)v7->f0x10_64;
            if (v8 != NULL) {
                v9 = v8 + v4 * 24;
                v10 = *(uint16_u *)(v9 + 40);
                if (*(uint8_t *)(v9 + 24) == 0) {
                    if (v10 == 0) goto L_141d4f143;
                    v11 = *(uint64_u *)(v9 + 32);
                    v12 = ((uint64_t)v10 << 2) + ((uint64_t)v10 << 3);
                    v13 = 0;
                    while (*(uint32_u *)(v11 + v13) != v2) {
                        v13 = v13 + 12;
                        if (v12 == v13) goto L_141d4f143;
                    }
                    v14 = v10;
                } else {
                    if (v10 == 0) goto L_141d4f143;
                    v11 = *(uint64_u *)(v9 + 32);
                    v15 = v10;
                    v16 = v11;
                    do {
                        v17 = v15 >> 1;
                        v18 = (void *)(v16 + ((v17 + (v15 & 0xfffffffffffffffe)) << 2));
                        v19 = *(uint32_u *)v18;
                        v15 = v19 >= v2 ? v17 : ~v17 + v15;
                        v16 = v19 < v2 ? (uint64_t)v18 + 12 : v16;
                    } while ((int64_t)v15 > 0);
                    if (v16 == v11 + (uint64_t)v10 * 12 || *(uint32_u *)v16 != v2) goto L_141d4f143;
                    v14 = v10;
                }
                do {
                    v20 = v14 >> 1;
                    v21 = (void *)(v11 + ((v20 + (v14 & 0xfffffffffffffffe)) << 2));
                    v22 = *(uint32_u *)v21;
                    v14 = v22 >= v2 ? v20 : ~v20 + v14;
                    v11 = v22 < v2 ? (uint64_t)v21 + 12 : v11;
                } while ((int64_t)v14 > 0);
                *(uint32_u *)a1 = *(uint32_u *)(v11 + 8);
                sub_1402c59f0(local_40);
                return;
            }
        }
    L_141d4f143:
        v6 = (struct s_141d4f030_32 *)v6->f0x10_64;
        if (v6 != NULL) continue;
        v23 = (int32_t)v5;
        do {
            v5 = v23 + 1;
            if (v5 >= v1) {
                sub_1402c59f0(local_40);
                return;
            }
            v6 = *(ptr_u *)(v3 + (v23 << 3) + 8);
            v23 = v5;
        } while (v6 == NULL);
    }
}
