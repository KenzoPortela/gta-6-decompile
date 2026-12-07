#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141b21600.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140090d20.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/peds/peds_14023a120.h"
#include "americas/src/sub_story/game/streaming/streaming_1406dea10.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6e7d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6e800.h"
#include "americas/src/sub_story/game/task/ai_140d880e0.h"
#include "americas/src/sub_story/game/task/ai_140d88200.h"
#include "americas/src/sub_story/game/audio/audio_141221450.h"
#include "americas/src/sub_story/game/audio/audio_143b5d170.h"
#include "americas/src/sub_story/game/task/ai_1453b77f0.h"

void sub_141b21600(struct class_14652ba50 *a1, struct s_143b5d240_2 *a2, uint64_t a3, struct s_141b21600_3 *a4, uint64_t a5)
{
    struct s_140d88200_1 *v1;
    void *v2, *v5, *v10, *v11, *v14, *v18, *v21, *v24, *v29;
    uint32_t v3, v4, v12, v20, v22, v23, v31;
    uint64_t v6, v8, v9, v13, v16, v17, v25, v27, v28;
    struct s_141b21600_34 *v7, *v15, *v19, *v26;
    struct s_143b5d240_2 *v30;

    v1 = (struct s_140d88200_1 *)a5;
    v2 = (void *)a1->f0x30_64;
    v3 = a1->f0x2c_32;
    if (__builtin_expect(!!(v3 == 0), 1)) {
        v4 = 0;
        v5 = v2;
    } else {
        v6 = (uint64_t)v3 << 3;
        v5 = v2 + v6;
        if (__builtin_expect(!!(a4 == NULL), 0)) {
            do {
                v7 = *(ptr_u *)v2;
                if (VCALL(v7, 21)(v7)   == (uint64_t)a2) {
                    v5 = v2;
                    break;
                }
                v2 = v2 + 8;
                v6 = v6 - 8;
            } while (v6 != 0);
            v4 = a1->f0x2c_32;
            v2 = (void *)a1->f0x30_64;
            a3 = (uint32_t)a3;
        } else {
            v8 = a4->f0x0_64;
            v9 = 0;
            for (;;) {
                v10 = v2 + v9;
                if (*(uint64_u *)(*(uint64_u *)v10 + 160) == v8) {
                    v4 = v3;
                    v5 = v10;
                    break;
                }
                v9 = v9 + 8;
                if (v6 == v9) {
                    v4 = v3;
                    break;
                }
            }
        }
    }
    if (__builtin_expect(!!((uint64_t)v5 == (uint64_t)v2 + ((uint64_t)v4 << 3)), 0)) {
        v11 = (void *)a1->f0x50_64;
        v12 = a1->f0x4c_32;
        if (__builtin_expect(!!(v12 != 0), 0)) {
            v13 = (uint64_t)v12 << 3;
            v14 = v11 + v13;
            for (;;) {
                v15 = *(ptr_u *)v11;
                if (a4 == NULL) {
                    if (VCALL(v15, 21)(v15)   == (uint64_t)a2) break;
                } else if (v15->f0xa0_64 == a4->f0x0_64) break;
                v11 = v11 + 8;
                v16 = v13 - 8;
                if (v13 == 8) {
                    v11 = v14;
                    break;
                }
                v13 = v16;
            }
            v17 = a1->f0x4c_32;
            v18 = v11;
            a3 = (uint32_t)a3;
            v11 = (void *)a1->f0x50_64;
        } else {
            v17 = 0;
            v18 = v11;
        }
        if (__builtin_expect(!!((uint64_t)v18 != (uint64_t)v11 + (v17 << 3)), 0)) {
            v19 = *(ptr_u *)v18;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v19, 5))(v19)   == 0) {
                v20 = v19->f0x44_32;
                if (v20 == v19->f0x40_32) {
                    if ((uint8_t)sub_141221600(v20, v19->f0x48_64, v1) == 0) {
                        return;
                    }
                }
                sub_1406dffe0(a1, v18);
                sub_140a6e800(a1, v19);
                sub_140d88200(v19, v1, 0xffffffff); return;
            }
        } else {
            v21 = (void *)a1->f0x40_64;
            v22 = a1->f0x3c_32;
            if (v22 == 0) {
                v23 = 0;
                v24 = v21;
            } else {
                v25 = (uint64_t)v22 << 3;
                v24 = v21 + v25;
                if (__builtin_expect(!!(a4 == NULL), 1)) {
                    for (;;) {
                        v26 = *(ptr_u *)v21;
                        if (VCALL(v26, 21)(v26)   == (uint64_t)a2) break;
                        if (v25 == 8) {
                            v23 = a1->f0x3c_32;
                            v21 = (void *)a1->f0x40_64;
                            a3 = (uint32_t)a3;
                            goto L_b16;
                        }
                        v21 = v21 + 8;
                        v25 = v25 - 8;
                    }
                    if ((uint64_t)v21 != ((uint64_t)a1->f0x3c_32 << 3) + a1->f0x40_64) {
                        v24 = v21;
                        goto L_b17;
                    }
                    a3 = (uint32_t)a3;
                    goto L_b27;
                }
                v27 = a4->f0x0_64;
                v28 = 0;
                for (;;) {
                    v29 = v21 + v28;
                    if (*(uint64_u *)(*(uint64_u *)v29 + 160) == v27) break;
                    v28 = v28 + 8;
                    if (v25 == v28) {
                        v23 = v22;
                        goto L_b16;
                    }
                }
                v23 = v22;
                v24 = v29;
            }
        L_b16:
            if ((uint64_t)v24 == (uint64_t)v21 + ((uint64_t)v23 << 3)) {
                if (a4 == NULL) goto L_b27;
                v30 = (struct s_143b5d240_2 *)sub_141b21900(a4->f0xc_32, a4->f0x10_64);
                a2 = v30 != NULL ? v30 : a2;
                a3 = (uint32_t)a3;
                goto L_b27;
            }
        L_b17:
            v19 = *(ptr_u *)v24;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v19, 5))(v19)   == 0) {
                v31 = v19->f0x44_32;
                if (v31 != v19->f0x40_32) {
                    sub_140d88200(v19, v1, 0xffffffff); return;
                }
                if ((uint8_t)sub_141221600(v31, v19->f0x48_64, v1) != 0) {
                    sub_140d88200(v19, v1, 0xffffffff); return;
                }
            }
        }
        return;
    }
    v19 = *(ptr_u *)v5;
    sub_140a6e7d0(a1, v5);
    sub_140a6e800(a1, v19);
    sub_140d88200(v19, v1, 0xffffffff); return;
L_b27:
    v19 = (struct s_141b21600_34 *)sub_1406df8b0(a1, a2, a3, a4, 0, 0, 0);
    if (v19 != NULL) {
        sub_140a6e800(a1, v19);
        sub_140d88200(v19, v1, 0xffffffff); return;
    }
    return;
}

void *sub_141b21900(int32_t a1, void *a2)
{
    struct s_141b21900_32 *v1;
    uint64_t v2, v5;
    uint32_t v3;
    void *v4;
    struct s_141b21900_33 *v6;

    if (a1 < 1) {
        return NULL;
    }
    v1 = *(ptr_u *)&g_14ab5d000;
    v2 = (uint64_t)(uint32_t)a1 << 3;
    v3 = v1->f0x0_32;
    v4 = (void *)v1->f0x8_64;
    v5 = 0;
    do {
        v6 = (struct s_141b21900_33 *)sub_1453b77f0(v3, v4, *(uint64_u *)(a2 + v5));
        if (v6 != NULL && (v6->f0x53_8 & 8) == 0) {
            return (void *)v6;
        }
        v5 = v5 + 8;
    } while (v2 != v5);
    return NULL;
}
