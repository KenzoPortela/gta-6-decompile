#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8b930.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/renderer/renderer_140e06e90.h"
#include "americas/src/sub_story/game/frontend/frontend_14167f190.h"
#include "americas/src/sub_story/game/script/script_1416a6d90.h"
#include "americas/src/sub_story/game/streaming/streaming_142df0760.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_14551cc70.h"
#include "americas/src/sub_story/game/streaming/streaming_1458a63b0.h"

struct class_14637dc20 *class_14637dc20::vf2(uint32_t a2)
{
    uint64_t v1, v2;
    struct s_145a8b930_32 *v3;

    this->vt = ((struct class_14637dc20_vtbl *)((void *)&g_14637dc20));
    this->f0x110_64 = (uint64_t)&g_146383208;
    sub_145a8ba00(((struct s_145a8ba00_0 *)(((char *)((void *)this)) + 280)));
    this->f0xf4_32 = 0;
    v1 = this->f0xf8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0xf0_32 = 0;
    this->f0xf8_64 = 0;
    this->f0x70_64 = (uint64_t)&g_146380080;
    if (this->f0xea_16 != 0) {
        v2 = this->f0xe0_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    ((struct class_14637d140 *)((struct class_14637d140 *)this))->ctor_2();
    if (a2 != 0) {
        v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_147c342c0));
        sub_14551cc70(v3, this);
        if (v3->f0x18_64 != 0) {
            sub_140189080(v3, this);
        }
    }
    return this;
}

struct s_145a8ba00_0 *sub_145a8ba00(struct s_145a8ba00_0 *a1)
{
    struct s_145a8ba00_32 *v1, *v3;
    uint32_t v2, v4, v5;

    v1 = (struct s_145a8ba00_32 *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = v1;
        v4 = v2;
        for (;;) {
            if (v3->f0x0_32 != -1 && v3->f0x4_32 != 0xffff) {
                v5 = v4 - 1;
                v3->f0x0_64 = 0xffffffffffff;
                v3->f0x8_32 = 0;
                a1->f0x4_32 = v5;
                v4 = v5;
            }
            v3 = ((struct s_14005d3e0_1 *)(((char *)((void *)v3)) + 16));
            if (v4 == 0) break;
        }
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return a1;
}
