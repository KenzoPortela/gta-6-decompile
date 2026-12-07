#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455a3760.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_142462d30.h"
#include "americas/src/sub_story/game/peds/peds_144eb7050.h"

int32_t sub_1455a3760(void *a1, uint32_t a2, void *a3, void *a4)
{
    uint64_t r10;
    struct s_1455a3760_32 *v1;
    uint64_t v2, v3, v5, v29;
    uint8_t v4;
    uint32_t v6, v7, v8, v10, v14, v15, v16, v19, v20, v21, v24, v25, v26, v27, v28, v30;
    void *v9, *v11, *v12, *v13, *v17, *v18, *v22, *v23;

    v1 = (struct s_1455a3760_32 *)sub_144eb7050(a1, a2 - 1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = __clobbered_rcx;
        v3 = (r10 & 0xffffffffffff0000) | 0xffff;
    } else {
        v4 = v1->f0x2c_8;
        if (__builtin_expect(!!(v4 == 1), 0)) {
            v2 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14a9e88c0 + ((uint64_t)v1->f0x14_16 << 3) + 3120) + 16);
            v5 = (uint64_t)(uint32_t)(int16_t)v1->f0x26_16 << 5;
            v3 = 0;
            v6 = *(uint32_u *)(v2 + v5 + 4);
            *(uint32_u *)a4 = v6;
        } else {
            v7 = *(uint32_u *)(a1 + ((uint64_t)(a2 - 2) << 3));
            if (v4 != 2) {
                if (__builtin_expect(!!(v4 != 3 || (int32_t)v1->f0xc_32 > -1), 0)) {
                    return 0;
                }
                v2 = *(uint64_u *)&g_14a9e88c0;
                v8 = (int16_t)v1->f0x26_16;
                v9 = *(ptr_u *)(*(uint64_u *)(v2 + ((uint64_t)v1->f0x14_16 << 3) + 3120) + 16);
                v10 = *(uint32_u *)(v9 + ((uint64_t)v8 << 5) + 4);
                v11 = *(ptr_u *)(v2 + ((uint64_t)(uint16_t)v10 << 3) + 3120);
                if (v11 != NULL) {
                    v12 = *(ptr_u *)v11;
                    if (v12 != NULL) {
                        v13 = v12 + (uint64_t)(v10 >> 16) * 52;
                        v14 = *(uint32_u *)(v13 + 20);
                        if (v14 != v7 && *(uint8_t *)(v13 + 43) <= 4) {
                            v15 = v14;
                            v3 = 0;
                            *(uint32_u *)a4 = v15;
                            *(uint16_u *)a3 = v3;
                            return (v2 & 0xffffffffffffff00) | 1;
                        }
                    }
                }
                v16 = *(uint32_u *)(v9 + ((uint64_t)(v8 + 1) << 5) + 4);
                v3 = *(uint64_u *)(v2 + ((uint64_t)(uint16_t)v16 << 3) + 3120);
                if (v3 != 0) {
                    v17 = *(ptr_u *)v3;
                    if (v17 != NULL) {
                        v18 = v17 + (uint64_t)(v16 >> 16) * 52;
                        v19 = *(uint32_u *)(v18 + 20);
                        if (v19 != v7) {
                            v3 = (v3 & 0xffffffffffff0000) | 1;
                            if (*(uint8_t *)(v18 + 43) < 5) {
                                v20 = v19;
                                *(uint32_u *)a4 = v20;
                                *(uint16_u *)a3 = v3;
                                return (v2 & 0xffffffffffffff00) | 1;
                            }
                        }
                    }
                }
                v21 = *(uint32_u *)(v9 + ((uint64_t)(v8 + 2) << 5) + 4);
                v22 = *(ptr_u *)(v2 + ((uint64_t)(uint16_t)v21 << 3) + 3120);
                if (v22 == NULL) {
                    return 0;
                }
                v23 = *(ptr_u *)v22;
                if (v23 != NULL) {
                    v2 = (uint64_t)v23 + (uint64_t)(v21 >> 16) * 52;
                    v24 = *(uint32_u *)(v2 + 20);
                    if (v24 != v7) {
                        if (*(uint8_t *)(v2 + 43) < 5) {
                            v25 = v24;
                            v3 = (v3 & 0xffffffffffff0000) | 2;
                            *(uint32_u *)a4 = v25;
                            *(uint16_u *)a3 = v3;
                            return (v2 & 0xffffffffffffff00) | 1;
                        }
                    }
                }
                return 0;
            }
            v26 = (int16_t)v1->f0x26_16;
            v2 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14a9e88c0 + ((uint64_t)v1->f0x14_16 << 3) + 3120) + 16);
            v27 = *(uint32_u *)(v2 + ((uint64_t)v26 << 5) + 4);
            if (__builtin_expect(!!(v27 != v7), 0)) {
                v28 = v27;
                v3 = 0;
                *(uint32_u *)a4 = v28;
            } else {
                v29 = (uint64_t)(v26 + 1) << 5;
                v3 = (r10 & 0xffffffffffff0000) | 1;
                v30 = *(uint32_u *)(v2 + v29 + 4);
                *(uint32_u *)a4 = v30;
            }
        }
    }
    *(uint16_u *)a3 = v3;
    return (v2 & 0xffffffffffffff00) | 1;
}
