#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd8830.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_140060170.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/text/text_140341fc0.h"
#include "americas/src/sub_story/game/task/ai_1403d5e50.h"
#include "americas/src/sub_story/game/vfx/vfx_140524190.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/audio/audio_1407aafc0.h"
#include "americas/src/sub_story/game/peds/peds_140c32040.h"
#include "americas/src/sub_story/game/streaming/streaming_140c32580.h"
#include "americas/src/sub_story/game/streaming/streaming_140c63c80.h"
#include "americas/src/sub_story/game/system/system_140f9dc80.h"
#include "americas/src/sub_story/game/physics/physics_140fdaec0.h"
#include "americas/src/sub_story/game/network/network_1416e7ca0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe40.h"
#include "americas/src/sub_story/game/peds/peds_145162130.h"
#include "americas/src/sub_story/game/peds/peds_1458c2850.h"

void sub_141bd8830(uint32_t a1, struct s_141bd8830_1 *a2, struct s_141bd8830_2 *a3, struct s_141bd8830_3 *a4)
{
    struct s_141bd8830_32 *v1;
    struct s_141bd8830_33 *v2;
    uint8_t v3, v4, v31;
    struct s_141bd8830_37 *v5;
    uint32_t v6, v7, v8, v10, v12, v14, v17, v18, v19, v22, v23, v26, v30, v33;
    struct s_141bd8830_34 *v9;
    struct s_141bd8830_35 *v11;
    uint64_t v13, v15, v20, v25, v28, v29;
    void *v16, *v21, *v24, *v27;
    struct s_141bd8830_36 *v32;
    uint32_t local_64;
    uint8_t local_60[8];
    uint64_t local_58;
    uint64_t local_50;
    uint32_t local_44;

    v1 = (struct s_141bd8830_32 *)sub_144e8f430(a2->f0x20_64 + 16, *(uint32_u *)&g_14999e8a4);
    v2 = (struct s_141bd8830_33 *)sub_145162130(a2->f0x9c_32);
    if (__builtin_expect(!!((uint8_t)sub_144fbbe40(a2->f0xb4_32, a2->f0xcc_32) == 0 && a2->f0x30_8 == 4), 0)) {
        v3 = (uint32_t)v2->f0x54_16 >> 15;
    } else {
        v3 = 0;
    }
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    if (v1->f0x20_8 != 1) {
        v4 = a2->f0x30_8;
        v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v4 << 3));
        v6 = (uint32_t)(((uint64_t)a2 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
        ((void (*)(FD_ANYARGS))sub_1458c2850)((((uint32_t)v4 & 0x1f) << 17) | v6 | ((*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) << 5) & 0xffc00000), 0); return;
    }
    v7 = 0;
    for (;;) {
        if (v7 >= v1->f0xc_32) break;
        v8 = v7;
        v9 = (struct s_141bd8830_34 *)sub_1407abda0(v1->f0x10_64, v7);
        v10 = v9->f0x5c_32;
        *(uint32_u *)local_60 = v10;
        if (v10 == 0) goto continue_b20;
        local_58 = (uint64_t)v9;
        v11 = (struct s_141bd8830_35 *)sub_141bd8c00(a1, a2, v9);
        if (v11 == NULL) goto continue_b20;
        local_50 = (uint64_t)v11;
        local_44 = v7;
        if (__builtin_expect(!!(v3 != 0), 0)) {
            v12 = 0;
            do {
                sub_140c32040(v11, sub_1407abda0(v9->f0x60_64, v12), 1);
                v13 = sub_1407abda0(v9->f0x60_64, v12);
                v14 = a4->f0x4_32;
                if (v14 != a4->f0x0_32) {
                    v15 = v14;
                } else {
                    sub_140fdaec0(a4, (v14 < 2 ? 1 : v14 >> 1) + v14);
                    v15 = a4->f0x4_32;
                }
                v16 = (void *)a4->f0x8_64;
                a4->f0x4_32 = v15 + 1;
                *(uint64_u *)(v16 + ((uint64_t)(uint32_t)v15 << 3)) = v13;
                v12 = v12 + 1;
                local_64 = v12;
            } while (*(uint32_u *)local_60 != v12);
        } else {
            v17 = 0;
            do {
                sub_140c32040(v11, sub_1407abda0(v9->f0x60_64, v17), 1);
                v18 = v17 + 1;
                v17 = v18;
            } while (*(uint32_u *)local_60 != v17);
        }
        v19 = a3->f0x4_32;
        if (__builtin_expect(!!(v19 != a3->f0x0_32), 0)) {
            v20 = v19;
            v21 = (void *)a3->f0x8_64;
        } else {
            v22 = (v19 < 2 ? 1 : v19 >> 1) + v19;
            v21 = (void *)sub_144d9c140(8, (uint64_t)v22 << 3);
            v23 = a3->f0x4_32;
            if (__builtin_expect(!!(v23 != 0), 0)) {
                v24 = (void *)a3->f0x8_64;
                *(ptr_u *)local_60 = v21;
                memcpy(v21, v24, (uint64_t)v23 << 3);
                v21 = *(ptr_u *)local_60;
            }
            v25 = a3->f0x8_64;
            if (v25 != 0) {
                *(ptr_u *)local_60 = v21;
                sub_144d9c130(v25);
                v21 = *(ptr_u *)local_60;
            }
            a3->f0x8_64 = (uint64_t)v21;
            a3->f0x0_32 = v22;
            v20 = a3->f0x4_32;
        }
        a3->f0x4_32 = v20 + 1;
        *(ptr_u *)(v21 + ((uint64_t)(uint32_t)v20 << 3)) = v11;
        if ((v9->f0x54_8 & 8) != 0) {
            v26 = v2->f0x2c_32;
            if (v26 != 0) {
                v27 = (void *)v2->f0x30_64;
                v28 = (uint64_t)v26 << 3;
                v29 = 0;
                do {
                    v11 = *(ptr_u *)(v27 + v29);
                    v29 = v29 + 8;
                    v11->f0xf8_32 = v11->f0xf8_32 | 0x1000;
                } while (v28 != v29);
            }
        }
        v30 = v9->f0x50_32;
        if (v30 != 0) {
            sub_141bd8d20(v30, v2->f0x4c_32, v11);
            v7 = v8;
        } else {
            v7 = v8;
        }
    continue_b20:
        v7 = v7 + 1;
    }
    v31 = a2->f0x30_8;
    v32 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v31 << 3));
    v33 = (uint32_t)(((uint64_t)a2 - v32->f0x0_64) / v32->f0x8_32) & 0x1ffff;
    ((void (*)(FD_ANYARGS))sub_141bd8b80)((((uint32_t)v31 & 0x1f) << 17) | v33 | ((*(uint32_u *)(v32->f0x28_64 + ((uint64_t)v33 << 2)) << 5) & 0xffc00000), 0); return;
}

