#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145e88ca0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000a690.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/scene/scene_140acb390.h"
#include "americas/src/sub_story/game/network/network_140d60310.h"
#include "americas/src/sub_story/game/vfx/vfx_141269f80.h"
#include "americas/src/sub_story/game/task/ai_1449b0390.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae870.h"
#include "americas/src/sub_story/game/physics/physics_1453e5ef0.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"

void sub_145e88ca0(struct class_1466beb80 *a1, struct s_145e88ca0_1 *a2)
{
    uint32_t v1, v4, v8, v13, v15, v16;
    uint64_t v2, v5, v20, v21, v24;
    struct s_145e88ca0_32 *v3;
    struct s_145e88ca0_33 *v6;
    uint16_t v7, v25, v28;
    uint8_t v9;
    bool v10;
    void *v11, *v17, *v26;
    struct s_145e88ca0_34 *v12;
    struct s_145e88ca0_35 *v14;
    struct s_145e88ca0_36 *v18;
    uint128_t v19;
    struct s_145e88ca0_37 *v22, *v23;
    struct s_140acb390_0 *v27;
    uint8_t local_9e;
    uint8_t local_9d;
    uint32_t local_9c;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[16];

    v1 = a1->f0x488_32 - 2;
    if (v1 > 6) {
        v2 = 9;
        sub_14546c910(a1, v2); return;
    }
    switch ((uint64_t)v1) {
    case 0: case 4: case 5: case 6:
        break;
    case 1: case 3:
        goto L_b12;
    case 2:
        v3 = (struct s_145e88ca0_32 *)a1->f0x2a0_64;
        if (v3 == NULL) {
            v2 = 9;
            sub_14546c910(a1, v2); return;
        }
        v4 = v3->f0xc_32;
        v5 = (uint64_t)v4 & 0xffff;
        if (v5 == 0xffff || (uint32_t)v5 > 4799) {
            v2 = 9;
            sub_14546c910(a1, v2); return;
        }
        v6 = *(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v5 << 3) + 3120);
        if (v6 == NULL) {
            v2 = 9;
            sub_14546c910(a1, v2); return;
        }
        v7 = v6->f0x8_16;
        v8 = v4 >> 16;
        v9 = v7 != 0;
        v10 = v6->f0x48_16 != 0;
        if (v8 < v7) {
            if ((v9 | v10) != 0) {
                v11 = (void *)v6->f0x0_64;
                if (v11 != NULL && *(uint8_t *)(v11 + (uint64_t)v8 * 52 + 43) <= 4) goto L_b12;
            }
        }
        break;
    default:
        __unreachable();
    }
    v2 = 9;
    sub_14546c910(a1, v2); return;
L_b12:
    local_9d = 1;
    v12 = (struct s_145e88ca0_34 *)a1->f0x3a8_64;
    v13 = v12->f0xe8_32;
    if (v13 != 0x1ffff) {
        v14 = *(ptr_u *)&g_14abbe8c8;
        v15 = v13 & 0x1ffff;
        v16 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2));
        if ((~v16 & v14->f0x30_32) == 0) {
            if ((v16 & 0x7fe0000) == (v13 & 0xfffe0000)) {
                v17 = (void *)v14->f0x0_64;
                if (v17 != NULL) {
                    v18 = (struct s_145e88ca0_36 *)v12->f0x700_64;
                    if ((int32_t)v18->f0x15f0_32 >= 1) {
                        v19 = *(uint128_t *)((void *)a1 + 528);
                        v20 = v15 * v14->f0x8_32;
                        local_78 = v19;
                        v21 = sub_1451b0bc0(v18, &local_78, local_68, 1, 0xffffffff, 0xffffffff, 1);
                        local_88 = v19;
                        if ((uint8_t)sub_14000bbd0(v18, &local_88, (uint32_t)v21) == 0) {
                            v22 = v17 + v20;
                            v23 = v22;
                            for (;;) {
                                local_9e = 0;
                                local_9c = 0;
                                local_98 = v19;
                                sub_1449b0390(a1->f0x10_64, &local_98, v23, &local_9e, &local_9d, &local_9c);
                                if (local_9e != 1) break;
                                v24 = sub_144e24670(v23->f0x9c_32);
                                if (v24 != 0) {
                                    v23 = (struct s_145e88ca0_37 *)sub_140008bd0(v24 + 96, 18);
                                    if (v23 == v22) break;
                                }
                                if (v23 == NULL) break;
                            }
                        }
                        if ((local_9d & 1) == 0) {
                            v25 = a1->f0x2d8_16;
                            if (((uint8_t)v25 & 8) == 0) {
                                a1->f0x2d8_16 = (uint32_t)v25 | 8;
                            }
                            v26 = (void *)a1->f0x20_64;
                            if (((v26 == NULL) | (a1->f0x68_32 == 0)) == 0) {
                                sub_1453e5ef0(v26, 0.0);
                                v27 = (struct s_140acb390_0 *)sub_144eb3550(a2->f0x9c_32);
                                if (v27 != NULL) {
                                    sub_140acb390(v27); return;
                                }
                            }
                            return;
                        }
                    }
                }
            }
        }
    }
    v28 = a1->f0x2d8_16;
    if (((uint8_t)v28 & 8) != 0) {
        a1->f0x2d8_16 = v28 & 0xfff7;
    }
    if (a1->f0x488_32 != 5) {
        v2 = 9;
        sub_14546c910(a1, v2); return;
    }
    v2 = 10;
    sub_14546c910(a1, v2); return;
}
