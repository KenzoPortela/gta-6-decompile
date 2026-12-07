#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1428fc960.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/network/network_1406fdbf0.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/renderer/renderer_1428de8c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1428ed750.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_145765f20.h"
#include "americas/src/sub_story/game/audio/audio_145b17420.h"

void sub_1428fc960(void)
{
    sub_145765f20(&g_147b97380);
    *(uint64_u *)&g_147b97378 = 0;
    return;
}

void sub_1428fc980(void)
{
    struct s_1428fc980_32 *v1;
    uint64_t v2, v3, v4;
    uint16_t v5, v6;

    sub_1428fc960();
    sub_1428fca30(*(uint64_u *)&g_148564288);
    v1 = *(ptr_u *)&g_148564288;
    if (v1 == NULL) {
        *(uint64_u *)&g_148564288 = 0;
        return;
    }
    if (v1->f0x52_16 != 0) {
        v2 = v1->f0x48_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (v1->f0x42_16 != 0) {
        v3 = v1->f0x38_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    if (v1->f0x32_16 != 0) {
        v4 = v1->f0x28_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    v5 = v1->f0x1a_16;
    if (__builtin_expect(!!(v5 != 0), 0)) {
        sub_145b17610(v1->f0x10_64, v5);
    }
    v6 = v1->f0xa_16;
    if (__builtin_expect(!!(v6 != 0), 0)) {
        sub_145b17610(v1->f0x0_64, v6);
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 120);
    *(uint64_u *)&g_148564288 = 0;
    return;
}

void sub_1428fca30(struct s_1428fca30_0 *a1)
{
    uint32_t v1, v3, v4, v5, v6, v7, v9;
    uint64_t v2;
    bool v8;

    sub_1428fcab0(a1);
    sub_1428fcad0(a1);
    v1 = a1->f0x58_32;
    if (v1 == 0) {
        return;
    }
    if (__builtin_expect(!!(a1->f0x5c_32 == a1->f0x60_32), 0)) {
        return;
    }
    v2 = v1;
    for (;;) {
        v3 = v2 - 1;
        do {
            v4 = a1->f0x5c_32;
            v5 = v4 + 1;
            v6 = *(uint32_u *)(a1->f0x68_64 + ((uint64_t)(v4 & v3) << 2));
            if (v6 != v5) continue;
            v7 = atomic_cas32((uint64_t)&a1->f0x5c_32, v4, v5);
            v8 = v4 == v7;
            v9 = v8 ? (uint64_t)v4 : (uint64_t)v7;
            if (v8) {
                *(uint32_u *)(a1->f0x68_64 + ((uint64_t)(v9 & v3) << 2)) = v4 + (uint32_t)v2;
                break;
            }
        } while (v5 <= v6);
        if (a1->f0x5c_32 == a1->f0x60_32) break;
        v2 = a1->f0x58_32;
    }
    return;
}

void sub_1428fcab0(struct s_1428fcab0_0 *a1)
{
    a1->f0x30_16 = 0;
    a1->f0x8_16 = 0;
    a1->f0x18_16 = 0;
    a1->f0x40_16 = 0;
    return;
}

void sub_1428fcad0(struct s_1428fcad0_0 *a1)
{
    uint64_t v1, v2, v4;
    void *v3;

    if (a1->f0x50_16 == 0) {
        a1->f0x50_16 = 0;
        return;
    }
    v1 = 0;
    do {
        v2 = v1 << 3;
        sub_1428ed950(*(uint64_u *)*(uint64_u *)(a1->f0x48_64 + v2));
        v3 = *(ptr_u *)(a1->f0x48_64 + v2);
        v4 = *(uint64_u *)v3;
        if (v4 != 0) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 96);
            v3 = *(ptr_u *)(a1->f0x48_64 + v2);
            if (v3 == NULL) goto continue_b5;
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 16);
    continue_b5:
        v1 = v1 + 1;
    } while (v1 < a1->f0x50_16);
    a1->f0x50_16 = 0;
    return;
}
