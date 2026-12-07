#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140e427c0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_140c39770.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"

void sub_140e427c0(struct class_1465b2740 *a1, void *a2, struct s_140e427c0_2 *a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v2, v3, v7, v11, v12, v14;
    struct s_140e427c0_32 *v4;
    uint64_t v5, v8, v10, v13, v16, v17;
    void *v6, *v15, *v18, *v19;
    struct s_140e427c0_33 *v9;
    struct s_140e427c0_35 *v20;
    struct s_140e427c0_36 *v21;
    struct s_140e427c0_34 *v22;
    uint32_t local_48;
    uint32_t local_44;

    v1 = a5;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        v2 = 0;
        *(uint32_u *)a2 = v2;
        return;
    }
    v3 = a3->f0x14_32;
    if (v3 == 0) {
        v2 = 0;
        *(uint32_u *)a2 = v2;
        return;
    }
    v4 = (struct s_140e427c0_32 *)a3->f0x18_64;
    v5 = (uint64_t)v3 << 6;
    while (v4->f0x0_32 != v1) {
        if (v5 == 64) {
            v2 = 0;
            *(uint32_u *)a2 = v2;
            return;
        }
        v4 = (void *)v4 + 64;
        v5 = v5 - 64;
    }
    v6 = (void *)v4->f0x38_64;
    local_48 = a4;
    if (v6 == NULL) {
        v7 = v4->f0xc_32;
        if (v7 == 0) {
            v2 = 0;
            *(uint32_u *)a2 = v2;
            return;
        }
        v8 = v7;
        v9 = (struct s_140e427c0_33 *)v4->f0x10_64;
    } else {
        v10 = VCALL(v6, 3)(v6, v5);
        v11 = v4->f0xc_32;
        if (v11 == 0) {
            v2 = 0;
            *(uint32_u *)a2 = v2;
            return;
        }
        v9 = (struct s_140e427c0_33 *)v4->f0x10_64;
        if ((uint32_t)v10 == 1) {
            sub_140e427c0(a1, &local_44, a3, local_48, v9->f0x4_32);
            v12 = local_44;
            goto L_b11;
        }
        v8 = v11;
    }
    v13 = (v8 << 6) + (uint64_t)v9;
    v12 = 0;
    for (;;) {
        v14 = v9->f0xc_32;
        if (v14 == 0) break;
        v15 = (void *)v9->f0x10_64;
        v16 = (uint64_t)v14 << 3;
        v17 = 0;
        for (;;) {
            v18 = v15 + v17;
            v19 = *(ptr_u *)v18;
            if (v19 == NULL) goto continue_b26;
            v20 = (struct s_140e427c0_35 *)VCALL(v19, 1)(v19);
            if (v20->f0x68_32 == *(uint32_u *)(*(uint64_u *)&g_146de03d8 + 104)) {
                v21 = *(ptr_u *)v18;
                if (v21->f0x10_32 == 0xda61d916 && v21->f0x18_8 != 0) break;
            }
            if (v12 != 0) {
                v2 = 0;
                *(uint32_u *)a2 = v2;
                return;
            }
            v12 = v9->f0x4_32;
        continue_b26:
            v17 = v17 + 8;
            if (v16 == v17) goto L_b11;
        }
        v9 = (void *)v9 + 64;
        if ((uint64_t)v9 == v13) {
            v2 = 0;
            *(uint32_u *)a2 = v2;
            return;
        }
    }
L_b11:
    if (v12 != 0) {
        v22 = (struct s_140e427c0_34 *)sub_140521fa0(a1->f0x2fc_32, a1->f0x300_64, local_48);
        if (__builtin_expect(!!(v22 == NULL || v22->f0x8_32 == v12), 0)) {
            v2 = v12;
        } else {
            v2 = 0;
        }
        *(uint32_u *)a2 = v2;
        return;
    }
    v2 = 0;
    *(uint32_u *)a2 = v2;
    return;
}
