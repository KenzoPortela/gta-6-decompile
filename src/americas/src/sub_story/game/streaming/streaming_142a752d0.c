#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142a752d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/control/control_1400c3df0.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/system/system_140327df0.h"
#include "americas/src/sub_story/game/streaming/streaming_14050f7f0.h"
#include "americas/src/sub_story/game/scene/scene_14068d840.h"
#include "americas/src/sub_story/game/renderer/renderer_141fbdc90.h"
#include "americas/src/sub_story/game/renderer/renderer_141fbdd00.h"
#include "americas/src/sub_story/game/stats/stats_142a48190.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_142a752d0(struct s_142a752d0_0 *a1, struct s_142a752d0_1 *a2)
{
    struct s_142a752d0_33 *v1, *v3;
    uint32_t v2, v16, v18, v20, v21, v22, v27;
    struct s_142a752d0_34 *v4;
    struct s_142a752d0_35 *v5;
    uint16_t v6;
    uint8_t v7, v8, v14, v15, v19, v25;
    uint64_t v9, v11, v12, v17;
    void *v10;
    bool v13;
    float v23, v24, v26;
    uint8_t local_6d;
    uint32_t local_6c;
    uint64_t local_68;
    uint8_t local_5c[4];
    uint128_t local_58;

    v1 = (struct s_142a752d0_33 *)a2->f0x18_64;
    v2 = v1->f0xc_32;
    local_6c = v2;
    if (v2 > 2) {
        v3 = NULL;
    } else {
        sub_14068d8a0(local_5c);
        v3 = ((uint8_t (*)(FD_ANYARGS))VCALL(v1, 0))(v1, local_5c)   != 0 ? v1 : NULL;
        v1 = (struct s_142a752d0_33 *)a2->f0x18_64;
    }
    v4 = (struct s_142a752d0_34 *)a2->f0x0_64;
    v5 = (struct s_142a752d0_35 *)sub_142a48190(v4->f0x100_32);
    v6 = v4->f0x114_16;
    v7 = v1->f0x8_8;
    v8 = v7;
    v9 = sub_141fbdc90(a2->f0x8_64);
    v10 = (void *)v4->f0xb0_64;
    local_58 = *(uint128_t *)v9;
    v11 = VCALL(v10, 20)(v10, &local_58);
    if (a1->f0x18_8 == 0) {
        local_68 = (uint64_t)a1;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v12 = ((uint64_t)a1 & 0xffffffffffffff00) | v5->f0x60_8;
        local_6d = v7;
        v13 = v7 == 3;
        v14 = (uint8_t)sub_1400c3df0((uint32_t)v12) ^ 1;
        v15 = v13 | v14;
        v16 = ((uint64_t)v1 & 0xffffffffffffff00) | v15;
        if ((v6 >> 14) & 1) {
            v17 = sub_141fbdd00(a2->f0x10_64, v16);
            return v17;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v12 = ((uint64_t)a1 & 0xffffffffffffff00) | v5->f0x60_8;
        }
        if ((uint8_t)sub_140327df0((uint8_t)v12) == 0) {
            v18 = 0;
            a1 = (struct s_142a752d0_0 *)local_68;
            v17 = sub_141fbdd00(a2->f0x10_64, v18);
            v8 = local_6d;
        } else {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v12 = (v12 & 0xffffffffffffff00) | v5->f0x60_8;
            }
            v19 = (uint8_t)v11 ^ 1;
            if ((uint8_t)sub_14050f8e0((uint32_t)v12) == 0) {
                v20 = ((uint64_t)v1 & 0xffffffffffffff00) | ((((local_6c == 1) | v19) & v14) | (local_6d == 3));
                a1 = (struct s_142a752d0_0 *)local_68;
                v17 = sub_141fbdd00(a2->f0x10_64, v20);
                v8 = local_6d;
            } else {
                v21 = local_6c;
                a1 = (struct s_142a752d0_0 *)local_68;
                if (v21 != 1) {
                    if ((v21 & 0xfffffffb) != 0) {
                        v17 = sub_141fbdd00(a2->f0x10_64, v16);
                        v8 = local_6d;
                    } else {
                        v22 = ((uint64_t)v1 & 0xffffffffffffff00) | (v15 & v19);
                        v17 = sub_141fbdd00(a2->f0x10_64, v22);
                        v8 = local_6d;
                    }
                } else {
                    v23 = v3->f0x18_f32;
                    v24 = *(float_u *)&g_14999a944;
                    if (v24 > v23) {
                        v25 = 1;
                    } else {
                        v26 = v23 - v24;
                        v25 = 1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v26) ^ u128(0x8000000080000000, 0x8000000080000000))), v26);
                    }
                    v27 = ((uint64_t)v1 & 0xffffffffffffff00) | (v15 & v25);
                    v17 = sub_141fbdd00(a2->f0x10_64, v27);
                    v8 = local_6d;
                }
            }
        }
    } else {
        v17 = sub_141fbdd00(a2->f0x10_64, (__clobbered_rdx & 0xffffffffffffff00) | 1);
        if ((v6 >> 14) & 1) {
            return v17;
        }
    }
    if (v8 != 4) {
        if (v3 == NULL || v8 != 3) {
            return v17;
        }
    } else if (v3 == NULL) {
        return v17;
    }
    v17 = VCALL(a1, 32)(a1, v3->f0x20_64);
    return v17;
}
