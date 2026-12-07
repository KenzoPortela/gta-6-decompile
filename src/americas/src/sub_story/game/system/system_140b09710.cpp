#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140b09710.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/system/system_140069300.h"
#include "americas/src/sub_story/game/audio/audio_1400738c0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/audio/audio_14008eee0.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/system/system_1400f85a0.h"
#include "americas/src/sub_story/game/system/system_1400f8800.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_140151590.h"
#include "americas/src/sub_story/game/task/ai_1401516f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140155f70.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c91f0.h"
#include "americas/src/sub_story/game/system/system_1408b82f0.h"
#include "americas/src/sub_story/game/system/system_1413df480.h"
#include "americas/src/sub_story/game/task/ai_1433d6ab0.h"
#include "americas/src/sub_story/game/system/system_143bfe440.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/audio/audio_144f21090.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"
#include "americas/src/sub_story/game/frontend/frontend_14558bf40.h"

uint64_t sub_140b09710(uint32_t a1)
{
    uint64_t v1, v3, v6, v7, v8;
    uint32_t v2;
    int8_t v4;
    uint16_t v5;
    void *v9;

    v1 = (uint64_t)((a1 >> 17) & 0x1f) * 568;
    v2 = *(uint32_u *)(g_14abbf3c4 + v1);
    if (v2 == 0) {
        return (uint64_t)g_14abbf3b0;
    }
    v3 = v1 + (uint64_t)g_14abbf3b0;
    v4 = *(uint8_t *)(g_14abbf41f + v1);
    if (v4 != 255) {
        v5 = *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)(v2 * (a1 & 0x1ffff) + v4) << 1));
        if (v5 != 0xffff) {
            v6 = *(uint64_u *)(g_14abbf3e0 + v1) + ((uint32_t)v4 << 4);
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                v8 = v5 * *(uint64_u *)(v6 + 8);
                v9 = *(ptr_u *)(*(uint64_u *)(g_14abbf3b8 + v1) + ((uint64_t)v4 << 3));
                return VCALL(v9, 2)(v9, a1, v7 + v8, v8);
            }
        }
    }
    return v3;
}

uint64_t sub_140b097a0(struct s_140b097a0_0 *a1, uint32_t a2, struct s_140b099b0_0 *a3)
{
    uint32_t v1, v8, v9, v10, v12, v14;
    void *v2;
    uint64_t v3, v4, v5, v11, v13, v15;
    uint8_t v6;
    struct s_140b097a0_32 *v7;
    bool v16;

    v1 = a1->f0x12c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x130_64;
        v3 = ((uint64_t)v1 << 4) + (uint64_t)v2;
        for (;;) {
            v4 = ((fn_t)*(uint64_u *)(((char *)(v2)) + 8))(*(uint64_u *)v2, a2);
            if ((uint8_t)v4 != 0) {
                return v4;
            }
            v2 = ((char *)(v2)) + 16;
            if ((uint64_t)v2 == v3) break;
        }
    }
    VCALL(a1, 5)(a1, a3);
    v5 = (uint64_t)((a2 >> 17) & 0x1f) * 568;
    v6 = *(uint8_t *)(g_14abbf41f + v5);
    if (v6 != 255) {
        *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v5) + ((uint64_t)((a2 & 0x1ffff) * *(uint32_u *)(g_14abbf3c4 + v5) + v6) << 1)) = 0xffff;
    }
    v4 = sub_144f21090(a3, 55);
    if (a3 == NULL || (uint8_t)v4 != 0) {
        return v4;
    }
    sub_140b099b0(a3);
    v7 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ab038));
    v8 = ((uint64_t)a3 - v7->f0x0_64) / v7->f0x8_32;
    v9 = (*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8;
    v11 = v7->f0x20_64;
    v10 = v9 < 0xfffe0000 ? v9 + 0x20000 : (v8 & 0x1ffff) | 0x20000;
    v12 = atomic_add32((uint64_t)&v7->f0x10_32, 0xffffffff);
    v13 = v10 & 0x1ffff;
    v14 = v10 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v7->f0x28_64 + (v13 << 2)) = ((uint32_t)v11 & 0x1ffff) | v14;
        v15 = atomic_cas64((uint64_t)&v7->f0x20_64, v11, ((v11 & 0xffffffff00000000) | v13) + 0x100000000);
        v16 = v11 == v15;
        v4 = v16 ? v11 : v15;
        if (v11 != v15) {
            v11 = v4;
        } else {
            break;
        }
    }
    if (v7->f0x18_64 != 0) {
        return sub_140189080(v7, a3);
    }
    return v4;
}

