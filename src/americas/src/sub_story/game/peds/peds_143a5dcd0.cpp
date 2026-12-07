#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143a5dcd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/peds/peds_140215850.h"
#include "americas/src/sub_story/game/streaming/streaming_1409487d0.h"
#include "americas/src/sub_story/game/peds/peds_142d3c980.h"
#include "americas/src/sub_story/game/peds/peds_142d92e20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

struct class_146524da0 *class_146524da0::deleting_dtor(uint32_t a2)
{
    struct s_1450cb0e0_0 *v1;
    struct s_1450cb0e0_0 *v2;
    struct s_1450cb0e0_0 *v3;
    struct s_1450cb0e0_0 *v4;
    struct s_1450cb0e0_0 *v5;
    uint64_t v6, v7, v12, v14, v16;
    struct s_143a5dcd0_32 *v8;
    uint32_t v9, v10, v11, v13, v15;
    bool v17;

    v1 = (struct s_1450cb0e0_0 *)this->f0x3f8_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)this)) + 1016);
    }
    this->f0x3f8_64 = 0;
    v2 = (struct s_1450cb0e0_0 *)this->f0x320_64;
    if (v2 != NULL) {
        sub_1450cb0e0(v2, ((char *)((void *)this)) + 800);
    }
    this->f0x320_64 = 0;
    v3 = (struct s_1450cb0e0_0 *)this->f0x2f8_64;
    if (v3 != NULL) {
        sub_1450cb0e0(v3, ((char *)((void *)this)) + 760);
    }
    this->f0x2f8_64 = 0;
    v4 = (struct s_1450cb0e0_0 *)this->f0x2f0_64;
    if (v4 != NULL) {
        sub_1450cb0e0(v4, ((char *)((void *)this)) + 752);
    }
    this->f0x2f0_64 = 0;
    sub_14094b3c0(((struct class_146400d50 *)(((char *)((void *)this)) + 592)));
    v5 = (struct s_1450cb0e0_0 *)this->f0x230_64;
    if (v5 != NULL) {
        sub_1450cb0e0(v5, ((char *)((void *)this)) + 560);
    }
    this->f0x230_64 = 0;
    this->f0x1a8_64 = (uint64_t)&g_146525ee0;
    this->f0x1ec_32 = 0;
    v6 = this->f0x1f0_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    this->f0x1e8_32 = 0;
    this->f0x1f0_64 = 0;
    this->f0x1a8_64 = (uint64_t)&g_1466dff20;
    this->f0x1bc_32 = 0;
    v7 = this->f0x1c0_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    this->f0x1b8_32 = 0;
    this->f0x1c0_64 = 0;
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->dtor();
    if (a2 == 0) {
        return this;
    }
    v8 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v9 = ((uint64_t)this - v8->f0x0_64) / v8->f0x8_32;
    v10 = (*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & 0xfffe0000) | v9;
    v11 = v10 < 0xfffe0000 ? v10 + 0x20000 : (v9 & 0x1ffff) | 0x20000;
    v12 = v8->f0x20_64;
    v13 = atomic_add32((uint64_t)&v8->f0x10_32, 0xffffffff);
    v14 = v11 & 0x1ffff;
    v15 = v11 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v8->f0x28_64 + (v14 << 2)) = ((uint32_t)v12 & 0x1ffff) | v15;
        v16 = atomic_cas64((uint64_t)&v8->f0x20_64, v12, ((v12 & 0xffffffff00000000) | v14) + 0x100000000);
        v17 = v12 == v16;
        if (v12 != v16) {
            v12 = v17 ? v12 : v16;
        } else {
            break;
        }
    }
    if (v8->f0x18_64 != 0) {
        sub_140189080(v8, this);
    }
    return this;
}
