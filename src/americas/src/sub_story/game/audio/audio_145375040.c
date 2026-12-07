#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145375040.h"
#include "americas/src/sub_story/game/peds/peds_140003c80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145375040(void *a1, uint32_t a2, float a3)
{
    void *v1, *v2, *v4, *v10, *v19, *v20, *v21, *v22, *v28, *v29;
    int32_t v3, v8, v9, v13, v16;
    uint64_t v5;
    struct s_145375040_32 *v6, *v15;
    struct s_145375040_33 *v7;
    int64_t v11, v12, v23, v24, v25;
    float v14;
    uint32_t v17, v18, v26, v27;

    v1 = a1 + (uint64_t)a2 * 48;
    v2 = v1 + 8;
    v3 = *(uint32_u *)v2;
    if (v3 < 1) {
        return;
    }
    v4 = *(ptr_u *)v1;
    v5 = 0;
    for (;;) {
        v6 = *(ptr_u *)(v4 + (v5 << 3));
        if (v6 != NULL) break;
        v5 = v5 + 1;
        if ((uint64_t)v3 == v5) {
            return;
        }
    }
    for (;;) {
        v7 = (struct s_145375040_33 *)v6->f0x8_64;
        if (__builtin_expect(!!(v7 == NULL), 0)) {
            v6 = (struct s_145375040_32 *)v6->f0x10_64;
            if (v6 == NULL) {
                v8 = *(uint32_u *)v2;
                v9 = v5 + 1;
                if (v9 < v8) {
                    v10 = *(ptr_u *)v1;
                    v11 = (int64_t)v9 + 1;
                    for (;;) {
                        v6 = *(ptr_u *)(v10 + (v11 << 3) - 8);
                        v12 = v11 + 1;
                        if (v6 != NULL || v11 >= v8) {
                            break;
                        } else {
                            v11 = v12;
                        }
                    }
                    v5 = v11 - 1;
                }
            }
        } else {
            v13 = v5 + 1;
            v14 = v7->f0x10_f32 - a3;
            v7->f0x10_f32 = v14;
            v15 = (struct s_145375040_32 *)v6->f0x10_64;
            v16 = *(uint32_u *)v2;
            if (__builtin_expect(!!(((v13 < v16) & (v15 == NULL)) != 1), 0)) {
                if (0.0f > v14) {
                    sub_144d9c180(v7);
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 24);
                    v17 = *(uint32_u *)v2;
                    if (v17 != 0) {
                        v18 = v6->f0x0_32;
                        v19 = (void *)(*(uint64_u *)v1 + ((uint64_t)(v18 % v17) << 3));
                        v20 = *(ptr_u *)v19;
                        if (v20 != NULL) {
                            if (v18 == *(uint32_u *)v20) goto L_b21;
                            for (;;) {
                                v21 = *(ptr_u *)(v20 + 16);
                                if (v21 == NULL) break;
                                if (v18 == *(uint32_u *)v21) {
                                    v19 = v20 + 16;
                                    v20 = v21;
                                    goto L_b21;
                                }
                                v20 = v21;
                            }
                        }
                    }
                }
                v6 = v15;
                goto L_b13;
            }
            v22 = *(ptr_u *)v1;
            if (__builtin_expect(!!(!(0.0f > v14)), 1)) {
                v23 = (int64_t)v13 + 1;
                for (;;) {
                    v6 = *(ptr_u *)(v22 + (v23 << 3) - 8);
                    v24 = v23 + 1;
                    if (v6 != NULL || v23 >= v16) {
                        break;
                    } else {
                        v23 = v24;
                    }
                }
                v5 = v23 - 1;
                goto L_b13;
            }
            v25 = (int64_t)v13 + 1;
            for (;;) {
                v15 = *(ptr_u *)(v22 + (v25 << 3) - 8);
                if (v15 != NULL) break;
                if (v25 < v16) {
                    v25 = v25 + 1;
                } else {
                    break;
                }
            }
            v5 = v25 - 1;
            sub_144d9c180(v7);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 24);
            v26 = *(uint32_u *)v2;
            if (v26 == 0) {
                v6 = v15;
                goto L_b13;
            }
            v27 = v6->f0x0_32;
            v19 = (void *)(*(uint64_u *)v1 + ((uint64_t)(v27 % v26) << 3));
            v20 = *(ptr_u *)v19;
            if (v20 == NULL) {
                v6 = v15;
                goto L_b13;
            }
            if (v27 != *(uint32_u *)v20) {
                for (;;) {
                    v28 = *(ptr_u *)(v20 + 16);
                    if (v28 == NULL) {
                        v6 = v15;
                        goto L_b13;
                    }
                    if (v27 == *(uint32_u *)v28) {
                        v19 = v20 + 16;
                        v20 = v28;
                        break;
                    }
                    v20 = v28;
                }
            }
        L_b21:
            *(uint64_u *)v19 = *(uint64_u *)(v20 + 16);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v20, 24);
            v29 = v1 + 16;
            *(uint32_u *)v29 = *(uint32_u *)v29 - 1;
            v6 = v15;
        }
    L_b13:
        if (v6 == NULL) break;
    }
    return;
}
