#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1401614a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006170.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_1400738c0.h"
#include "americas/src/sub_story/game/audio/audio_140076c60.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/task/ai_140151590.h"
#include "americas/src/sub_story/game/renderer/renderer_140155f70.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/system/system_1401f13d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/vfx/vfx_141b0ea60.h"
#include "americas/src/sub_story/game/scene/scene_142e669e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144ea5b80.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/audio/audio_144f21090.h"
#include "americas/src/sub_story/game/task/ai_144fe1540.h"

uint64_t sub_1401614a0(struct s_1401614a0_0 *a1, uint32_t a2, struct s_1401614a0_2 *a3)
{
    uint32_t v1, v12, v15, v16, v17, v19, v21;
    void *v2;
    uint64_t v3, v4, v5, v7, v10, v11, v13, v18, v20, v22;
    uint8_t v6;
    struct s_142e6a960_0 *v8;
    struct s_1401614a0_32 *v9;
    struct s_1401614a0_33 *v14;
    bool v23;

    v1 = a1->f0x12c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x130_64;
        v3 = ((uint64_t)v1 << 4) + (uint64_t)v2;
        for (;;) {
            v4 = ((fn_t)*(uint64_u *)(v2 + 8))(*(uint64_u *)v2, a2);
            if ((uint8_t)v4 != 0) {
                return v4;
            }
            v2 = v2 + 16;
            if ((uint64_t)v2 == v3) break;
        }
    }
    VCALL(a1, 5)(a1, a3);
    v5 = (uint64_t)((a2 >> 17) & 0x1f) * 568;
    v6 = *(uint8_t *)(g_14abbf3fb + v5);
    if (v6 != 255) {
        *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v5) + ((uint64_t)((a2 & 0x1ffff) * *(uint32_u *)(g_14abbf3c4 + v5) + v6) << 1)) = 0xffff;
    }
    v4 = sub_144f21090(a3, 19);
    if (a3 == NULL || (uint8_t)v4 != 0) {
        return v4;
    }
    if (a3->f0x12a_16 != 0) {
        v7 = a3->f0x120_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    }
    v8 = (struct s_142e6a960_0 *)a3->f0xf0_64;
    if (v8 != NULL) {
        v9 = *(ptr_u *)&g_14a9228b0;
        v10 = (uint64_t)v8 - v9->f0x10_64;
        v11 = v9->f0x28_64;
        v12 = v10 / v11;
        sub_1401616a0(v8, v10 % v11);
        sub_144ea5b80(v9, v8);
        v13 = v9->f0x40_64 + ((uint64_t)(v12 >> 5) << 2);
        *(uint32_u *)v13 = *(uint32_u *)v13 & rol32(0xfffffffe, (uint8_t)v12 & 0x1f);
    }
    sub_1401616b0((void *)a3 + 176);
    sub_1401616d0((void *)a3 + 48);
    v14 = *(ptr_u *)&g_1499aae80;
    v15 = ((uint64_t)a3 - v14->f0x0_64) / v14->f0x8_32;
    v16 = (*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2)) & 0xfffe0000) | v15;
    v18 = v14->f0x20_64;
    v17 = v16 < 0xfffe0000 ? v16 + 0x20000 : (v15 & 0x1ffff) | 0x20000;
    v19 = atomic_add32((uint64_t)&v14->f0x10_32, 0xffffffff);
    v20 = v17 & 0x1ffff;
    v21 = v17 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v14->f0x28_64 + (v20 << 2)) = ((uint32_t)v18 & 0x1ffff) | v21;
        v22 = atomic_cas64((uint64_t)&v14->f0x20_64, v18, ((v18 & 0xffffffff00000000) | v20) + 0x100000000);
        v23 = v18 == v22;
        v4 = v23 ? v18 : v22;
        if (v18 != v22) {
            v18 = v4;
        } else {
            break;
        }
    }
    if (v14->f0x18_64 != 0) {
        return sub_140189080(v14, a3);
    }
    return v4;
}

void sub_1401616a0(struct s_142e6a960_0 *a1, uint64_t a2)
{
    sub_1401619a0(a1); return;
}

void sub_1401616b0(struct s_1401616b0_0 *a1)
{
    if (__builtin_expect(!!(a1->f0x1a_16 != 0), 0)) {
        sub_144fe1540(*(uint64_u *)&g_14a95dee0 + 0x20ba0, a1->f0x18_32); return;
    }
    return;
}

