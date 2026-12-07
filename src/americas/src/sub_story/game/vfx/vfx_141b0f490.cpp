#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141b0f490.h"
#include "americas/src/sub_story/game/scene/scene_1400fcfb0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/control/control_14100c570.h"
#include "americas/src/sub_story/game/streaming/streaming_14148f5a0.h"
#include "americas/src/sub_story/game/streaming/streaming_141b17990.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e4180.h"
#include "americas/src/sub_story/game/vfx/vfx_1422e5460.h"

int32_t class_1461b1bf0::vf1(void *a2, void *a3, struct s_1400fcfb0_32 *a4)
{
    struct s_141b0f490_32 *v1;
    void *v2;
    int32_t v3, v9, v13;
    uint64_t v4, v7;
    uint32_t v5, v6, v8, v10, v11, v12, v14;
    uint32_t local_58;
    uint8_t local_44[4];
    uint8_t local_40[4];
    uint32_t local_3c;

    sub_141b19fe0(local_44);
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a4, 0))(a4, local_44)   == 0) {
        return 1;
    }
    sub_14066a3d0(local_40);
    v1 = (struct s_141b0f490_32 *)VCALL(a3, 1)(a3, local_40);
    if (v1 == NULL) {
        return 1;
    }
    local_3c = 0x8044c160;
    v2 = (void *)VCALL(a2, 1)(a2, &local_3c);
    if (v2 == NULL) {
        return 1;
    }
    v3 = v1->f0x16c_32;
    v4 = VCALL(v2, 1)(v2);
    v5 = a4->f0x8_32 - 1;
    if (v5 > 5) {
        return 2;
    }
    switch ((uint64_t)v5) {
    case 0:
        if ((uint32_t)v4 == 0) {
            v6 = 2;
        } else {
            local_58 = a4->f0x10_32;
            v7 = (uint32_t)v3;
            sub_14100c800(this, v1, v2, v7, local_58);
            v6 = 2;
        }
        break;
    case 1:
        v8 = a4->f0x10_32;
        sub_14148f5a0(this, v1, v3 - v8, v8);
        v6 = 2;
        break;
    case 2:
        ((struct class_1461b1c30 *)(this))->sub_14100c610(v1);
        v6 = 2;
        break;
    case 3:
        if ((uint32_t)v4 == 0) {
            return 2;
        }
        v9 = a4->f0xc_32;
        v10 = a4->f0x10_32;
        if (v9 >= 0 && v9 < v3) {
            sub_1422e5460(v1, v2, (uint32_t)v9, -v10);
        }
        local_58 = v10;
        v7 = (uint32_t)v9;
        sub_14100c800(this, v1, v2, v7, local_58);
        v6 = 2;
        break;
    case 4:
        v11 = a4->f0xc_32;
        v12 = a4->f0x10_32;
        v13 = v3 - v11 - v12;
        sub_14148f5a0(this, v1, v11, v12);
        if (v13 < 1) {
            v6 = 2;
        } else {
            sub_1422e5460(v1, v2, v11, 0);
            v6 = 2;
        }
        break;
    case 5:
        v14 = a4->f0xc_32;
        sub_1422e4460(v1, v14, v14);
        v6 = 2;
        break;
    default:
        __unreachable();
    }
    return v6;
}
