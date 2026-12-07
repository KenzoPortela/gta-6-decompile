#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141a3c860.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/camera/camera_14002cac0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/scene/scene_14006feb0.h"
#include "americas/src/sub_story/game/physics/physics_1400f1480.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/physics/physics_14300af80.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/text/text_14547cdc0.h"

void sub_141a3c860(struct s_141a3c860_0 *a1, uint32_t a2, void *a3, float a4)
{
    struct s_1405b1e90_0 *v1;
    struct s_141a3c860_32 *v2;
    uint32_t v3;
    uint128_t v4, v7, v9, v13, v15, v17;
    float v5, v6, v8, v10, v11, v12, v14, v18;
    bool v16;
    uint8_t local_90[8];
    uint128_t local_88;

    v1 = (struct s_1405b1e90_0 *)sub_144d9f7c0(a2);
    v2 = (struct s_141a3c860_32 *)sub_144ecfea0(v1);
    v3 = v2->f0x10_32;
    local_88 = *(uint128_t *)v2;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_88, v3, 1,   &v4);
    v5 = a4 - as_f32((uint32_t)v4);
    v6 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v5), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v7 = fmodf(v6 + v5, 6.2831855f);
    v8 = as_f32((uint32_t)v7) - v6;
    v9 = v_select32x4(insert128(v7, (uint32_t)-(int32_t)(v8 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v7, as_u32(v8), 0, 32));
    if (2.7052603f > f32_max_x86(as_f32((uint32_t)(v9 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v9))) {
        return;
    }
    if ((uint8_t)sub_144ead9e0(a1->f0x264_32) == 0) {
        v10 = as_f32((uint32_t)sub_1405b1e90(v1));
    } else {
        sub_141a3ca60(local_90, a2);
        if ((*(uint8_t *)local_90 & 1) == 0) {
            return;
        }
        v10 = *(float_u *)&local_90[4];
    }
    v11 = v10 - as_f32((uint32_t)v4);
    v12 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v11), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v13 = fmodf(v12 + v11, 6.2831855f);
    v14 = as_f32((uint32_t)v13) - v12;
    v15 = v_select32x4(insert128(v13, (uint32_t)-(int32_t)(v14 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v13, as_u32(v14), 0, 32));
    if (!(0.7853982f > f32_max_x86(as_f32((uint32_t)v15 ^ 0x80000000), as_f32((uint32_t)v15)))) {
        v16 = 0.0f > as_f32((uint32_t)v15);
        v17 = v_select32x4(v_shl32x4(insert128((uint128_t)(uint32_t)((__clobbered_rcx & 0xffffffffffffff00) | (uint8_t)(0.0f > as_f32((uint32_t)v9))), (uint8_t)v16, 32, 8), 31), u128(0xbf800000bf800000, 0xbf800000bf800000), v_fcmp_une32x4(v_shuffle32x4(v9, v15, 0, 4, 2, 3), 0) & u128(0x3f8000003f800000, 0x3f8000003f800000));
        v18 = as_f32((uint32_t)v_shuffle32x4(v17, v17, 1, 1, 3, 3));
        if (f32_lessgreater(as_f32((uint32_t)v17), v18) || f32_unordered(as_f32((uint32_t)v17), v18)) {
            *(uint32_u *)a3 = (uint32_t)v16 ^ 3;
        }
    }
    return;
}

void sub_141a3ca60(struct s_141a3ca60_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;
    void *v3;
    uint8_t v4, v5, v6, v7, v8, v9, v10, v12;
    struct s_14547cdc0_0 *v11;
    uint32_t local_84;
    uint8_t local_80[16];
    uint8_t local_58[32];

    v1 = sub_144d9fa40(a2);
    if (v1 != 0) {
        v2 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3ad8 << 1) * 3;
        v3 = (void *)(v1 + v2);
        v4 = *(uint8_t *)(v3 + 24);
        if (v4 == 30) {
            v5 = *(uint8_t *)(v3 + 25);
            if (v5 != 30) {
                v6 = v5;
            } else {
                v7 = *(uint8_t *)(v3 + 26);
                if (v7 != 30) {
                    v6 = v7;
                } else {
                    v8 = *(uint8_t *)(v3 + 27);
                    if (v8 != 30) {
                        v6 = v8;
                    } else {
                        v9 = *(uint8_t *)(v3 + 28);
                        if (v9 != 30) {
                            v6 = v9;
                        } else {
                            v10 = *(uint8_t *)(v3 + 29);
                            if (v10 == 30) goto L_141a3cb64;
                            v6 = v10;
                        }
                    }
                }
            }
        } else {
            v6 = v4;
        }
        v11 = *(ptr_u *)(v1 + ((uint64_t)v6 << 3) + 160);
        if (v11 != NULL) {
            sub_14547cdc0(v11, local_80);
            if ((uint8_t)sub_14006feb0(*(uint64_u *)&local_80[8], 0x34c53e77, &local_84) == 0) {
                a1->f0x4_8 = 0;
                v12 = 0;
            } else {
                sub_1405668f0(local_80, local_84, local_58);
                a1->f0x4_32 = (uint32_t)as_u128(atan2f(*(uint128_u *)&local_58[16] ^ u128(0x8000000080000000, 0x8000000080000000), *(uint32_u *)&local_58[20]));
                v12 = 1;
            }
            a1->f0x0_8 = v12;
            sub_144e2aa90(local_80);
            return;
        }
    }
L_141a3cb64:
    a1->f0x0_8 = 0;
    a1->f0x4_8 = 0;
    return;
}
