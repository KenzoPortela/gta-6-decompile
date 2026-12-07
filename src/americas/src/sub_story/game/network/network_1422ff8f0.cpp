#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1422ff8f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f740.h"
#include "americas/src/sub_story/game/peds/peds_141a03ed0.h"
#include "americas/src/sub_story/game/text/text_1422fcfb0.h"
#include "americas/src/sub_story/game/network/network_144034c40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int8_t class_1461b0250__vf0(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1422ffaf0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_1422ffb00(__noarg, &local_18);
    }
    return v3;
}

void *class_1461b0250__vf1(uint64_t a1, void *a2)
{
    sub_1422ffaf0(a2);
    return a2;
}

void *class_1461b0250::vf2(void *a2)
{
    sub_1422ffac0(__noarg, a2);
    return a2;
}

struct class_1461b0250 *class_1461b0250::vf4(uint32_t a2)
{
    void *v1, *v2, *v3, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11;
    uint32_t local_64;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = ((char *)((void *)this)) + 136;
    local_64 = a2;
    local_48 = (uint64_t)v1;
    sub_144036260(((struct s_140005030_32 *)(v1)));
    v2 = ((char *)((void *)this)) + 144;
    local_50 = (uint64_t)v2;
    sub_144036260(((struct s_140005030_32 *)(v2)));
    v3 = ((char *)((void *)this)) + 152;
    local_58 = (uint64_t)v3;
    sub_144036260(((struct s_140005030_32 *)(v3)));
    v4 = ((char *)((void *)this)) + 160;
    sub_144036260(((struct s_140005030_32 *)(v4)));
    v5 = ((char *)((void *)this)) + 168;
    sub_144036260(((struct s_140005030_32 *)(v5)));
    v6 = ((char *)((void *)this)) + 176;
    sub_144036260(((struct s_140005030_32 *)(v6)));
    v7 = ((char *)((void *)this)) + 184;
    sub_144036260(((struct s_140005030_32 *)(v7)));
    v8 = ((char *)((void *)this)) + 192;
    sub_144036260(((struct s_140005030_32 *)(v8)));
    v9 = ((char *)((void *)this)) + 200;
    sub_144036260(((struct s_140005030_32 *)(v9)));
    v10 = ((char *)((void *)this)) + 208;
    sub_144036260(((struct s_140005030_32 *)(v10)));
    v11 = ((char *)((void *)this)) + 24;
    local_60 = (uint64_t)v11;
    sub_144036260(((struct s_140005030_32 *)(v10)));
    sub_144036260(((struct s_140005030_32 *)(v9)));
    sub_144036260(((struct s_140005030_32 *)(v8)));
    sub_144036260(((struct s_140005030_32 *)(v7)));
    sub_144036260(((struct s_140005030_32 *)(v6)));
    sub_144036260(((struct s_140005030_32 *)(v5)));
    sub_144036260(((struct s_140005030_32 *)(v4)));
    sub_144036260(((struct s_140005030_32 *)(v3)));
    sub_144036260(((struct s_140005030_32 *)(v2)));
    sub_144036260(((struct s_140005030_32 *)(v1)));
    ((struct class_1461a9480 *)((struct class_1461a9480 *)v11))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 224);
    }
    return this;
}

void *sub_1422ffac0(uint64_t a1, void *a2)
{
    sub_1422ffae0(a2);
    return a2;
}

void sub_1422ffae0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146859a98;
    return;
}

void sub_1422ffaf0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146859e38;
    return;
}

int8_t sub_1422ffb00(uint64_t a1, void *a2)
{
    uint32_t local_14;

    sub_1422ffae0(&local_14);
    return local_14 == *(uint32_u *)a2;
}
