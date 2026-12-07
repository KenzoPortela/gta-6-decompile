#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1412810b0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"

void sub_1412810b0(void *a1, struct s_1412810b0_1 *a2)
{
    uint64_t v1, v5, v6, v12, v13;
    struct s_1412810b0_32 *v2;
    uint32_t v3, v4, v7, v9, v10, v11, v14, v16;
    void *v8, *v15;

    if (__builtin_expect(!!(a2->f0x2c_32 + 2 > 2), 0)) {
        if (a2->f0x30_32 + 2 >= 3) {
            return;
        }
    }
    v1 = VCALL(a1, 24)(a1);
    v2 = *(ptr_u *)(v1 != 0 ? v1 : (int64_t)(int32_t)a2->f0x94_32 * 24 + (uint64_t)g_147bc8d40);
    if (v2 == NULL) {
        return;
    }
    if (a2->f0x2c_32 + 2 <= 2) {
        v3 = v2->f0x8_32;
        if (v3 == 0) {
            v4 = 0xffffffff;
        } else if ((int32_t)v3 < 1) {
            v4 = 0xffffffff;
        } else {
            v5 = 0;
            v6 = v3 - 1;
            do {
                v7 = (uint32_t)(v5 + v6) >> 1;
                if (v3 > v7) {
                    v8 = (void *)v2 + ((uint64_t)v7 << 3);
                    v9 = *(uint32_u *)(v8 + 12);
                    if (v9 >= 0xacc14901) {
                        if (v9 == 0xacc14901) {
                            v4 = *(uint32_u *)(v8 + 16);
                            goto L_b14;
                        }
                        v6 = v7 - 1;
                        continue;
                    }
                }
                v5 = v7 + 1;
            } while ((int32_t)v5 <= (int32_t)v6);
            v4 = 0xffffffff;
        }
    L_b14:
        a2->f0x2c_32 = v4;
    }
    if (a2->f0x30_32 + 2 > 2) {
        return;
    }
    v10 = v2->f0x8_32;
    if (v10 == 0) {
        v11 = 0xffffffff;
        a2->f0x30_32 = v11;
        return;
    }
    if ((int32_t)v10 < 1) {
        v11 = 0xffffffff;
        a2->f0x30_32 = v11;
        return;
    }
    v12 = 0;
    v13 = v10 - 1;
    do {
        v14 = (uint32_t)(v12 + v13) >> 1;
        if (v10 > v14) {
            v15 = (void *)v2 + ((uint64_t)v14 << 3);
            v16 = *(uint32_u *)(v15 + 12);
            if (v16 >= 0x73b773a4) {
                if (v16 == 0x73b773a4) {
                    v11 = *(uint32_u *)(v15 + 16);
                    a2->f0x30_32 = v11;
                    return;
                }
                v13 = v14 - 1;
                continue;
            }
        }
        v12 = v14 + 1;
    } while ((int32_t)v12 <= (int32_t)v13);
    v11 = 0xffffffff;
    a2->f0x30_32 = v11;
    return;
}
