#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1417896e0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/renderer/renderer_1404a1f50.h"

void *sub_1417896e0(uint32_t a1)
{
    struct s_1417896e0_32 *v1;
    uint32_t v2, v7, v14, v15, v16, v22, v23;
    void *v3, *v4, *v10, *v11, *v19;
    uint64_t v5, v6, v12, v13, v20, v21;
    struct s_1417896e0_33 *v8;
    uint32_t v9;
    struct s_1417896e0_34 *v17;
    uint16_t v18;

    if (a1 == 0) {
        return NULL;
    }
    v1 = *(ptr_u *)&g_14856e320;
    if (v1 != NULL) {
        if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
            v2 = v1->f0x14_32;
            if (v2 == 0) goto L_1417897a1;
            v3 = (void *)v1->f0x18_64;
            v4 = *(ptr_u *)&g_14ab83ec0;
            v5 = (uint64_t)v2 << 2;
            v6 = 0;
            for (;;) {
                v7 = *(uint32_u *)(v3 + v6);
                v8 = v4 + v7;
                if (*(uint32_u *)((v7 != 0 ? (uint64_t)v8 : (uint64_t)v7) + 32) == a1) break;
                v6 = v6 + 4;
                if (v5 == v6) goto L_1417897a1;
            }
        } else {
            v9 = v1->f0x14_32 - 1;
            if (v9 < 0) goto L_1417897a1;
            v10 = (void *)v1->f0x18_64;
            v11 = *(ptr_u *)&g_14ab83ec0;
            v12 = 0;
            v13 = (uint32_t)v9;
            for (;;) {
                v14 = (uint32_t)(v12 + v13) >> 1;
                v15 = *(uint32_u *)(v10 + ((uint64_t)v14 << 2));
                v8 = v11 + v15;
                v16 = *(uint32_u *)((v15 != 0 ? (uint64_t)v8 : (uint64_t)v15) + 32);
                if (v16 == a1) break;
                if (v16 > a1) {
                    v13 = v14 - 1;
                } else {
                    v12 = v14 + 1;
                }
                if ((int32_t)v12 > (int32_t)v13) goto L_1417897a1;
            }
        }
        if (v8 != NULL && v8->f0x19_8 == 1) {
            v17 = (struct s_1417896e0_34 *)v8->f0x10_64;
            if (v17 != NULL) {
                return (void *)v17;
            }
        }
    }
L_1417897a1:
    v18 = *(uint16_u *)&g_14856e210;
    if (v18 == 0) {
        return NULL;
    }
    v19 = *(ptr_u *)&g_14856e208;
    v20 = (uint32_t)v18 - 1;
    v21 = 0;
    do {
        v22 = (uint32_t)(v20 + v21) >> 1;
        v17 = *(ptr_u *)(v19 + ((uint64_t)v22 << 3));
        v23 = v17->f0x8_32;
        if (v23 == a1) {
            return (void *)v17;
        }
        if (v23 > a1) {
            v20 = v22 - 1;
        } else {
            v21 = v22 + 1;
        }
    } while ((int32_t)v21 <= (int32_t)v20);
    return NULL;
}
