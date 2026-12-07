#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140a0e850.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/task/ai_140140f80.h"

void sub_140a0e850(void)
{
    uint32_t v1;
    void *v2, *v7, *v8, *v12, *v16, *v17, *v19;
    uint64_t v3, v4, v5, v6;
    uint8_t v9, v10, v11, v13, v18, v20, v21, v22, v23, v24, v25, v26, v27, v28;
    bool v14;
    struct s_140a0e850_32 *v15;

    v1 = *(uint32_u *)&g_14983bdfc;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_14983be00;
    v3 = (uint64_t)v1 * 224;
    v4 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe8d0 << 1) * 3;
    v5 = v4 + 1;
    v6 = 0;
    do {
        v7 = v2 + v6;
        v8 = v7 + 201;
        v9 = *(uint8_t *)v8;
        if ((v9 & 2) == 0) goto continue_140a0ea04;
        v10 = *(uint8_t *)(v7 + 121);
        v11 = v10 < 2;
        v12 = v7 + 120;
        v13 = *(uint8_t *)v12;
        v14 = v13 == 2;
        if ((((uint8_t)(v10 - 2) < 3) & (v13 < 2)) == 0 && (v11 & v14) == 0) goto continue_140a0ea04;
        v15 = *(ptr_u *)(v7 + 208);
        if (v15 == NULL || (v15->f0xcb_8 & 1) != 0) goto continue_140a0ea04;
        v16 = (void *)v15->f0x40_64;
        if (v16 == NULL) goto continue_140a0ea04;
        v17 = v16 + v4;
        v18 = *(uint8_t *)(v17 + 24);
        if (v18 != 30) {
            v19 = *(ptr_u *)(v16 + ((uint64_t)v18 << 3) + 160);
            if (v19 != NULL && (*(uint8_t *)(v19 + 18) & 4) == 0) goto L_b26;
        }
        v20 = *(uint8_t *)(v16 + v5 + 24);
        if (v20 != 30) {
            v19 = *(ptr_u *)(v16 + ((uint64_t)v20 << 3) + 160);
            if (v19 != NULL && (*(uint8_t *)(v19 + 18) & 4) == 0) goto L_b26;
        }
        v21 = *(uint8_t *)(v17 + 26);
        if (v21 != 30) {
            v19 = *(ptr_u *)(v16 + ((uint64_t)v21 << 3) + 160);
            if (v19 != NULL && (*(uint8_t *)(v19 + 18) & 4) == 0) goto L_b26;
        }
        v22 = *(uint8_t *)(v17 + 27);
        if (v22 != 30) {
            v19 = *(ptr_u *)(v16 + ((uint64_t)v22 << 3) + 160);
            if (v19 != NULL && (*(uint8_t *)(v19 + 18) & 4) == 0) goto L_b26;
        }
        v23 = *(uint8_t *)(v17 + 28);
        if (v23 != 30) {
            v19 = *(ptr_u *)(v16 + ((uint64_t)v23 << 3) + 160);
            if (v19 != NULL && (*(uint8_t *)(v19 + 18) & 4) == 0) goto L_b26;
        }
        v24 = *(uint8_t *)(v17 + 29);
        if (v24 == 30) goto continue_140a0ea04;
        v19 = *(ptr_u *)(v16 + ((uint64_t)v24 << 3) + 160);
        if (v19 == NULL || (*(uint8_t *)(v19 + 18) & 4) != 0) goto continue_140a0ea04;
    L_b26:
        v25 = *(uint8_t *)(v19 + 281);
        v26 = v25;
        if ((v25 & 0x10) == 0) {
            if (*(uint8_t *)(v19 + 278) == 0) {
                v26 = v25 | *(uint8_t *)(v19 + 282);
            }
            if ((v26 & 8) != 0) goto continue_140a0ea04;
        }
        *(uint8_t *)v12 = v10;
        v27 = v9 & 0xfd;
        v28 = *(uint8_t *)(v7 + 133);
        *(uint8_t *)(v7 + 132) = v28;
        *(uint8_t *)v8 = v27;
        v15->f0x78_8 = v10;
        v15->f0x84_8 = v28;
        v15->f0xc9_8 = v27;
    continue_140a0ea04:
        v6 = v6 + 224;
    } while (v3 != v6);
    return;
}
