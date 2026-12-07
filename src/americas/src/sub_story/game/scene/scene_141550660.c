#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141550660.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_14010fb80.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/task/ai_1408afd00.h"
#include "americas/src/sub_story/game/task/ai_14139edb0.h"
#include "americas/src/sub_story/game/scene/scene_141551060.h"
#include "americas/src/sub_story/game/peds/peds_144ed0b20.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/scene/scene_14534bdb0.h"
#include "americas/src/sub_story/game/audio/audio_1455060a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141550660(struct s_141550660_0 *a1, void *a2)
{
    uint32_t v1, v3, v4, v6, v8;
    struct s_141550660_35 *v2;
    uint64_t v5, v12, v13, v19, v22, v23;
    struct s_141550660_34 *v7;
    struct s_141550660_33 *v9;
    struct s_141550660_36 *v10, *v16, *v17;
    bool v11;
    struct s_141550660_40 *v14;
    struct s_1408b0940_1 *v15;
    struct s_141550660_39 *v18;
    uint8_t v20;
    void *v21;

    v1 = a1->f0x3d8_32;
    if (v1 != 0x1ffff) {
        v2 = *(ptr_u *)&g_14abb6918;
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) != 0) {
            v5 = 0;
        } else if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v5 = 0;
        } else {
            v5 = v3 * v2->f0x8_32 + v2->f0x0_64;
        }
    } else {
        v5 = 0;
    }
    if (v5 != (uint64_t)a2) {
        if (a2 == NULL) {
            v6 = 0x1ffff;
        } else {
            v7 = *(ptr_u *)&g_14abb6918;
            v8 = (uint32_t)(((uint64_t)a2 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
            v6 = (*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8;
        }
        a1->f0x3d8_32 = v6;
    } else {
        v6 = v1;
    }
    v9 = (struct s_141550660_33 *)a1->f0x10_64;
    if (v9 == NULL) {
        return;
    }
    v10 = (struct s_141550660_36 *)a1->f0x3c0_64;
    v11 = v10 != NULL;
    if (v11) {
        v12 = sub_14534beb0(v10);
    } else {
        v12 = 0;
    }
    v13 = sub_144f3a220(v6);
    if (v12 == v13) {
        return;
    }
    if (v13 == 0) {
        if (v10 != NULL) {
            sub_14048aae0(v10);
            v14 = *(ptr_u *)&g_14a02df88;
            sub_1455060a0(v14, v10);
            if (v14->f0x18_64 != 0) {
                sub_140189080(v14, v10);
            }
        }
        a1->f0x3c0_64 = 0;
    } else {
        if (!v11) {
            v10 = (struct s_141550660_36 *)sub_141551060();
            if (v10 != NULL) {
                v10->f0x0_64 = 0xffffffffffffffff;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                    v10->f0x8_32 = 0;
                }
                v10->f0xc_64 = 0x1ffff0001ffff;
                v10->f0x14_32 = 0x1ffff;
                v10->f0x18_8 = v10->f0x18_8 & 0xfc;
            }
            a1->f0x3c0_64 = (uint64_t)v10;
        }
        sub_14062ea80(v10, 2);
        v15 = (struct s_1408b0940_1 *)sub_144f3a220(a1->f0x3d8_32);
        v16 = (struct s_141550660_36 *)a1->f0x3c0_64;
        if (v16 == NULL) {
            v16 = (struct s_141550660_36 *)sub_141551060();
            if (v16 != NULL) {
                v16->f0x0_64 = 0xffffffffffffffff;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                    v16->f0x8_32 = 0;
                }
                v16->f0xc_64 = 0x1ffff0001ffff;
                v16->f0x14_32 = 0x1ffff;
                v16->f0x18_8 = v16->f0x18_8 & 0xfc;
            }
            a1->f0x3c0_64 = (uint64_t)v16;
        }
        sub_14048b180(v16, v15, v9->f0x9c_32, 9);
        v17 = (struct s_141550660_36 *)a1->f0x3c0_64;
        if (v17 != NULL) {
            v18 = (struct s_141550660_39 *)sub_144ed0b20(v17->f0xc_32);
            if (v18 != NULL) {
                v19 = a1->f0x820_64;
                v20 = v18->f0x214_8 & 0x40;
                if ((uint8_t)(((uint32_t)v19 >> 8) & 1) == v20 >> 6) {
                    v21 = (void *)a1 + 2080;
                    goto L_b26;
                }
                v22 = (uint32_t)v20 << 2;
                v21 = (void *)a1 + 2080;
                v19 = (v19 & 0xfffffffffffffeff) | v22;
                *(uint64_u *)v21 = v19;
                goto L_b26;
            }
        }
    }
    v19 = a1->f0x820_64;
    if ((v19 >> 8) & 1) {
        v23 = 0;
        v21 = (void *)a1 + 2080;
        v19 = (v19 & 0xfffffffffffffeff) | v23;
        *(uint64_u *)v21 = v19;
    } else {
        v21 = (void *)a1 + 2080;
    }
L_b26:
    if ((v19 >> 9) & 1) {
        *(uint64_u *)v21 = v19 & 0xfffffffffffffdff;
    }
    return;
}
