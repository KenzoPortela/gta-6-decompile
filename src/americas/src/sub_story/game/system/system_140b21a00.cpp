#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140b21a00.h"
#include "americas/src/sub_story/game/task/ai_140062dd0.h"
#include "americas/src/sub_story/game/physics/physics_1400c4170.h"
#include "americas/src/sub_story/game/camera/camera_140137a60.h"
#include "americas/src/sub_story/game/peds/peds_1401bc740.h"
#include "americas/src/sub_story/game/network/network_1407dfcd0.h"
#include "americas/src/sub_story/game/animation/animation_140a62150.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff1140.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

uint64_t sub_140b21a00(struct s_140b21a10_0 *a1, struct s_140b21a10_1 *a2)
{
    return ((uint64_t)(sub_140b21a10(a1, a2)));
}

struct class_1466781c0 *sub_140b21a10(struct s_140b21a10_0 *a1, struct s_140b21a10_1 *a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    struct s_140b21a10_32 *v1;
    struct class_1466781c0 *v2;
    uint64_t v3, v6, v7, v8, v9;
    struct class_146402000 *v4;
    uint32_t v5;
    uint8_t local_48[8];
    uint8_t local_40[12];
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = rsi;
    local_28 = rdi;
    local_30 = rbx;
    v1 = (struct s_140b21a10_32 *)a2->f0x0_64;
    v2 = (struct class_1466781c0 *)sub_1407dfe50(((struct s_140062d40_0 *)(v1->f0xa0_64)));
    if (v2 != NULL) {
        ((struct class_1466781c0 *)(v2))->ctor_2(v1);
        v2->vt = ((struct class_1466781c0_vtbl *)((void *)&g_1466781c0));
    }
    sub_144ff2000(((struct class_146676580 *)(v2)), ((void *)(a2->f0x8_64)));
    v3 = sub_140b21b30(((char *)((void *)a1)) + 28);
    v4 = ((struct class_146402000 *)(*(ptr_u *)&g_149fe6508));
    v4->vt->vf3(v4, a1->f0x8_32, v2, a2, v3, ((char *)((void *)a1)) + 12);
    v5 = a1->f0x1c_32;
    v6 = (uint64_t)v5 << 3;
    v7 = (v6 + 15) & 0xfffffffffffffff0;
    __chkstk();
    v8 = (uint64_t)local_48 - v7;
    *(uint64_u *)local_40 = v8;
    *(uint32_u *)&local_40[8] = v5;
    sub_144ff2510(((char *)((void *)a1)) + 28, ((struct s_144ff1d80_1 *)(a2)), local_40);
    if (v5 != 0) {
        v9 = 0;
        do {
            sub_144ff2930(((struct class_146676680 *)(v2)), ((struct class_146676680 *)(*(uint64_u *)(v8 + v9))), 1);
            v9 = v9 + 8;
        } while (v6 != v9);
    }
    return v2;
}

uint64_t sub_140b21b30(void *a1)
{
    return ((uint64_t)(sub_144ff2580(a1, *(uint16_u *)a1)));
}

void class_146402000::vf3(int32_t a2, struct class_1466781c0 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1;

    v1 = *(uint64_u *)(((char *)((void *)this)) + ((int64_t)a2 << 6) + 24);
    __indirect_jump(v1,   a3,   a3,   a4,   a5,   a6,   a4,   v1);
}

struct class_1466781c0 *class_1466781c0::ctor_2(void *a2)
{
    ((struct class_14668b560 *)((struct class_14668b560 *)this))->ctor_4(a2, 10, 2);
    this->vt = ((struct class_1466781c0_vtbl *)((void *)&g_1466781c0));
    this->f0x40_64 = 0;
    this->f0x48_64 = 0x20200ff00000000;
    return this;
}
