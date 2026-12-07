#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140ecb850.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"
#include "americas/src/sub_story/game/task/ai_140151590.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/streaming/streaming_140510d40.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/stats/stats_1418b63b0.h"
#include "americas/src/sub_story/game/network/network_14255c8d0.h"
#include "americas/src/sub_story/game/peds/peds_142dc5ec0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144f21090.h"

uint64_t sub_140ecb850(struct s_140ecb850_0 *a1, uint32_t a2, struct s_140ecb850_2 *a3)
{
    uint32_t v1, v6, v7, v8, v10, v12;
    void *v2;
    uint64_t v3, v4, v9, v11, v13;
    struct s_140ecb850_32 *v5;
    bool v14;

    v1 = a1->f0x12c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x130_64;
        v3 = ((uint64_t)v1 << 4) + (uint64_t)v2;
        for (;;) {
            v4 = ((fn_t)*(uint64_u *)(v2 + 8))(*(uint64_u *)v2, a2);
            if ((uint8_t)v4 != 0) {
                return v4;
            }
            v2 = v2 + 16;
            if ((uint64_t)v2 == v3) break;
        }
    }
    VCALL(a1, 5)(a1, a3);
    *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a2 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 25) << 1)) = 0xffff;
    v4 = sub_144f21090(a3, 124);
    if (a3 == NULL || (uint8_t)v4 != 0) {
        return v4;
    }
    while (a3->f0x198_64 != 0) {
        sub_1418b6940((void *)a3 + 392, a3->f0x188_64);
    }
    sub_140ecba40((void *)a3 + 88);
    while (a3->f0x48_64 != 0) {
        sub_142dc5ec0((void *)a3 + 56, a3->f0x38_64);
    }
    while (a3->f0x28_64 != 0) {
        sub_14255c8d0((void *)a3 + 24, a3->f0x18_64);
    }
    v5 = *(ptr_u *)&g_1499ab0f8;
    v6 = ((uint64_t)a3 - v5->f0x0_64) / v5->f0x8_32;
    v7 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
    v8 = v7 < 0xfffe0000 ? v7 + 0x20000 : (v6 & 0x1ffff) | 0x20000;
    v9 = v5->f0x20_64;
    v10 = atomic_add32((uint64_t)&v5->f0x10_32, 0xffffffff);
    v11 = v8 & 0x1ffff;
    v12 = v8 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v5->f0x28_64 + (v11 << 2)) = ((uint32_t)v9 & 0x1ffff) | v12;
        v13 = atomic_cas64((uint64_t)&v5->f0x20_64, v9, ((v9 & 0xffffffff00000000) | v11) + 0x100000000);
        v14 = v9 == v13;
        v4 = v14 ? v9 : v13;
        if (v9 != v13) {
            v9 = v4;
        } else {
            break;
        }
    }
    if (v5->f0x18_64 != 0) {
        return sub_140189080(v5, a3);
    }
    return v4;
}

void sub_140ecba40(struct s_140ecba40_0 *a1)
{
    uint64_t v1;
    struct s_14255c8d0_0 *v2;

    a1->f0x124_32 = 0;
    v1 = a1->f0x128_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x120_32 = 0;
    a1->f0x128_64 = 0;
    v2 = (struct s_14255c8d0_0 *)a1->f0x28_64;
    if (v2 != NULL) {
        sub_14255c8d0(v2, (void *)a1 + 8); return;
    }
    return;
}
