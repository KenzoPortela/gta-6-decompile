#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14168fc50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/script/script_140194570.h"
#include "americas/src/sub_story/game/stats/stats_1403503d0.h"
#include "americas/src/sub_story/game/camera/camera_1404dd290.h"
#include "americas/src/sub_story/game/peds/peds_14082f130.h"
#include "americas/src/sub_story/game/vfx/vfx_140886070.h"
#include "americas/src/sub_story/game/script/script_140890530.h"
#include "americas/src/sub_story/game/physics/physics_1409e4c70.h"
#include "americas/src/sub_story/game/frontend/frontend_140b715d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c79e00.h"
#include "americas/src/sub_story/game/peds/peds_141196cc0.h"
#include "americas/src/sub_story/game/peds/peds_14143aaf0.h"
#include "americas/src/sub_story/game/frontend/frontend_141690180.h"
#include "americas/src/sub_story/game/animation/animation_141d574e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1425562c0.h"
#include "americas/src/sub_story/game/streaming/streaming_142556360.h"
#include "americas/src/sub_story/game/animation/animation_142556470.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/camera/camera_1452be290.h"
#include "americas/src/sub_story/game/scene/scene_145449c70.h"
#include "americas/src/sub_story/game/network/network_1455b9fd0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_14168fc50(struct s_14168fc50_0 *a1)
{
    uint64_t v1, v2, v5, v8, v20, v23;
    struct s_14168fc50_32 *v3;
    bool v4;
    struct s_14168fc50_33 *v6, *v7;
    struct s_14168fc50_34 *v9, *v10;
    uint32_t v11, v13, v15, v17, v22, v25, v26;
    void *v12, *v19;
    struct s_14168fc50_35 *v14;
    struct s_14168fc50_38 *v16;
    uint32_t v18, v21;
    struct s_14168fc50_39 *v24;

    v1 = (a1->f0x8_64 & 0xfffffffffffffff0) + 156;
    v2 = sub_145449c70(*(uint32_u *)v1);
    if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
        return v2;
    }
    v3 = (struct s_14168fc50_32 *)sub_1450e1520(*(uint32_u *)v1);
    v4 = v3 == NULL;
    if (!v4) {
        if (a1->f0x16a8_64 == 0) {
            v5 = atomic_cas64((uint64_t)&a1->f0x16a8_64, 0, (uint64_t)&v3->f0x188_64);
            if (-v5 == 0) {
                v6 = (struct s_14168fc50_33 *)v3->f0x190_64;
                v7 = (void *)a1 + 5768;
                if (__builtin_expect(!!(v6 != NULL), 0)) {
                    a1->f0x16a0_64 = v3->f0x190_64;
                    v6->f0x10_64 = (uint64_t)v7;
                    v3->f0x190_64 = (uint64_t)v7;
                    if (v3->f0x188_64 != 0) goto L_b7;
                } else {
                    v3->f0x190_64 = (uint64_t)v7;
                }
                v3->f0x188_64 = (uint64_t)v7;
            L_b7:
                v3->f0x198_64 = v3->f0x198_64 + 1;
            }
        }
        if (__builtin_expect(!!(a1->f0x16d0_64 == 0), 1)) {
            v8 = atomic_cas64((uint64_t)&a1->f0x16d0_64, 0, (uint64_t)&v3->f0x38_64);
            if (-v8 == 0) {
                v9 = (struct s_14168fc50_34 *)v3->f0x40_64;
                v10 = (void *)a1 + 5808;
                if (__builtin_expect(!!(v9 != NULL), 0)) {
                    v9->f0x10_64 = (uint64_t)v10;
                    a1->f0x16c8_64 = v3->f0x40_64;
                    v3->f0x40_64 = (uint64_t)v10;
                    if (v3->f0x38_64 != 0) goto L_b13;
                } else {
                    v3->f0x40_64 = (uint64_t)v10;
                }
                v3->f0x38_64 = (uint64_t)v10;
            L_b13:
                v3->f0x48_64 = v3->f0x48_64 + 1;
            }
        }
    }
    v11 = *(uint32_u *)v1;
    if ((uint8_t)sub_144e52850(v11) != 0) {
        v12 = (void *)a1 + 16;
        sub_141d574e0(v12, sub_1404dd470(v11));
        v13 = *(uint32_u *)v1;
    } else {
        v13 = v11;
    }
    v14 = (struct s_14168fc50_35 *)sub_140c7a060(v13);
    if (v14 != NULL) {
        sub_14168fee0(a1, v14->f0x1b8_32);
    }
    if (!v4) {
        sub_14143aaf0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 944), v3);
    }
    v15 = *(uint32_u *)v1;
    v16 = (struct s_14168fc50_38 *)sub_144da10f0(v15);
    if (__builtin_expect(!!(v16 == NULL), 1)) {
        v17 = v15;
    } else {
        v18 = v16->f0x1a4_32;
        if (v18 < 1) {
            v17 = v15;
        } else {
            v19 = (void *)v16 + 424;
            v20 = (uint32_t)v18;
            for (;;) {
                v21 = *(uint32_u *)(v19 + 4);
                if (((uint32_t)v21 & 0x7fffffff) != 0x6f175677) goto continue_14168fd9d;
                if (v21 < 0) {
                    v17 = v15;
                    break;
                }
                v22 = *(uint32_u *)(v19 + 8);
                v23 = (uint64_t)v22 & 0x1ffff;
                if (v23 == 0x1ffff) {
                    v17 = v15;
                    break;
                }
                v24 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v22 >> 17) & 0x1f) << 3));
                if (v24 == NULL) {
                    v17 = v15;
                    break;
                }
                v25 = *(uint32_u *)(v24->f0x28_64 + (v23 << 2));
                if (((v25 >> 17) & 0x3ff) != v22 >> 22 || (v26 = v24->f0x30_32, (v25 & v26) != v26) || v24->f0x0_64 == 0) {
                    v17 = v15;
                    break;
                }
                sub_14082f130(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1752), a1);
                v17 = *(uint32_u *)v1;
                break;
            continue_14168fd9d:
                if (v20 == 1) {
                    v17 = v15;
                    break;
                }
                v19 = v19 + 16;
                v20 = v20 - 1;
            }
        }
    }
    sub_141690180(a1, v17);
    sub_14168ff10((void *)a1 + 1928);
    return sub_14168ffa0(a1);
}

