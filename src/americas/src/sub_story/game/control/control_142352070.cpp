#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_142352070.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f740.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f7c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140465a70.h"
#include "americas/src/sub_story/game/peds/peds_140a78d40.h"
#include "americas/src/sub_story/game/streaming/streaming_1422fd1e0.h"
#include "americas/src/sub_story/game/frontend/frontend_142350850.h"
#include "americas/src/sub_story/game/animation/animation_142351ff0.h"
#include "americas/src/sub_story/game/control/control_1423bb660.h"
#include "americas/src/sub_story/game/control/control_1423bec70.h"
#include "americas/src/sub_story/game/control/control_1423bec80.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb4de0.h"

int8_t class_1461bc850__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_142352210)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_1461b2890__vf1(((uint64_t)((struct class_1461b2890 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1461bc850__vf2(uint64_t a1, void *a2)
{
    sub_142352210(a2);
    return a2;
}

int32_t class_1461bc850__vf4(void)
{
    return 2760;
}

int8_t class_1461bc850::vf9()
{
    if ((uint8_t)((struct class_1461a9480 *)((struct class_1461a9480 *)this))->vf9() == 0) {
        return sub_1423bec70(this->f0xa0_64, this->f0xa87_8);
    }
    return 1;
}

void class_1461bc850::vf12()
{
    ((struct class_1461a9480 *)((struct class_1461a9480 *)this))->vf12();
    sub_1423bec80(((struct class_1461c5770 *)(((char *)((void *)this)) + 128))); return;
}

int32_t class_1461bc850::vf13(struct s_140465aa0_0 *a2, uint32_t a3)
{
    uint64_t v1, v3;
    uint32_t v2, v4;
    uint8_t local_118[40];
    uint8_t local_f0[16];
    uint8_t local_e0[196];

    v1 = ((struct class_1461a9480 *)((struct class_1461a9480 *)this))->vf13(((struct s_140173500_0 *)(a2)), a3);
    *(v256_u *)&local_e0[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_e0[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_e0[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_e0[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_e0[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_e0 = v256(0, 0, 0, 0);
    v2 = this->f0x18_32;
    if (v2 == 0) {
        v3 = 0;
    } else {
        *(uint32_u *)local_e0 = v2;
        v3 = 1;
    }
    v4 = v3 + 1;
    *(uint32_u *)&local_e0[192] = v4;
    *(uint32_u *)(local_118 + ((uint64_t)(uint32_t)v3 << 2) + 56) = 0xae0ab7f6;
    *(ptr_u *)local_f0 = local_e0;
    *(uint64_u *)&local_f0[8] = v4;
    sub_1423bb660(((struct class_1461c5770 *)(((char *)((void *)this)) + 128)), ((struct s_1403873b0_32 *)(local_f0)), a2, ((struct s_140003fc0_0 *)(((char *)((void *)this)) + 2744)));
    return v1;
}

void *class_1461bc850__vf30(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x5551a33d;
    return a2;
}

uint64_t sub_1423521f0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_14686a714 : 0;
}

void sub_142352210(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146862190;
    return;
}
