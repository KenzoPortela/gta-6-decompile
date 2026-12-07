#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141bdfa40.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/scene/scene_140129260.h"
#include "americas/src/sub_story/game/camera/camera_1404dd290.h"
#include "americas/src/sub_story/game/physics/physics_140c00e20.h"
#include "americas/src/sub_story/game/frontend/frontend_140daac10.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebd1a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144fd5ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a4d9c0.h"

int32_t sub_141bdfa40(struct s_140daac10_0 *a1, void *a2, struct s_141bdfab0_2 *a3, void *a4)
{
    struct s_141bdfa40_32 *v1;
    uint32_t v2;

    if ((uint8_t)sub_144fd5ee0(a1) != 0) {
        v1 = (struct s_141bdfa40_32 *)sub_140129260(a1);
        if (v1->f0x0_64 == 0 || v1->f0x8_64 == 0) {
            v2 = *(uint32_u *)&g_14ab3cd80;
            *(uint32_u *)a2 = v2;
            return v2;
        }
    }
    return sub_141bdfab0(a1, a2, a3, *(uint8_t *)a4 | 2);
}

int32_t sub_141bdfab0(struct s_140daac10_0 *a1, void *a2, struct s_141bdfab0_2 *a3, uint8_t a4)
{
    uint64_t v1, v4, v7;
    uint32_t v2, v5, v11;
    void *v3, *v6, *v8, *v9, *v10;
    uint8_t local_89;
    uint8_t local_88[32];
    uint8_t local_68[32];

    local_89 = a4;
    v1 = a3->f0xd_64;
    *(uint64_u *)&local_88[8] = a3->f0x8_64;
    *(uint64_u *)&local_88[13] = v1;
    *(ptr_u *)local_88 = (void *)&g_14670ed20;
    *(uint64_u *)&local_88[24] = a3->f0x18_64;
    *(uint128_u *)local_68 = 0;
    v2 = a3->f0x24_32;
    if (v2 != 0) {
        v3 = (void *)a3->f0x28_64;
        v4 = ((uint64_t)v2 << 2) + ((uint64_t)v2 << 3);
        sub_145a4d9c0(local_68, v2);
        memcpy(*(uint64_u *)&local_68[8], v3, v4);
        *(uint32_u *)&local_68[4] = v2;
    }
    *(uint128_u *)&local_68[16] = 0;
    v5 = a3->f0x34_32;
    if (v5 != 0) {
        v6 = (void *)a3->f0x38_64;
        v7 = (uint64_t)v5 << 2;
        v8 = (void *)sub_144d9c140(4, v7);
        *(ptr_u *)&local_68[24] = v8;
        if (v8 == NULL) {
            __trap("bp");
        }
        *(uint32_u *)&local_68[16] = v5;
        memcpy(v8, v6, v7);
        *(uint32_u *)&local_68[20] = v5;
    }
    v9 = (void *)sub_142ed5bf0(a1, &local_89, local_88);
    if (v9 == NULL) {
        v10 = (void *)&g_14ab3cd80;
    } else if ((uint8_t)sub_140daac10(a1, v9) == 0) {
        VCALL(v9, 3)(v9, 1);
        v10 = (void *)&g_14ab3cd80;
    } else {
        v10 = v9 + 8;
    }
    v11 = *(uint32_u *)v10;
    *(uint32_u *)a2 = v11;
    return v11;
}
