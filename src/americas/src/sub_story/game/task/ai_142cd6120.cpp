#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cd6120.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/task/ai_140132370.h"
#include "americas/src/sub_story/game/peds/peds_1401a5ec0.h"
#include "americas/src/sub_story/game/camera/camera_1407e7cc0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/task/ai_141743130.h"
#include "americas/src/sub_story/game/task/ai_142cd60c0.h"
#include "americas/src/sub_story/game/peds/peds_142d3ceb0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/task/ai_1453e2820.h"

void class_14635fb30::vf19(struct s_14004dc20_0 *a2)
{
    struct s_141743130_3 *v1, *v3;
    struct s_141743130_1 *v2;
    uint128_t v4;
    struct s_1407e7cc0_0 *v5;
    uint32_t v6, v9, v10;
    uint64_t v7, v11;
    struct s_142d3ceb0_0 *v8;
    void *v12;
    struct s_142cd6120_32 *v13;
    int32_t v14;
    uint8_t local_1e8[64];
    uint32_t local_1a8;
    uint32_t local_1a4;
    uint64_t local_1a0;
    uint128_t local_198;
    uint128_t local_188;
    uint8_t local_178[16];
    uint8_t local_168[16];
    uint8_t local_158[256];

    v1 = (struct s_141743130_3 *)sub_144e6ea00(a2, this->f0x8_32);
    v2 = (struct s_141743130_1 *)sub_144e6ea00(a2, this->f0xc_32);
    v3 = this->f0x21_8 != 0 ? v1 : NULL;
    if (v1 == NULL || v2 == NULL) {
        return;
    }
    local_1a4 = 720;
    local_1a8 = 144;
    if (this->f0x20_8 != 1) {
        v4 = this->f0x18_32;
        v5 = ((struct s_1400f70b0_0 *)(*(ptr_u *)&g_14ab72e08));
        v6 = this->f0x1c_32;
        local_188 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_188, local_178);
        v7 = sub_1453e2820(v5, local_178, v4, ((uint64_t)(local_158)), v6, ((uint64_t)(&local_1a4)), ((uint64_t)(&local_1a8)), 0);
    } else {
        v8 = ((struct s_1400f70b0_0 *)(*(ptr_u *)&g_14ab72e08));
        local_1a0 = 0;
        v9 = this->f0x18_32;
        local_198 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_198, local_168);
        v7 = sub_142d3ceb0(v8, ((struct s_140005a50_0 *)(local_168)), ((uint64_t)(local_158)), &local_1a4, ((uint64_t)(&local_1a8)), ((uint64_t)(&local_1a0)), ((uint64_t)(&local_1a0)), v9);
    }
    if ((int32_t)v7 < 1) {
        return;
    }
    v10 = 0;
    do {
        v11 = *(uint64_u *)(*(uint64_u *)(local_1e8 + ((uint64_t)v10 << 3) + 144) - 32) & 0xfffffffffffffff0;
        if ((((uint64_t)v1 == v11) | (v11 == 0)) != 0) goto continue_b11;
        v12 = (void *)(v11 + 156);
        if ((uint8_t)sub_14506d5a0(*(uint32_u *)v12) == 0) goto continue_b11;
        v13 = (struct s_142cd6120_32 *)sub_140871a00();
        if (v13 != NULL) {
            ((struct class_14621d5c0 *)((struct class_14621d5c0 *)v13))->ctor(v2, this->f0x10_32, v3, 0, 0xffffffff);
            v13->f0xc4_32 = this->f0x14_32;
            sub_140871790(*(uint32_u *)v12, v13);
            if (this->f0x20_8 != 0) break;
        }
    continue_b11:
        v14 = v10 + 1;
        v10 = v14;
    } while ((int32_t)v10 < (int32_t)v7);
    return;
}
