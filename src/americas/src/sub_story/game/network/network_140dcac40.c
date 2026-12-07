#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140dcac40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bdce0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bde20.h"
#include "americas/src/sub_story/game/peds/peds_140225300.h"
#include "americas/src/sub_story/game/network/network_140374b30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405c78d0.h"
#include "americas/src/sub_story/game/audio/audio_140938ac0.h"
#include "americas/src/sub_story/game/audio/audio_14093a7f0.h"
#include "americas/src/sub_story/game/audio/audio_14093ba80.h"
#include "americas/src/sub_story/game/peds/peds_140ddde00.h"
#include "americas/src/sub_story/game/streaming/streaming_1410ef380.h"
#include "americas/src/sub_story/game/audio/audio_141564c90.h"
#include "americas/src/sub_story/game/camera/camera_14337ed30.h"
#include "americas/src/sub_story/game/renderer/renderer_1439df950.h"
#include "americas/src/sub_story/game/network/network_143e46030.h"
#include "americas/src/sub_story/game/network/network_143e46560.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/vfx/vfx_144ef6cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144ef6cc0.h"
#include "americas/src/sub_story/game/stats/stats_1450a1260.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_140dcac40(void *a1, struct s_140dcac40_1 *a2, uint8_t a3)
{
    struct s_140dcac40_32 *v1;
    bool v2;
    struct s_1400bde40_0 *v3;
    uint64_t v4, v9, v10;
    uint8_t v5, v6;
    uint32_t v7;
    void *v8;
    uint8_t local_168[256];
    uint8_t local_68[16];

    v1 = (struct s_140dcac40_32 *)sub_140dcade0(a2->f0x9c_32);
    v2 = a3 == 0;
    if (!v2) {
        sub_140dcaed0(a2);
    }
    if (v1 != NULL) {
        v3 = (struct s_1400bde40_0 *)sub_140dcb050(v1);
        if (v3 != NULL) {
            sub_1400bde20(v3);
        }
        v4 = VCALL(a1, 36)(a1);
        if (__builtin_expect(!!(a3 == 0), 1)) {
            if (v4 == 0) {
                return;
            }
            v5 = *(uint8_t *)(v4 + 928);
            v6 = *(uint8_t *)(v4 + 929);
            if (((v6 ^ v5) & 4) == 0) {
                if (!((v6 == 1) ^ (v5 == 1))) {
                    return;
                }
            }
        }
        sub_140dcb080(v1->f0x10_8);
    }
    if (v2) {
        return;
    }
    if ((uint8_t)sub_140dcae30(a2->f0x9c_32) == 0) {
        return;
    }
    __chkstk();
    *(ptr_u *)&local_68[8] = local_168;
    *(uint64_u *)local_68 = 64;
    sub_140dcb150(a2, local_68);
    v7 = *(uint32_u *)&local_68[4];
    if (v7 == 0) {
        return;
    }
    v8 = *(ptr_u *)&local_68[8];
    v9 = (uint64_t)v7 << 2;
    v10 = 0;
    for (;;) {
        sub_141564c90(a2, *(uint32_u *)(v8 + v10), 20.0f, 1.0f, 1, 0, 0);
        v10 = v10 + 4;
        if (v9 == v10) {
            return;
        }
    }
}

void *sub_140dcade0(uint32_t a1)
{
    uint16_t v1;
    struct s_140dcade0_32 *v2;

    if ((a1 & 0x3e0000) == 0x60000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 54) << 1));
        if (__builtin_expect(!!(v1 != 0xffff), 0)) {
            v2 = *(ptr_u *)&g_14abbeee8;
            return (void *)(v1 * v2->f0x368_64 + v2->f0x360_64);
        }
    }
    return NULL;
}

int8_t sub_140dcae30(uint32_t a1)
{
    struct s_140dcae30_32 *v1;
    uint32_t v2, v4, v5, v6, v9, v10, v11, v12, v13;
    void *v3, *v7;
    uint128_t v8;

    v1 = (struct s_140dcae30_32 *)sub_1450a16e0(a1);
    if (v1 == NULL) {
        return 0;
    }
    if (v1->f0x154_32 == 0) {
        return 0;
    }
    v2 = v1->f0x2d0_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)v1->f0x2d8_64;
    v4 = v2 - 1;
    v5 = 0x17bebab;
    for (;;) {
        v6 = v5 & v4;
        v7 = v3 + (uint64_t)v6 * 144;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, u128(0x2424242424242424, 0x2424242424242424)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                if (__builtin_expect(!!(*(uint32_u *)(v7 + ((uint64_t)v11 << 3) + 16) == 0xbdf5d5a4), 0)) {
                    v12 = v6 << 4;
                    return (v11 | v12) != -1;
                }
                v13 = (v10 - 1) & v10;
                v10 = v13;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return 0;
}

