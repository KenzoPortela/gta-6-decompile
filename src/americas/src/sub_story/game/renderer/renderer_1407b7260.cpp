#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b7260.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140078560.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407b7130.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b73f0.h"

uint64_t class_1465c2a30::vf5()
{
    void *v1, *v5, *v9;
    v256_t v2, v3;
    uint32_t v4;
    uint64_t v6, v7;
    struct s_1407b7260_32 *v8;
    uint8_t local_68[32];
    uint8_t local_48[32];

    v1 = (void *)this->f0x10_64;
    v2 = *(v256_u *)v1;
    v3 = *(v256_u *)(((char *)(v1)) + 32);
    *(v256_u *)local_48 = v3;
    *(v256_u *)local_68 = v2;
    v4 = this->f0x64_32;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        v5 = (void *)this->f0x68_64;
        v6 = (uint64_t)v4 << 3;
        v7 = 0;
        for (;;) {
            v8 = ((struct s_14004cb50_0 *)(*(ptr_u *)(((char *)(v5)) + v7)));
            v9 = *(ptr_u *)(v8->f0x10_64 + ((uint64_t)(v8->f0xc_32 - 1) << 3));
            *(v256_u *)(((char *)(v9)) + 64) = v3;
            *(v256_u *)(((char *)(v9)) + 32) = v2;
            sub_1407b7310(v8);
            v7 = v7 + 8;
            v1 = *(ptr_u *)(v8->f0x10_64 + ((uint64_t)(v8->f0xc_32 - 1) << 3));
            v2 = *(v256_u *)(((char *)(v1)) + 96);
            v3 = *(v256_u *)(((char *)(v1)) + 128);
            *(v256_u *)local_48 = v3;
            *(v256_u *)local_68 = v2;
            if (v6 == v7) break;
        }
    }
    return (uint64_t)v1;
}

void sub_1407b7310(struct s_1407b7310_0 *a1)
{
    int32_t v1;
    uint64_t v2;

    v1 = a1->f0xc_32 - 1;
    if (v1 >= 0) {
        v2 = (uint32_t)v1;
        do {
            sub_1407b7340(((struct s_1407b7350_0 *)(*(uint64_u *)(a1->f0x10_64 + (v2 << 3)))));
            v2 = v2 - 1;
        } while (v2 != -1);
    }
    return;
}

void sub_1407b7340(struct s_1407b7350_0 *a1)
{
    sub_1407b7350(a1); return;
}

void sub_1407b7350(struct s_1407b7350_0 *a1)
{
    struct s_1407b7350_32 *v1;
    uint8_t v2;
    void *v3, *v5, *v6, *v7;
    uint64_t v4;
    v256_t v8;
    uint8_t local_a8[64];
    uint8_t local_68[64];

    v1 = (struct s_1407b7350_32 *)a1->f0x0_64;
    VCALL(v1, 3)(v1, local_a8);
    if (__builtin_expect(!!(*(uint8_t *)(a1->f0x0_64 + 96) != 1), 0)) {
        v2 = 0;
    } else {
        v3 = (void *)a1->f0x8_64;
        v4 = VCALL(v3, 14)(v3);
        v2 = (uint8_t)v4 ^ 1;
    }
    v5 = (void *)a1->f0x8_64;
    v6 = ((char *)((void *)a1)) + 16;
    v7 = ((char *)((void *)a1)) + 32;
    sub_1407b73f0(((struct s_140118050_0 *)(local_68)), VCALL(v5, 7)(v5), ((struct s_140118050_0 *)(v7)), ((struct s_140118050_0 *)(local_a8)), v2, ((uint64_t)(v6)));
    v8 = *(v256_u *)local_68;
    *(v256_u *)(((char *)((void *)a1)) + 128) = *(v256_u *)&local_68[32];
    *(v256_u *)(((char *)((void *)a1)) + 96) = v8;
    return;
}
