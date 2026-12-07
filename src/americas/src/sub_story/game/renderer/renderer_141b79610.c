#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141b79610.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/task/ai_1419f0ba0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int32_t sub_141b79610(uint32_t a1, struct s_141b79700_0 *a2, void *a3, void *a4)
{
    return sub_141b79620(a1, a2, a3, a4);
}

int32_t sub_141b79620(uint32_t a1, struct s_141b79700_0 *a2, void *a3, void *a4)
{
    uint64_t rax;
    struct s_141b79620_32 *v1;
    struct s_141b79620_33 *v2;
    uint8_t v3;
    bool v4;
    uint32_t v5;

    v1 = *(ptr_u *)&g_1491f9050;
    if (__builtin_expect(!!(v1->f0x28_32 == a1), 0)) {
        v2 = (void *)v1 + 32;
    } else if (v1->f0x138_32 == a1) {
        v2 = (void *)v1 + 304;
    } else if (v1->f0x248_32 == a1) {
        v2 = (void *)v1 + 576;
    } else {
        if (v1->f0x358_32 != a1) {
            return 19;
        }
        v2 = (void *)v1 + 848;
    }
    v3 = atomic_cas8((uint64_t)&v2->f0xcd_8, 5, 6);
    v4 = v3 == 5;
    if (__builtin_expect(!!((uint8_t)((uint8_t)(v4 ? (rax & 0xffffffffffffff00) | 5 : (rax & 0xffffffffffffff00) | v3) - 5) > 1), 0)) {
        return 21;
    }
    v5 = v2->f0x18_32;
    sub_141b79700(a2, (void *)v2 + 208);
    *(uint32_u *)a3 = v2->f0xfc_32;
    *(uint32_u *)a4 = v2->f0x100_32;
    v2->f0x8_32 = 0;
    v2->f0xcd_8 = 0;
    v2->f0xce_8 = 0;
    v2->f0xb8_64 = 0x1ffff0001ffff;
    return v5;
}

struct s_141b79700_0 *sub_141b79700(struct s_141b79700_0 *a1, struct s_141b79700_1 *a2)
{
    uint16_t v1, v2, v3, v4;
    uint64_t v5, v6, v7, v8, v12, v13;
    void *v9, *v10, *v11, *v14, *v16;
    v256_t v15;

    if ((void *)a1 == a2) {
        return a1;
    }
    v2 = a2->f0x8_16;
    v1 = a1->f0x8_16;
    if (__builtin_expect(!!(v1 == v2 || a1->f0xa_16 == 0), 0)) {
        v3 = v1;
        v4 = v2;
    } else {
        v5 = a1->f0x0_64;
        if (__builtin_expect(!!(v5 == 0), 1)) {
            v3 = v1;
            v4 = v2;
        } else {
            sub_144d9c130(v5);
            v3 = a1->f0x8_16;
            v4 = a2->f0x8_16;
        }
    }
    if (__builtin_expect(!!(v3 == v4), 0)) {
        v6 = a1->f0x0_64;
    } else {
        a1->f0x8_16 = v4;
        a1->f0xa_16 = v4;
        if (__builtin_expect(!!(v4 == 0), 0)) {
            a1->f0x0_64 = 0;
            return a1;
        }
        v7 = (uint64_t)((uint32_t)v4 << 4) * 3;
        v6 = sub_144d9c140(16, v7);
        v8 = 0;
        do {
            v9 = (void *)(v6 + v8);
            if (v9 != NULL) {
                *(v256_u *)v9 = v256(0, 0, 0, 0);
                v10 = v9 + 44;
                *(uint8_t *)v10 = *(uint8_t *)v10 & 0xfc;
            }
            v8 = v8 + 48;
        } while (v7 != v8);
        a1->f0x0_64 = v6;
        v4 = a1->f0x8_16;
    }
    if (v4 != 0) {
        v11 = (void *)a2->f0x0_64;
        v12 = (uint64_t)((uint32_t)v4 << 4) * 3;
        v13 = 0;
        do {
            v14 = v11 + v13;
            v15 = *(v256_u *)v14;
            v16 = (void *)(v6 + v13);
            *(v256_u *)(v16 + 16) = *(v256_u *)(v14 + 16);
            *(v256_u *)v16 = v15;
            v13 = v13 + 48;
        } while (v12 != v13);
    }
    return a1;
}
