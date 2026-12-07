#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_145cc6470.h"
#include "americas/src/sub_story/game/scene/scene_1400fba90.h"
#include "americas/src/sub_story/game/network/network_1404b1f10.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/control/control_1409f27c0.h"
#include "americas/src/sub_story/game/system/system_140f36b30.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/audio/audio_144fc2d80.h"

int8_t class_146260250::vf163(struct class_146209ce0 *a2)
{
    uint64_t rbx;
    uint32_t v1, v9;
    struct s_145cc6470_32 *v2;
    void *v3;
    uint128_t v4, v5, v7, v8;
    float v6;
    uint64_t v10, v11;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (rbx & 0xffffffffffffff00) | this->f0x112_8;
    if ((uint8_t)sub_1409f2bb0(v1) == 0) {
        return 0;
    }
    if ((uint8_t)sub_144fc30b0(v1) != 0 || this->f0x10_32 != a2->f0x10_32) {
        return 0;
    }
    v2 = (struct s_145cc6470_32 *)sub_140f371e0(a2->f0x130_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (void *)sub_140f371e0(this->f0x130_32);
    if (v3 == NULL) {
        if (this->f0x138_8 == 1 && v2->f0x2b58_32 == 4) {
            sub_1404b1f10(a2, &local_48);
            sub_1404b1f10(((struct class_146209ce0 *)(this)), &local_58);
            v4 = v_fsub32x4(local_58, local_48);
            v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
            v6 = *(float_u *)&g_1477b2cb8;
            v7 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            v8 = (uint128_t)as_u32(v6 * v6);
            if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)), v_shuffle32x4(v8, v8, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                return 1;
            }
        }
    } else {
        v9 = v2->f0x2b50_32;
        local_38 = *(uint128_t *)(((char *)((void *)v2)) + 0x2ad0);
        v10 = sub_144de7c70(v2->f0x2a78_32);
        v11 = VCALL(v3, 49)(v3, v2->f0x2b58_32, v10, &local_38, v9);
        if ((uint8_t)v11 != 0) {
            return 1;
        }
    }
    return 0;
}
