#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb1550.h"
#include "americas/src/sub_story/game/streaming/streaming_140963260.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb1640.h"

int32_t class_14667fcc0::vf5(void *a2, struct s_140cb1550_2 *a3)
{
    uint32_t v1;
    void *v2, *v3;
    uint64_t v4, v5, v9;
    uint128_t v6, v7, v10, v11;
    v256_t v8;

    v1 = this->f0x100_32;
    v2 = (void *)(((uint64_t)(*(uint32_u *)a2 * v1) << 5) + this->f0xf0_64);
    if (__builtin_expect(!!(this->f0x104_8 != 1), 0)) {
        sub_140963260(v2, ((char *)(v2)) + ((uint64_t)v1 << 5), ((void *)(a3->f0x20_64)));
    } else {
        if (__builtin_expect(!!(v1 == 0), 0)) {
            return *(uint32_u *)(this->f0x98_64 + ((uint64_t)*(uint32_u *)a2 << 2));
        }
        v3 = (void *)a3->f0x20_64;
        v4 = 1;
        v5 = 0;
        do {
            __unknown("unlifted vcvtph2ps mem=read",   v2,   &v6,   &v7);
            v8 = *(v256_t *)v2;
            *(v256_t *)(((char *)(v3)) + ((uint64_t)(uint32_t)(v4 - 1) << 5)) = concat256_128(v6, v7);
            if ((uint32_t)v4 < (uint32_t)sub_140cb1640(*(uint16_u *)(a3->f0x28_64 + 120))) {
                v9 = (uint64_t)(uint32_t)v4 << 5;
                __unknown("unlifted vcvtph2ps",   extract128_256(v8, 128),   &v10,   &v11);
                *(v256_t *)(((char *)(v3)) + v9) = concat256_128(v10, v11);
            }
            v5 = v5 + 1;
            v2 = ((char *)(v2)) + 32;
            v4 = (uint32_t)v4 + 2;
        } while (v5 < this->f0x100_32);
    }
    return *(uint32_u *)(this->f0x98_64 + ((uint64_t)*(uint32_u *)a2 << 2));
}