void sub_141bd8b80(uint32_t a1)
{
    uint32_t v1, v7, v8;
    void *v2, *v3;
    uint64_t v4, v5, v6;

    sub_140004b40(&g_148967fd0);
    v1 = *(uint32_u *)&g_148967ff4;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        sub_144d9dab0(&g_148967fd0); return;
    }
    v2 = *(ptr_u *)&g_148967ff8;
    v3 = v2;
    v4 = (uint64_t)v1 << 2;
    for (; *(uint32_u *)v3 != a1; v4 = v5) {
        v3 = v3 + 4;
        v5 = v4 - 4;
        if (v4 == 4) {
            sub_144d9dab0(&g_148967fd0); return;
        }
    }
    v6 = (uint64_t)v3 - (uint64_t)v2;
    v7 = v6 >> 2;
    if ((int32_t)(uint32_t)(v6 >> 2) >= 0) {
        v8 = v1 - 1;
        if (v8 != (uint32_t)(v6 >> 2)) {
            *(uint32_u *)(v2 + ((uint64_t)((uint32_t)(v6 >> 2) & 0x7fffffff) << 2)) = *(uint32_u *)(v2 + ((uint64_t)v8 << 2));
            v7 = *(uint32_u *)&g_148967ff4 - 1;
        }
        *(uint32_u *)&g_148967ff4 = v7;
    }
    sub_144d9dab0(&g_148967fd0); return;
}

