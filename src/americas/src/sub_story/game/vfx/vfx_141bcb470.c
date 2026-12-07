#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141bcb470.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/vfx/vfx_14041dea0.h"
#include "americas/src/sub_story/game/peds/peds_1406bbfe0.h"
#include "americas/src/sub_story/game/script/script_14074bad0.h"
#include "americas/src/sub_story/game/camera/camera_140a42a50.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/scene/scene_140c371e0.h"
#include "americas/src/sub_story/game/stats/stats_140f975c0.h"
#include "americas/src/sub_story/game/task/ai_14178ee90.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/system/system_1454dcdb0.h"

void sub_141bcb470(struct s_141bcb470_0 *a1)
{
    uint32_t v1, v2, v6, v12;
    bool v3;
    uint64_t v4, v11;
    void *v5;
    uint8_t v7;
    uint128_t v8, v9, v10;
    struct s_140f980c0_0 *v13;
    struct s_140c1c360_0 *v14;
    uint8_t local_88[16];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a1->f0x20_64;
    if (((uint8_t)~v1 & 3) != 0) {
        return;
    }
    v2 = *(uint32_u *)(*(uint64_u *)(a1->f0x18_64 + 16) + 172);
    if (v2 == -1) {
        return;
    }
    v3 = v2 == 53;
    if (!v3 && v2 != 0) {
        return;
    }
    v4 = *(uint64_u *)&g_14ab56e38;
    if (v4 == 0) {
        return;
    }
    v5 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v6 = *(uint32_u *)(v5 + 156);
    if (sub_144de6230(v6) == v4) {
        v7 = 0;
    } else {
        local_68 = *(uint128_t *)(v5 + 112);
        sub_144dc3790(&local_68, local_88);
        local_78 = *(uint128_t *)(v4 + 112);
        sub_144dc3790(&local_78, &local_58);
        v8 = v_fsub32x4(*(uint128_t *)local_88, local_58);
        v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v7 = *(float_u *)(g_146177800 + ((uint64_t)v3 << 2)) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
    }
    v11 = (v1 & 0x10) | (((uint64_t)(sub_14041e240(a1->f0x2c_32))) ^ v4);
    v12 = v3 ? (uint32_t)0xfe94374d : 0xf5be0ad9;
    if (v7 == 0 || v11 == 0) {
        v13 = (struct s_140f980c0_0 *)sub_1454dcdb0(v6);
        if (v13 != NULL) {
            if ((uint8_t)sub_140f980c0(v13, v12) != 0) {
                sub_14178ee90(v13, v12, 0); return;
            }
        }
    } else {
        v14 = (struct s_140c1c360_0 *)sub_140c1bba0(v5);
        if (v14 != NULL) {
            if ((uint8_t)sub_140f980c0(v14, v12) == 0) {
                sub_140a45400(v14, v12);
                sub_141bcb630(v12, 0);
                *(uint8_t *)local_88 = 0;
                sub_141bcb650(v14, v12, local_88);
            }
        }
    }
    return;
}

void sub_141bcb630(uint32_t a1, uint8_t a2)
{
    struct s_141bcb630_32 *v1;

    v1 = (struct s_141bcb630_32 *)sub_140c373a0(a1);
    if (v1 != NULL) {
        v1->f0x28_8 = a2;
    }
    return;
}

void sub_141bcb650(struct s_140c1c360_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1;
    uint32_t local_1c;

    sub_140c1b710(&local_1c, a2);
    v1 = sub_140c37410(a1, local_1c);
    if (v1 == 0) {
        return;
    }
    *(uint8_t *)(v1 + 51) = *(uint8_t *)a3;
    *(uint8_t *)(v1 + 55) = 1;
    sub_140c1c360(a1); return;
}
