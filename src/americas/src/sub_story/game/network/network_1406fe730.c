#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1406fe730.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1456d2580.h"

uint64_t sub_1406fe730(struct s_1406fe730_0 *a1, uint64_t a2, void *a3)
{
    struct s_1406fe930_0 *v1;

    v1 = *(ptr_u *)a3;
    if (a1->f0x40_8 != 1) {
        return sub_14538dff0(v1);
    }
    return sub_1406fe930(v1, (void *)a1 + 16);
}

uint64_t sub_1406fe750(struct s_1406fe750_0 *a1, uint64_t a2, void *a3)
{
    struct s_1406fe800_0 *v1;

    v1 = *(ptr_u *)a3;
    if (a1->f0x50_8 != 1) {
        return sub_14538e160(v1);
    }
    return sub_1406fe800(v1, (void *)a1 + 16);
}

uint64_t sub_1406fe770(struct s_1406fe770_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4)
{
    int32_t v1, v2;

    if (a1->f0x20c_32 != a2 || a1->f0x210_8 != (uint8_t)a3 || a1->f0x211_8 != (uint8_t)a4) {
        v1 = a2 < 20 ? a2 : 0;
        v2 = a1->f0x214_32 & 0xfffffffc;
        a1->f0x214_32 = ((uint32_t)(v1 > 1) << 5) | ((v1 - 3 < 2 ? v2 + 1 : (v1 != 10 ? v2 : v2 + 2)) & 0xffffffdf);
        a1->f0x20c_32 = v1;
        a1->f0x210_8 = a3;
        a1->f0x211_8 = a4;
        return VCALL(a1, 83)(a1, v1, a3, a4);
    }
    return a2;
}

void *sub_1406fe800(struct s_1406fe800_0 *a1, void *a2)
{
    v256_t v1, v12;
    void *v2, *v13, *v14;
    struct s_1406fe800_32 *v3;
    uint64_t v4, v5, v6, v8, v10;
    bool v7;
    struct class_14663bde0 *v9;
    struct class_14663bde0 *v11;
    uint32_t local_1c;

    v1 = *(v256_u *)a2;
    v2 = a2 + 32;
    v3 = (struct s_1406fe800_32 *)a1->f0x258_64;
    *(v256_u *)((void *)v3 + 128) = *(v256_u *)v2;
    *(v256_u *)((void *)v3 + 96) = v1;
    *(uint8_t *)(a1->f0x258_64 + 640) = 1;
    v4 = a1->f0x198_64;
    v5 = a1->f0x1a0_64;
    v6 = v4 + 1;
    if (__builtin_expect(!!(v4 != -1), 0)) {
        if (v5 < v6) {
            sub_1456d2c70((void *)a1 + 400, (void *)a1 + 400, (v6 >> 2) + v6);
        }
    } else {
        v7 = v5 >> 1 <= v6;
        if (((v5 >= v6) | v7) == 0) {
            v8 = a1->f0x190_64;
            if (__builtin_expect(!!(v8 != 0), 0)) {
                v9 = *(ptr_u *)&g_14abcc310;
                v10 = v9->vt->vf11__purecall(v9, v8, 0, v7);
            } else {
                local_1c = 2;
                v11 = *(ptr_u *)&g_14abcc310;
                v10 = v11->vt->vf14__purecall(v11, (void *)a1 + 400, 0, &local_1c);
            }
            a1->f0x190_64 = v10;
            a1->f0x1a0_64 = 0;
        }
    }
    a1->f0x198_64 = v6;
    v12 = *(v256_u *)a2;
    v13 = (void *)a1->f0x190_64;
    v14 = v13 + (v6 << 6);
    *(v256_u *)(v14 - 32) = *(v256_u *)v2;
    *(v256_u *)(v14 - 64) = v12;
    return v13;
}

void *sub_1406fe930(struct s_1406fe930_0 *a1, void *a2)
{
    v256_t v1, v12;
    void *v2, *v13, *v14;
    struct s_1406fe930_32 *v3;
    uint64_t v4, v5, v6, v8, v10;
    bool v7;
    struct class_14663bde0 *v9;
    struct class_14663bde0 *v11;
    uint32_t local_1c;

    v1 = *(v256_u *)a2;
    v2 = a2 + 16;
    v3 = (struct s_1406fe930_32 *)a1->f0x258_64;
    *(v256_u *)((void *)v3 + 64) = *(v256_u *)v2;
    *(v256_u *)((void *)v3 + 48) = v1;
    *(uint8_t *)(a1->f0x258_64 + 640) = 1;
    v4 = a1->f0x1e0_64;
    v5 = a1->f0x1e8_64;
    v6 = v4 + 1;
    if (__builtin_expect(!!(v4 != -1), 0)) {
        if (v5 < v6) {
            sub_1456d2d50((void *)a1 + 472, (void *)a1 + 472, (v6 >> 2) + v6);
        }
    } else {
        v7 = v5 >> 1 <= v6;
        if (((v5 >= v6) | v7) == 0) {
            v8 = a1->f0x1d8_64;
            if (__builtin_expect(!!(v8 != 0), 0)) {
                v9 = *(ptr_u *)&g_14abcc310;
                v10 = v9->vt->vf11__purecall(v9, v8, 0, v7);
            } else {
                local_1c = 2;
                v11 = *(ptr_u *)&g_14abcc310;
                v10 = v11->vt->vf14__purecall(v11, (void *)a1 + 472, 0, &local_1c);
            }
            a1->f0x1d8_64 = v10;
            a1->f0x1e8_64 = 0;
        }
    }
    a1->f0x1e0_64 = v6;
    v12 = *(v256_u *)a2;
    v13 = (void *)a1->f0x1d8_64;
    v14 = v13 + v6 * 48;
    *(v256_u *)(v14 - 32) = *(v256_u *)v2;
    *(v256_u *)(v14 - 48) = v12;
    return v13;
}
