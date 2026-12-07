#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145024190.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_140168c50.h"
#include "americas/src/sub_story/game/camera/camera_140a556d0.h"
#include "americas/src/sub_story/game/system/system_140b09d50.h"
#include "americas/src/sub_story/game/network/network_140d5ce40.h"
#include "americas/src/sub_story/game/network/network_144f15850.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"

void sub_145024190(void)
{
    struct s_145024360_0 *v1;
    uint64_t v2, v8, v9, v11, v20, v21, v23;
    struct s_145024190_32 *v3;
    struct s_145024190_33 *v4;
    float v5, v17;
    uint32_t v6, v12, v13, v14, v18, v24, v25, v26;
    void *v7, *v10, *v19, *v22;
    struct s_145024190_34 *v15;
    struct s_145024190_35 *v16;

    if (*(uint32_u *)&g_14928e604 != 0) {
        v1 = (struct s_145024360_0 *)&g_14928e608;
        v2 = 0;
        do {
            sub_145024360(v1);
            v2 = v2 + 1;
            v1 = (void *)v1 + 2496;
        } while (v2 < *(uint32_u *)&g_14928e604);
    }
    v3 = (struct s_145024190_32 *)sub_144f1f810(*(uint32_u *)&g_1492964d4);
    if (v3 != NULL) {
        v4 = (struct s_145024190_33 *)sub_144f93d60(v3->f0x24_32, v3->f0x28_64, 196);
        v5 = v4->f0x18_f32;
        if (v5 >= 0.0f) {
            *(float_u *)&g_1492964c8 = v5;
        }
        v6 = v4->f0xc_32;
        if (v6 != 0) {
            v7 = (void *)v4->f0x10_64;
            v8 = ((uint64_t)v6 << 2) + ((uint64_t)v6 << 4);
            v9 = 0;
            do {
                v10 = v7 + v9;
                v11 = (uint64_t)*(uint32_u *)v10 * 2496;
                *(uint8_t *)(g_14928efc6 + v11) = 0;
                v12 = *(uint32_u *)(v10 + 4);
                *(uint32_u *)(g_14928ef94 + v11) = v12;
                if (__builtin_expect(!!(v12 == 0), 0)) {
                    *(uint32_u *)(g_14928ef98 + v11) = 0;
                    v13 = 0;
                } else {
                    if (*(uint8_t *)(v10 + 16) != 1) goto continue_14502426b;
                    *(uint32_u *)(g_14928ef98 + v11) = *(uint32_u *)(v10 + 8);
                    v13 = *(uint32_u *)(v10 + 12);
                }
                *(uint32_u *)(g_14928ef9c + v11) = v13;
            continue_14502426b:
                v9 = v9 + 20;
            } while (v8 != v9);
        }
    }
    v14 = *(uint32_u *)&g_1492964d0;
    if (__builtin_expect(!!(v14 == *(uint32_u *)&g_1492964d4), 1)) {
        return;
    }
    v15 = (struct s_145024190_34 *)sub_144f1f810(v14);
    if (v15 == NULL) {
        return;
    }
    v16 = (struct s_145024190_35 *)sub_144f93d60(v15->f0x24_32, v15->f0x28_64, 196);
    v17 = v16->f0x18_f32;
    if (v17 >= 0.0f) {
        *(float_u *)&g_1492964c8 = v17;
    }
    v18 = v16->f0xc_32;
    if (v18 == 0) {
        return;
    }
    v19 = (void *)v16->f0x10_64;
    v20 = ((uint64_t)v18 << 2) + ((uint64_t)v18 << 4);
    v21 = 0;
    for (;;) {
        v22 = v19 + v21;
        v23 = (uint64_t)*(uint32_u *)v22 * 2496;
        *(uint8_t *)(g_14928efc6 + v23) = 1;
        v24 = *(uint32_u *)(v22 + 4);
        *(uint32_u *)(g_14928ef94 + v23) = v24;
        if (__builtin_expect(!!(v24 == 0), 0)) {
            *(uint32_u *)(g_14928ef98 + v23) = 0;
            v25 = 0;
            *(uint32_u *)(g_14928ef9c + v23) = v25;
        } else if (*(uint8_t *)(v22 + 16) == 1) {
            *(uint32_u *)(g_14928ef98 + v23) = *(uint32_u *)(v22 + 8);
            v26 = *(uint32_u *)(v22 + 12);
            *(uint32_u *)(g_14928ef9c + v23) = v26;
        }
        v21 = v21 + 20;
        if (v20 == v21) break;
    }
    return;
}

void sub_145024360(struct s_145024360_0 *a1)
{
    a1->f0x9bc_16 = 1;
    a1->f0x9be_8 = 0;
    a1->f0x9b8_32 = 0;
    return;
}
