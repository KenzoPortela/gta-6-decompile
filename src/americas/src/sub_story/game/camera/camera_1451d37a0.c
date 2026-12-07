#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1451d37a0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/audio/audio_1407af4e0.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"
#include "americas/src/sub_story/game/network/network_141472500.h"
#include "americas/src/sub_story/game/audio/audio_141d03830.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/camera/camera_1450c1db0.h"
#include "americas/src/sub_story/game/task/ai_1450e55f0.h"
#include "americas/src/sub_story/game/camera/camera_1451d3a70.h"
#include "americas/src/sub_story/game/script/script_1451d3e50.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"

void sub_1451d37a0(void)
{
    int32_t v1, v7, v10, v13;
    uint64_t v2, v6, v8, v9, v21;
    struct s_1451d37a0_32 *v3;
    uint32_t v4, v18;
    struct s_140319140_1 *v5;
    struct s_1451d37a0_33 *v11;
    int64_t v12;
    struct s_1451d3e50_0 *v14;
    struct s_140317510_0 *v15;
    uint128_t v16, v19;
    struct s_1451d37a0_34 *v17;
    struct s_1451d37a0_35 *v20;
    uint32_t local_98;

    v1 = *(uint32_u *)&g_14aa56d20;
    if (v1 != 0) {
        v2 = (int64_t)v1 * 48 + (uint64_t)g_14aa56660;
        v3 = (struct s_1451d37a0_32 *)g_14aa56660;
        do {
            v4 = v3->f0x14_32;
            if (v4 == 0) goto continue_b12;
            v5 = (struct s_140319140_1 *)v3->f0x18_64;
            v6 = ((uint64_t)v4 << 6) + (uint64_t)v5;
            for (;;) {
                if (__builtin_expect(!!((uint8_t)sub_1451d3a70(v5) != 0), 0)) {
                    v7 = *(uint32_u *)&g_14a9efe80;
                    if (v7 != 0) {
                        v8 = ((int64_t)v7 << 6) + ((int64_t)v7 << 7);
                        v9 = 0;
                        for (;;) {
                            if (*(uint64_u *)(g_14a9ee800 + v9) == (uint64_t)v5) goto L_b5;
                            v9 = v9 + 192;
                            if (v8 == v9) {
                                if (v7 == 30) goto L_b5;
                                break;
                            }
                        }
                    }
                    *(uint32_u *)&g_14a9efe80 = v7 + 1;
                    sub_140319140(g_14a9ee800 + (int64_t)v7 * 192, v5);
                }
            L_b5:
                v5 = (void *)v5 + 64;
                if ((uint64_t)v5 == v6) break;
            }
        continue_b12:
            v3 = (void *)v3 + 48;
        } while ((uint64_t)v3 != v2);
    }
    v10 = *(uint32_u *)&g_14a9efe80 - 1;
    if (v10 >= 0) {
        v11 = (void *)g_14a9ee800 + (uint64_t)(uint32_t)v10 * 192;
        v12 = (uint64_t)(uint32_t)v10 + 1;
        for (;;) {
            sub_140317570(v11);
            if (v11->f0x0_64 == 0) {
                sub_1403181f0(v11);
                v13 = *(uint32_u *)&g_14a9efe80;
                *(uint32_u *)&g_14a9efe80 = v13 - 1;
                memcpy(v11, (void *)&g_14a9ee740 + (int64_t)v13 * 192, 192);
            }
            if (v12 > 1) {
                v11 = (void *)v11 - 192;
                v12 = v12 - 1;
            } else {
                break;
            }
        }
    }
    if (*(uint64_u *)&g_14ab56e38 != 0) {
        v14 = *(ptr_u *)&g_14ab5cdf8;
        sub_1450e5730(&local_98);
        v15 = (struct s_140317510_0 *)sub_1403174c0(v14, &local_98);
        if (v15 == NULL) {
            v16 = 0;
        } else {
            v17 = (struct s_1451d37a0_34 *)sub_140317510(v15);
            if (v17 == NULL) {
                v16 = 0;
            } else {
                v18 = v17->f0x8_32 - 1;
                if (__builtin_expect(!!(v18 > 2), 0)) {
                    v16 = 0;
                } else {
                    v16 = *(uint32_u *)(g_146684034 + ((uint64_t)v18 << 2));
                }
            }
        }
        ((int8_t (*)(FD_ANYARGS))sub_1450c4da0)(&g_14a9f0390, v16,   &v19);
        *(uint32_u *)&g_14a9f03a0 = v19;
    }
    v20 = (struct s_1451d37a0_35 *)&g_14a9efe90;
    v21 = 1280;
    do {
        sub_1451d3a00(v20);
        sub_145213ee0((void *)v20 + 12, &local_98);
        if (local_98 - 1 >= 0xfffffffd) goto continue_b25;
        if (__builtin_expect(!!(v20->f0x19_8 != 1), 1)) {
            sub_140319cc0(v20);
        } else if (sub_144da31b0((void *)v20 + 4) == 0) {
            sub_1403195b0(v20);
        }
    continue_b25:
        v20 = (void *)v20 + 64;
        v21 = v21 - 64;
    } while (v21 != 0);
    return;
}

void sub_1451d3a00(struct s_1451d3a00_0 *a1)
{
    void *v1;
    uint64_t v2;

    if (__builtin_expect(!!(a1->f0x1a_8 == 1 && a1->f0x1b_8 == 1), 0)) {
        if (sub_144da31b0((void *)a1 + 4) == 0) {
            a1->f0xc_64 = 0xffffffffffffffff;
        }
    }
    v1 = (void *)sub_144da31b0((void *)a1 + 4);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = *(uint64_u *)(*(uint64_u *)v1 + 24);
        ((fn_t)v2)(v1, 0x623a6f95, v2); return;
    }
    return;
}
