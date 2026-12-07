#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145888040.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140053840.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/scene/scene_1406f0740.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/frontend/frontend_141b5d400.h"
#include "americas/src/sub_story/game/frontend/frontend_141b5d950.h"
#include "americas/src/sub_story/game/streaming/streaming_141b5dbb0.h"
#include "americas/src/sub_story/game/audio/audio_141b92c10.h"
#include "americas/src/sub_story/game/frontend/frontend_141b92ce0.h"
#include "americas/src/sub_story/game/audio/audio_141b92de0.h"
#include "americas/src/sub_story/game/audio/audio_141b92ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_143a01440.h"
#include "americas/src/sub_story/game/renderer/renderer_143a11180.h"
#include "americas/src/sub_story/game/renderer/renderer_143a11400.h"
#include "americas/src/sub_story/game/renderer/renderer_143a218c0.h"
#include "americas/src/sub_story/game/renderer/renderer_143a21960.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"

void sub_145888040(struct s_141b92c10_0 *a1)
{
    sub_145888120(a1);
    sub_145888080(a1);
    sub_141b92ef0(a1);
    sub_141b92c10(a1);
    sub_141b92de0(a1); return;
}

void sub_145888080(void *a1)
{
    sub_1458880a0(a1);
    sub_1458880e0(a1); return;
}

void sub_1458880a0(uint64_t a1)
{
    uint64_t local_28;
    uint8_t local_20[32];

    local_28 = a1;
    *(ptr_u *)local_20 = &local_28;
    *(ptr_u *)&local_20[8] = (void *)sub_143a21960;
    *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_141b5dbb0(local_20);
    return;
}

void sub_1458880e0(uint64_t a1)
{
    uint64_t local_28;
    uint8_t local_20[32];

    local_28 = a1;
    *(ptr_u *)local_20 = &local_28;
    *(ptr_u *)&local_20[8] = (void *)sub_143a218c0;
    *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_141b5d950(local_20);
    return;
}

void sub_145888120(struct s_141b92ce0_0 *a1)
{
    uint8_t local_41;
    uint8_t local_40[16];
    uint8_t local_30[32];

    *(ptr_u *)local_40 = a1;
    local_41 = 1;
    *(ptr_u *)&local_40[8] = &local_41;
    *(ptr_u *)local_30 = local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_143a11180;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_141b5d400(local_30);
    sub_145888180(a1, (__clobbered_rdx & 0xffffffffffffff00) | local_41);
    return;
}

void sub_145888180(struct s_141b92ce0_0 *a1, uint64_t a2)
{
    sub_1458881a0(a1, a2);
    sub_141b92ce0(a1, (uint32_t)a2); return;
}

void sub_1458881a0(struct s_1458881a0_0 *a1, uint8_t a2)
{
    struct s_1458881a0_32 *v1, *v2;
    uint32_t v3;
    void *v4, *v5;
    float v6;
    uint128_t v7, v8, v9, v10;
    uint128_t local_c8;
    uint8_t local_b8[32];
    uint8_t local_98[64];

    sub_1400fd6e0(&g_14ab4e8d0);
    v1 = *(ptr_u *)&g_14ab4e8f8;
    if (v1 == NULL) {
        sub_140522430(&g_14ab4e8d0);
        return;
    }
    for (;;) {
        v2 = (struct s_1458881a0_32 *)v1->f0x10_64;
        if (v2 != NULL) {
            v1 = v2;
        } else {
            break;
        }
    }
    *(ptr_u *)&local_b8[24] = (void *)&g_14ab4e8f8;
    *(uint128_t *)local_b8 = *(uint128_u *)((void *)v1 + 32);
    *(ptr_u *)&local_b8[16] = v1;
    for (;;) {
        v3 = v1->f0x270_32;
        v4 = (void *)sub_1450fb340(v3);
        sub_1406f2e60(v3, v1->f0x2c0_32, local_98);
        local_c8 = *(uint128_t *)&local_98[48];
        v5 = (void *)a1->f0x18_64;
        if (((v4 == NULL) | (v5 == NULL)) == 0 && (v1->f0x2ea_8 & 2) == 0) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 13))(v5, &local_c8, local_98)   != 0) {
                v6 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v4, 66))(v4));
                v7 = v_fsub32x4(local_c8, *(uint128_u *)local_98);
                v8 = (uint128_t)as_u32(v6 * v6);
                v9 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
                v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
                if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)), v_shuffle32x4(v8, v8, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    sub_143a049e0(v1, a1, a2);
                }
            }
        }
        sub_143a11400(local_b8, local_98);
        v1 = *(ptr_u *)&local_b8[16];
        if (v1 == NULL) break;
    }
    sub_140522430(&g_14ab4e8d0);
    return;
}
