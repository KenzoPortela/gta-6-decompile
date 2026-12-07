#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141285b90.h"
#include "americas/src/sub_story/game/camera/camera_1401a3430.h"
#include "americas/src/sub_story/game/streaming/streaming_140465a70.h"
#include "americas/src/sub_story/game/network/network_1404dfaa0.h"
#include "americas/src/sub_story/game/streaming/streaming_141285c70.h"

int32_t sub_141285b90(struct s_141285b90_0 *a1, void *a2)
{
    struct s_141285b90_32 *v1;
    uint32_t v2, v3, v4, v5;
    uint8_t local_24[12];

    v1 = (struct s_141285b90_32 *)sub_141285c30(a2, a1->f0x38_32);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    v2 = v1->f0x4_32;
    if ((~v2 & 0x3fffff) == 0) {
        return 0;
    }
    v3 = v1->f0x8_32;
    if (v3 != 0) {
        sub_141285c70(local_24, v2, v3);
        a1->f0x90_32 = *(uint32_u *)&local_24[8];
        a1->f0x88_64 = *(uint64_u *)local_24;
        if (a1->f0x88_32 != 0) {
            v4 = ((uint64_t)local_24 & 0xffffffffffffff00) | 1;
            a1->f0x74_32 = v1->f0x4_32;
            a1->f0x70_32 = v1->f0x8_32;
            v5 = v1->f0xc_32;
            if (v5 == 0) {
                return v4;
            }
            a1->f0x98_64 = sub_1401a3430(v5);
            return v4;
        }
    }
    return 0;
}

void *sub_141285c30(void *a1, uint32_t a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    if (__builtin_expect(!!(!((*(uint32_u *)(a1 + ((uint64_t)(a2 >> 5) << 2) + 4) >> (a2 & 0x1f)) & 1)), 1)) {
        return NULL;
    }
    v1 = *(uint32_u *)(a1 + 12);
    if (v1 == 0) {
        return NULL;
    }
    v2 = a1 + 16;
    v3 = (uint64_t)v1 << 4;
    do {
        if (*(uint32_u *)v2 == a2) {
            return v2;
        }
        v2 = v2 + 16;
        v3 = v3 - 16;
    } while (v3 != 0);
    return NULL;
}
