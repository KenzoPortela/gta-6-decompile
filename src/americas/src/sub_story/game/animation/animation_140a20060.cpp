#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_140a20060.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/task/ai_140062d40.h"
#include "americas/src/sub_story/game/task/ai_140062dd0.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/peds/peds_1401bc740.h"
#include "americas/src/sub_story/game/renderer/renderer_140204a10.h"
#include "americas/src/sub_story/game/script/script_14021e9f0.h"
#include "americas/src/sub_story/game/peds/peds_140472e80.h"
#include "americas/src/sub_story/game/task/ai_14069c9f0.h"
#include "americas/src/sub_story/game/system/system_140b21a00.h"
#include "americas/src/sub_story/game/peds/peds_140ba7fb0.h"
#include "americas/src/sub_story/game/streaming/streaming_144785780.h"
#include "americas/src/sub_story/game/peds/peds_144e28db0.h"
#include "americas/src/sub_story/game/peds/peds_144e29610.h"
#include "americas/src/sub_story/game/audio/audio_144edefa0.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff1140.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc250.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

uint64_t sub_140a20060(struct s_140a20070_0 *a1, struct s_140a20070_1 *a2)
{
    return ((uint64_t)(sub_140a20070(a1, a2)));
}

struct s_140a20070_16 *sub_140a20070(struct s_140a20070_0 *a1, struct s_140a20070_1 *a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint32_t v1, v10, v11, v12, v13;
    uint64_t v2, v3, v4, v9, v15;
    struct s_140a20070_32 *v5;
    struct s_140a20070_16 *v6;
    struct s_144e28fc0_0 *v7;
    struct s_140a20070_33 *v8;
    struct s_140a202a0_2 *v14;
    uint8_t local_58[12];
    uint32_t local_44;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    v1 = a1->f0x10_32;
    v2 = (((uint64_t)v1 << 3) + 15) & 0xfffffffffffffff0;
    __chkstk();
    v3 = (uint64_t)local_58 - v2;
    *(uint64_u *)local_58 = v3;
    *(uint32_u *)&local_58[8] = v1;
    v4 = v3 - 32;
    sub_144ff2510(((char *)((void *)a1)) + 16, ((struct s_144ff1d80_1 *)(a2)), local_58);
    v5 = (struct s_140a20070_32 *)a2->f0x0_64;
    v6 = (struct s_140a20070_16 *)sub_140a201f0(((struct s_140062d40_0 *)(v5->f0xa0_64)));
    if (v6 != NULL) {
        ((struct class_1466756e0 *)((struct class_1466756e0 *)v6))->ctor(v5);
    }
    sub_144ff2000(((struct class_146676580 *)(v6)), ((void *)(a2->f0x8_64)));
    v7 = (struct s_144e28fc0_0 *)a2->f0x88_64;
    v8 = (struct s_140a20070_33 *)sub_140b21b30(((char *)((void *)a1)) + 16);
    v9 = ((uint64_t)(sub_1450cc250(a2, a1->f0x8_32, v8)));
    v10 = (a1->f0x8_32 >> 2) & 3;
    local_44 = 0;
    if (v10 == 2) {
        sub_144e29610(v7, v8->f0x0_32, &local_44);
        v6->f0x8_8 = v6->f0x8_8 | 4;
        v11 = local_44;
    } else if (v10 == 1) {
        v12 = v8->f0x0_32;
        if (v12 == 0) {
            v11 = 0;
        } else {
            v6->f0x8_8 = v6->f0x8_8 | 4;
            v11 = v12;
        }
    } else {
        v11 = 0;
    }
    v13 = a1->f0xc_32;
    v14 = (struct s_140a202a0_2 *)a2->f0x8_64;
    v15 = a2->f0x20_64;
    *(uint32_u *)(v3 - 8) = v11;
    *(uint64_u *)(v3 - 16) = v9;
    *(uint32_u *)(v3 - 24) = v1;
    *(uint64_u *)v4 = v3;
    *(uint32_u *)(v3 - 40) = v1;
    *(uint64_u *)(v3 - 48) = v3;
    sub_140a202a0(((struct s_14069c9f0_0 *)(v6)), v15, v14, v13, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48), __unset(stack_50));
    return v6;
}

uint64_t sub_140a201f0(struct s_144edefa0_0 *a1)
{
    return sub_144ff1ff0(a1, 256);
}

struct class_1466756e0 *class_1466756e0::ctor(void *a2)
{
    ((struct class_146676b80 *)((struct class_146676b80 *)this))->ctor(((uint64_t)(a2)));
    this->vt = ((struct class_1466756e0_vtbl *)((void *)&g_1466756e0));
    return this;
}

struct class_146676b80 *class_146676b80::ctor(uint64_t a2)
{
    ((struct class_14668b560 *)((struct class_14668b560 *)this))->ctor_4(((void *)(a2)), 30, 3);
    this->f0x48_64 = (uint64_t)this + 80;
    this->f0x40_64 = 4;
    this->f0x78_64 = (uint64_t)this + 128;
    this->f0x70_64 = 4;
    *(v256_u *)(((char *)((void *)this)) + 160) = v256(0, 0, 0, 0);
    this->vt = ((struct class_146676b80_vtbl *)((void *)&g_146676b80));
    *(v256_u *)(((char *)((void *)this)) + 192) = v256(0, 0, 0, 0);
    this->f0xde_64 = 0;
    this->f0xf8_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 232) = 0;
    return this;
}

void sub_140a202a0(struct s_144785780_0 *a1, uint64_t a2, struct s_140a202a0_2 *a3, uint32_t a4, uint64_t a5, uint32_t a6, uint64_t a7, uint32_t a8, uint64_t a9, uint32_t a10)
{
    uint64_t v1, v3;
    uint32_t v2, v4;
    uint64_t local_48;

    v1 = a3->f0x648_32;
    v2 = a8;
    v3 = a9;
    v4 = a10;
    local_48 = 0;
    sub_140ba7fb0(((struct s_14003bdc0_0 *)(((char *)((void *)a3)) + v1 * 48 + 1616)), a4, &local_48);
    sub_144785780(a1, a2, ((struct class_14633ce90 *)(a3)), a4, local_48, a5, a6, a7, v2, v3, v4, 0);
    return;
}
