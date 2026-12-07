#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1427602e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a8370.h"
#include "americas/src/sub_story/game/task/ai_14062aa60.h"
#include "americas/src/sub_story/game/renderer/renderer_14261f050.h"
#include "americas/src/sub_story/game/renderer/renderer_1429233b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

int32_t class_1462e74d0::vf63(uint8_t a2)
{
    uint64_t v1, v4, v9, v12, v13, v17, v18;
    struct s_1427602e0_32 *v2, *v14;
    struct s_1427602e0_33 *v3;
    uint16_t v5;
    uint32_t v6, v7, v8;
    void *v10, *v15;
    uint128_t v11, v16;
    uint128_t local_88;

    v1 = ((struct class_1462e68f0 *)((struct class_1462e68f0 *)this))->vf63(a2);
    if ((a2 & 1) == 0) {
        return v1;
    }
    if ((uint8_t)v1 != 0) {
        v2 = (struct s_1427602e0_32 *)this->f0x110_64;
        if (v2->f0x150_8 == 1) {
            sub_14261f050(((void *)(v2->f0x168_64)), v2->f0x170_16);
        }
    }
    v3 = (struct s_1427602e0_33 *)this->f0x20_64;
    if (v3 == NULL || (v3->f0x9d_8 & 4) == 0) {
        return v1;
    }
    v4 = this->f0x120_64;
    v5 = *(uint16_u *)(this->f0x110_64 + 384);
    v6 = ((uint32_t)v5 + 31) >> 5;
    v7 = v6 + (v6 == 0);
    v8 = v7 << 5;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    this->f0x12c_32 = v8;
    this->f0x128_32 = v7;
    v9 = v7 << 2;
    v10 = (void *)sub_144f97130(v9);
    this->f0x120_64 = (uint64_t)v10;
    if (v5 > 32) {
        memset(v10, 0, v9);
    } else {
        *(uint32_u *)v10 = 0;
        if (v5 == 0) {
            return v1;
        }
    }
    v11 = rcpps(u128(0x477fff00477fff00, 0x477fff00477fff00));
    v12 = 4;
    v13 = 0;
    do {
        v14 = (struct s_1427602e0_32 *)this->f0x110_64;
        v15 = *(ptr_u *)&g_1492db3b0;
        v16 = *(uint128_t *)(((char *)((void *)v14)) + 128);
        v17 = v14->f0x178_64 + v12;
        local_88 = v_fmuladd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v11), u128(0x477fff00477fff00, 0x477fff00477fff00), u128(0x3f8000003f800000, 0x3f8000003f800000)), v11, v11), v_sitof32x4(pshufb(insert128((uint128_t)*(uint32_u *)(v17 - 4), *(uint16_u *)v17, 32, 16), u128(0x8080010080800504, 0x8080030280800100)))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fsub32x4(*(uint128_t *)(((char *)((void *)v14)) + 144), v16), v16);
        if ((uint8_t)sub_142923b30(v15, ((struct s_140001550_33 *)(&local_88))) != 0) {
            v18 = this->f0x120_64 + ((uint64_t)((uint32_t)v13 >> 5) << 2);
            *(uint32_u *)v18 = *(uint32_u *)v18 | ((uint32_t)1 << ((uint8_t)v13 & 0x1f));
        }
        v13 = v13 + 1;
        v12 = v12 + 16;
    } while (v5 != v13);
    return v1;
}
