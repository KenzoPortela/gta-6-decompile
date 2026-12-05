#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1404320e0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/144db6ef0.h"
#include "unsorted/145269d20.h"

void class_1465e3520::vf16(struct s_1400d1530_33 *a2)
{
    float v1;
    struct s_1404320e0_32 *v2;
    uint8_t v3, v4, v7;
    uint64_t v5, v6;

    ((struct class_1465e35e0 *)((struct class_1465e35e0 *)this))->vf16();
    v1 = this->f0x30_f32;
    v2 = ((struct s_1404320e0_32 *)(*(ptr_u *)a2->f0x3b30_64));
    v3 = (uint8_t)sub_144db6ef0(v2->f0x60_16);
    if (v3 == 0) {
        this->f0x30_32 = 0x3f800000;
        return;
    }
    v4 = 0;
    v5 = 0;
    do {
        if (*(uint8_t *)(((char *)(sub_145269d20(((void *)(v2->f0x58_64)), v4))) + 8) == 1) {
            v6 = this->vt->vf21(this, (uint32_t)v5)   + 144;
            *(float_u *)v6 = f32_min_x86(f32_max_x86(v1 * *(float_u *)v6, 0.0f), 1.0f);
            v5 = (uint32_t)(v5 + 1);
        }
        v7 = v4 + 1;
        v4 = v7;
    } while (v3 != v4);
    this->f0x30_32 = 0x3f800000;
    return;
}

void class_1465e35e0::vf16()
{
    float v1;
    uint64_t v2;

    v1 = this->f0x30_f32;
    v2 = this->vt->vf21(this, 0xffffffff)   + 144;
    *(float_u *)v2 = f32_min_x86(f32_max_x86(v1 * *(float_u *)v2, 0.0f), 1.0f);
    this->f0x30_32 = 0x3f800000;
    return;
}
