#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1419754a0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/scene/scene_140ed14d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141901440.h"

void class_1463964c0::vf6()
{
    struct s_1419754a0_32 *v1;
    uint32_t v2, v9, v10, v12, v14, v19, v21, v22, v26, v27, v28, v33;
    void *v3, *v4, *v8, *v15, *v16, *v32;
    uint64_t v5, v6, v7, v17, v18, v24, v25, v29, v30, v31;
    struct s_1419754a0_33 *v11;
    uint8_t v13;
    struct s_1419754a0_34 *v20;
    int32_t v23;

    v1 = ((struct s_140ed14d0_32 *)(*(ptr_u *)&g_147ed56c8));
    if (v1 != NULL) {
        v2 = v1->f0x14_32;
        if (v2 != 0) {
            v3 = (void *)v1->f0x18_64;
            v4 = *(ptr_u *)&g_14ab83ec0;
            v5 = (uint64_t)v2 << 2;
            v6 = v5 - 4;
            v7 = 0;
            for (;;) {
                v8 = ((char *)(v3)) + v7;
                v9 = *(uint32_u *)v8;
                if (v9 != 0 && v9 + (uint64_t)v4 == (uint64_t)this) break;
                v7 = v7 + 4;
                if (v5 == v7) goto L_b10;
            }
            if (v6 == v7) {
                v10 = v2;
            } else {
                memmove(v8, ((char *)(v8)) + 4, v5 - v7 - 4);
                v10 = v1->f0x14_32;
            }
            v1->f0x14_32 = v10 - 1;
            v1->f0x22_8 = 1;
            v1->f0x21_8 = v1->f0x20_8;
        }
    }
L_b10:
    v11 = ((struct s_140ed14d0_32 *)(*(ptr_u *)&g_148568440));
    if (v11 == NULL) {
        return;
    }
    v12 = this->f0x8_32;
    if (v12 == 0) {
        return;
    }
    v13 = v11->f0x20_8;
    if (v13 != 1 || v11->f0x21_8 == 1) {
        v14 = v11->f0x14_32;
        if (v14 == 0) {
            return;
        }
        v15 = (void *)v11->f0x18_64;
        v16 = *(ptr_u *)&g_14ab83ec0;
        v17 = (uint64_t)v14 << 2;
        v18 = 0;
        for (;;) {
            v19 = *(uint32_u *)(((char *)(v15)) + v18);
            v20 = ((struct s_140ed14d0_33 *)(((char *)(v16)) + v19));
            if (*(uint32_u *)((v19 != 0 ? (uint64_t)v20 : (uint64_t)v19) + 32) == v12) {
                v21 = v14;
                break;
            }
            v18 = v18 + 4;
            if (v17 == v18) {
                return;
            }
        }
    } else {
        v22 = v11->f0x14_32;
        v23 = v22 - 1;
        if (v23 < 0) {
            return;
        }
        v15 = (void *)v11->f0x18_64;
        v16 = *(ptr_u *)&g_14ab83ec0;
        v24 = 0;
        v25 = (uint32_t)v23;
        for (;;) {
            v26 = (uint32_t)(v24 + v25) >> 1;
            v27 = *(uint32_u *)(((char *)(v15)) + ((uint64_t)v26 << 2));
            v20 = ((struct s_140ed14d0_33 *)(((char *)(v16)) + v27));
            v28 = *(uint32_u *)((v27 != 0 ? (uint64_t)v20 : (uint64_t)v27) + 32);
            if (v28 == v12) {
                v21 = v22;
                break;
            }
            if (v28 > v12) {
                v25 = v26 - 1;
            } else {
                v24 = v26 + 1;
            }
            if ((int32_t)v24 > (int32_t)v25) {
                return;
            }
        }
    }
    if (v20 == NULL || v20->f0x19_8 != 1) {
        return;
    }
    if (v21 == 0) {
        VCALL(v20, 0)(v20, 1); return;
    }
    v29 = (uint64_t)v21 << 2;
    v30 = v29 - 4;
    v31 = 0;
    for (;;) {
        v32 = ((char *)(v15)) + v31;
        v33 = *(uint32_u *)v32;
        if ((v33 == 0 ? (uint64_t)v33 : (uint64_t)v16 + v33) == (uint64_t)v20) break;
        v31 = v31 + 4;
        if (v29 == v31) {
            VCALL(v20, 0)(v20, 1); return;
        }
    }
    if (v30 != v31) {
        memmove(v32, ((char *)(v32)) + 4, v29 - v31 - 4);
        v21 = v11->f0x14_32;
    }
    v11->f0x14_32 = v21 - 1;
    v11->f0x22_8 = 1;
    v11->f0x21_8 = v13;
    VCALL(v20, 0)(v20, 1); return;
}
