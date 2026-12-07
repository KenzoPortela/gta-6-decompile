#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1404ffbc0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"

uint64_t sub_1404ffbc0(struct s_1404ffbc0_0 *a1, uint64_t a2, struct s_1404ffbc0_2 *a3)
{
    struct s_1404ffc10_16 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4;

    a3->f0x8_64 = a2;
    v1 = (struct s_1404ffc10_16 *)((struct class_1465613d0 *)((struct class_1465613d0 *)a3))->vf1();
    v2 = a1->f0xc_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x10_64;
        v4 = ((uint64_t)v2 << 4) + (uint64_t)v3;
        do {
            v1 = (struct s_1404ffc10_16 *)((fn_t)*(uint64_u *)(((char *)(v3)) + 8))(*(uint64_u *)v3, a3);
            v3 = ((char *)(v3)) + 16;
        } while ((uint64_t)v3 != v4);
    }
    return (uint64_t)v1;
}

struct s_1401004e0_35 *class_1465613d0::vf1()
{
    struct s_1404ffc10_16 *v1;

    v1 = ((struct s_1401004e0_35 *)(*(ptr_u *)((this->f0x8_64 & 0xfffffffffffffff0) + 32)));
    *(uint128_t *)(((char *)((void *)this)) + 32) = *(uint128_t *)(((char *)((void *)v1)) + 48);
    *(uint128_t *)(((char *)((void *)this)) + 48) = *(uint128_t *)(((char *)((void *)v1)) + 64);
    *(uint128_t *)(((char *)((void *)this)) + 64) = *(uint128_t *)(((char *)((void *)v1)) + 32);
    this->f0x14_8 = 1;
    if (__builtin_expect(!!((v1->f0x52_8 & 4) != 0), 0)) {
        this->f0x10_8 = this->f0x10_8 | 1;
    }
    return v1;
}
