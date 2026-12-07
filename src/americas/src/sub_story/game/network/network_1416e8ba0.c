#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1416e8ba0.h"
#include "americas/src/sub_story/game/audio/audio_14006afe0.h"
#include "americas/src/sub_story/game/peds/peds_1451a31f0.h"
#include "americas/src/sub_story/game/peds/peds_1451a3220.h"

struct s_1416e8ba0_0 *sub_1416e8ba0(struct s_1416e8ba0_0 *a1)
{
    a1->f0x0_32 = 0;
    sub_1451a31f0((void *)a1 + 8);
    sub_1451a31f0((void *)a1 + 24);
    sub_1451a31f0((void *)a1 + 40);
    sub_1451a31f0((void *)a1 + 56);
    sub_1416e8bf0(a1);
    return a1;
}

int8_t sub_1416e8bf0(struct s_1416e8bf0_0 *a1)
{
    uint64_t v1;

    a1->f0x5c_64 = 0x41a0000041200000;
    v1 = sub_1416e8c70(a1);
    sub_1451a3220((void *)a1 + 8);
    sub_1451a3220((void *)a1 + 24);
    sub_1451a3220((void *)a1 + 40);
    sub_1451a3220((void *)a1 + 56);
    *(uint64_u *)((void *)a1 + 72) = 0x3f6666663dcccccd;
    *(uint64_u *)((void *)a1 + 80) = 0;
    a1->f0x58_32 = 0x3f800000;
    a1->f0x64_64 = 0x3f8000003f800000;
    a1->f0x6c_32 = 0;
    a1->f0x70_8 = 0;
    return v1;
}

int8_t sub_1416e8c70(void *a1)
{
    *(uint8_t *)(a1 + 17) = 1;
    *(uint8_t *)(a1 + 33) = 3;
    *(uint8_t *)(a1 + 49) = 1;
    *(uint8_t *)(a1 + 65) = 0;
    return 1;
}
