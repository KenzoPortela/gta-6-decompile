#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1404c92e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1401881b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401ef950.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1412862c0.h"
#include "americas/src/sub_story/game/control/control_1413956b0.h"
#include "americas/src/sub_story/game/control/control_144a37a90.h"
#include "americas/src/sub_story/game/network/network_1452cb110.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void class_146703e10::sub_1404c92e0(struct class_1466cb1e0 *a2, uint8_t a3, uint64_t a4)
{
    uint128_t xmm2;
    void *v1;
    uint128_t v2, v3, v4;
    uint32_t v5, v7, v8, v9;
    struct s_1404c92e0_36 *v6;

    if ((a2->f0xb2e_8 & 0x40) != 0) {
        sub_144a3c6b0(a2, xmm2, 0);
        v1 = (void *)a2->f0x4c0_64;
        if (v1 == NULL) {
            v2 = 0;
        } else {
            v3 = sub_1452cb6a0(a2);
            v4 = VCALL(v1, 4)(v1);
            v2 = insert128(v4, as_u32(as_f32((uint32_t)v4) * as_f32((uint32_t)v3)), 0, 32);
        }
        this->sub_1412862c0(v2, __noarg, __noarg);
        this->sub_140659ab0(); return;
    }
    if ((this->f0x1d4_8 & 1) == 0) {
        return;
    }
    if (0.0f > as_f32((uint32_t)xmm2)) {
        v5 = this->f0x274_32;
        xmm2 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(((char *)((void *)this)) + (int64_t)(int32_t)(v5 != 1 ? v5 + 1 : 0) * 24 + 584) + 8) + 40);
    }
    this->sub_1412862c0(0.0, a3, a4);
    this->sub_140659ab0();
    this->f0x1d4_8 = this->f0x1d4_8 & 0xfe;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    v6 = (struct s_1404c92e0_36 *)this->f0xa0_64;
    v7 = v6->f0x8_32;
    v8 = v6->f0xc_32;
    v9 = ((uint32_t (*)(FD_ANYARGS))this->vt->vf53)(this);
    sub_141398950(a2, v7, v8, xmm2, v9, 1, 0, 2, 0, 1);
    return;
}
