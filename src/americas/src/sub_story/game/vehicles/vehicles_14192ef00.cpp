#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14192ef00.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"

int32_t class_146536f90::vf2()
{
    uint128_t v1, v2;
    struct s_14192ef00_32 *v3;
    void *v4, *v6, *v7;
    struct s_14192ef00_33 *v5;
    uint8_t local_48[32];

    sub_1450fcbe0(((void *)(this->f0x8_64)), local_48);
    v1 = *(uint128_t *)&local_48[16];
    v2 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)(((char *)((void *)this)) + 144) = v_fmuladd32x4(v_shuffle64x2(v2, v2, 1, 3), 0x4200000042000000, v1);
    v3 = (struct s_14192ef00_32 *)this->f0x8_64;
    if (v3->f0x78_32 != 1) {
        return this->sub_14192efd0();
    }
    v4 = ((char *)((void *)v3)) + 2848;
    for (;;) {
        v5 = ((struct s_1400b64e0_34 *)(*(ptr_u *)v4));
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v5, 1))(v5)   != 0) {
            v4 = ((char *)((void *)v5)) + 8;
        } else {
            break;
        }
    }
    if (VCALL(&v5->f0x10_64, 7)(((char *)((void *)v5)) + 16)   != 0) {
        v6 = (void *)VCALL(&v5->f0x10_64, 7)(((char *)((void *)v5)) + 16);
        v7 = (void *)VCALL(v6, 5)(v6);
        VCALL(v7, 3)(v7, local_48);
        this->f0x210_32 = *(uint32_u *)local_48;
    }
    return this->sub_14192efd0();
}

void *sub_14192efc0(struct s_14192efc0_0 *a1, void *a2)
{
    *(uint32_u *)a2 = a1->f0x8_32;
    return a2;
}

int32_t class_146536f90::sub_14192efd0()
{
    uint64_t v1;
    uint32_t v2, v3;

    this->f0x10_32 = 0xf1799659;
    v1 = this->f0x8_64 + 8;
    v2 = *(uint32_u *)(*(uint64_u *)v1 + 320);
    this->f0x14_32 = v2 != 0 ? v2 : 0x2e8ffceb;
    v3 = *(uint32_u *)(*(uint64_u *)v1 + 324);
    this->f0x18_32 = v3;
    return v3;
}
