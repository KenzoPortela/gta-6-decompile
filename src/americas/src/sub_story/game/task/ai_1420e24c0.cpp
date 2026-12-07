#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1420e24c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/streaming/streaming_140462220.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ef66d0.h"
#include "americas/src/sub_story/game/task/ai_144ef6ee0.h"

int8_t class_146616950::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420e24c0_32 *v1;
    float v2, v3;
    struct s_1420e24c0_33 *v4;
    struct s_1420e24c0_34 *v5;
    uint32_t v6, v8, v9;
    struct s_1420e24c0_35 *v7;
    void *v10;
    uint64_t v11, v16;
    uint128_t v12, v13, v14;
    struct s_144ef6ee0_0 *v15;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_1420e24c0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = this->f0x14_f32;
    v3 = v2 * v2;
    v4 = (struct s_1420e24c0_33 *)sub_144da6540(v1->f0x9c_32);
    if (v4 != NULL) {
        v5 = (struct s_1420e24c0_34 *)v4->f0x1078_64;
        if (v5 != NULL) {
            v6 = v5->f0x1e4_32;
            if (v6 == 0x1ffff) {
                return 0;
            }
            v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v8 = v6 & 0x1ffff;
            v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
            if ((~v9 & v7->f0x30_32) != 0 || (v9 & 0x7fe0000) != (v6 & 0xfffe0000)) {
                return 0;
            }
            v10 = (void *)v7->f0x0_64;
            if (v10 == NULL) {
                return 0;
            }
            v11 = v8 * v7->f0x8_32;
            local_58 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            sub_144dc3790(&local_58, &local_88);
            local_68 = *(uint128_t *)(((char *)(v10)) + v11 + 112);
            sub_144dc3790(&local_68, &local_38);
            v12 = v_fsub32x4(local_88, local_38);
            v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            return v3 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
        }
    }
    v15 = ((struct s_14057d2e0_33 *)(*(ptr_u *)(*(uint64_u *)&g_14a9ec5b0 + 24)));
    if (v15 != NULL) {
        local_78 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_78, &local_88);
        local_48 = v_shuffle32x4((uint128_t)as_u32(v3), (uint128_t)as_u32(v3), 0, 0, 0, 0);
        v16 = sub_144ef66d0(v15, v1, 0x10084, ((uint64_t)(&local_88)), ((uint64_t)(&local_48)), 0);
        return (int32_t)v16 > 0;
    }
    return 0;
}
