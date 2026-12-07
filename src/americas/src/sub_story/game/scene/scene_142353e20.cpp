#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142353e20.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f740.h"
#include "americas/src/sub_story/game/streaming/streaming_140465a70.h"
#include "americas/src/sub_story/game/peds/peds_140a78d40.h"
#include "americas/src/sub_story/game/task/ai_141737170.h"
#include "americas/src/sub_story/game/frontend/frontend_142350850.h"
#include "americas/src/sub_story/game/scene/scene_1423af3d0.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb4de0.h"

int8_t class_1461bc550__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_142353fb0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_1461b2890__vf1(((uint64_t)((struct class_1461b2890 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1461bc550__vf2(uint64_t a1, void *a2)
{
    sub_142353fb0(a2);
    return a2;
}

int32_t class_1461bc550__vf4(void)
{
    return 1808;
}

int32_t class_1461bc550::vf13(struct s_140465aa0_0 *a2, uint32_t a3)
{
    uint64_t v1;
    uint32_t v2, v3;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = ((struct class_1461a9480 *)((struct class_1461a9480 *)this))->vf13(((struct s_140173500_0 *)(a2)), a3);
    sub_142353f20(this);
    v2 = a2->f0x8_32;
    v3 = a2->f0x4_32;
    local_1c = a2->f0xc_32;
    local_20 = v2;
    local_24 = v3;
    sub_1423b1130(((struct s_1423afcf0_0 *)(((char *)((void *)this)) + 128)), &local_24, &local_20, &local_1c);
    return v1;
}

void *class_1461bc550__vf30(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xba9bb6f6;
    return a2;
}

uint64_t sub_142353f00(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_14686a6fc : 0;
}

void sub_142353f20(struct class_1461bc550 *a1)
{
    uint32_t v1, v3;
    uint64_t v2;
    uint8_t local_f8[32];
    uint8_t local_d8[16];
    uint8_t local_c8[196];

    *(v256_u *)&local_c8[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_c8[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_c8[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_c8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_c8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_c8 = v256(0, 0, 0, 0);
    v1 = a1->f0x18_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        *(uint32_u *)local_c8 = v1;
        v2 = 1;
    }
    v3 = v2 + 1;
    *(uint32_u *)&local_c8[192] = v3;
    *(uint32_u *)(local_f8 + ((uint64_t)(uint32_t)v2 << 2) + 48) = 0xae0ab7f6;
    *(ptr_u *)local_d8 = local_c8;
    *(uint64_u *)&local_d8[8] = v3;
    sub_1423b0bc0(((struct s_1423afcf0_0 *)(((char *)((void *)a1)) + 128)), ((struct s_14006a130_0 *)(local_d8)));
    return;
}

void sub_142353fb0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146861258;
    return;
}
