#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140aed9c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/audio/audio_140321c30.h"
#include "americas/src/sub_story/game/system/system_140518660.h"
#include "americas/src/sub_story/game/script/script_1405db320.h"
#include "americas/src/sub_story/game/audio/audio_140ad6430.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_144ea5f40.h"
#include "americas/src/sub_story/game/audio/audio_145212d60.h"

void sub_140aed9c0(struct s_140aed9c0_0 *a1)
{
    struct s_140aed9c0_32 *v1;
    uint32_t v2, v7, v10, v11;
    uint128_t v3, v13;
    float v4, v5, v14;
    uint64_t v6, v8, v17;
    struct s_140aed9c0_33 *v9;
    struct s_140aed9c0_34 *v12, *v15;
    struct s_140aed9c0_35 *v16;
    uint128_t local_28;

    if ((a1->f0x2af_8 & 2) == 0) {
        return;
    }
    v1 = (struct s_140aed9c0_32 *)a1->f0x1c8_64;
    if (v1 != NULL && v1->f0x1e8_32 == 3) {
        return;
    }
    v2 = a1->f0x1f4_32;
    if (__builtin_expect(!!(v2 != 1), 0)) {
        if (__builtin_expect(!!(v2 != 2), 0)) {
            return;
        }
        local_28 = *(uint128_t *)a1;
        ((uint64_t (*)(FD_ANYARGS))sub_144ea5f40)(&local_28,   &v3);
        v4 = f32_sqrt(as_f32((uint32_t)v3));
        v5 = as_f32((uint32_t)sub_144d9ff70(&g_147bc8988, insert128(v3, as_u32(v4), 0, 32)));
        *(float_u *)&g_147bd179c = f32_max_x86(*(float_u *)&g_147bd179c, v5);
        if (a1->f0x20c_32 == 1) {
            if (a1->f0x200_32 - 1 <= 1) {
                if (*(float_u *)(g_147bc8c6c + ((uint64_t)*(uint8_t *)&g_147bc8c78 << 2)) >= v4) {
                    *(float_u *)&g_147bd1798 = f32_max_x86(*(float_u *)&g_147bd1798, v5);
                }
            }
        }
    } else {
        if (__builtin_expect(!!((uint8_t)sub_140aedbd0() == 0), 1)) {
            v6 = *(uint64_u *)&g_14ab56e38;
            if (v6 != 0) {
                v7 = a1->f0x19c_32;
                v8 = (uint64_t)v7 & 0x1ffff;
                if (v8 != 0x1ffff) {
                    v9 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3));
                    if (v9 != NULL) {
                        v10 = v9->f0x30_32;
                        v11 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
                        if (v6 == ((((v7 >> 22) ^ ((v11 >> 17) & 0x3ff)) | ((v11 & v10) ^ v10)) == 0 ? v9->f0x8_32 * (uint32_t)v8 + v9->f0x0_64 : 0)) goto L_b16;
                    }
                }
                v12 = (struct s_140aed9c0_34 *)a1->f0x1a8_64;
                if (v12 == NULL || v12->f0x40_64 != v6) goto L_b11;
            L_b16:
                local_28 = *(uint128_t *)a1;
                ((uint64_t (*)(FD_ANYARGS))sub_144ea5f40)(&local_28,   &v13);
                v14 = as_f32((uint32_t)sub_144d9ff70(&g_147bc8988, insert128(v13, as_u32(f32_sqrt(as_f32((uint32_t)v13))), 0, 32)));
                if (v14 > *(float_u *)&g_147bd17b0) {
                    *(float_u *)&g_147bd17b0 = v14;
                }
            }
        }
    L_b11:
        v15 = (struct s_140aed9c0_34 *)a1->f0x1a8_64;
        if (v15 == NULL) {
            return;
        }
        v16 = (struct s_140aed9c0_35 *)sub_145213ad0(v15->f0x40_64);
        if (v16 != NULL) {
            v17 = sub_144dd7510(v16->f0x9c_32);
            if (__builtin_expect(!!(v17 != 0 && v17 == *(uint64_u *)&g_14ab760c8), 0)) {
                *(float_u *)&g_147bd17b4 = f32_max_x86(1.0f, *(float_u *)&g_147bd17b4);
            }
        }
    }
    return;
}

int8_t sub_140aedbd0(void)
{
    return (*(uint64_u *)&g_147594a48 | *(uint64_u *)&g_147594a40) != 0;
}
