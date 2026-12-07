#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141168770.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_1454fd3b0.h"

uint64_t sub_141168770(struct s_141168770_0 *a1)
{
    void *v1, *v5, *v7, *v9;
    uint64_t v2, v10, v11, v12;
    uint16_t v3, v6, v8;
    uint32_t v4;

    v1 = *(ptr_u *)&g_149dc6240;
    v2 = sub_1454fd3b0(v1, a1->f0x14_32);
    a1->f0x38_32 = v2;
    v3 = a1->f0x20_16;
    if (__builtin_expect(!!(v3 == 0), 1)) {
        return v2;
    }
    if (__builtin_expect(!!(a1->f0x32_16 >= v3), 0)) {
        a1->f0x30_16 = v3;
        v4 = v3;
        v5 = (void *)a1->f0x28_64;
    } else {
        v6 = a1->f0x30_16;
        v7 = (void *)a1->f0x28_64;
        v5 = (void *)sub_144d9c140(4, (uint32_t)v3 << 2);
        if (__builtin_expect(!!(v6 != 0), 0)) {
            memcpy(v5, v7, (uint32_t)v6 << 2);
        }
        if (__builtin_expect(!!(v7 != NULL), 0)) {
            sub_144d9c130(v7);
        }
        a1->f0x32_16 = v3;
        a1->f0x28_64 = (uint64_t)v5;
        v8 = a1->f0x20_16;
        a1->f0x30_16 = v3;
        if (v8 == 0) {
            return v8;
        }
        v4 = v8;
        v1 = *(ptr_u *)&g_149dc6240;
    }
    v9 = (void *)a1->f0x18_64;
    v10 = (uint16_t)((uint16_t)v4 > 1 ? v4 : 1);
    v11 = 0;
    do {
        v12 = v11 << 2;
        v2 = sub_1454fd3b0(v1, *(uint32_u *)(v9 + v12));
        *(uint32_u *)(v5 + v12) = v2;
        v11 = v11 + 1;
    } while (v10 != v11);
    return v2;
}
