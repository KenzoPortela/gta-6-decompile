#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/zlib/zlib_1455311d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14180dfc0.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/game/camera/camera_145159970.h"
#include "americas/src/sub_story/game/animation/animation_1456e9e70.h"

uint64_t sub_1455311d0(struct s_1455311d0_0 *a1, void *a2, void *a3, uint32_t a4)
{
    uint64_t v1, v3, v4, v7, v15, v17, v20, v25;
    uint32_t v2, v18;
    void *v5, *v10, *v12, *v19, *v22;
    struct s_1455311d0_34 *v6;
    int32_t v8;
    int64_t v9, v13, v14, v24;
    struct s_1455311d0_32 *v11;
    struct s_1455311d0_35 *v16;
    uint8_t v21;
    struct s_1456e9e70_0 *v23;
    struct s_1455311d0_37 *v26;
    struct s_1455311d0_0 *v27;

    v1 = a4;
    for (;;) {
        v2 = a1->f0x24_32;
        if (v2 == 0) {
            v3 = v2;
        } else {
            if (a4 == 0) {
                v3 = v2;
                break;
            }
            v4 = 0;
            v3 = 0;
            do {
                v5 = a2 + (v4 << 3);
                if (__builtin_expect(!!(*(uint64_u *)v5 != 0), 0)) {
                    v3 = (uint32_t)v3;
                } else {
                    v6 = (struct s_1455311d0_34 *)a1->f0x18_64;
                    v7 = (v3 & 0xffffffffffffff00) | 1;
                    if (__builtin_expect(!!(v6 == NULL), 0)) {
                        v3 = v7;
                        goto continue_b11;
                    }
                    v8 = *(uint32_u *)(a3 + (v4 << 2));
                    v9 = v6->f0x8_64 & v8;
                    v10 = (void *)v6 + v9 * 24;
                    v11 = v10 + 16;
                    if (v11->f0x0_64 == -2) {
                        v3 = v7;
                        goto continue_b11;
                    }
                    if (*(uint64_u *)(v10 + 24) != (uint64_t)v9) {
                        v3 = v7;
                        goto continue_b11;
                    }
                    v12 = (void *)v6 + 16;
                    v13 = v9;
                    v14 = v9;
                    for (;;) {
                        if (v13 == v9 && *(uint32_u *)(v11->f0x10_64 + 16) == (uint32_t)v8) {
                            if (v14 < 0) {
                                v3 = v7;
                                break;
                            }
                            v15 = (uint64_t)v12 + v14 * 24 + 16;
                            sub_14503e5b0(*(uint64_u *)v15);
                            *(uint64_u *)v5 = *(uint64_u *)v15;
                            v3 = (uint32_t)v3;
                            break;
                        }
                        v14 = v11->f0x0_64;
                        if (v14 == -1) {
                            v3 = v7;
                            break;
                        }
                        v11 = v12 + v14 * 24;
                        v13 = *(uint64_u *)((void *)v11 + 8);
                    }
                }
            continue_b11:
                v4 = v4 + 1;
            } while (v4 != v1);
            if (((uint8_t)v3 & 1) == 0) break;
        }
        v16 = (struct s_1455311d0_35 *)a1->f0x10_64;
        if (v16 == NULL) break;
        v17 = *(uint64_u *)(v16->f0x10_64 + 32);
        if (__builtin_expect(!!(v17 == (uint64_t)class_146638320__vf4), 0)) {
            v18 = v16->f0x50_32;
            if (v18 != 0) {
                v19 = (void *)v16 + 48;
                sub_14515adb0(v19);
                if (a4 == 0) {
                    return sub_14515ada0(v19);
                }
                v20 = 0;
                v21 = 0;
                for (;;) {
                    v22 = a2 + (v20 << 3);
                    if (*(uint64_u *)v22 == 0) {
                        v23 = (struct s_1456e9e70_0 *)v16->f0x28_64;
                        v24 = sub_1456e9e70(v23, *(uint32_u *)(a3 + (v20 << 2)));
                        if (v24 < 0) {
                            v20 = v20 + 1;
                            if (v20 == v1) break;
                            v21 = 1;
                            continue;
                        }
                        v25 = (uint64_t)v23 + v24 * 24 + 32;
                        sub_14503e5b0(*(uint64_u *)v25);
                        *(uint64_u *)v22 = *(uint64_u *)v25;
                    }
                    v20 = v20 + 1;
                    if (v1 == v20) {
                        v3 = sub_14515ada0(v19);
                        if ((v21 & 1) != 0) goto L_b21;
                        return v3;
                    }
                }
                v3 = sub_14515ada0(v19);
            } else {
                v3 = v18;
            }
        L_b21:
            v26 = (struct s_1455311d0_37 *)v16->f0x20_64;
            if (v26 == NULL) break;
            goto continue_1455312d5;
        }
        v27 = (void *)v16 + 16;
        return ((fn_t)v17)(v27, a2, a3, v1);
    continue_1455312d5:
        v17 = *(uint64_u *)(v26->f0x10_64 + 32);
        if (v17 != (uint64_t)sub_1455311d0) {
            v27 = (void *)v26 + 16;
            return ((fn_t)v17)(v27, a2, a3, v1);
        }
        a1 = (void *)v26 + 16;
    }
    return v3;
}
