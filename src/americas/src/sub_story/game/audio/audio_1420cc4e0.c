#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420cc4e0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/audio/audio_1400f5270.h"
#include "americas/src/sub_story/game/peds/peds_1401b3190.h"
#include "americas/src/sub_story/game/physics/physics_144da64a0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/peds/peds_144e469d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e46a00.h"
#include "americas/src/sub_story/game/task/ai_144f014e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145077fb0.h"
#include "americas/src/sub_story/game/physics/physics_145079870.h"

uint64_t sub_1420cc4e0(struct s_1420cc4e0_0 *a1, struct s_145079870_0 *a2, struct s_144da64b0_0 *a3)
{
    void *v1;
    uint128_t v2;
    struct s_1420cc4e0_32 *v3, *v6, *v7;
    uint64_t v4, v10;
    struct s_144e46a30_0 *v5;
    uint32_t v8, v9;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[40];

    v1 = (void *)a1 + 80;
    v2 = *(uint128_t *)v1;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v2, u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff))) & 7) == 0) {
        v3 = NULL;
    } else {
        v4 = a1->f0x28_64;
        if (v4 != 0) {
            v5 = (struct s_144e46a30_0 *)sub_144f01ca0(v4);
            local_58 = *(uint128_t *)v1;
            sub_144e46a00(v5, &local_58);
            v3 = (struct s_1420cc4e0_32 *)a1->f0x28_64;
        } else {
            local_68 = v2;
            sub_144df5050(local_48, &local_68);
            v6 = (struct s_1420cc4e0_32 *)sub_145079870(a2, 1, 0xffffffff, local_48);
            v7 = (struct s_1420cc4e0_32 *)a1->f0x28_64;
            if (v7 != v6) {
                if (v6 != NULL) {
                    v8 = atomic_add32((uint64_t)&v6->f0x10_32, 1);
                    v7 = (struct s_1420cc4e0_32 *)a1->f0x28_64;
                }
                if (v7 != NULL) {
                    v9 = atomic_add32((uint64_t)&v7->f0x10_32, 0xffffffff);
                    if (v9 == 1) {
                        VCALL(v7, 0)(v7, 1);
                    }
                }
                a1->f0x28_64 = (uint64_t)v6;
            }
            v10 = sub_145077fb0(a3);
            v3 = (struct s_1420cc4e0_32 *)a1->f0x28_64;
            v3->f0x20_8 = v10;
        }
    }
    return (uint64_t)v3;
}
