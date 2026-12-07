#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141947cc0.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/peds/peds_14213f9c0.h"
#include "americas/src/sub_story/game/animation/animation_144b5e520.h"

void class_1466dd400::vf132(uint8_t a2, uint8_t a3, uint64_t a4)
{
    if (this->f0x480_64 == 0) {
        sub_141947d90(this, a2, a3, a4);
    }
    if (this->f0x488_64 != 0) {
        return;
    }
    sub_141947d00(this); return;
}

struct s_141947d00_16 *sub_141947d00(struct class_1466dd400 *a1)
{
    struct s_141947d00_16 *v1, *v5;
    uint32_t v2, v4, v7, v8;
    struct s_141947d00_32 *v3, *v6;

    v1 = (struct s_141947d00_16 *)sub_144b5eb20(a1);
    if (v1 == NULL) {
        return v1;
    }
    if (a1->f0x488_64 == (uint64_t)v1) {
        return v1;
    }
    v2 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
    v3 = (struct s_141947d00_32 *)v1->f0x18_64;
    if (v3 != NULL) {
        v4 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
    }
    v5 = (struct s_141947d00_16 *)a1->f0x488_64;
    if (v5 == NULL) {
        a1->f0x488_64 = (uint64_t)v1;
        return v1;
    }
    v6 = (struct s_141947d00_32 *)v5->f0x18_64;
    v7 = atomic_add32((uint64_t)&v5->f0x10_32, 0xffffffff);
    if (v7 == 1) {
        VCALL(v5, 0)(v5, 1);
    }
    if (v6 != NULL) {
        v8 = atomic_add32((uint64_t)&v6->f0x10_32, 0xffffffff);
        if (v8 == 1) {
            VCALL(v6, 0)(v6, 1);
        }
    }
    a1->f0x488_64 = (uint64_t)v1;
    return v1;
}

void sub_141947d90(struct class_1466dd400 *a1, uint8_t a2, uint8_t a3, uint64_t a4)
{
    struct s_141947d90_32 *v1, *v2, *v6;
    uint32_t v3, v5, v8, v9;
    struct s_141947d90_33 *v4, *v7;
    float v10, v11;

    v1 = (struct s_141947d90_32 *)sub_14213f9c0(a1, a2, a3, a4);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_141947d90_32 *)a1->f0x480_64;
    if (v2 != v1) {
        v3 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
        v4 = (struct s_141947d90_33 *)v1->f0x18_64;
        if (v4 != NULL) {
            v5 = atomic_add32((uint64_t)&v4->f0x10_32, 1);
        }
        v6 = (struct s_141947d90_32 *)a1->f0x480_64;
        if (v6 != NULL) {
            v7 = (struct s_141947d90_33 *)v6->f0x18_64;
            v8 = atomic_add32((uint64_t)&v6->f0x10_32, 0xffffffff);
            if (v8 == 1) {
                VCALL(v6, 0)(v6, 1);
            }
            if (v7 != NULL) {
                v9 = atomic_add32((uint64_t)&v7->f0x10_32, 0xffffffff);
                if (v9 == 1) {
                    VCALL(v7, 0)(v7, 1);
                }
            }
        }
        a1->f0x480_64 = (uint64_t)v1;
        v2 = v1;
    }
    v10 = a1->f0x2dc_f32;
    v11 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v2, 4))(v2));
    a1->f0x490_32 = (uint128_t)(uint32_t)-(int32_t)(0.0f < v11) & (uint128_t)as_u32(v10 / v11);
    return;
}
