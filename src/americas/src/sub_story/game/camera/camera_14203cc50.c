#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14203cc50.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/audio/audio_1411ae720.h"

int32_t sub_14203cc50(struct s_14203cc50_0 *a1, struct s_14203cc50_1 *a2)
{
    uint32_t v1, v4, v5, v8, v12, v13, v15, v18;
    uint64_t v2, v14, v16, v21, v22;
    struct s_14203cc50_32 *v3, *v19;
    int32_t v6, v20;
    void *v7, *v10, *v17, *v23;
    struct s_14203cc50_33 *v9, *v11;
    uint32_t local_2c;
    uint32_t local_28;
    uint32_t local_24;

    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a2, 3))(a2, 0x9b1f0758)   != 0), 0)) {
        sub_140019da0(a2->f0x8_32, &local_2c);
        v1 = a2->f0xc_32;
        sub_140019da0(v1, &local_24);
        if (__builtin_expect(!!(local_24 == 0), 0)) {
            v2 = (uint64_t)&g_14647d288;
        } else {
            sub_140019da0(v1, &local_28);
            v2 = (uint64_t)&local_28;
        }
        v4 = *(uint32_u *)v2;
        v3 = (struct s_14203cc50_32 *)a1->f0x0_64;
        v5 = local_2c;
        v6 = v3->f0xc8_32;
        v3->f0xc8_32 = v6 + 1;
        v7 = (void *)v3 + (int64_t)v6 * 12;
        *(uint32_u *)(v7 + 152) = v5;
        *(uint32_u *)(v7 + 156) = v4;
        *(uint8_t *)(v7 + 160) = 0;
    } else {
        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a2, 3))(a2, 0xf11195d7)   == 0), 0)) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 3))(a2, 0x919ed64a)   == 0) {
                v8 = 0;
            } else {
                v9 = (struct s_14203cc50_33 *)a2->f0x10_64;
                if (v9 == NULL) {
                    v8 = 0;
                } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 3))(v9, 0xf11195d7)   == 0) {
                    v8 = 0;
                } else {
                    v10 = (void *)a2->f0x8_64;
                    if (v10 != NULL) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 4))(v10, *(uint64_u *)(a1->f0x10_64 + 32))   == 0) {
                            v8 = 0;
                            goto L_b5;
                        }
                    }
                    v11 = (struct s_14203cc50_33 *)a2->f0x10_64;
                    if (v11 == NULL) {
                        v8 = 0;
                    } else {
                        v12 = v11->f0x8_32;
                        if (v12 == 0) {
                            v8 = 0;
                        } else {
                            sub_140019da0(v12, &local_2c);
                            *(uint32_u *)a1->f0x8_64 = local_2c;
                            v13 = v11->f0xc_32;
                            sub_140019da0(v13, &local_28);
                            if (local_28 == 0) {
                                v14 = (uint64_t)&g_1466d6148;
                            } else {
                                sub_140019da0(v13, &local_2c);
                                v14 = (uint64_t)&local_2c;
                            }
                            v8 = *(uint32_u *)v14;
                        }
                    }
                }
            }
        } else {
            sub_140019da0(a2->f0x8_32, &local_2c);
            *(uint32_u *)a1->f0x8_64 = local_2c;
            v15 = a2->f0xc_32;
            sub_140019da0(v15, &local_28);
            if (local_28 == 0) {
                v16 = (uint64_t)&g_1466d6148;
            } else {
                sub_140019da0(v15, &local_2c);
                v16 = (uint64_t)&local_2c;
            }
            v8 = *(uint32_u *)v16;
        }
    L_b5:
        v17 = (void *)a1->f0x8_64;
        v18 = *(uint32_u *)v17;
        if (v18 == 0) {
            *(uint32_u *)v17 = 0;
            return 0;
        }
        v19 = (struct s_14203cc50_32 *)a1->f0x0_64;
        v20 = v19->f0x94_32;
        v21 = ((int64_t)v20 << 2) + ((int64_t)v20 << 3);
        if (__builtin_expect(!!(v20 != 0), 0)) {
            v22 = 0;
            for (;;) {
                if (*(uint32_u *)((void *)v19 + v22 + 104) == v8) {
                    *(uint32_u *)v17 = 0;
                    return 0;
                }
                v22 = v22 + 12;
                if (v21 == v22) break;
            }
        }
        v19->f0x94_32 = v20 + 1;
        v23 = (void *)v19 + v21;
        *(uint32_u *)(v23 + 100) = v18;
        *(uint32_u *)(v23 + 104) = v8;
        *(uint8_t *)(v23 + 108) = 0;
        v17 = (void *)a1->f0x8_64;
        *(uint32_u *)v17 = 0;
    }
    return 0;
}
