#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1437624a0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_145c709a0.h"

void sub_1437624a0(struct s_1437624a0_0 *a1)
{
    void *v1;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;

    v1 = (void *)a1 + 216;
    sub_140c10c20((void *)a1 + 232);
    v2 = a1->f0xf0_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0xf0_64 = 0;
    sub_140c10c20(v1);
    v3 = a1->f0xe0_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0xe0_64 = 0;
    if (a1->f0xd2_16 != 0) {
        v4 = a1->f0xc8_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    if (a1->f0xba_16 != 0) {
        v5 = a1->f0xb0_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    if (a1->f0xa2_16 != 0) {
        v6 = a1->f0x98_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    if (a1->f0x8a_16 != 0) {
        v7 = a1->f0x80_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    }
    if (a1->f0x72_16 != 0) {
        v8 = a1->f0x68_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
    }
    if (a1->f0x5a_16 != 0) {
        v9 = a1->f0x50_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
    }
    if (a1->f0x42_16 != 0) {
        v10 = a1->f0x38_64;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
    }
    if (a1->f0x2a_16 != 0) {
        v11 = a1->f0x20_64;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
    }
    if (a1->f0x12_16 != 0) {
        v12 = a1->f0x8_64;
        if (v12 != 0) {
            sub_144d9c130(v12); return;
        }
    }
    return;
}

struct s_145c709a0_0 *sub_1437625e0(void)
{
    struct s_145c709a0_0 *v1;

    v1 = (struct s_145c709a0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(368, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_145c709a0(v1);
    }
    return v1;
}

void sub_143762610(uint64_t a1, struct s_145c709a0_0 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        sub_145c709a0(a2); return;
    }
    return;
}

void sub_143762620(uint64_t a1, struct s_1437624a0_0 *a2)
{
    sub_1437624a0(a2); return;
}
