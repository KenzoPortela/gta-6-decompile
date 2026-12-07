#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1456ec260.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/system/system_140abe1c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415ae860.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

uint64_t class_1465af680::vf27(void *a2, void *a3)
{
    struct s_1456ec260_33 *v1;
    uint128_t v2, v3, v4, v5, v6;
    uint8_t local_68[64];

    v1 = (struct s_1456ec260_33 *)((struct class_1465addd0 *)((struct class_1465addd0 *)this))->vf27(a2, a3);
    if ((int8_t)this->f0x4a0_8 >= 0) {
        return (uint64_t)v1;
    }
    v1 = ((struct s_1400b87a0_0 *)(*(ptr_u *)(this->f0x2d0_64 + 136)));
    if (v1->f0x19_8 != 1) {
        return (uint64_t)v1;
    }
    if (!(*(float_u *)a3 > 1e-6f)) {
        return (uint64_t)v1;
    }
    v1 = (struct s_1456ec260_33 *)this->f0x268_64;
    if (*(uint8_t *)(((char *)((void *)v1)) + 48) != 3) {
        v2 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v4 = v_fmuladd32x4(v_shuffle64x2(v3, v3, 1, 3), 0x4200000042000000, v2);
    } else {
        v1 = (struct s_1456ec260_33 *)sub_144ef49b0(((void *)(sub_144fa1020(*(uint32_u *)(((char *)((void *)v1)) + 156)))), 1, local_68);
        v4 = *(uint128_t *)&local_68[48];
    }
    v5 = *(uint128_t *)a2;
    v6 = this->f0x380_32;
    *(uint128_t *)a2 = v_fmuladd32x4(v_fsub32x4(v4, v5), v_shuffle32x4(v6, v6, 0, 0, 0, 0), v5);
    *(uint32_u *)a3 = 0x3f800000;
    return (uint64_t)v1;
}
