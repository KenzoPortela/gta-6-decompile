#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bdef0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bdce0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/network/network_144f4e890.h"
#include "americas/src/sub_story/game/task/ai_145362690.h"

void sub_1400bdef0(uint64_t a1, struct s_1400bdef0_1 *a2)
{
    void *v1, *v2, *v5;
    struct s_1400bdef0_32 *v3;
    float v4;
    uint128_t v6;
    uint32_t v7, v9, v10, v12;
    struct s_1400bdef0_33 *v8;
    struct s_1400bdef0_34 *v11;
    uint32_t local_8c;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[16];
    uint128_t local_48;

    v1 = (void *)(a1 & 0xfffffffffffffff0);
    v2 = v1 + 156;
    v3 = (struct s_1400bdef0_32 *)sub_144e726b0(*(uint32_u *)v2);
    if (v3 == NULL) {
        v4 = 0.0f;
    } else {
        v4 = as_f32(v3->f0x3a0_32);
    }
    v5 = v1 + 112;
    local_68 = *(uint128_t *)v5;
    sub_144dc3790(&local_68, &local_48);
    local_78 = local_48;
    ((void (*)(FD_ANYARGS))sub_144f4f0a0)(v1, &local_78,   &v6);
    local_8c = 0xff7fffff;
    v7 = *(uint32_u *)v2;
    v8 = (struct s_1400bdef0_33 *)sub_144dd1230(v7);
    if (v8 == NULL) {
        local_88 = *(uint128_t *)v5;
        sub_144dc3790(&local_88, local_58);
        sub_145362690(local_58, &local_8c);
        v9 = *(uint32_u *)v2;
    } else {
        if (v8->f0x14_32 == 0) {
            v10 = 0xccbebc20;
        } else {
            v10 = v8->f0x18_32;
        }
        local_8c = v10;
        v9 = v7;
    }
    v11 = (struct s_1400bdef0_34 *)sub_144e63d10(v9);
    if (v11 != NULL && (v11->f0x224_8 & 0x40) != 0) {
        local_8c = 0xff7fffff;
    }
    v12 = local_8c;
    a2->f0x16e8_f32 = f32_max_x86(as_f32((uint32_t)v6), v4);
    a2->f0x16ec_32 = v12;
    return;
}
