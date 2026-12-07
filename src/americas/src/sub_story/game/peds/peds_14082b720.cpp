#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14082b720.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/network/network_1402895e0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/peds/peds_14082b7f0.h"
#include "americas/src/sub_story/game/task/ai_1453b9a60.h"

void sub_14082b720(struct s_14082b720_0 *a1, struct s_14082b720_1 *a2, void *a3, float a4)
{
    void *v1, *v2;
    uint128_t local_48;

    ((struct class_1463cd390 *)((struct class_1463cd390 *)a1))->vf15(5, 1, (uint64_t)(0));
    v1 = ((char *)((void *)a1)) + 16;
    sub_1453b9a60(((struct s_1412c9640_32 *)(v1)));
    VCALL(a2, 138)(a2, &local_48, 0);
    v2 = ((char *)((void *)a1)) + 176;
    *(uint128_t *)v1 = local_48;
    *(uint128_t *)(((char *)((void *)a1)) + 32) = *(uint128_t *)v1;
    a1->f0x6c_32 = as_u32(a4);
    sub_1453b9a60(((struct s_1412c9640_32 *)(v2)));
    *(uint128_t *)v2 = *(uint128_t *)a3;
    *(uint128_t *)(((char *)((void *)a1)) + 192) = *(uint128_t *)a3;
    a1->f0x10c_32 = as_u32(a4);
    a1->f0x15f0_64 = 0x100000002;
    ((struct class_1463cd390 *)((struct class_1463cd390 *)a1))->vf22(a2);
    return;
}

int32_t class_1463cd390::vf15(uint32_t a2, uint8_t a3, uint64_t x1)
{
    return ((struct class_1463cd210 *)((struct class_1463cd210 *)this))->vf15(a2, a3, 0);
}
