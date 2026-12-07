#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145a4e1b0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_141045d70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145a4e1b0(struct s_145a4e1b0_0 *a1)
{
    uint64_t v1, v2;

    a1->f0x19c_32 = 0;
    v1 = a1->f0x1a0_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x198_32 = 0;
    a1->f0x1a0_64 = 0;
    a1->f0x18c_32 = 0;
    v2 = a1->f0x190_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_144d9c130(v2);
    }
    a1->f0x188_32 = 0;
    a1->f0x190_64 = 0;
    sub_145a4e250((void *)a1 + 376);
    sub_145a4e2d0((void *)a1 + 360);
    a1->f0x148_64 = 2;
    a1->f0x130_64 = 2;
    sub_141045d70(a1); return;
}

void sub_145a4e250(struct s_145a4e250_0 *a1)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (uint64_t)v2 * 352;
        do {
            VCALL(v1, 0)(v1, 0);
            v1 = v1 + 352;
            v3 = v3 - 352;
        } while (v3 != 0);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(v1);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

void sub_145a4e2d0(struct s_145a4e2d0_0 *a1)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (uint64_t)v2 * 608;
        do {
            VCALL(v1, 0)(v1, 0);
            v1 = v1 + 608;
            v3 = v3 - 608;
        } while (v3 != 0);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(v1);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}