void sub_1401616d0(struct s_1401616d0_0 *a1)
{
    struct s_1401616d0_32 *v1;
    uint64_t v2, v3, v4, v6, v7;
    bool v5;

    v1 = (struct s_1401616d0_32 *)a1->f0x70_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_141b0ea60(v1);
        v2 = (uint64_t)(uint16_t)(((uint32_t)(uint64_t)v1 - *(uint32_u *)&g_147ec81f8) / *(uint32_u *)&g_147ec8204) << 32;
        v3 = *(uint64_u *)&g_147ec81f0;
        for (;;) {
            v1->f0x0_16 = (uint16_t)(v3 >> 32);
            v4 = atomic_cas64((uint64_t)&g_147ec81f0, v3, (uint32_t)(v3 + 1) | (((v3 & 0xffff000000000000) | v2) + 0x1000000000000));
            v5 = v3 == v4;
            v3 = v5 ? v3 : v4;
            if (v5) break;
        }
    }
    a1->f0x3c_32 = 0;
    v6 = a1->f0x40_64;
    if (__builtin_expect(!!(v6 != 0), 0)) {
        sub_144d9c130(v6);
    }
    a1->f0x38_32 = 0;
    a1->f0x40_64 = 0;
    a1->f0x2c_32 = 0;
    v7 = a1->f0x30_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    a1->f0x28_32 = 0;
    a1->f0x30_64 = 0;
    return;
}

uint64_t sub_1401617b0(struct s_1401617b0_0 *a1, uint32_t a2, void *a3)
{
    uint32_t v1, v8, v9, v10, v12, v14;
    void *v2;
    uint64_t v3, v4, v5, v11, v13, v15;
    uint8_t v6;
    struct s_1401617b0_32 *v7;
    bool v16;

    v1 = a1->f0x12c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x130_64;
        v3 = ((uint64_t)v1 << 4) + (uint64_t)v2;
        for (;;) {
            v4 = ((fn_t)*(uint64_u *)(v2 + 8))(*(uint64_u *)v2, a2);
            if ((uint8_t)v4 != 0) {
                return v4;
            }
            v2 = v2 + 16;
            if ((uint64_t)v2 == v3) break;
        }
    }
    VCALL(a1, 5)(a1, a3);
    v5 = (uint64_t)((a2 >> 17) & 0x1f) * 568;
    v6 = *(uint8_t *)(g_14abbf41a + v5);
    if (v6 != 255) {
        *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v5) + ((uint64_t)((a2 & 0x1ffff) * *(uint32_u *)(g_14abbf3c4 + v5) + v6) << 1)) = 0xffff;
    }
    v4 = sub_144f21090(a3, 50);
    if (a3 == NULL || (uint8_t)v4 != 0) {
        return v4;
    }
    sub_1403c9020(a3 + 64);
    sub_1403c9020(a3 + 40);
    sub_140161950(a3 + 16);
    v7 = *(ptr_u *)&g_1499ab020;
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

void sub_140161950(struct s_140161950_0 *a1)
{
    void *v1;

    if (__builtin_expect(!!((uint8_t)sub_140006170(a1->f0x4_32) != 0), 0)) {
        if ((uint8_t)sub_140d0d800(a1->f0xc_32) == 0) {
            sub_144ec8b40();
            v1 = (void *)sub_140c1a840();
            sub_1401f13d0(v1, a1->f0x4_32);
        }
        a1->f0x4_32 = 0;
    }
    return;
}

void sub_1401619a0(struct s_142e6a960_0 *a1)
{
    uint32_t v1, v2, v5, v7, v9;
    bool v3, v6, v11, v15;
    uint64_t v4;
    int64_t v8, v10, v12, v13, v14;
    uint64_t local_38;

    v1 = *(uint32_u *)&g_14a9228b8;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_14a9228b8, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 == v2) {
                sub_142e6a960(a1);
                sub_140465670(&g_14a9228b8); return;
            }
            v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
        } else {
            v4 = v1;
            v5 = atomic_cas32((uint64_t)&g_14a9228b8, v1, v1 + 0x10000);
            v6 = v1 == v5;
            if (v1 != v5) {
                v1 = v6 ? v4 : (uint64_t)v5;
                continue;
            }
            v7 = ((uint32_t)*(uint64_u *)&g_14a9228c8 >> 7) & 0xffffff;
            if (v7 != 0) {
                v8 = *(uint64_u *)&g_14a9228c8;
                v9 = v7;
                for (;;) {
                    if (__builtin_expect(!!(v8 < 4294967296), 0)) {
                        pause();
                        v8 = *(uint64_u *)&g_14a9228c8;
                    } else {
                        v10 = atomic_cas64((uint64_t)&g_14a9228c8, (uint64_t)v8, (uint64_t)(v8 + -4294967296));
                        v11 = v8 == v10;
                        v12 = v11 ? v8 : v10;
                        if (v8 == v12) goto L_b17;
                        v8 = v12;
                    }
                    if (v9 == 1) break;
                    v9 = v9 - 1;
                }
            }
            v13 = *(uint64_u *)&g_14a9228c8;
            do {
                local_38 = v13;
                for (; v13 <= 4294967295; v13 = local_38) {
                    if ((uint8_t)sub_140006180(&g_14a9228c8, 1, &local_38) != 0) goto L_b17;
                }
                v14 = atomic_cas64((uint64_t)&g_14a9228c8, (uint64_t)v13, (uint64_t)(v13 + -4294967296));
                v15 = v13 == v14;
                v13 = v15 ? v13 : v14;
            } while (local_38 != (uint64_t)v13);
        L_b17:
            v1 = v4;
        }
    }
}
