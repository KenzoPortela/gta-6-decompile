#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1446a5a50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_14030c090.h"
#include "americas/src/sub_story/game/text/text_14101e810.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1411ffb00.h"
#include "americas/src/sub_story/game/peds/peds_143c79190.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/physics/physics_144fcdf80.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"

void *sub_1446a5a50(void *a1, uint32_t a2, struct s_1446a5a50_2 *a3, struct s_1446a5a50_3 *a4)
{
    uint128_t v1, v5, v23, v24, v25, v26;
    uint8_t v2;
    uint32_t v3, v8, v10, v11, v15;
    void *v4, *v12, *v13, *v14, *v22;
    uint64_t v6, v19, v20, v21;
    int64_t v7;
    struct s_1446a5a50_32 *v9;
    struct s_1446a5a50_33 *v16;
    struct s_1446a5a50_34 *v17;
    struct s_1446a5a50_35 *v18;
    bool v27;
    uint128_t local_98;
    uint128_t local_88;

    v1 = *(uint128_t *)a1;
    if (a4 == NULL) {
        v2 = 0;
    } else {
        if ((~a4->f0xa4_32 & 0x7ffe) == 0) {
            return NULL;
        }
        v3 = a4->f0xa0_32;
        if ((uint8_t)sub_144d9d7a0((uint16_t)v3, v3 >> 16) == 0) {
            return NULL;
        }
        if ((uint8_t)sub_144d9d7a0((uint16_t)a2, a2 >> 16) == 0 || (uint16_t)v3 != (uint16_t)a2) {
            return NULL;
        }
        v2 = (uint8_t)sub_144e52850(a4->f0x9c_32);
    }
    if ((int32_t)a3->f0x1c98_32 < 1) {
        return NULL;
    }
    v4 = (void *)a3 + 5336;
    v5 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
    v6 = 0;
    v7 = 0;
    do {
        v8 = *(uint32_u *)v4;
        if (v8 == 0x1ffff) goto continue_b14;
        v9 = *(ptr_u *)&g_14abb6918;
        v10 = v8 & 0x1ffff;
        v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
        if ((~v11 & v9->f0x30_32) != 0) goto continue_b14;
        if ((v11 & 0x7fe0000) != (v8 & 0xfffe0000)) goto continue_b14;
        v12 = (void *)v9->f0x0_64;
        if (v12 == NULL) goto continue_b14;
        v13 = v12 + v10 * v9->f0x8_32;
        v14 = v13 + 156;
        v15 = *(uint32_u *)v14;
        if (sub_144dd7510(v15) != 0) goto continue_b14;
        v16 = (struct s_1446a5a50_33 *)sub_144fcdf80(v13);
        if (v16 != NULL && v16->f0x84_32 == 7) goto continue_b14;
        v17 = (struct s_1446a5a50_34 *)sub_144edb7b0(v15);
        if (v17 == NULL) goto continue_b14;
        v18 = (struct s_1446a5a50_35 *)v17->f0x1b80_64;
        if (v18 != NULL && (v18->f0x18_8 & 1) != 0) goto continue_b14;
        if ((uint8_t)sub_1410211a0(v15, 31) != 0) goto continue_b14;
        if (v2 != 0) {
            v19 = sub_140082c90(v13, 2, a4);
            if ((uint32_t)v19 != 0) {
                v20 = sub_144dc06c0((uint32_t)v19);
                if ((uint32_t)v20 < *(uint32_u *)&g_149e3f200) goto continue_b14;
            }
        }
        v21 = sub_1450ab0d0(*(uint32_u *)v14);
        if (v21 == 0) goto continue_b14;
        v22 = (void *)(v21 + 400);
        if ((uint8_t)sub_1412007d0(v22, 0x82ace2d4) == 0) {
            if ((uint8_t)sub_1412007d0(v22, 0x19cce48b) == 0) goto continue_b14;
        }
        local_98 = *(uint128_t *)(v13 + 112);
        sub_144dc3790(&local_98, &local_88);
        v23 = v_fsub32x4(local_88, v1);
        v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        v27 = (v_fcmp_uge32x4(v26, v5) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
        v6 = v27 ? (uint64_t)v13 : v6;
        if (!v27) {
            v26 = v5;
        }
        v5 = v26;
    continue_b14:
        v7 = v7 + 1;
        v4 = v4 + 40;
    } while (v7 < (int32_t)a3->f0x1c98_32);
    return (void *)v6;
}
