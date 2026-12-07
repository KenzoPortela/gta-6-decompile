#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14038b590.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/streaming/streaming_14038bd30.h"

int32_t sub_14038b590(struct class_1463cd210 *a1, struct s_14038b620_1 *a2)
{
    return ((struct class_1463cd210 *)(a1))->vf3(a2);
}

uint64_t class_1463cd510::vf2(struct s_1400016d0_33 *a2)
{
    return ((uint64_t)(sub_14038bd30(((struct s_1400016d0_33 *)(this)), a2)));
}

uint128_t sub_14038b5b0(void *a1)
{
    *(uint128_t *)(((char *)(a1)) + 5616) = 0;
    *(uint128_u *)(((char *)(a1)) + 5636) = 0;
    return 0;
}

int32_t class_1463cd510::vf3(struct s_14038b5d0_1 *a2)
{
    uint64_t v1;

    v1 = ((struct class_1463cd210 *)((struct class_1463cd210 *)this))->vf3(((struct s_14038b620_1 *)(a2)));
    this->f0x1cc0_32 = a2->f0x1cc0_32;
    *(uint128_t *)(((char *)((void *)this)) + 7328) = *(uint128_t *)(((char *)((void *)a2)) + 7328);
    *(uint128_u *)(((char *)((void *)this)) + 7340) = *(uint128_u *)(((char *)((void *)a2)) + 7340);
    return v1;
}

int32_t class_1463cd210::vf3(struct s_14038b620_1 *a2)
{
    uint32_t v1;
    v256_t v2, v3, v4, v5, v6, v7;

    v1 = a2->f0x15f4_32;
    this->f0x15f4_32 = v1;
    v2 = *(v256_u *)(((char *)((void *)a2)) + 5712);
    v3 = *(v256_u *)(((char *)((void *)a2)) + 5744);
    v4 = *(v256_u *)(((char *)((void *)a2)) + 5776);
    *(v256_u *)(((char *)((void *)this)) + 5792) = *(v256_u *)(((char *)((void *)a2)) + 5792);
    *(v256_u *)(((char *)((void *)this)) + 5776) = v4;
    *(v256_u *)(((char *)((void *)this)) + 5744) = v3;
    *(v256_u *)(((char *)((void *)this)) + 5712) = v2;
    v5 = *(v256_u *)(((char *)((void *)a2)) + 5824);
    v6 = *(v256_u *)(((char *)((void *)a2)) + 5856);
    v7 = *(v256_u *)(((char *)((void *)a2)) + 5904);
    *(v256_u *)(((char *)((void *)this)) + 5888) = *(v256_u *)(((char *)((void *)a2)) + 5888);
    *(v256_u *)(((char *)((void *)this)) + 5824) = v5;
    *(v256_u *)(((char *)((void *)this)) + 5856) = v6;
    *(v256_u *)(((char *)((void *)this)) + 5904) = v7;
    this->f0x1604_32 = a2->f0x1604_32;
    return v1;
}
