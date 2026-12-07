#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140abe1c0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

uint64_t class_1465addd0::vf27(void *a2, void *a3)
{
    struct s_140abe1c0_32 *v1;
    uint128_t v2, v3;
    uint8_t local_58[64];

    v1 = (struct s_140abe1c0_32 *)this->vt->vf28(this);
    if (v1 != NULL) {
        *(uint32_u *)a3 = 0x3f800000;
        v2 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle64x2(v3, v3, 1, 3), 0x4200000042000000, v2);
        if (v1->f0x30_8 == 3) {
            v1 = (struct s_140abe1c0_32 *)sub_144ef49b0(((void *)(sub_144fa1020(v1->f0x9c_32))), 1, local_58);
            *(uint128_t *)a2 = *(uint128_t *)&local_58[48];
        }
    } else {
        *(uint32_u *)a3 = 0;
    }
    return (uint64_t)v1;
}
