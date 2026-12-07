#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145cdd890.h"
#include "americas/src/sub_story/game/renderer/renderer_140427cb0.h"
#include "americas/src/sub_story/game/peds/peds_140435530.h"
#include "americas/src/sub_story/game/frontend/frontend_140590d30.h"
#include "americas/src/sub_story/game/control/control_1405910f0.h"
#include "americas/src/sub_story/game/control/control_140591110.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108ad20.h"
#include "americas/src/sub_story/game/network/network_142a270a0.h"
#include "americas/src/sub_story/game/frontend/frontend_142a35080.h"
#include "americas/src/sub_story/game/frontend/frontend_142a3d190.h"
#include "americas/src/sub_story/game/frontend/frontend_142a40ea0.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"
#include "americas/src/sub_story/game/network/network_1457ffff0.h"
#include "americas/src/sub_story/game/network/network_145800150.h"
#include "americas/src/sub_story/game/network/network_14585e610.h"

void class_146311690::vf25()
{
    uint32_t v1, v2, v3, v8;
    uint8_t v4, v5, v6;
    bool v7, v25, v27;
    struct s_145cdd890_32 *v9;
    float v10, v12, v19, v26;
    int32_t v11, v17;
    uint128_t v13, v14, v15, v18, v20, v21, v22, v23, v24;
    uint64_t v16;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    sub_145800150(((struct s_14050c330_0 *)(this)));
    v1 = this->f0x3a4_32;
    v2 = this->f0x3a8_32;
    v3 = this->f0x39c_32;
    v4 = this->f0x3ac_8;
    v5 = v1 != -1;
    v6 = v2 != 0;
    v7 = v3 != 0;
    if (!v7) {
        if ((v5 & v6) == 0 && v4 == 0) {
            v8 = this->f0x148_32;
            if (((uint8_t)v8 & 8) != 0) {
                this->f0x148_32 = v8 & 0xfffffff7;
            }
        }
    }
    if (v4 == 0) {
        if (!v7) {
            return;
        }
        if (this->f0x3a0_8 != 1) {
            v9 = (struct s_145cdd890_32 *)sub_140591f60(((struct s_1455aabc0_0 *)(*(uint64_u *)&g_14999abf0)), this->f0x388_32);
            if (v9 == NULL) {
                return;
            }
            v10 = v9->f0x0_f32 * 1000.0f;
            v11 = f32_to_i32_trunc(v10);
            v12 = (float)(int32_t)(*(uint32_u *)&g_14ab73138 - v3) / f32_round_trunc(v10);
            v13 = sub_140427cb0(~insert128(__clobbered_xmm1, (uint32_t)-(int32_t)(v12 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v12)), 0, 32), v9->f0x8_32);
            v14 = this->f0x38c_64;
            v15 = (uint32_t)v13;
            local_58 = v_fmuladd32x4(v_fsub32x4((uint128_t)this->f0x394_64, v14), v_shuffle32x4(v15, v15, 0, 0, 0, 0), v14);
            v16 = sub_14585e670(((struct s_14050c330_0 *)(this)), &local_58);
            v17 = *(uint32_u *)&g_14ab73138 - this->f0x39c_32;
            if ((uint8_t)v16 != 0) {
                sub_142a2a680(((struct s_14050c330_0 *)(this)), 0);
            }
        } else {
            ((void (*)(FD_ANYARGS))sub_142a3f2b0)(v2,   &v18);
            v19 = (float)(int32_t)(*(uint32_u *)&g_14ab73138 - v3) / f32_round_trunc(as_f32((uint32_t)v18));
            v20 = insert128(__clobbered_xmm1, as_u32(v19), 0, 32);
            if (1e-6f > f32_max_x86(as_f32(as_u32(v19) ^ 0x80000000), v19)) {
                return;
            }
            v21 = sub_140427cb0(v20, v1);
            v22 = this->f0x3b8_64;
            v23 = (uint32_t)v21;
            v24 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0)), v22, v22);
            local_50 = v_fadd32x4((uint128_t)this->f0x3b0_64, v24);
            if ((uint8_t)sub_14585e670(((struct s_14050c330_0 *)(this)), &local_50) == 0) goto L_b23;
            v25 = f32_unordered(as_f32((uint32_t)v24), 0.0f);
            if (!f32_lessgreater(as_f32((uint32_t)v24), 0.0f) && !v25) {
                v26 = as_f32((uint32_t)v_shuffle32x4(v24, v24, 1, 1, 3, 3));
                v27 = f32_unordered(v26, 0.0f);
                if (!f32_lessgreater(v26, 0.0f) && !v27) {
                    sub_142a2a680(((struct s_14050c330_0 *)(this)), 0);
                    goto L_b23;
                }
            }
            v17 = *(uint32_u *)&g_14ab73138 - this->f0x39c_32;
            v11 = f32_to_i32_trunc(as_f32((uint32_t)v18));
            sub_142a2a680(((struct s_14050c330_0 *)(this)), 0);
        }
        if (v17 < v11) {
            return;
        }
    L_b23:
        this->f0x39c_32 = 0;
        this->f0x148_8 = this->f0x148_8 & 0xf7;
        sub_142a422d0(this, ((char *)((void *)this)) + 908, ((char *)((void *)this)) + 916); return;
    }
    this->f0x3ac_8 = 0;
    ((struct class_146315380 *)((struct class_146315380 *)&local_48))->ctor(this);
    local_48 = (uint64_t)&g_1463170e0;
    sub_14530e210(((struct s_140669d40_32 *)(this->f0x78_64)), &local_48);
    sub_140591110(((struct s_14050c330_0 *)(this->vf122())), ((uint64_t)(&local_48)));
    return;
}
