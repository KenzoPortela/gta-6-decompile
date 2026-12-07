#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14513b330.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/script/script_140748680.h"
#include "americas/src/sub_story/game/renderer/renderer_141806640.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24610.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb6bb0.h"
#include "americas/src/sub_story/game/peds/peds_144eb6c10.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6310.h"
#include "americas/src/sub_story/game/audio/audio_144f85630.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/audio/audio_14513b880.h"
#include "americas/src/sub_story/game/camera/camera_14513b8b0.h"
#include "americas/src/sub_story/game/task/ai_14513b900.h"
#include "americas/src/sub_story/game/audio/audio_14513b970.h"
#include "americas/src/sub_story/game/task/ai_14513b9d0.h"
#include "americas/src/sub_story/game/camera/camera_14513baf0.h"
#include "americas/src/sub_story/game/audio/audio_14513c500.h"
#include "americas/src/sub_story/game/audio/audio_1451a56d0.h"
#include "americas/src/sub_story/game/network/network_14522be80.h"

int32_t sub_14513b330(struct s_14513b330_0 *a1, struct s_14513b330_1 *a2)
{
    uint8_t v1, v2, v4, v17;
    uint32_t v3, v5, v6, v16, v20, v23, v24;
    struct s_14513b330_32 *v7;
    float v8, v27, v28;
    struct s_14513b330_33 *v9;
    void *v10, *v11;
    uint128_t v12, v13, v26;
    struct s_14513b330_34 *v14;
    struct s_14513b330_35 *v15;
    struct s_14513b330_36 *v18;
    struct s_14513baf0_0 *v19;
    uint16_t v21;
    struct s_14513baf0_0 *v22;
    uint64_t v25;
    uint32_t local_188;
    uint32_t local_184;
    uint8_t local_180[4];
    uint8_t local_17c[4];
    uint8_t local_178[12];
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[16];
    uint8_t local_108[16];
    uint8_t local_f8[16];
    uint128_t local_e8;
    uint8_t local_d8[92];
    uint8_t local_68[16];

    v1 = a2->f0xfa_8;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        if (v1 > 14) {
            v2 = 0;
        } else {
            v3 = (uint32_t)v1 & 0x1f;
            if (lshr32(98, v3) & 1) {
                return 0;
            }
            if (lshr32(0x718c, v3) & 1) {
                v2 = v1 < 12;
            } else {
                v2 = 0;
            }
        }
    } else {
        v2 = v1 < 12;
    }
    v4 = a1->f0xfa_8;
    if (v4 != 0 && (v4 > 14 || !(((uint32_t)0x718c >> ((uint32_t)v4 & 0x1f)) & 1))) {
        if (v2 != 0) {
            return 0;
        }
    } else if (v2 != (uint8_t)(v4 < 12)) {
        return 0;
    }
    v5 = a2->f0x9c_32;
    if ((uint8_t)sub_14513b820(v5) != 0) {
        return 0;
    }
    v6 = a1->f0x9c_32;
    v7 = (struct s_14513b330_32 *)sub_144fe39f0(v6);
    if (v7 == NULL) {
        v8 = 150.0f;
    } else {
        v9 = (struct s_14513b330_33 *)sub_1451a56d0(v7->f0x78_64);
        if (__builtin_expect(!!(v9 == NULL || (v9->f0xd0_32 & 0x7ff) != 466), 1)) {
            v8 = 150.0f;
        } else if ((uint8_t)sub_140272050(v9->f0x270_32, v9->f0x2b4_8) != 0) {
            v8 = 50.0f;
        } else {
            v8 = 150.0f;
        }
    }
    v10 = (void *)a2 + 112;
    local_128 = *(uint128_t *)v10;
    sub_144dc3790(&local_128, local_d8);
    v11 = (void *)a1 + 112;
    local_138 = *(uint128_t *)v11;
    sub_144dc3790(&local_138, &local_e8);
    v12 = v_fsub32x4(*(uint128_t *)local_d8, local_e8);
    v13 = v_fmul32x4(v12, v12);
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))) > v8 * v8) {
        return 0;
    }
    v14 = (struct s_14513b330_34 *)sub_144e24670(v6);
    if ((uint8_t)sub_144eb5740(v14->f0x5d0_16, v14->f0x5d8_16) == 0) {
        return 0;
    }
    v15 = (struct s_14513b330_35 *)sub_144ef6310(v5);
    if (v15 == NULL) {
        v16 = v5;
        v17 = 0;
    } else {
        if (__builtin_expect(!!((uint8_t)sub_14513b880(v15->f0x14_32, v15->f0x30_8) != 0), 0)) {
            v17 = 1;
        } else {
            v17 = sub_14513b8b0(v15->f0x18_32) != 0;
        }
        if (__builtin_expect(!!(sub_14513b810(v15->f0x2c_32) != 0), 0)) {
            return sub_140272070((void *)v14 + 1488, 0, 11);
        }
        v16 = a2->f0x9c_32;
    }
    v18 = (struct s_14513b330_36 *)sub_144f85630(v16);
    if (__builtin_expect(!!(v18 != NULL), 0)) {
        if ((uint8_t)sub_144eb5740(v18->f0x0_16, v18->f0x8_16) != 0) {
            v19 = *(ptr_u *)(sub_144e24670(a1->f0x9c_32) + 1792);
            v20 = v14->f0x6e8_32;
            v21 = (int16_t)v20 > 1 ? v20 : 1;
            VCALL(a1, 138)(a1, local_108, 0);
            if ((uint8_t)sub_14513baf0(v19, local_108, 40.0f, local_d8, &local_184, 0xffffffff, 0xffffffff, 1, 0) == 0) {
                return 0;
            }
            v22 = (struct s_14513baf0_0 *)sub_14522be80(a2->f0x9c_32);
            if (v22 == NULL) {
                return 0;
            }
            VCALL(a2, 138)(a2, local_118, 0);
            if ((uint8_t)sub_14513baf0(v22, local_118, -20.0f, local_178, &local_188, 0xffffffff, 0xffffffff, 1, 0) == 0) {
                return 0;
            }
            v23 = (uint32_t)v21 - 1;
            v24 = (uint32_t)sub_144eb6c10(v18) - 1;
            if ((uint8_t)sub_14513c500((void *)v14 + 1488, v18, v23, local_184, local_188, v24, local_17c, local_180) != 0) {
                v25 = (uint64_t)local_118;
                return (v25 & 0xffffffffffffff00) | 1;
            }
            return 0;
        }
    }
    if (v17 == 0) {
        return 0;
    }
    v26 = *(uint128_t *)v10;
    local_148 = v26;
    sub_144dc3790(&local_148, local_d8);
    v27 = *(float_u *)&local_d8[8];
    local_158 = *(uint128_t *)v11;
    sub_144dc3790(&local_158, local_178);
    v28 = v27 - *(float_u *)&local_178[8];
    if (f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v28) ^ u128(0x8000000080000000, 0x8000000080000000))), v28) > 3.0f) {
        return 0;
    }
    local_168 = v26;
    sub_144dc3790(&local_168, local_f8);
    sub_14513b9d0(local_d8, local_f8, 15.0f);
    *(uint32_u *)&local_d8[88] = (*(uint32_u *)&local_d8[88] | *(uint32_u *)&g_14a03165c) & 0xffffe7ff;
    if ((uint8_t)sub_14513b900(local_d8) == 0) {
        return 0;
    }
    if ((uint8_t)sub_144eb6bb0((void *)v14 + 1488, local_68, (uint32_t)(int16_t)v14->f0x6e8_16, 0) == 0) {
        return 0;
    }
    v25 = 0;
    return (v25 & 0xffffffffffffff00) | 1;
}

uint64_t sub_14513b810(uint32_t a1)
{
    return sub_14513b970(a1);
}

int8_t sub_14513b820(uint32_t a1)
{
    if (__builtin_expect(!!((uint8_t)sub_14513b850(a1) != 0), 0)) {
        return 1;
    }
    return sub_144e24610(a1, 67);
}

int8_t sub_14513b850(uint32_t a1)
{
    struct s_14513b850_32 *v1;
    uint8_t v2;
    uint32_t v3;

    v1 = (struct s_14513b850_32 *)sub_144ec34b0(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = __clobbered_rcx;
    } else {
        v3 = v1->f0x1c_32;
        if (((uint8_t)v3 & 8) != 0) {
            v2 = 1;
        } else {
            v2 = (v3 & 4) >> 2;
        }
    }
    return (v1 != NULL) & v2;
}
