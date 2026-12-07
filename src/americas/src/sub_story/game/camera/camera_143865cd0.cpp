#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143865cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140900fb0.h"
#include "americas/src/sub_story/game/stats/stats_140b49d70.h"

void class_1465158d0::vf7(uint64_t a2, uint128_t a3)
{
    uint64_t v1, v5;
    uint128_t v2;
    uint32_t v3, v4;
    uint64_t local_30;

    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf15__purecall)(this, a2, &local_30)   == 0) {
        this->f0x8_8 = 1;
    } else {
        v1 = local_30;
        v2 = v_fcmp_oeq32x4((uint128_t)v1, (uint128_t)this->f0x108_64);
        if ((~v_shuffle32x4(v2, v2, 0, 0, 5, 5) & v_eq32x4(__clobbered_xmm2, __clobbered_xmm2) & u128(0x8000000000000000, 0x8000000000000000)) == 0) {
            return;
        }
        this->f0xf0_64 = v1;
        *(uint128_u *)(((char *)((void *)this)) + 256) = v_shuffle64x2((uint128_t)v1, (uint128_t)v1, 0, 0);
        this->f0x8_16 = 257;
        if (((uint32_t (*)(FD_ANYARGS))this->vt->vf18__purecall)(this)   != 0) {
            v3 = 0;
            for (;;) {
                this->vt->vf4__purecall(this, v3, a3);
                v4 = v3 + 1;
                if (v4 < ((uint32_t (*)(FD_ANYARGS))this->vt->vf18__purecall)(this)) {
                    v3 = v4;
                } else {
                    break;
                }
            }
        }
        v5 = this->f0x70_64;
        if (v5 != 0) {
            ((fn_t)v5)(((uint64_t)this + 47) & 0xfffffffffffffff0, this, this->f0x18_64);
        }
    }
    if ((uint8_t)sub_1409014c0(((struct class_146514390 *)(this)), 0) == 0) {
        return;
    }
    sub_140901480(((struct class_146514390 *)(this)));
    return;
}
