#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_141a21d80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/network/network_140300830.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/camera/camera_1407e4b60.h"
#include "americas/src/sub_story/game/camera/camera_140808f30.h"
#include "americas/src/sub_story/game/stats/stats_140d8f5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140fa98f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/script/script_1457fa570.h"
#include "americas/src/sub_story/game/frontend/frontend_145807a70.h"
#include "americas/src/sub_story/game/frontend/frontend_145807a90.h"
#include "americas/src/sub_story/game/script/script_1458e3020.h"
#include "americas/src/sub_story/game/task/ai_145d0a6a0.h"
#include "americas/src/sub_story/game/task/ai_145d0a9a0.h"
#include "americas/src/sub_story/game/task/ai_145d0aa40.h"

uint64_t sub_141a21d80(struct s_141a21d80_0 *a1, struct s_141a21df0_0 *a2, uint8_t a3)
{
    if (a3 != 0) {
        return sub_141a21d90(a1, a2);
    }
    return a1->f0x60_64;
}

uint64_t sub_141a21d90(struct s_141a21d90_0 *a1, struct s_141a21df0_0 *a2)
{
    void *v1;
    uint64_t v2;

    a1->f0x60_64 = 0;
    v1 = (void *)sub_141a21df0(a2);
    a1->f0x60_64 = (uint64_t)v1;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = sub_145807a70(a2, v1);
        a1->f0x68_64 = v2;
        if (v2 != 0) {
            sub_145807a90(a2, a1->f0x60_64);
            return a1->f0x60_64;
        }
        a1->f0x60_64 = 0;
    }
    return 0;
}

uint64_t sub_141a21df0(struct s_141a21df0_0 *a1)
{
    struct s_141a21df0_32 *v1;

    if (sub_140d914c0(*(uint64_u *)&g_149dc5c30 + 104, a1->f0x70_32) != 0) {
        v1 = (struct s_141a21df0_32 *)a1->f0x50_64;
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            if ((uint8_t)sub_141a21e50(v1->f0x80_32, a1) != 0) {
                return sub_141a22030(a1->f0x50_64, a1);
            }
        }
    }
    return 0;
}

int8_t sub_141a21e50(float a1, struct s_141a21eb0_0 *a2)
{
    uint8_t v1;
    uint64_t v2, v3, v4;

    if (__builtin_expect(!!((uint8_t)sub_141a21eb0(a2) != 0), 0)) {
        v1 = 0;
    } else {
        v2 = *(uint64_u *)&g_146df5b88;
        v3 = v2 >> 32;
        v4 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + v3;
        *(uint64_u *)&g_146df5b88 = v4;
        v1 = a1 > (float)(int32_t)((uint32_t)v4 & 0x7fff) * 3.051851e-5f;
    }
    return v1;
}

int8_t sub_141a21eb0(struct s_141a21eb0_0 *a1)
{
    uint32_t v1, v3, v4, v9, v11, v12, v16, v18, v19;
    struct s_141a21eb0_32 *v2;
    void *v5, *v13, *v20;
    struct s_141a21eb0_33 *v6;
    uint8_t v7, v8, v15, v22;
    struct s_141a21eb0_34 *v10;
    struct s_141a21eb0_35 *v14;
    struct s_141a21eb0_36 *v17;
    struct s_141a21eb0_37 *v21;

    v1 = a1->f0x0_32;
    if (v1 != 0x1ffff) {
        v2 = *(ptr_u *)&g_14abb6918;
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0) {
            if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
                v5 = (void *)v2->f0x0_64;
                if (v5 != NULL) {
                    v6 = (struct s_141a21eb0_33 *)sub_144e23bb0(*(uint32_u *)(v5 + v3 * v2->f0x8_32 + 156));
                    if (v6 != NULL) {
                        v7 = 1;
                        v8 = v6->f0x10_32;
                        if ((v8 & 4) != 0 || ((v8 & 1) != 0 && v6->f0x230_32 != 0)) {
                            return v7;
                        }
                    }
                }
            }
        }
    }
    v9 = a1->f0xc_32;
    if (v9 != 0x1ffff) {
        v10 = *(ptr_u *)&g_14abb6918;
        v11 = v9 & 0x1ffff;
        v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
        if ((~v12 & v10->f0x30_32) == 0) {
            if ((v12 & 0x7fe0000) == (v9 & 0xfffe0000)) {
                v13 = (void *)v10->f0x0_64;
                if (v13 != NULL) {
                    v14 = (struct s_141a21eb0_35 *)sub_144e23bb0(*(uint32_u *)(v13 + v11 * v10->f0x8_32 + 156));
                    if (v14 != NULL) {
                        v7 = 1;
                        v15 = v14->f0x10_32;
                        if ((v15 & 4) != 0 || ((v15 & 1) != 0 && v14->f0x230_32 != 0)) {
                            return v7;
                        }
                    }
                }
            }
        }
    }
    v16 = a1->f0x18_32;
    if (v16 == 0x1ffff) {
        return 0;
    }
    v17 = *(ptr_u *)&g_14abb6918;
    v18 = v16 & 0x1ffff;
    v19 = *(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2));
    if ((~v19 & v17->f0x30_32) != 0) {
        return 0;
    }
    if ((v19 & 0x7fe0000) != (v16 & 0xfffe0000)) {
        return 0;
    }
    v20 = (void *)v17->f0x0_64;
    if (v20 == NULL) {
        return 0;
    }
    v21 = (struct s_141a21eb0_37 *)sub_144e23bb0(*(uint32_u *)(v20 + v18 * v17->f0x8_32 + 156));
    if (v21 != NULL) {
        v7 = 1;
        v22 = v21->f0x10_32;
        if ((v22 & 4) != 0 || ((v22 & 1) != 0 && v21->f0x230_32 != 0)) {
            return v7;
        }
    }
    return 0;
}