struct s_141bd8c00_16 *sub_141bd8c00(uint32_t a1, uint64_t a2, struct s_141bd8c00_2 *a3)
{
    struct s_141bd8c00_32 *v1;
    struct s_141bd8c00_16 *v2;
    uint8_t v3, v4, v7;
    uint32_t v5;
    uint64_t v6;

    v1 = (struct s_141bd8c00_32 *)sub_1407abda0(a3->f0x60_64, 0);
    v2 = (struct s_141bd8c00_16 *)sub_141bd8c90(a1, a2, a3->f0x4_32, v1->f0x114_32);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return v2;
    }
    v3 = v2->f0x10d_8 | 2;
    v2->f0x10d_8 = v3;
    v4 = (v3 & 0xdf) | ((a3->f0x54_8 << 2) & 0x20);
    v2->f0x10d_8 = v4;
    v5 = a3->f0x50_32;
    if (v5 != 0) {
        v6 = sub_141bd8ce0(v5, __noarg, __noarg);
        v7 = ((uint16_t)v6 != 0xffff) << 2;
    } else {
        v7 = 0;
    }
    v2->f0x10d_8 = (v4 & 0xfb) | v7;
    return v2;
}

uint64_t sub_141bd8c90(uint32_t a1, struct s_1416e7f10_0 *a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v2;

    if (a3 != 0) {
        v1 = sub_140060170(a3);
        if (v1 != 0) {
            sub_1416e7f10(a2);
            v2 = sub_140c32580(a1, a2, v1, 0, a4);
            return v2;
        }
    }
    return 0;
}

int32_t sub_141bd8ce0(uint32_t a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v2;
    struct s_141bd8ce0_32 *v3;

    v1 = *(uint32_u *)&g_148d3bd50;
    v2 = (a3 & 0xffffffffffff0000) | 0xffff;
    if (v1 == 0) {
        return v2;
    }
    v3 = *(ptr_u *)(*(uint64_u *)&g_148d3bd48 + ((uint64_t)(a1 % v1) << 3));
    for (; v3 != NULL; v3 = v3->f0x8_64) {
        if (v3->f0x0_32 == a1) {
            v2 = v3->f0x4_16;
            break;
        }
    }
    return v2;
}

void sub_141bd8d20(uint32_t a1, uint32_t a2, uint32_t a3)
{
    int16_t v1, v3;
    uint64_t v2, v6;
    void *v4;
    uint8_t v5, v7;

    v1 = (uint16_t)sub_141bd8ce0(a1, __noarg, a3);
    if (v1 == 0xffff) {
        return;
    }
    v2 = *(uint64_u *)&g_148d3bd38 + (uint64_t)v1 * 24;
    v3 = *(uint16_u *)(v2 + 16);
    if (v3 != 0) {
        v4 = *(ptr_u *)(v2 + 8);
        v5 = 0;
        do {
            v6 = v5;
            if (*(uint32_u *)(v4 + v6 * 24) == a2) {
                *(uint32_u *)(*(uint64_u *)&g_148d3bd30 + (uint64_t)v1 * 40 + 28) = v6;
                return;
            }
            v7 = v5 + 1;
            v5 = v7;
        } while (v3 > (uint16_t)v5);
    }
    v6 = 0;
    *(uint32_u *)(*(uint64_u *)&g_148d3bd30 + (uint64_t)v1 * 40 + 28) = v6;
    return;
}
