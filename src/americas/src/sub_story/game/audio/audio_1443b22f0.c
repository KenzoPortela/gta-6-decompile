#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443b22f0.h"
#include "americas/src/sub_story/game/peds/peds_140233970.h"

int8_t sub_1443b22f0(struct s_1443b22f0_0 *a1, void *a2)
{
    uint32_t v1, v5;
    uint64_t v2, v3, v6, v7;
    struct s_1443b22f0_32 *v4;

    v1 = a1->f0xc_32;
    if (v1 == 0) {
        v2 = v1;
    } else {
        v2 = (uint64_t)v1 << 3;
        v3 = 0;
        do {
            v4 = *(ptr_u *)((void *)a1 + v3 + 16);
            if (v4->f0x48_64 == (uint64_t)a2) {
                return (v2 & 0xffffffffffffff00) | (uint8_t)(v4->f0x50_32 == 1);
            }
            v3 = v3 + 8;
        } while (v2 != v3);
    }
    v5 = a1->f0xbc_32;
    v2 = (v2 & 0xffffffffffffff00) | 1;
    if (v5 == 0) {
        return v2;
    }
    v6 = (uint64_t)v5 << 3;
    v7 = 0;
    do {
        v4 = *(ptr_u *)((void *)a1 + v7 + 192);
        if (__builtin_expect(!!(v4->f0x48_64 == (uint64_t)a2), 1)) {
            return (v2 & 0xffffffffffffff00) | (uint8_t)(v4->f0x50_32 == 1);
        }
        v7 = v7 + 8;
    } while (v6 != v7);
    return v2;
}