void sub_140b09920(struct s_140b09920_0 *a1, struct s_140b09920_1 *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    v1 = a1->f0x9c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0xa0_64;
        v3 = ((uint64_t)v1 << 4) + (uint64_t)v2;
        do {
            ((fn_t)*(uint64_u *)(((char *)(v2)) + 8))(*(uint64_u *)v2);
            v2 = ((char *)(v2)) + 16;
        } while ((uint64_t)v2 != v3);
    }
    sub_140b09970(((struct s_140086830_43 *)(a2)));
    a2->f0x8_64 = 0;
    return;
}

void sub_140b09970(struct s_140b09970_0 *a1)
{
    if ((a1->f0x8_8 & 1) != 0) {
        return;
    }
    VCALL(a1, 4)(a1); return;
}

void class_1465358c0::vf4()
{
    uint64_t v1;

    v1 = this->f0x8_64;
    this->f0x8_64 = v1 | 1;
    sub_140b09af0(((struct s_140069300_0 *)(*(uint64_u *)&g_14ab5d000)), ((struct s_1400016d0_33 *)(v1 & 0xfffffffffffffff0)), 0, 0); return;
}

void sub_140b099b0(struct s_140b099b0_0 *a1)
{
    uint64_t v1, v2, v3;

    a1->f0x44_32 = 0;
    v1 = a1->f0x48_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    a1->f0x40_32 = 0;
    a1->f0x48_64 = 0;
    a1->f0x34_32 = 0;
    v2 = a1->f0x38_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_144d9c130(v2);
    }
    a1->f0x30_32 = 0;
    a1->f0x38_64 = 0;
    a1->f0x24_32 = 0;
    v3 = a1->f0x28_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0x20_32 = 0;
    a1->f0x28_64 = 0;
    return;
}

void sub_140b09a30(struct s_140b09a30_0 *a1, uint64_t a2)
{
    struct s_140b09a30_33 *v1;
    struct s_140b09a30_34 *v2;
    struct s_140b09a30_35 *v3;
    uint32_t v4, v9, v11;
    uint64_t v5, v7, v8, v10;
    uint8_t v6;

    if ((int32_t)a1->f0x4_32 < 56) {
        return;
    }
    v1 = ((struct s_140b09a30_33 *)(*(ptr_u *)(a1->f0x8_64 + 440)));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140b09a30_34 *)v1->f0x10_64;
    if (v2 == NULL) {
        return;
    }
    v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab038));
    v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
    if (__builtin_expect(!!(v1->f0x8_16 != 0), 0)) {
        v5 = 0;
        do {
            sub_14558bf40(((struct s_1407625d0_1 *)(*(uint64_u *)(v1->f0x0_64 + (v5 << 3)))), v4);
            v5 = v5 + 1;
        } while (v5 < v1->f0x8_16);
        v2 = (struct s_140b09a30_34 *)v1->f0x10_64;
        if (v2 == NULL) {
            return;
        }
    }
    v7 = (v4 >> 3) & 0x1ffc;
    v6 = (uint8_t)v4 & 0x1f;
    v8 = v2->f0x10_64 + v7;
    v9 = atomic_or32(v8, shl32(1, v6));
    sub_144e98dd0(((struct s_14179e3c0_0 *)(v2)), v4, 2);
    v10 = v2->f0x10_64 + v7;
    v11 = atomic_and32(v10, rol32(0xfffffffe, v6));
    return;
}

