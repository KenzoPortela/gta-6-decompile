#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd0db0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/system/system_14011e0a0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/peds/peds_144e92130.h"
#include "americas/src/sub_story/game/scene/scene_14509e250.h"

void sub_144fd0db0(void)
{
    uint32_t v1;
    void *v2, *v5;
    uint64_t v3, v4;
    struct s_144fd0db0_32 *v6;
    uint8_t local_78[69];

    v1 = *(uint32_u *)&g_14a9f3f8c;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_14a9f3f90;
    v3 = (uint64_t)v1 << 5;
    v4 = 0;
    do {
        v5 = v2 + v4;
        v6 = (struct s_144fd0db0_32 *)sub_14011e0a0(*(uint64_u *)(v5 + 24));
        if (v6 == NULL) goto continue_b5;
        sub_144fd0e40(local_78);
        if ((uint8_t)sub_144fd0eb0(*(uint64_u *)(v5 + 8), *(uint64_u *)(v5 + 16), local_78) != 0) {
            v6->f0x2d_8 = (*(uint8_t *)&local_78[68] & 3) == 2;
            sub_144e92310(v6, 0xefcd993d, *(uint32_u *)&local_78[12], 1);
        }
    continue_b5:
        v4 = v4 + 32;
    } while (v3 != v4);
    return;
}

struct s_144fd0e40_0 *sub_144fd0e40(struct s_144fd0e40_0 *a1)
{
    *(uint64_u *)a1 = 0x3f800000;
    *(uint64_u *)((void *)a1 + 8) = 0;
    *(uint64_u *)((void *)a1 + 16) = 0x3f80000000000000;
    *(uint64_u *)((void *)a1 + 24) = 0;
    *(uint64_u *)((void *)a1 + 32) = 0;
    *(uint64_u *)((void *)a1 + 40) = 0x3f800000;
    a1->f0x40_32 = 0x1ffff;
    sub_144fd0ea0((void *)a1 + 68);
    sub_14509f450(a1, 0.0f);
    sub_14509f440(a1, 0xffffffff);
    return a1;
}

void *sub_144fd0ea0(void *a1)
{
    *(uint16_u *)a1 = 2;
    return a1;
}

int8_t sub_144fd0eb0(struct s_144fd0eb0_0 *a1, uint64_t a2, void *a3)
{
    uint32_t v1;
    void *v2, *v3;
    uint64_t v4, v5, v6;
    v256_t v7, v8;

    v1 = a1->f0xe4_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)a1->f0xe8_64;
    v3 = v2;
    v4 = (uint64_t)v1 << 3;
    while (*(uint64_u *)v3 != a2) {
        if (v4 == 8) {
            return 0;
        }
        v3 = v3 + 8;
        v4 = v4 - 8;
    }
    v5 = (uint64_t)v3 - (uint64_t)v2;
    if (!((v5 >> 34) & 1)) {
        v6 = a1->f0xf8_64 + ((v5 >> 3) & 0x7fffffff) * 80;
        v7 = *(v256_u *)v6;
        v8 = *(v256_u *)(v6 + 32);
        *(v256_u *)(a3 + 48) = *(v256_u *)(v6 + 48);
        *(v256_u *)(a3 + 32) = v8;
        *(v256_u *)a3 = v7;
        return 1;
    }
    return 0;
}
