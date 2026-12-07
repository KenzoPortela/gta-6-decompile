#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cd5ee0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/task/ai_140132370.h"
#include "americas/src/sub_story/game/peds/peds_1401a5ec0.h"
#include "americas/src/sub_story/game/camera/camera_1407e7cc0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/task/ai_141743130.h"
#include "americas/src/sub_story/game/task/ai_142cd5e80.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/task/ai_1453e2820.h"

void class_14635fc90::vf19(struct s_14004dc20_0 *a2)
{
    struct s_141743130_3 *v1, *v3;
    struct s_141743130_1 *v2;
    struct s_1407e7cc0_0 *v4;
    uint128_t v5;
    uint32_t v6;
    int32_t v7;
    uint64_t v8, v9;
    void *v10;
    struct s_142cd5ee0_32 *v11;
    uint8_t local_1c8[72];
    uint32_t local_180;
    uint32_t local_17c;
    uint128_t local_178;
    uint8_t local_168[16];
    uint8_t local_158[256];

    v1 = (struct s_141743130_3 *)sub_144e6ea00(a2, this->f0x8_32);
    v2 = (struct s_141743130_1 *)sub_144e6ea00(a2, this->f0xc_32);
    v3 = this->f0x20_8 != 0 ? v1 : NULL;
    if (v1 == NULL || v2 == NULL) {
        return;
    }
    v4 = ((struct s_1400f70b0_0 *)(*(ptr_u *)&g_14ab72e08));
    local_180 = 260;
    local_17c = 260;
    v5 = this->f0x18_32;
    v6 = this->f0x1c_32;
    local_178 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_178, local_168);
    v7 = (uint32_t)sub_1453e2820(v4, local_168, v5, ((uint64_t)(local_158)), v6, ((uint64_t)(&local_180)), ((uint64_t)(&local_17c)), 0);
    if (v7 < 1) {
        return;
    }
    v8 = 0;
    do {
        v9 = *(uint64_u *)(*(uint64_u *)(local_1c8 + (v8 << 3) + 112) - 32) & 0xfffffffffffffff0;
        if ((((uint64_t)v1 == v9) | (v9 == 0)) != 0) goto continue_b8;
        v10 = (void *)(v9 + 156);
        if ((uint8_t)sub_14506d5a0(*(uint32_u *)v10) == 0) goto continue_b8;
        v11 = (struct s_142cd5ee0_32 *)sub_140871a00();
        if (v11 != NULL) {
            ((struct class_14621d5c0 *)((struct class_14621d5c0 *)v11))->ctor(v2, this->f0x10_32, v3, 0, 0xffffffff);
            v11->f0xc4_32 = this->f0x14_32;
            sub_140871790(*(uint32_u *)v10, v11);
        }
    continue_b8:
        v8 = v8 + 1;
    } while ((uint32_t)v7 != v8);
    return;
}
