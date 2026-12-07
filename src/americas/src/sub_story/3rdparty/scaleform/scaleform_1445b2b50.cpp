#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445b2b50.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445b0a20.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445b2a40.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"

double class_1466357b0::vf51()
{
    struct s_1445b2b50_33 *v1;
    uint64_t v2;
    uint128_t v3, v4, v5, v6, v7;
    uint64_t local_68;
    uint8_t local_60[8];

    v1 = ((struct s_1445b2a40_33 *)(*(ptr_u *)(this->f0x20_64 + 16)));
    v2 = v1->f0x2230_64;
    local_68 = v2;
    v3 = sub_145389d90(v1->f0xe8_32);
    v4 = v1->f0x108_32;
    v5 = v1->f0x100_32;
    v6 = v_fsub32x4((uint128_t)v2, v_shuffle32x4(v3, sub_145389d90(v1->f0xec_32), 0, 4, 2, 3));
    v7 = v_fdiv32x4(v_fadd32x4(v6, v6), v_fsub32x4(v_shuffle32x4(v4, (uint128_t)v1->f0x10c_32, 0, 4, 2, 3), v_shuffle32x4(v5, (uint128_t)v1->f0x104_32, 0, 4, 2, 3)));
    v1->f0x130_64 = v_shuffle32x4(v_fadd32x4(v7, 0xbf800000), v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v7), 0, 5, 2, 3);
    sub_1445b2130(((struct class_14663d2d0 *)(this)), ((struct s_140008a30_3 *)(local_60)), ((struct s_140089a50_32 *)(&local_68)), 0);
    return f64_round_floor((double)*(float_u *)&local_60[4] + 0.5) * 0.05;
}