void sub_140dcaed0(struct s_140938fd0_0 *a1)
{
    struct s_1439e1760_0 *v1;
    uint32_t v2, v7, v11, v15, v16, v17;
    int32_t v3;
    uint64_t v4, v5, v6, v8, v12, v13;
    int64_t v9;
    void *v10;
    struct s_140dcaed0_32 *v14;

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_1439e1760_0 *)sub_140938fd0(a1);
    if (v1 != NULL) {
        sub_1439e1760(v1, 17, 0x45835226, -1.0f, 0xffffffff, 1);
    }
    sub_140004b40(&g_14ab03000);
    v2 = *(uint32_u *)&g_14ab03024;
    v3 = v2 - 1;
    if (v3 < 0) {
        sub_144d9dab0(&g_14ab03000); return;
    }
    v4 = ((uint64_t)(uint32_t)v3 << 3) + ((uint64_t)(uint32_t)v3 << 4);
    v5 = *(uint64_u *)&g_14ab03028;
    v6 = v4 + 24;
    v7 = v2;
    v8 = 0xffffffffffffffe8 - v4;
    v9 = (uint64_t)(uint32_t)v3 + 1;
    for (;;) {
        v10 = (void *)(v5 + v6);
        if (*(uint8_t *)(v10 - 4) != 1) goto continue_b12;
        v11 = *(uint32_u *)(v10 - 16);
        v12 = (uint64_t)v11 & 0x1ffff;
        if (v12 == 0x1ffff) {
            v13 = 0;
        } else {
            v14 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3));
            if (__builtin_expect(!!(v14 == NULL), 1)) {
                v13 = 0;
            } else {
                v15 = *(uint32_u *)(v14->f0x28_64 + (v12 << 2));
                v16 = v14->f0x30_32;
                v13 = (((v11 >> 22) ^ ((v15 >> 17) & 0x3ff)) | ((v15 & v16) ^ v16)) != 0 ? 0 : v14->f0x8_32 * (uint32_t)v12 + v14->f0x0_64;
            }
        }
        if (v13 == (uint64_t)a1) {
            memmove(v10 - 24, v10, v8 + (uint64_t)v7 * 24);
            v17 = *(uint32_u *)&g_14ab03024 - 1;
            *(uint32_u *)&g_14ab03024 = v17;
            v5 = *(uint64_u *)&g_14ab03028;
            v7 = v17;
        }
    continue_b12:
        if (v9 > 1) {
            v6 = v6 - 24;
            v8 = v8 + 24;
            v9 = v9 - 1;
        } else {
            break;
        }
    }
    sub_144d9dab0(&g_14ab03000); return;
}

void *sub_140dcb050(struct s_140dcb050_0 *a1)
{
    uint8_t v1;

    if (a1 != NULL) {
        v1 = a1->f0x10_8;
        if (v1 != 255) {
            return *(ptr_u *)(g_14aaf4228 + ((uint64_t)v1 << 3));
        }
    }
    return NULL;
}

void sub_140dcb080(int8_t a1)
{
    if (a1 < 0) {
        return;
    }
    ((void (*)(FD_ANYARGS))sub_140dcb0a0)(*(uint64_u *)(g_14aaf4228 + ((uint64_t)(uint8_t)a1 << 3)), 160); return;
}

void sub_140dcb0a0(struct s_140dcb0a0_0 *a1)
{
    uint64_t v1, v5;
    struct s_140dcb0a0_32 *v2;
    struct s_140dcb0a0_33 *v3;
    uint8_t v4;

    if (a1->f0x1414_32 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = (struct s_140dcb0a0_32 *)sub_144ef6cc0(*(uint16_u *)((void *)a1 + (v1 << 1) + 5144));
        if (v2 == NULL) goto continue_b12;
        v3 = (struct s_140dcb0a0_33 *)sub_144ef6cb0(v2->f0x270_32);
        if (v3 == NULL || v3->f0x68_32 == 0) goto continue_b12;
        if ((uint8_t)sub_14093ba80(a1, v2) == 0) {
            sub_1410ef380(v2);
        } else {
            v4 = v2->f0x82_8;
            v5 = 0;
            while (*(uint64_u *)(g_14aaf4228 + (v5 << 3)) != (uint64_t)a1) {
                if (__builtin_expect(!!(v5 == 127), 1)) {
                    v5 = 255;
                    break;
                }
                v5 = v5 + 1;
            }
            sub_1433831d0(v5, v4);
        }
    continue_b12:
        v1 = v1 + 1;
    } while (v1 < a1->f0x1414_32);
    return;
}

void sub_140dcb150(struct s_140dcb150_0 *a1, struct s_143e46150_3 *a2)
{
    uint64_t v1, v2, v7, v8, v9, v13, v15;
    struct s_140dcb150_33 *v3;
    uint32_t v4, v11, v12;
    void *v5;
    uint8_t v6;
    struct s_140dcb150_34 *v10;
    struct s_140dcb150_32 *v14;
    struct s_140dcb150_35 *v16;

    v1 = sub_144ead9e0(*(uint32_u *)(a1->f0x20_64 + 612));
    v2 = sub_1450a16e0(a1->f0x9c_32);
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_140dcb150_33 *)sub_1405c79a0(v2);
    v4 = v3->f0x4_32;
    if (v4 == 0) {
        return;
    }
    v5 = (void *)v3->f0x8_64;
    v6 = (uint8_t)v1 ^ 1;
    v7 = ((uint64_t)(uint32_t)v1 & 0xffffffffffffff00) | v6;
    v8 = (uint64_t)v4 << 3;
    v9 = 0;
    do {
        v10 = *(ptr_u *)(v5 + v9);
        v11 = (uint32_t)v10->f0x3e8_8 & 0xf;
        if (v11 > 4) goto continue_b13;
        v12 = v10->f0x3e0_32;
        switch ((uint64_t)v11) {
        case 0: case 3:
            v13 = v12;
            break;
        case 1:
            sub_143e46150(v6, v12, 0xbdf5d5a4, a2);
            goto continue_b13;
        case 2:
            goto continue_b13;
        case 4:
            v14 = (struct s_140dcb150_32 *)a1->f0x20_64;
            if (v14 == NULL) {
                v15 = 0;
            } else {
                v15 = v14->f0x60_64;
            }
            v16 = (struct s_140dcb150_35 *)sub_140dddf80(v15, v12);
            if (v16 == NULL) goto continue_b13;
            v13 = v16->f0x4_32;
            break;
        default:
            __unreachable();
        }
        if ((uint32_t)v13 != 0) {
            sub_143e47b10(v7, v13, a2);
        }
    continue_b13:
        v9 = v9 + 8;
    } while (v8 != v9);
    return;
}