void sub_140b09af0(struct s_140069300_0 *a1, struct s_140b09af0_1 *a2, uint32_t a3, uint8_t a4)
{
    struct s_140b09af0_32 *v1;
    int32_t v2, v6, v10;
    uint64_t v3, v7, v11;
    int64_t v4, v8, v12;
    struct s_140b09af0_33 *v5;
    struct s_140b09af0_34 *v9;
    struct s_140b09af0_35 *v13;
    struct s_140b09af0_36 *v14;

    v1 = (struct s_140b09af0_32 *)sub_1400f85a0(a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x24_32 - 1;
    if (v2 >= 0) {
        if ((uint8_t)a3 == 0) {
            v3 = (uint32_t)v2;
            do {
                sub_144f917a0(a1, ((struct s_140090fb0_0 *)(*(uint64_u *)(v1->f0x28_64 + (v3 << 3)))), (__clobbered_r8 & 0xffffffffffffff00) | 1, 0);
                v3 = v3 - 1;
            } while (v3 != -1);
        } else {
            v4 = (uint64_t)(uint32_t)v2 + 1;
            for (;;) {
                v5 = ((struct s_14016e410_2 *)(*(ptr_u *)(v1->f0x28_64 + (v4 << 3) - 8)));
                if ((v5->f0x70_8 & 2) != 0) {
                    sub_144f917a0(a1, ((struct s_140090fb0_0 *)(v5)), (__clobbered_r8 & 0xffffffffffffff00) | 1, 0);
                }
                if (v4 > 1) {
                    v4 = v4 - 1;
                } else {
                    break;
                }
            }
        }
    }
    v6 = v1->f0x34_32 - 1;
    if (v6 >= 0) {
        if ((uint8_t)a3 == 0) {
            v7 = (uint32_t)v6;
            do {
                sub_1408b82f0(((struct s_140094bc0_1 *)(*(uint64_u *)(v1->f0x38_64 + (v7 << 3)))));
                v7 = v7 - 1;
            } while (v7 != -1);
        } else {
            v8 = (uint64_t)(uint32_t)v6 + 1;
            for (;;) {
                v9 = ((struct s_14008eee0_36 *)(*(ptr_u *)(v1->f0x38_64 + (v8 << 3) - 8)));
                if (v9->f0x65_8 == 1) {
                    sub_1408b82f0(((struct s_140094bc0_1 *)(v9)));
                }
                if (v8 > 1) {
                    v8 = v8 - 1;
                } else {
                    break;
                }
            }
        }
    }
    v10 = v1->f0x44_32 - 1;
    if (v10 >= 0) {
        if ((uint8_t)a3 == 0) {
            v11 = (uint32_t)v10;
            do {
                sub_1413df480(((struct s_1413df490_0 *)(*(uint64_u *)(v1->f0x48_64 + (v11 << 3)))));
                v11 = v11 - 1;
            } while (v11 != -1);
        } else {
            v12 = (uint64_t)(uint32_t)v10 + 1;
            for (;;) {
                v13 = ((struct s_1403c9200_33 *)(*(ptr_u *)(v1->f0x48_64 + (v12 << 3) - 8)));
                if (v13->f0x35_8 == 1) {
                    sub_1413df480(((struct s_1413df490_0 *)(v13)));
                }
                if (v12 > 1) {
                    v12 = v12 - 1;
                } else {
                    break;
                }
            }
        }
    }
    v14 = (struct s_140b09af0_36 *)v1->f0x58_64;
    if (v14 != NULL && ((uint8_t)a3 == 0 || v14->f0x6a_8 == 1)) {
        sub_143bfe440(v1);
        sub_1433d73a0(a1, ((struct s_1433d73a0_1 *)(v14)));
    }
    if (v1->f0x24_32 != 0 || v1->f0x34_32 != 0 || v1->f0x44_32 != 0 || v1->f0x58_64 != 0) {
        sub_140069300(a1, a2, v1); return;
    }
    sub_1400f8800(a1, v1);
    v1->f0x60_8 = 0;
    if (a4 != 0) {
        sub_140b09710(a2->f0x9c_32); return;
    }
    return;
}
