#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1412e4490.h"
#include "americas/src/sub_story/game/task/ai_1402b5a80.h"
#include "americas/src/sub_story/game/network/network_1412e4550.h"
#include "americas/src/sub_story/game/audio/audio_1412e4640.h"
#include "americas/src/sub_story/game/streaming/streaming_1413b47c0.h"
#include "americas/src/sub_story/game/animation/animation_14574fcd0.h"

int32_t class_1466861c0::vf47()
{
    sub_1412e44c0(this);
    sub_1412e44f0(((struct class_146688960 *)(((char *)((void *)this)) + 448)));
    return 1;
}

void sub_1412e44c0(struct class_1466861c0 *a1)
{
    void *v1;
    v256_t v2;

    v1 = (void *)a1->f0x8_64;
    v2 = *(v256_u *)(((char *)(v1)) + 112);
    *(v256_u *)(((char *)((void *)a1)) + 368) = *(v256_u *)(((char *)(v1)) + 80);
    *(v256_u *)(((char *)((void *)a1)) + 400) = v2;
    return;
}

void sub_1412e44f0(struct s_1412e44f0_0 *a1)
{
    struct s_1412e44f0_32 *v1;
    uint128_t v2;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_1412e44f0_32 *)a1->f0x8_64;
    sub_1413b4c50(v1->f0x2c8_64, v1->f0x2d0_64, ((struct s_14007c4d0_32 *)(&local_28)));
    v2 = local_28;
    if (v2 != 0) {
        local_38 = v2;
        sub_14574fcd0(((char *)((void *)a1)) + 824, &local_38);
    }
    sub_1412e4550(a1);
    sub_1412e4640(a1); return;
}
