#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142a720c0.h"
#include "americas/src/sub_story/game/stats/stats_14003abe0.h"

uint64_t class_146315d80::vf8(struct s_14003ac90_32 *a2)
{
    int32_t v1;
    uint64_t v2;
    void *v3;
    uint128_t v4, v5;

    v1 = a2->f0x280_32;
    if (__builtin_expect(!!(v1 == 16), 0)) {
        v2 = v1;
    } else {
        a2->f0x280_32 = v1 + 1;
        v3 = ((char *)((void *)a2)) + (int64_t)v1 * 40;
        *(uint8_t *)(((char *)(v3)) + 36) = this->f0x34_8;
        v4 = *(uint128_t *)(((char *)((void *)this)) + 32);
        *(uint64_u *)v3 = v4;
        *(uint32_u *)(((char *)(v3)) + 8) = (uint32_t)(v4 >> 64);
        v5 = *(uint128_t *)(((char *)((void *)this)) + 16);
        *(uint64_u *)(((char *)(v3)) + 12) = v5;
        *(uint32_u *)(((char *)(v3)) + 20) = (uint32_t)(v5 >> 64);
        *(uint32_u *)(((char *)(v3)) + 24) = this->f0x30_32;
        *(uint8_t *)(((char *)(v3)) + 37) = 0;
        *(uint64_u *)(((char *)(v3)) + 28) = 0;
        v2 = (int64_t)v1 * 5;
    }
    return v2;
}
