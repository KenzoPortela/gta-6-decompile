#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14367a6a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/task/ai_140140130.h"
#include "americas/src/sub_story/game/network/network_1407a03d0.h"
#include "americas/src/sub_story/game/vfx/vfx_14367a580.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"

void *class_146484bb0::vf1(void *a2, struct s_14004dc20_0 *a3)
{
    struct s_14367a6a0_32 *v1;
    uint64_t v2, v4, v10;
    struct s_140140130_0 *v3;
    void *v5, *v11;
    struct s_14367a6a0_33 *v6;
    uint32_t v7, v8;
    struct s_14367a800_0 *v9;
    uint32_t local_2c;

    if (this->f0x8_32 == 0) {
        *(uint32_u *)a2 = 0;
        return a2;
    }
    v1 = (struct s_14367a6a0_32 *)sub_144e6ea20(a3, 0);
    if (v1 == NULL) {
        *(uint32_u *)a2 = 0;
        return a2;
    }
    v2 = sub_144e6ea40(v1->f0x9c_32);
    if (v2 == 0) {
        *(uint32_u *)a2 = 0;
        return a2;
    }
    v3 = (struct s_140140130_0 *)sub_144e6e9f0(((void *)(v2)));
    v4 = this->f0x8_32;
    local_2c = 0;
    if ((uint8_t)sub_140140130(v3, v4, &local_2c) == 0) {
        v5 = ((char *)((void *)this)) + 48;
    } else {
        v6 = (struct s_14367a6a0_33 *)this->sub_14367a7a0(((struct s_1400704c0_1 *)(a3)));
        v7 = v6->f0x4_32;
        if (v7 != 0) {
            v8 = local_2c;
            v9 = (struct s_14367a800_0 *)v6->f0x8_64;
            v10 = (uint64_t)v7 << 4;
            for (;;) {
                if ((uint8_t)sub_14367a800(v9, v8) != 0) break;
                if (v10 == 16) {
                    v5 = ((char *)((void *)this)) + 48;
                    *(uint32_u *)a2 = *(uint32_u *)v5;
                    return a2;
                }
                v9 = ((struct s_1407a03d0_1 *)(((char *)((void *)v9)) + 16));
                v10 = v10 - 16;
            }
            v11 = ((char *)((void *)v9)) + 12;
            *(uint32_u *)a2 = *(uint32_u *)v11;
            return a2;
        }
        v5 = ((char *)((void *)this)) + 48;
    }
    *(uint32_u *)a2 = *(uint32_u *)v5;
    return a2;
}

int8_t class_146484bb0__vf5(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x6e87254a) | (a2 == 0xf2751a5);
}

void *class_146484bb0__vf6(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xf2751a5;
    return a2;
}

struct class_14659e650 *class_146484bb0__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b77bb0));
}

void *class_146484bb0::sub_14367a7a0(struct s_1400704c0_1 *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;
    struct class_146600350 *v4;

    v1 = this->f0x24_32;
    if (v1 == 0) {
        return ((char *)((void *)this)) + 16;
    }
    v2 = (void *)this->f0x28_64;
    v3 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
    for (;;) {
        v4 = ((struct class_146600350 *)(*(ptr_u *)v2));
        if (v4 == NULL) break;
        if ((uint8_t)sub_14519fae0(v4, a2) != 0) break;
        if (v3 == 24) {
            return ((char *)((void *)this)) + 16;
        }
        v2 = ((char *)(v2)) + 24;
        v3 = v3 - 24;
    }
    return ((char *)(v2)) + 8;
}

int8_t sub_14367a800(struct s_14367a800_0 *a1, int32_t a2)
{
    uint8_t v1, v2, v3;

    v1 = a1->f0x9_8;
    if (a1->f0x8_8 != 1) {
        if (v1 == 0) {
            return 0;
        }
        return (int32_t)a1->f0x4_32 >= a2;
    }
    v2 = (int32_t)a1->f0x0_32 <= a2;
    if (v1 == 0) {
        v3 = v2;
    } else {
        v3 = ((int32_t)a1->f0x4_32 >= a2) & v2;
    }
    return v3;
}
