#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145b94aa0.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/peds/peds_143cb18c0.h"
#include "americas/src/sub_story/game/peds/peds_14546e580.h"

uint128_t class_1465a7470::vf3()
{
    sub_145b94ae0(this);
    this->f0x178_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 428) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 396) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 452) = v256(0, 0, 0, 0);
    return 0;
}

void sub_145b94ae0(void *a1)
{
    void *v1;

    *(uint128_t *)(((char *)(a1)) + 288) = 0;
    v1 = ((char *)(a1)) + 136;
    *(uint128_t *)(((char *)(a1)) + 16) = 0;
    *(uint8_t *)(((char *)(a1)) + 32) = 0;
    sub_140b90060(((struct s_1401013c0_1 *)(((char *)(a1)) + 112)));
    sub_14546e580(((struct s_1403b3ee0_32 *)(v1)));
    *(uint8_t *)(((char *)(a1)) + 64) = 0;
    *(uint128_t *)(((char *)(a1)) + 48) = 0;
    sub_140b90060(((struct s_1401013c0_1 *)(((char *)(a1)) + 120)));
    sub_14546e580(((struct s_1403b3ee0_32 *)(((char *)(a1)) + 184)));
    *(uint8_t *)(((char *)(a1)) + 96) = 0;
    *(uint128_t *)(((char *)(a1)) + 80) = 0;
    sub_140b90060(((struct s_1401013c0_1 *)(((char *)(a1)) + 128)));
    sub_14546e580(((struct s_1403b3ee0_32 *)(((char *)(a1)) + 232))); return;
}
