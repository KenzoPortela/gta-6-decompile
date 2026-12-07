#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145d24530.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/control/control_140deb150.h"
#include "americas/src/sub_story/game/camera/camera_140fd6b60.h"
#include "americas/src/sub_story/game/streaming/streaming_141bb2920.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"

int32_t class_1463b4f30::vf89(struct s_1400016d0_33 *a2)
{
    uint64_t v1;
    struct s_145d24530_32 *v2;
    float v3;
    uint128_t v4, v5;
    uint8_t local_88[64];
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    if ((this->f0x10_8 & 0x10) != 0) {
        return 0;
    }
    if ((int32_t)this->f0x22c4_32 > 0 || (this->f0x28e0_64 != 0 && this->f0x28e8_64 != 0)) {
        return 0;
    }
    if (a2 == NULL) {
        return 2;
    }
    if (*(uint8_t *)&g_149e43f05 == 1) {
        v1 = ((uint64_t)(sub_144f3a1d0(a2->f0x9c_32)));
        if (v1 != 0) {
            if ((uint8_t)sub_1406d4030(((struct s_140407090_0 *)(v1 + 5136))) != 0) {
                return 0;
            }
        }
    }
    if (*(uint8_t *)&g_149e43f0a == 1) {
        if ((uint8_t)sub_140fd6b60(a2, 0, 1) != 0) {
            return 0;
        }
    }
    if (*(uint8_t *)&g_149e43f0b == 1) {
        v2 = (struct s_145d24530_32 *)sub_144eda820(a2->f0x9c_32);
        if (v2 != NULL && (v2->f0x36a_8 & 8) != 0) {
            return 0;
        }
    }
    if (*(uint8_t *)&g_149e43f09 != 0) {
        return 1;
    }
    if (*(uint8_t *)&g_149e43f0c == 1) {
        if ((uint8_t)sub_140fd6b60(a2, 0, 1) != 0) {
            return 1;
        }
    }
    if (!(*(float_u *)&g_149e43f10 > 0.0f)) {
        return 2;
    }
    sub_145071840(((struct s_1400ff690_0 *)(local_88)));
    if ((this->f0x10_8 & 1) != 0) {
        sub_140dec010(((struct class_1463b5c60 *)(this)), ((struct s_1401013c0_1 *)(local_88)));
    } else {
        sub_141bb2920(((struct s_1400016d0_33 *)(this->f0x28_64)), ((struct s_1400ff690_0 *)(local_88)));
    }
    if ((uint8_t)sub_144fa4610(((struct s_1401013c0_1 *)(local_88))) != 0) {
        local_48 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_48, &local_28);
        sub_144fa06a0(((struct s_1401013c0_1 *)(local_88)), &local_38);
        v3 = *(float_u *)&g_149e43f10;
        v4 = v_fsub32x4(local_28, local_38);
        v5 = v_fmul32x4(v4, v4);
        if (v3 * v3 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)))) {
            return 1;
        }
    }
    return 2;
}
