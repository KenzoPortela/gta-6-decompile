#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14552b0e0.h"
#include "americas/src/sub_story/game/audio/audio_140093d90.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/task/ai_140151590.h"
#include "americas/src/sub_story/game/physics/physics_1416cc310.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/audio/audio_1450517b0.h"
#include "americas/src/sub_story/game/scene/scene_1450df6c0.h"

void sub_14552b0e0(struct s_14552b0e0_0 *a1)
{
    struct s_1416ccdf0_0 *v1;
    struct s_14552b0e0_32 *v2;
    struct s_14552b0e0_33 *v3;
    uint32_t v4, v7, v8, v10, v12, v13, v14, v15;
    uint64_t v5;
    void *v6, *v11;
    int16_t v9;
    uint16_t local_2c;
    uint64_t local_28;

    v1 = (struct s_1416ccdf0_0 *)a1->f0xc8_64;
    if (v1 != NULL) {
        sub_1416ccdf0(v1);
    }
    a1->f0xb8_64 = 0x101010101010101;
    a1->f0xb2_64 = 0x101010101010101;
    v2 = (struct s_14552b0e0_32 *)sub_144f97130(16);
    v2->f0x0_64 = (uint64_t)a1;
    v2->f0x8_64 = 0;
    local_28 = (uint64_t)v2;
    if (a1->f0xc1_8 != 0) {
        for (;;) {
            sub_1416cd4d0(&local_28, 0);
            if (a1->f0xc1_8 == 0) break;
        }
    }
    sub_145051b80(&local_2c, a1, 0);
    v3 = *(ptr_u *)&g_14aad4590;
    v4 = v3->f0xc_32;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v6 = (void *)v3->f0x28_64;
        v7 = v3->f0x30_32;
        v5 = 0;
        for (;;) {
            if ((~*(uint32_u *)(v6 + ((uint64_t)((uint32_t)v5 & 0x1ffff) << 2)) & v7) == 0) break;
            v8 = (uint32_t)v5 + 1;
            if (v4 == v8) {
                sub_140093f70(&local_28);
                return;
            }
            v5 = v8;
        }
    }
    if ((uint32_t)v5 == v4) {
        sub_140093f70(&local_28);
        return;
    }
    v9 = local_2c;
    v10 = v4;
    do {
        v11 = (void *)(*(uint64_u *)(v3->f0x0_64 + v3->f0x8_32 * (uint32_t)v5 + 8) & 0xfffffffffffffff0);
        if ((*(uint32_u *)(v11 + 180) & 0x3e) == 30 && (uint32_t)v9 == *(uint16_u *)(v11 + 208)) {
            sub_1450df6c0(v11, 0);
            v10 = v3->f0xc_32;
        }
        v12 = v5 + 1;
        v13 = v10 > v12 ? v10 : v12;
        v14 = v13 - 1;
        for (;;) {
            if (v14 == (uint32_t)v5) {
                v5 = v13;
                break;
            }
            v15 = (uint32_t)v5 + 1;
            if ((~*(uint32_u *)(v3->f0x28_64 + ((uint64_t)(v15 & 0x1ffff) << 2)) & v3->f0x30_32) == 0) {
                v5 = v15;
                break;
            }
            v5 = v15;
        }
    } while ((uint32_t)v5 != v4);
    sub_140093f70(&local_28);
    return;
}
