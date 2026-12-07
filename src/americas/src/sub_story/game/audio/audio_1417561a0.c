#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1417561a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/script/script_14154b810.h"
#include "americas/src/sub_story/game/peds/peds_1457bcc60.h"

void sub_1417561a0(struct s_1417561a0_0 *a1, void *a2, struct s_1417561a0_2 *a3)
{
    uint32_t v1, v3, v5, v9, v10, v12, v14, v18, v19;
    uint64_t v2, v6, v7, v11, v15, v16, v21;
    struct s_1417561a0_35 *v4;
    struct s_1417561a0_36 *v8;
    struct s_1417561a0_32 *v13;
    struct s_1417561a0_33 *v17;
    struct s_1417561a0_34 *v20;

    v1 = a1->f0xf24_32;
    if (v1 == 0) {
        return;
    }
    if (a3 == NULL) {
        v2 = 0;
        v3 = v1;
        for (;;) {
            v4 = *(ptr_u *)(a1->f0xf28_64 + (v2 << 3));
            v5 = v4->f0x8_32;
            v6 = (uint64_t)v5 & 0x1ffff;
            if (v6 == 0x1ffff) {
                v7 = 0;
            } else {
                v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3));
                if (v8 == NULL) {
                    v7 = 0;
                } else {
                    v9 = *(uint32_u *)(v8->f0x28_64 + (v6 << 2));
                    v10 = v8->f0x30_32;
                    v7 = (((v5 >> 22) ^ ((v9 >> 17) & 0x3ff)) | ((v9 & v10) ^ v10)) != 0 ? 0 : v8->f0x8_32 * (uint32_t)v6 + v8->f0x0_64;
                }
            }
            if (v7 == (uint64_t)a2) {
                sub_1457bcc60(v4, 0x77e9145);
                v3 = a1->f0xf24_32;
            }
            v2 = v2 + 1;
            if (v2 >= v3) {
                return;
            }
        }
    }
    v11 = 0;
    v12 = v1;
    do {
        v13 = *(ptr_u *)(a1->f0xf28_64 + (v11 << 3));
        v14 = v13->f0x8_32;
        v15 = (uint64_t)v14 & 0x1ffff;
        if (v15 == 0x1ffff) {
            v16 = 0;
        } else {
            v17 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v14 >> 17) & 0x1f) << 3));
            if (v17 == NULL) {
                v16 = 0;
            } else {
                v18 = *(uint32_u *)(v17->f0x28_64 + (v15 << 2));
                v19 = v17->f0x30_32;
                v16 = (((v14 >> 22) ^ ((v18 >> 17) & 0x3ff)) | ((v18 & v19) ^ v19)) != 0 ? 0 : v17->f0x8_32 * (uint32_t)v15 + v17->f0x0_64;
            }
        }
        if (v16 != (uint64_t)a2) goto continue_b7;
        v20 = (struct s_1417561a0_34 *)a3->f0x360_64;
        if (v20 == NULL) {
            v21 = 0;
        } else {
            v21 = v20->f0x8_32;
        }
        sub_1457bcc60(v13, v21);
        v12 = a1->f0xf24_32;
    continue_b7:
        v11 = v11 + 1;
    } while (v11 < v12);
    return;
}
