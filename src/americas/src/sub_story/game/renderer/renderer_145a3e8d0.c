#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a3e8d0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/renderer/renderer_141ce6640.h"
#include "americas/src/sub_story/game/renderer/InstanceCount.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145a3e8d0(struct s_145a3e8d0_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5, v6;

    sub_144d9c130(a1->f0x1f8_64);
    a1->f0x208_64 = 0;
    *(uint128_u *)&a1->f0x1f8_64 = 0;
    sub_145a3eb40((void *)a1 + 488);
    v1 = a1->f0x1c8_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
        *(uint128_u *)&a1->f0x1c8_64 = 0;
        a1->f0x1d8_64 = 0;
    }
    v2 = a1->f0x1b0_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
        a1->f0x1c0_64 = 0;
        *(uint128_u *)&a1->f0x1b0_64 = 0;
    }
    v3 = a1->f0x198_64;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        sub_144d9c130(v3);
        a1->f0x1a8_64 = 0;
        *(uint128_u *)&a1->f0x198_64 = 0;
    }
    v4 = a1->f0x180_64;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        sub_144d9c130(v4);
        a1->f0x190_64 = 0;
        *(uint128_u *)&a1->f0x180_64 = 0;
    }
    v5 = a1->f0x168_64;
    if (__builtin_expect(!!(v5 != 0), 0)) {
        sub_144d9c130(v5);
        a1->f0x178_64 = 0;
        *(uint128_u *)&a1->f0x168_64 = 0;
    }
    v6 = a1->f0x150_64;
    if (__builtin_expect(!!(v6 != 0), 0)) {
        sub_144d9c130(v6);
        a1->f0x160_64 = 0;
        *(uint128_u *)&a1->f0x150_64 = 0;
    }
    sub_144d9c130(a1->f0x128_64);
    a1->f0x138_64 = 0;
    *(uint128_u *)&a1->f0x128_64 = 0;
    sub_145a3eaf0((void *)a1 + 280);
    sub_144d9c130(a1->f0xe8_64);
    a1->f0xf8_64 = 0;
    *(uint128_u *)&a1->f0xe8_64 = 0;
    sub_141ce6640((void *)a1 + 216);
    sub_144d9c130(a1->f0xa8_64);
    a1->f0xb8_64 = 0;
    *(uint128_u *)&a1->f0xa8_64 = 0;
    sub_141ce6640((void *)a1 + 152);
    sub_144d9c130(a1->f0x68_64);
    a1->f0x78_64 = 0;
    *(uint128_u *)&a1->f0x68_64 = 0;
    sub_141ce6640((void *)a1 + 88);
    sub_144d9c130(a1->f0x28_64);
    *(uint128_u *)&a1->f0x28_64 = 0;
    a1->f0x38_64 = 0;
    sub_141ce6640((void *)a1 + 24); return;
}

void sub_145a3eaf0(void *a1)
{
    struct s_145a3eaf0_32 *v1;
    void *v2, *v3;

    v1 = *(ptr_u *)a1;
    *(uint64_u *)v1->f0x8_64 = 0;
    v2 = (void *)v1->f0x0_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        do {
            v3 = *(ptr_u *)v2;
            sub_144d9c130(v2);
            v2 = v3;
        } while (v2 != NULL);
        v1 = *(ptr_u *)a1;
    }
    sub_144d9c130(v1); return;
}

void sub_145a3eb40(void *a1)
{
    struct s_145a3eb40_32 *v1;
    void *v2, *v3;

    v1 = *(ptr_u *)a1;
    *(uint64_u *)v1->f0x8_64 = 0;
    v2 = (void *)v1->f0x0_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        do {
            v3 = *(ptr_u *)v2;
            sub_14248c010(v2 + 24);
            sub_144d9c130(v2);
            v2 = v3;
        } while (v2 != NULL);
        v1 = *(ptr_u *)a1;
    }
    sub_144d9c130(v1); return;
}
