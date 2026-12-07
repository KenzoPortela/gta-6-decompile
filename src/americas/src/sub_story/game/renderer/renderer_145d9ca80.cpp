#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145d9ca80.h"
#include "americas/src/sub_story/game/camera/camera_140bc0b90.h"
#include "americas/src/sub_story/game/renderer/renderer_145774a10.h"
#include "americas/src/sub_story/game/renderer/renderer_145775570.h"

int8_t class_146522510::sub_145d9ca80()
{
    uint128_t v1, v2, v3;
    float v4;
    uint64_t v5;
    uint32_t local_80;
    uint32_t local_7c;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[48];

    sub_145775570(((struct s_1400016d0_33 *)(this->f0x10_64)), &local_7c, &local_80);
    v1 = local_7c;
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v3 = v_fmuladd32x4(v2, *(uint128_t *)(((char *)((void *)this)) + 224), *(uint128_u *)(((char *)((void *)this)) + 128));
    v4 = 0.5f * as_f32(local_80);
    local_68 = *(uint128_t *)(((this->f0x4e6_8 & 0x10) == 0 ? (uint64_t)this + 144 : (uint64_t)this + 528) + 16);
    *(v256_u *)&local_58[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_58 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_58[32] = 0xffffffff00000000;
    *(uint16_u *)&local_58[40] = 0xffff;
    local_78 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v4), (uint128_t)as_u32(v4), 0, 0, 0, 0), u128(0x3f800000, 0x0), v3);
    v5 = sub_145774dc0(this, &local_78, &local_68, insert128(v2, as_u32(as_f32((uint32_t)v2) * 0.5f), 0, 32), ((uint64_t)(local_58)));
    if ((uint8_t)v5 != 0) {
        if (*(float_u *)&local_58[8] > this->f0x88_f32 + -0.1f) {
            return 0;
        }
    }
    return 1;
}