void sub_14168fee0(struct s_14168fee0_0 *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = sub_14168ff50(a2);
    if (v1 != 0) {
        a1->f0x15a0_64 = v1;
    }
    a1->f0x180c_8 = 1;
    return;
}

void sub_14168ff10(struct s_14168ff10_0 *a1)
{
    if (__builtin_expect(!!(a1->f0x10d_8 != 0), 0)) {
        return;
    }
    sub_141690020(a1);
    a1->f0x10d_8 = a1->f0x10c_8;
    sub_141196cc0(a1); return;
}

void *sub_14168ff50(uint32_t a1)
{
    uint32_t v1;
    struct s_14168ff50_32 *v2;

    v1 = *(uint32_u *)&g_14a9e7c20;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)(*(uint64_u *)&g_14a9e7c18 + ((uint64_t)(a1 % v1) << 3));
    if (v2 == NULL) {
        return NULL;
    }
    while (v2->f0x0_32 != a1) {
        v2 = (struct s_14168ff50_32 *)v2->f0x108_64;
        if (v2 == NULL) {
            return NULL;
        }
    }
    return (void *)v2 + 4;
}

uint64_t sub_14168ffa0(struct s_14168ffa0_0 *a1)
{
    struct s_14168ffa0_32 *v1;
    uint64_t v2;
    bool v3;
    struct s_14168ffa0_33 *v4, *v5;

    v1 = (struct s_14168ffa0_32 *)sub_140890620(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    if (a1->f0x16f8_64 != 0) {
        return (uint64_t)v1;
    }
    v2 = atomic_cas64((uint64_t)&a1->f0x16f8_64, 0, (uint64_t)&v1->f0x10_64);
    v3 = v2 == 0;
    if (-v2 != 0) {
        return v3 ? 0 : v2;
    }
    v4 = (struct s_14168ffa0_33 *)v1->f0x18_64;
    v5 = (void *)a1 + 5848;
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        v1->f0x18_64 = (uint64_t)v5;
    } else {
        v4->f0x10_64 = (uint64_t)v5;
        a1->f0x16f0_64 = v1->f0x18_64;
        v1->f0x18_64 = (uint64_t)v5;
        if (__builtin_expect(!!(v1->f0x10_64 != 0), 1)) {
            v1->f0x20_64 = v1->f0x20_64 + 1;
            return (uint64_t)v5;
        }
    }
    v1->f0x10_64 = (uint64_t)v5;
    v1->f0x20_64 = v1->f0x20_64 + 1;
    return (uint64_t)v5;
}

void sub_141690020(struct s_141690020_0 *a1)
{
    struct s_1455b9fd0_0 *v1;
    struct s_141690020_35 *v2;
    uint8_t local_25;
    uint8_t local_24;
    uint8_t local_23;
    uint8_t local_22;
    uint8_t local_21;

    if (a1->f0x10c_8 != 0) {
        return;
    }
    v1 = (struct s_1455b9fd0_0 *)sub_1452c44c0(sub_1403503d0(*(uint64_u *)(a1->f0x0_64 + 8)));
    if (v1 == NULL) {
        return;
    }
    local_21 = 255;
    sub_1409e5a90(v1, 0x1e76157d, sub_1425562c0, a1, &local_21);
    local_22 = 255;
    sub_1409e5a90(v1, 0x2159bc64, sub_1425562c0, a1, &local_22);
    local_23 = 255;
    sub_1409e5a90(v1, 0xc9477bcb, sub_142556360, a1, &local_23);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        local_25 = 6;
        if (v2->f0x8_8 == 0) {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        }
    } else {
        local_25 = 6;
    }
    local_24 = 2;
    sub_140b715d0(v1, 0x382b20ba, sub_142556470, a1, &local_25, &local_24);
    a1->f0x10c_8 = 1;
    return;
}
