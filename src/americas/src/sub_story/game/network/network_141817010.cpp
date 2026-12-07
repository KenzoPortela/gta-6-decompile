#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141817010.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/peds/peds_1416570a0.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/audio/audio_145290580.h"

void sub_141817010(void *a1)
{
    void *v1, *v10, *v11;
    struct s_141817010_32 *v2;
    uint64_t v3, v4, v5, v6, v9;
    bool v7;
    uint32_t v8;

    v1 = ((char *)(a1)) + 16;
    if (sub_144e8f430(v1, *(uint32_u *)&g_14999e8fc) != 0) {
        return;
    }
    if (sub_144e8f430(v1, *(uint32_u *)&g_14999e8fc) != 0) {
        return;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999e8e8));
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0xfffffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0xffffff) | (v3 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
        v7 = v3 == v6;
        if (v3 == v6) {
            v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v9 = v2->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
            v10 = (void *)v2->f0x0_64;
            if (v10 == NULL) break;
            v11 = ((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3;
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v11);
            }
            ((struct class_14659d580 *)((struct class_14659d580 *)v11))->ctor_2();
            sub_145290d80(sub_144e3bfa0(a1), v11); return;
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}

struct class_14659d580 *class_14659d580::ctor_2()
{
    void *v1;
    int64_t v2;

    this->vt = ((struct class_14659d580_vtbl *)((void *)&g_14659d580));
    this->f0x8_64 = 0;
    this->f0x10_32 = 0x80000000;
    *(v256_u *)(((char *)((void *)this)) + 24) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 56) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 88) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 120) = v256(0, 0, 0, 0);
    this->f0x298_32 = 4;
    v1 = ((char *)((void *)this)) + 152;
    v2 = 0;
    do {
        *(v256_u *)(((char *)(v1)) + 96) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)(v1)) + 64) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)(v1)) + 32) = v256(0, 0, 0, 0);
        *(v256_u *)v1 = v256(0, 0, 0, 0);
        v2 = v2 + 1;
        v1 = ((char *)(v1)) + 128;
    } while (v2 < (int32_t)this->f0x298_32);
    return this;
}