uint64_t sub_141a22030(struct s_141a22030_0 *a1, struct s_141a22030_1 *a2)
{
    uint64_t v1, v5, v6, v8, v11, v12, v17, v21;
    uint16_t v2;
    void *v3, *v4, *v9, *v15, *v19;
    int32_t v7, v10, v13, v14, v16, v18;
    struct s_145d0aa40_1 *v20;
    struct s_145d0aa40_0 *v22;
    uint8_t local_78[56];

    v1 = sub_140300ce0(a2->f0x4_32, a2->f0x10_32);
    v2 = a1->f0x68_16;
    *(uint32_u *)&local_78[4] = 0;
    if (v2 == 0) {
        return 0;
    }
    *(ptr_u *)&local_78[24] = a2;
    v3 = (void *)a2 + 124;
    *(uint64_u *)&local_78[48] = v2;
    v4 = (void *)sub_144d9c140(8, (uint64_t)v2 << 3);
    *(ptr_u *)&local_78[8] = v4;
    *(uint32_u *)local_78 = v2;
    *(ptr_u *)&local_78[16] = v4;
    *(ptr_u *)&local_78[40] = v3;
    v5 = 0;
    v6 = 0;
    v7 = v2;
    do {
        v8 = sub_1457fa570(v3, (uint32_t)v1, (uint32_t)v5);
        v9 = *(ptr_u *)(a1->f0x60_64 + (v5 << 3));
        v10 = ((uint8_t (*)(FD_ANYARGS))VCALL(v9, 6))(v9, __noarg, (uint32_t)v5)   ^ (uint32_t)v1;
        v11 = sub_1458e3020(v3, v10);
        if ((uint8_t)v8 == 0 || (uint8_t)v11 == 0) goto continue_b12;
        v12 = sub_140300cf0(a1->f0x60_64, a1->f0x68_16, (uint32_t)v5);
        if (__builtin_expect(!!((uint32_t)v6 != v7), 0)) {
            v13 = v7;
        } else {
            *(uint64_u *)&local_78[32] = v12;
            v14 = (v7 < 2 ? 1 : v7 >> 1) + v7;
            v4 = (void *)sub_144d9c140(8, (uint64_t)v14 << 3);
            v15 = *(ptr_u *)&local_78[16];
            if (__builtin_expect(!!(v7 != 0), 0)) {
                memcpy(v4, v15, (uint64_t)v7 << 3);
            }
            if (v15 != NULL) {
                sub_144d9c130(v15);
            }
            v12 = *(uint64_u *)&local_78[32];
            *(ptr_u *)&local_78[8] = v4;
            *(uint32_u *)local_78 = v14;
            v13 = v14;
        }
        v3 = *(ptr_u *)&local_78[40];
        v16 = v6 + 1;
        *(ptr_u *)&local_78[16] = v4;
        *(uint32_u *)&local_78[4] = v16;
        *(uint64_u *)(v4 + ((uint64_t)(uint32_t)v6 << 3)) = v12;
        v6 = v16;
        v7 = v13;
    continue_b12:
        v5 = v5 + 1;
    } while (*(uint64_u *)&local_78[48] != v5);
    if (__builtin_expect(!!((uint32_t)v6 != 0), 0)) {
        v17 = (uint32_t)v6;
        sub_145d0a6a0(v4, v4 + (v17 << 3), v17);
        sub_145d0a9a0(local_78);
        v18 = *(uint32_u *)&local_78[4];
        v19 = *(ptr_u *)&local_78[8];
        if (v18 != 0) {
            v20 = *(ptr_u *)&local_78[24];
            v21 = 0;
            for (;;) {
                v22 = *(ptr_u *)(v19 + (v21 << 3));
                if ((uint8_t)sub_145d0aa40(v22, v20) != 0) break;
                v21 = v21 + 1;
                if (v18 == v21) {
                    v22 = NULL;
                    sub_144d9c130(v19);
                    return (uint64_t)v22;
                }
            }
            sub_144d9c130(v19);
            return (uint64_t)v22;
        }
    } else {
        v19 = *(ptr_u *)&local_78[8];
    }
    if (v19 == NULL) {
        v22 = NULL;
    } else {
        v22 = NULL;
        sub_144d9c130(v19);
    }
    return (uint64_t)v22;
}
