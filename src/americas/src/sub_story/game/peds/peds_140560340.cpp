#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140560340.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_14006b080.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a3ee0.h"

uint64_t class_14667ed10::vf7(struct s_140001140_32 *a2, struct s_140007210_32 *a3)
{
    uint16_t v1;
    uint64_t v2, v3, v4;

    v1 = this->f0x128_16;
    if (v1 == 0) {
        v2 = v1;
    } else {
        v3 = (uint64_t)v1 * 56;
        v4 = 0;
        do {
            v2 = sub_1405603a0(((struct s_14006b090_0 *)(this->f0x120_64 + v4)), ((void *)(a2->f0x8_64)), a3->f0x8_64);
            v4 = v4 + 56;
        } while (v3 != v4);
    }
    return v2;
}

uint64_t sub_1405603a0(struct s_1405603a0_0 *a1, void *a2, uint64_t a3)
{
    uint32_t v1;
    uint64_t v2;
    void *v3, *v4;
    uint8_t local_20[16];
    uint8_t local_10[16];

    v1 = a1->f0x24_32;
    v2 = (uint64_t)a1->f0x20_32 << 2;
    v3 = ((char *)(a2)) + v2;
    *(uint32_u *)local_20 = v1;
    *(ptr_u *)&local_20[8] = v3;
    v4 = (void *)a1->f0x10_64;
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        if (v1 != 0) {
            return ((uint64_t)(memset(v3, 0, (uint64_t)v1 << 2)));
        }
    } else {
        *(uint32_u *)local_10 = v1;
        *(uint64_u *)&local_10[8] = a3 + v2;
        a3 = VCALL(v4, 3)(v4, local_20, local_10);
    }
    return a3;
}
