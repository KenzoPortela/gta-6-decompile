#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fe06e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/streaming/streaming_140461da0.h"
#include "americas/src/sub_story/game/streaming/streaming_140461e80.h"
#include "americas/src/sub_story/game/scene/scene_140fdd7d0.h"
#include "americas/src/sub_story/game/peds/peds_1414af520.h"
#include "americas/src/sub_story/game/scene/scene_143cf2640.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/audio/audio_145504340.h"

uint64_t class_1461f7650::vf129(uint32_t a2)
{
    uint32_t v1, v4, v5, v7, v15;
    struct s_141fe06e0_32 *v2;
    int32_t v3, v9;
    void *v6, *v10;
    struct s_141fe06e0_33 *v8;
    uint64_t v11, v12, v13;
    struct s_141fe06e0_35 *v14;
    struct s_140461e80_0 *v16;
    uint128_t v17, v18, v19;
    uint128_t local_38;

    v1 = this->f0x9c_32;
    v2 = (struct s_141fe06e0_32 *)sub_14518cf60(v1);
    if (v2 != NULL) {
        v3 = v2->f0x24_32;
        if (v3 < 1) {
            v4 = v1;
        } else {
            v5 = 0;
            do {
                v6 = (void *)sub_144f2e340(((void *)(v2->f0x28_64)), v5);
                VCALL(v6, 10)(v6, 2);
                v7 = v5 + 1;
                v5 = v7;
            } while ((uint32_t)v3 != v5);
            v4 = this->f0x9c_32;
        }
    } else {
        v4 = v1;
    }
    sub_140fdd7d0(((struct class_14653e240 *)(sub_144db7a10(v4))), 2, 0);
    v8 = (struct s_141fe06e0_33 *)sub_14515d910(this->f0x9c_32);
    if (v8 != NULL) {
        if ((v8->f0x11_8 & 1) != 0) {
            sub_143cf3d00(v8);
        }
        v9 = v8->f0x94_32;
        if (v9 >= 1) {
            v10 = (void *)v8->f0x98_64;
            v11 = 0;
            do {
                v12 = v11 + 1;
                v13 = *(uint64_u *)(((char *)(v10)) + (v11 << 3)) + 4496;
                *(uint64_u *)v13 = (*(uint64_u *)v13 & 0xfffffffffff9ffff) | 0x20000;
                v11 = v12;
            } while ((uint64_t)v9 != v11);
        }
    }
    v14 = (struct s_141fe06e0_35 *)sub_144e25990(this->f0x9c_32);
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf125)(this, 2)   != 0) {
        if (((uint8_t (*)(FD_ANYARGS))this->vt->vf125)(this, a2)   == 0) {
            sub_1414af520(((struct s_1400016d0_33 *)(this)));
        }
    }
    if (*(uint32_u *)(v14->f0x18_64 + 16) != 0) {
        sub_1401e0ae0(this->f0x9c_32);
    }
    v15 = this->f0x9c_32;
    v16 = (struct s_140461e80_0 *)sub_145504340(v15);
    if (v16 != NULL) {
        sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v15))), &local_38);
        v17 = local_38;
        v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7))) > 9.0f) {
            sub_140461e80(v16, 0, 1, 3.4028235e38f, 0x7f7fffff, 0, 0);
        }
    }
    return sub_1414af630(this);
}
