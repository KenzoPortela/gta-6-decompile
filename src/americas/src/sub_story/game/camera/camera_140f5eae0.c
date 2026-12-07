#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140f5eae0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/network/network_140300830.h"
#include "americas/src/sub_story/game/camera/camera_1407e4b60.h"

void sub_140f5eae0(struct s_140f5eae0_0 *a1)
{
    struct s_140f5eb70_0 *v1;
    struct s_140f5eb70_0 *v2;
    struct s_140f5eb70_0 *v3;

    v1 = (struct s_140f5eb70_0 *)a1->f0x58_64;
    a1->f0xf8_32 = (uint32_t)sub_140f5eb70(v1, 0);
    a1->f0x110_32 = (uint32_t)sub_140f5eb70(v1, 1);
    v2 = (struct s_140f5eb70_0 *)a1->f0x60_64;
    a1->f0xfc_32 = (uint32_t)sub_140f5eb70(v2, 0);
    a1->f0x114_32 = (uint32_t)sub_140f5eb70(v2, 1);
    v3 = (struct s_140f5eb70_0 *)a1->f0x68_64;
    a1->f0x100_32 = (uint32_t)sub_140f5eb70(v3, 0);
    a1->f0x118_32 = (uint32_t)sub_140f5eb70(v3, 1);
    return;
}

int32_t sub_140f5eb70(struct s_140f5eb70_0 *a1, uint32_t a2)
{
    uint64_t v1;

    if (__builtin_expect(!!(a1 != NULL), 0)) {
        v1 = sub_1403010a0(a1->f0x20_64, a1->f0x28_16, a2);
        if (v1 != 0) {
            return sub_140f5ebb0(*(uint64_u *)&g_149dc5c30, *(uint32_u *)v1);
        }
    }
    return 0xffffffff;
}

int32_t sub_140f5ebb0(struct s_140f5ebb0_0 *a1, uint32_t a2)
{
    uint16_t v1;
    void *v2, *v4, *v8;
    uint64_t v3, v5, v6, v7;
    uint32_t v9;

    v1 = a1->f0x48_16;
    if (a1->f0x38_8 == 0) {
        if (v1 == 0) {
            return 0xffffffff;
        }
        v2 = (void *)a1->f0x40_64;
        v3 = 0;
        for (;;) {
            if (__builtin_expect(!!(*(uint32_u *)v2 == a2), 0)) {
                return v3;
            }
            v3 = v3 + 1;
            if (v1 == v3) {
                return 0xffffffff;
            }
            v2 = v2 + 16;
        }
    }
    if (v1 == 0) {
        return 0xffffffff;
    }
    v4 = (void *)a1->f0x40_64;
    v5 = v1;
    v6 = (uint64_t)v4;
    do {
        v7 = v5 >> 1;
        v8 = (void *)(v6 + (v7 << 4));
        v9 = *(uint32_u *)v8;
        v5 = v9 >= a2 ? v7 : ~v7 + v5;
        v6 = v9 < a2 ? (uint64_t)v8 + 16 : v6;
    } while ((int64_t)v5 > 0);
    if (v6 == ((uint32_t)v1 << 4) + (uint64_t)v4 || *(uint32_u *)v6 != a2) {
        return 0xffffffff;
    }
    v3 = (v6 - (uint64_t)v4) >> 4;
    return v3;
}
