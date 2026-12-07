#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142447090.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140013c30.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/peds/peds_141713020.h"

void sub_142447090(struct s_142447090_0 *a1, struct s_142447090_1 *a2)
{
    int32_t v1;
    uint32_t v2, v7, v9, v10, v11, v16, v17, v20, v22, v23, v24;
    uint64_t v3, v4, v5, v6, v13, v18, v19;
    struct s_142447090_34 *v8;
    void *v12, *v25;
    uint8_t v14;
    struct s_142447090_32 *v15;
    struct s_142447090_33 *v21;
    uint8_t local_29;

    if (a2 == NULL) {
        v1 = a1->f0x3894_32;
        a1->f0x3894_32 = v1 - 1;
        if (v1 > 1) {
            return;
        }
        v2 = a1->f0x707c_32;
        if (v2 == 0) {
            a1->f0x3894_64 = 0x1ffff00000000;
            return;
        }
        v3 = (uint64_t)v2 << 3;
        v4 = 0;
        v5 = 0x1ffff;
        do {
            v6 = (uint64_t)a1 + v4 + 0x7080;
            v7 = *(uint32_u *)v6;
            if (v7 == 0x1ffff) goto continue_b14;
            v8 = *(ptr_u *)&g_1499fc910;
            v9 = v7 & (uint32_t)v5;
            v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
            if ((v7 ^ v10) > (uint32_t)v5 || (v11 = v8->f0x30_32, (v10 & v11) != v11)) goto continue_b14;
            v12 = (void *)v8->f0x0_64;
            if (v12 == NULL) goto continue_b14;
            v13 = v9 * v8->f0x8_32;
            local_29 = 0;
            ((void (*)(FD_ANYARGS))sub_1417131b0)(v12 + v13, 7, &local_29,   &v5);
            if (local_29 == 1) {
                *(uint32_u *)v6 = 0x1ffff;
            }
        continue_b14:
            v4 = v4 + 8;
        } while (v3 != v4);
        a1->f0x3894_64 = 0x1ffff00000000;
    } else {
        v14 = a2->f0x30_8;
        v15 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v14 << 3));
        v16 = (uint32_t)(((uint64_t)a2 - v15->f0x0_64) / v15->f0x8_32) & 0x1ffff;
        a1->f0x3898_32 = (((uint32_t)v14 & 0x1f) << 17) | v16 | ((*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) << 5) & 0xffc00000);
        a1->f0x3894_32 = a1->f0x3894_32 + 1;
        v17 = a1->f0x707c_32;
        if (v17 == 0) {
            return;
        }
        v18 = (uint64_t)v17 << 3;
        v19 = 0;
        do {
            v20 = *(uint32_u *)((void *)a1 + v19 + 0x7080);
            if (v20 == 0x1ffff) goto continue_b8;
            v21 = *(ptr_u *)&g_1499fc910;
            v22 = v20 & 0x1ffff;
            v23 = *(uint32_u *)(v21->f0x28_64 + ((uint64_t)v22 << 2));
            if ((v20 ^ v23) > 0x1ffff) goto continue_b8;
            v24 = v21->f0x30_32;
            if ((v23 & v24) != v24) goto continue_b8;
            v25 = (void *)v21->f0x0_64;
            if (v25 != NULL) {
                sub_1404ce620(v25 + v22 * v21->f0x8_32, 7);
            }
        continue_b8:
            v19 = v19 + 8;
        } while (v18 != v19);
    }
    return;
}
