#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143e26710.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143e26710(uint64_t a1, struct s_143e26710_1 *a2)
{
    uint64_t v1, v2, v3, v4, v7, v8, v10, v13, v14, v17;
    void *v5, *v9, *v11, *v15, *v16;
    uint32_t v6, v12;

    a2->f0x54_32 = 0;
    v1 = a2->f0x58_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x50_32 = 0;
    a2->f0x58_64 = 0;
    a2->f0x44_32 = 0;
    v2 = a2->f0x48_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a2->f0x40_32 = 0;
    a2->f0x48_64 = 0;
    a2->f0x34_32 = 0;
    v3 = a2->f0x38_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a2->f0x30_32 = 0;
    a2->f0x38_64 = 0;
    a2->f0x24_32 = 0;
    v4 = a2->f0x28_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    a2->f0x20_32 = 0;
    a2->f0x28_64 = 0;
    v5 = (void *)a2->f0x18_64;
    v6 = a2->f0x14_32;
    if (v6 != 0) {
        v7 = (uint64_t)v6 * 24;
        v8 = 0;
        do {
            v9 = v5 + v8;
            if (*(uint16_u *)(v9 + 18) == 0) goto continue_b13;
            v10 = *(uint64_u *)(v9 + 8);
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
        continue_b13:
            v8 = v8 + 24;
        } while (v7 != v8);
        v5 = (void *)a2->f0x18_64;
    }
    a2->f0x14_32 = 0;
    if (v5 != NULL) {
        sub_144d9c130(v5);
    }
    a2->f0x10_32 = 0;
    a2->f0x18_64 = 0;
    v11 = (void *)a2->f0x8_64;
    v12 = a2->f0x4_32;
    if (__builtin_expect(!!(v12 != 0), 0)) {
        v13 = (uint64_t)v12 << 4;
        v14 = 0;
        do {
            v15 = v11 + v14;
            *(uint32_u *)(v15 + 4) = 0;
            v16 = v15 + 8;
            v17 = *(uint64_u *)v16;
            if (v17 != 0) {
                sub_144d9c130(v17);
            }
            *(uint32_u *)v15 = 0;
            *(uint64_u *)v16 = 0;
            v14 = v14 + 16;
        } while (v13 != v14);
        v11 = (void *)a2->f0x8_64;
    }
    a2->f0x4_32 = 0;
    if (__builtin_expect(!!(v11 != NULL), 0)) {
        sub_144d9c130(v11);
    }
    a2->f0x0_32 = 0;
    a2->f0x8_64 = 0;
    return;
}
