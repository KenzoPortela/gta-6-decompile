#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1401ccf30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/audio/audio_1407aa0f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

uint64_t sub_1401ccf30(struct s_1401ccf30_0 *a1, uint8_t a2)
{
    uint8_t v1;
    void *v2;
    uint32_t v3;
    int64_t v4, v5, v6, v8;
    struct s_1401ccf30_32 *v7;
    uint8_t local_1538[16];
    uint8_t local_1528[5376];

    __chkstk();
    if (__builtin_expect(!!(a1 == NULL), 0)) {
        return 0;
    }
    v1 = a1->f0x138_8;
    if (v1 != 1 && v1 != 16 && v1 != 13) {
        return 0;
    }
    *(ptr_u *)&local_1538[8] = local_1528;
    *(uint64_u *)local_1538 = 48;
    sub_1401cd020(a1, local_1538);
    v2 = *(ptr_u *)&local_1538[8];
    v3 = *(uint32_u *)&local_1538[4];
    if (v3 == 0) {
        v4 = 0;
    } else {
        v5 = (uint64_t)v3 * 112;
        v6 = 0;
        for (;;) {
            v7 = *(ptr_u *)(v2 + v6 + 8);
            if (v7 != NULL) {
                v4 = sub_1401cd080(v7->f0x10_64, a2);
                if (v4 != 0) break;
            }
            v6 = v6 + 112;
            if (v5 == v6) {
                v4 = 0;
                break;
            }
        }
        v8 = 0;
        do {
            *(uint64_u *)(v2 + v8 + 24) = 16;
            v8 = v8 + 112;
        } while (v5 != v8);
    }
    *(uint32_u *)&local_1538[4] = 0;
    if (__builtin_expect(!!((void *)local_1528 != v2 && v2 != NULL), 0)) {
        sub_144d9c130(v2);
    }
    return v4;
}

void sub_1401cd020(struct s_1401cd020_0 *a1, struct s_1407aa0f0_1 *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;
    struct s_1401cd020_32 *v5;

    if (a1->f0xb14_16 != 16) {
        return;
    }
    v1 = a1->f0x854_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x858_64;
    v3 = (uint64_t)v1 << 3;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(v2 + v4);
        if (__builtin_expect(!!(v5->f0x4_32 == 0xd418625e), 0)) {
            sub_1407aa0f0(v5, a2);
        }
        v4 = v4 + 8;
    } while (v3 != v4);
    return;
}

uint64_t sub_1401cd080(struct s_1401cd080_0 *a1, uint8_t a2)
{
    uint16_t v1;
    void *v2, *v4;
    uint64_t v3;
    uint32_t v5;
    bool v6;

    v1 = a1->f0x18_16;
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)a1->f0x10_64;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(v2 + (v3 << 3));
        if (v4 == NULL) goto continue_1401cd0bd;
        v5 = *(uint32_u *)(*(uint64_u *)v4 + 3344);
        v6 = v5 == 0x389206d1;
        if (__builtin_expect(!!(v5 == 0xfa9cc069 || (v6 & a2) != 0), 0)) {
            return (uint64_t)v4;
        }
    continue_1401cd0bd:
        v3 = v3 + 1;
    } while (v1 != v3);
    return 0;
}
