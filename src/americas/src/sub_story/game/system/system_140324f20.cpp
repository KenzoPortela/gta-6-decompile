#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140324f20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/system/system_14048d790.h"
#include "americas/src/sub_story/game/renderer/renderer_140978220.h"
#include "americas/src/sub_story/game/system/system_14193de10.h"
#include "americas/src/sub_story/game/streaming/streaming_144da62d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144db8d90.h"
#include "americas/src/sub_story/game/system/system_144ec4dc0.h"
#include "americas/src/sub_story/game/system/system_14501f530.h"
#include "americas/src/sub_story/game/system/system_1454dbda0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140324f20(void *a1)
{
    uint64_t v1, v4, v5;
    void *v2;
    struct s_144db8d90_0 *v3;
    struct class_1461ecdb0 *v6;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(ptr_u *)v1;
    if (v2 == NULL || *(uint64_u *)a1 == 0) {
        *(uint64_u *)a1 = 0;
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(ptr_u *)v1;
    }
    v3 = ((struct s_144db8d90_0 *)(*(ptr_u *)v2));
    if ((uint8_t)sub_144db8d90(v3, ((uint64_t)(a1))) == 0) {
        *(uint64_u *)a1 = 0;
        return;
    }
    v4 = *(uint64_u *)a1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = ((struct s_144db8d90_0 *)(*(ptr_u *)*(uint64_u *)v1));
        v5 = *(uint64_u *)a1;
    } else {
        v5 = v4;
    }
    v6 = (struct class_1461ecdb0 *)(v4 + sub_144da62d0(v3, v5));
    *(ptr_u *)a1 = v6;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v6 = ((struct class_1461ecdb0 *)(*(ptr_u *)a1));
    }
    sub_140325050(v6, ((void *)(*(uint64_u *)v1))); return;
}

void sub_140325050(struct class_1461ecdb0 *a1, void *a2)
{
    ((struct class_1461ecdb0 *)(a1))->ctor(a2); return;
}

void class_1461ecdb0::ctor(void *a2)
{
    if (this != NULL) {
        ((struct class_1461e0370 *)((struct class_1461e0370 *)this))->ctor(a2);
        this->vt = ((struct class_1461ecdb0_vtbl *)((void *)&g_1461ecdb0));
    }
    return;
}

struct class_1461e0370 *class_1461e0370::ctor(void *a2)
{
    void *v1;
    uint16_t v2, v10;
    uint32_t v3;
    uint8_t v4, v7, v8, v9;
    uint64_t v5;
    struct class_1461ecda0 *v6;
    uint8_t local_6a[6];
    uint8_t local_64[28];
    uint8_t local_48[37];

    ((struct class_1461e0340 *)((struct class_1461e0340 *)this))->ctor(a2);
    v1 = ((char *)((void *)this)) + 56;
    this->vt = ((struct class_1461e0370_vtbl *)((void *)&g_1461e0370));
    v2 = this->f0xe_16;
    if ((uint8_t)sub_144ec5500(v2) != 0) {
        sub_14048d790(((struct class_1461ecdb0 *)(this)), this->f0x42_8, this->f0x3e_8 != 3 ? (uint32_t)this->f0x3c_16 : 1, v2);
    }
    v3 = ((uint32_t)this->f0xc_16 & 0xfff) * this->f0x8_32;
    if (v3 < (uint32_t)sub_140979820(((struct s_1403441f0_0 *)(v1)))) {
        v4 = this->f0x42_8 - 1;
        for (;;) {
            this->f0x42_8 = v4;
            if (v4 < 2) break;
            if (v3 < (uint32_t)sub_140979820(((struct s_1403441f0_0 *)(v1)))) {
                v4 = v4 - 1;
            } else {
                break;
            }
        }
    }
    v5 = this->f0x18_64;
    *(uint128_t *)local_48 = 0;
    *(uint64_u *)&local_48[16] = v5;
    *(uint64_u *)&local_48[24] = v3;
    *(uint32_u *)&local_48[32] = 0;
    *(uint8_t *)&local_48[36] = 0;
    if ((uint8_t)sub_14193de10(this, ((struct s_14193de10_1 *)(local_48))) == 0) {
        __trap("bp");
    }
    ((struct class_1461ecda0 *)((struct class_1461ecda0 *)this->f0x28_64))->ctor();
    v6 = (struct class_1461ecda0 *)this->f0x28_64;
    v7 = this->f0x3e_8;
    if (v7 != 1) {
        if (v7 != 0) {
            if (v7 != 2) {
                if (v7 != 3) {
                    v8 = 16;
                    v9 = 4;
                } else {
                    v8 = 160;
                    v9 = 3;
                }
            } else {
                v9 = 2;
                if (this->f0x3c_16 > 6 || (int8_t)this->f0x45_8 < 0) {
                    v8 = 144;
                } else {
                    v8 = 128;
                }
            }
        } else {
            if (this->f0x3c_16 > 1 || (int8_t)this->f0x45_8 < 0) {
                v8 = 48;
            } else {
                v8 = 32;
            }
            v9 = 0;
        }
    } else {
        v10 = this->f0x3c_16;
        v9 = 1;
        if (this->f0x41_8 != 0) {
            if (v10 > 1 || (int8_t)this->f0x45_8 < 0) {
                v8 = 112;
            } else {
                v8 = 80;
            }
        } else if (v10 > 1 || (int8_t)this->f0x45_8 < 0) {
            v8 = 96;
        } else {
            v8 = 64;
        }
    }
    v6->f0x8_64 = (uint64_t)this;
    v6->f0x10_8 = v8 | v9;
    v6->f0x12_32 = 0xffffffff;
    v6->f0x16_16 = 0xffff;
    *(uint64_u *)&local_64[4] = 0xf00000000;
    *(uint64_u *)&local_64[12] = 0xfff00000000;
    *(uint64_u *)&local_64[20] = 0;
    *(uint32_u *)local_64 = this->f0x4c_16;
    sub_1454dbda0(((struct class_1461ecdb0 *)(this)), ((struct s_140cf0990_0 *)(local_6a)), ((struct s_140f7d260_1 *)(local_64)));
    if ((uint8_t)sub_14501f530(((struct class_1461ecda0 *)(this->f0x28_64)), ((struct class_1461ecdb0 *)(this)), ((struct s_14501f530_2 *)(local_64))) == 0) {
        __trap("bp");
    }
    return this;
}
