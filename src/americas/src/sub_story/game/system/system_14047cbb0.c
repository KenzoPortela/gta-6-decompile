#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14047cbb0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"

void *sub_14047cbb0(uint32_t a1)
{
    struct s_14047cbb0_32 *v1;
    uint32_t v2, v7, v14, v15, v16, v21, v22;
    void *v3, *v4, *v10, *v11, *v18;
    uint64_t v5, v6, v12, v13, v19, v20;
    struct s_14047cbb0_33 *v8;
    uint32_t v9;
    uint16_t v17;

    if (a1 == 0) {
        return NULL;
    }
    v1 = *(ptr_u *)&g_14856e330;
    if (v1 != NULL) {
        if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
            v2 = v1->f0x14_32;
            if (v2 == 0) goto L_14047cc61;
            v3 = (void *)v1->f0x18_64;
            v4 = *(ptr_u *)&g_14ab83ec0;
            v5 = (uint64_t)v2 << 2;
            v6 = 0;
            for (;;) {
                v7 = *(uint32_u *)(v3 + v6);
                v8 = v4 + v7;
                if (*(uint32_u *)((v7 != 0 ? (uint64_t)v8 : (uint64_t)v7) + 8) == a1) break;
                v6 = v6 + 4;
                if (v5 == v6) goto L_14047cc61;
            }
        } else {
            v9 = v1->f0x14_32 - 1;
            if (v9 < 0) goto L_14047cc61;
            v10 = (void *)v1->f0x18_64;
            v11 = *(ptr_u *)&g_14ab83ec0;
            v12 = 0;
            v13 = (uint32_t)v9;
            for (;;) {
                v14 = (uint32_t)(v12 + v13) >> 1;
                v15 = *(uint32_u *)(v10 + ((uint64_t)v14 << 2));
                v8 = v11 + v15;
                v16 = *(uint32_u *)((v15 != 0 ? (uint64_t)v8 : (uint64_t)v15) + 8);
                if (v16 == a1) break;
                if (v16 > a1) {
                    v13 = v14 - 1;
                } else {
                    v12 = v14 + 1;
                }
                if ((int32_t)v12 > (int32_t)v13) goto L_14047cc61;
            }
        }
        if (v8 != NULL) {
            return (void *)v8;
        }
    }
L_14047cc61:
    v17 = *(uint16_u *)&g_14856e230;
    if (v17 == 0) {
        return NULL;
    }
    v18 = *(ptr_u *)&g_14856e228;
    v19 = (uint32_t)v17 - 1;
    v20 = 0;
    do {
        v21 = (uint32_t)(v19 + v20) >> 1;
        v8 = *(ptr_u *)(v18 + ((uint64_t)v21 << 3));
        v22 = v8->f0x8_32;
        if (v22 == a1) {
            return (void *)v8;
        }
        if (v22 > a1) {
            v19 = v21 - 1;
        } else {
            v20 = v21 + 1;
        }
    } while ((int32_t)v20 <= (int32_t)v19);
    return NULL;
}
