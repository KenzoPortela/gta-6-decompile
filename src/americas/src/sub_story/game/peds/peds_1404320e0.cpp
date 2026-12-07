#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1404320e0.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_1401bc110.h"
#include "americas/src/sub_story/game/network/network_144db6ef0.h"
#include "americas/src/sub_story/game/scene/scene_145269d20.h"

uint64_t class_1465e3520::vf16(struct s_1400d1530_33 *a2)
{
    float v1;
    struct s_1404320e0_32 *v2;
    uint64_t v3, v5;
    uint8_t v4, v8;
    struct s_1404320e0_33 *v6;
    uint32_t v7;

    ((struct class_1465e35e0 *)((struct class_1465e35e0 *)this))->vf16();
    v1 = this->f0x30_f32;
    v2 = ((struct s_1404320e0_32 *)(*(ptr_u *)a2->f0x3b30_64));
    v3 = sub_144db6ef0(v2->f0x60_16);
    if ((uint8_t)v3 == 0) {
        this->f0x30_32 = 0x3f800000;
        return v3;
    }
    v4 = 0;
    v5 = 0;
    do {
        v6 = (struct s_1404320e0_33 *)sub_145269d20(((void *)(v2->f0x58_64)), v4);
        if (v6->f0x8_8 == 1) {
            v7 = v5 + 1;
            v6 = (struct s_1404320e0_33 *)this->vt->vf21(this, (uint32_t)v5);
            *(float_u *)(((char *)((void *)v6)) + 144) = f32_min_x86(f32_max_x86(v1 * *(float_u *)(((char *)((void *)v6)) + 144), 0.0f), 1.0f);
            v5 = v7;
        }
        v8 = v4 + 1;
        v4 = v8;
    } while ((uint8_t)v3 != v4);
    v3 = (uint64_t)v6;
    this->f0x30_32 = 0x3f800000;
    return v3;
}

struct s_1401bc110_34 *class_1465e35e0::vf16()
{
    float v1;
    struct s_1404321b0_16 *v2;

    v1 = this->f0x30_f32;
    v2 = (struct s_1404321b0_16 *)this->vt->vf21(this, 0xffffffff);
    v2->f0x90_f32 = f32_min_x86(f32_max_x86(v1 * v2->f0x90_f32, 0.0f), 1.0f);
    this->f0x30_32 = 0x3f800000;
    return v2;
}
