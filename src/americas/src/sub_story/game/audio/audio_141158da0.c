#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141158da0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/audio/audio_1401272f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/control/control_140d03110.h"
#include "americas/src/sub_story/game/frontend/frontend_14104c7b0.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"

int8_t sub_141158da0(struct s_141158da0_0 *a1)
{
    uint32_t v1, v3, v4, v5, v10;
    struct s_141158da0_32 *v2;
    void *v6;
    struct s_141158da0_33 *v7;
    uint64_t v8;
    struct s_141158da0_34 *v9;
    uint128_t v11, v12, v14;
    struct s_144ec2da0_0 *v13;
    uint32_t local_14;

    v1 = a1->f0x70e0_32;
    if (v1 != 0x1ffff) {
        v2 = *(ptr_u *)&g_14a02ceb8;
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((v1 ^ v4) <= 0x1ffff) {
            v5 = v2->f0x30_32;
            if ((v4 & v5) == v5) {
                v6 = (void *)v2->f0x0_64;
                if (v6 != NULL) {
                    v7 = (struct s_141158da0_33 *)(uint64_t)(v3 * v2->f0x8_32);
                    v8 = (uint64_t)v6 + (uint64_t)v7;
                    if (*(uint32_u *)(v8 + 0x2b58) == 1) {
                        if (__builtin_expect(!!((*(uint8_t *)(v8 + 0xb242) & 1) != 0 && (*(uint8_t *)(v8 + 0xb272) & 0x20) != 0), 0)) {
                            return 1;
                        }
                    }
                }
            }
        }
    }
    v9 = (struct s_141158da0_34 *)sub_14104df20((uint8_t)a1->f0x10_32, a1->f0x28_32);
    if (__builtin_expect(!!(v9 != NULL), 0)) {
        if (v9->f0x30_8 == 2) {
            v10 = v9->f0x9c_32;
            if ((uint8_t)sub_144dd12a0(2, v10, &local_14) == 0) {
                v11 = 0;
            } else {
                v11 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)&g_14a951478 + 8) + ((uint64_t)local_14 << 4));
            }
            v12 = v_fmul32x4(v11, v11);
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))) > 4.0f) {
                if (a1->f0x7c4_32 == 0) {
                    return 0;
                }
                v13 = (struct s_144ec2da0_0 *)sub_144ec2d10(v10);
                if (v13 != NULL) {
                    v14 = sub_144ec2d60(v13);
                    if (f32_max_x86(as_f32((uint32_t)(v14 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v14)) > 0.1f) {
                        return 0;
                    }
                }
            }
        }
    }
    v7 = (struct s_141158da0_33 *)sub_141158ed0(a1->f0x70e0_32);
    if (__builtin_expect(!!(v7 == NULL || v7->f0x4_32 != 0), 1)) {
        return 1;
    }
    return 0;
}

void *sub_141158ed0(uint32_t a1)
{
    uint64_t v1;
    struct s_141158ed0_32 *v2;
    uint32_t v3, v4, v5;

    if (a1 == 0x1ffff) {
        v1 = 0;
    } else {
        v2 = *(ptr_u *)&g_14a02ceb8;
        v3 = a1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((a1 ^ v4) > 0x1ffff || (v5 = v2->f0x30_32, (v4 & v5) != v5)) {
            v1 = 0;
        } else {
            v1 = v3 * v2->f0x8_32 + v2->f0x0_64;
        }
    }
    return (void *)(v1 == 0 ? v1 : v1 + 0x29a0);
}
