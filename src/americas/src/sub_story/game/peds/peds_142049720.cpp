#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142049720.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140080b90.h"
#include "americas/src/sub_story/game/audio/audio_140a652c0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/scene/scene_144f81f90.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"

int8_t class_1464ecfd0::vf1(struct s_14004dc20_0 *a2, uint64_t a3)
{
    struct s_142049720_32 *v1;
    struct s_142049720_33 *v2;
    struct s_142049720_34 *v3;
    uint8_t v4;
    uint64_t v5, v17, v18;
    void *v6, *v9;
    float v7, v16;
    uint32_t v8, v11, v12;
    struct s_142049720_35 *v10;
    uint128_t v13, v14, v15;
    uint64_t local_1c8;
    uint64_t local_1c0;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;

    v1 = (struct s_142049720_32 *)sub_144e6ea00(a2, this->f0x8_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_142049720_33 *)sub_144ef6110(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_142049720_34 *)sub_144f81f90(v2->f0x128_32);
    if (v3 == NULL) {
        return 0;
    }
    v4 = v3->f0x199bc_8;
    local_1c0 = a3;
    if (v4 == 0) {
        local_1c8 = 0;
    } else {
        local_1c8 = 0;
        v5 = 0;
        v6 = ((char *)((void *)v3)) + 160;
        v7 = 3.4028235e38f;
        do {
            if (v5 > 41) goto continue_b15;
            sub_140004b40(((struct s_140004b40_0 *)(&g_14a9e7c50)));
            v8 = *(uint32_u *)v6;
            if (v8 == 0x1ffff) {
                v9 = NULL;
            } else {
                v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                v11 = v8 & 0x1ffff;
                v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
                if ((~v12 & v10->f0x30_32) != 0) {
                    v9 = NULL;
                } else if ((v12 & 0x7fe0000) != (v8 & 0xfffe0000)) {
                    v9 = NULL;
                } else {
                    v9 = (void *)(v11 * v10->f0x8_32 + v10->f0x0_64);
                }
            }
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a9e7c50)));
            if (v9 == NULL || v9 == v1) goto continue_b15;
            local_1a8 = *(uint128_t *)(((char *)(v9)) + 112);
            sub_144dc3790(&local_1a8, &local_188);
            local_1b8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            sub_144dc3790(&local_1b8, &local_198);
            v13 = v_fsub32x4(local_188, local_198);
            v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            v16 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)));
            if (v16 >= v7) goto continue_b15;
            if (this->f0x18_64 != 0) {
                memcpy(&local_188, a2, 264);
                sub_144ed0120(&local_188, this->f0x8_32, v1);
                v17 = ((uint64_t)(sub_144e6ea00(a2, this->f0xc_32)));
                sub_144ed0120(&local_188, this->f0xc_32, ((void *)(v17)));
                sub_144ed0120(&local_188, this->f0x14_32, v9);
                if ((uint8_t)sub_14519fae0(((struct class_146600350 *)(this->f0x18_64)), ((struct s_1400704c0_1 *)(&local_188))) == 0) goto continue_b15;
            }
            local_1c8 = (uint64_t)v9;
            v7 = v16;
        continue_b15:
            v5 = v5 + 1;
            v6 = ((char *)(v6)) + 24;
        } while (v5 < v3->f0x199bc_8);
    }
    v18 = local_1c8;
    sub_144ed0120(((void *)(local_1c0)), this->f0x10_32, ((void *)(v18)));
    return v18 != 0;
}
