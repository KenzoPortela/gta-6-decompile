#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/audio/audio_140013790.h"
#include "americas/src/sub_story/game/audio/audio_140057660.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/physics/physics_144da62a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_146209118 *class_146209118::ctor_14(uint64_t x1, uint64_t x2)
{
    uint64_t v1, v9, v10, v11;
    void *v2, *v8, *v12;
    struct s_144da6330_38 *v3;
    struct s_144da6330_36 *v4;
    uint8_t v5, v6;
    uint32_t v7;

    this->vt = ((struct class_146209118_vtbl *)((void *)&g_146209118));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(ptr_u *)v1;
    if (v2 == NULL) {
        this->f0x8_64 = 0;
        return this;
    }
    if (this->f0x8_64 == 0) {
        this->f0x8_64 = 0;
        return this;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(ptr_u *)v1;
    }
    sub_144da62a0(((void *)(*(uint64_u *)v2)), ((char *)((void *)this)) + 8);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = (struct s_144da6330_38 *)this->f0x8_64;
    v4 = ((struct s_140057660_1 *)(*(ptr_u *)*(uint64_u *)v1));
    v5 = v4->f0x0_8;
    v3->f0x8_8 = v5;
    v6 = v4->f0x1_8;
    v3->f0x9_8 = v6;
    v3->f0xa_16 = 0;
    v7 = v6 + (uint32_t)v5;
    v3->f0xc_32 = v4->f0x4_32;
    if (v7 == 0) {
        return this;
    }
    v8 = ((char *)((void *)v4)) + 32;
    v9 = 0;
    for (;;) {
        v10 = *(uint64_u *)v8;
        if (v10 - 0xf001 < 0xffffffffffff0000) {
            v11 = ((v10 + 0xffff) >> 16) | 0x8000000000000000;
        } else {
            v11 = (uint64_t)((uint32_t)v10 & 0xfff0) << 44;
        }
        v12 = ((char *)(v8)) + 24;
        *(uint64_u *)(((char *)((void *)v3)) + (v9 << 3) + 16) = v11 | *(uint64_u *)(((char *)(v8)) - 8);
        v9 = v9 + 1;
        if (v7 == v9) {
            return this;
        }
        v8 = v12;
    }
}
