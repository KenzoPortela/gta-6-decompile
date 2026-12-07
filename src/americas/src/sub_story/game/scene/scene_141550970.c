#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141550970.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_14010fb80.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/task/ai_1408afd00.h"
#include "americas/src/sub_story/game/task/ai_14139edb0.h"
#include "americas/src/sub_story/game/scene/scene_141551060.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/scene/scene_14534bdb0.h"
#include "americas/src/sub_story/game/audio/audio_1455060a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141550970(struct s_141550970_0 *a1, void *a2)
{
    uint32_t v1, v3, v4, v5, v6, v7, v11, v13, v21, v22, v26;
    struct s_141550970_35 *v2;
    uint8_t v8, v9;
    uint64_t v10, v17, v19, v23, v28, v29, v31;
    struct s_141550970_33 *v12;
    struct s_141550970_34 *v14;
    struct s_141550970_36 *v15;
    bool v16, v18, v24;
    struct s_141550970_37 *v20;
    struct s_141550970_38 *v25;
    struct s_1408b0940_1 *v27;
    struct s_141550970_39 *v30;

    v1 = a1->f0x458_32;
    if (v1 != 0x1ffff) {
        v2 = *(ptr_u *)&g_14abb6918;
        v3 = v1 & 0x1ffff;
        v4 = v1 & 0xfffe0000;
        v5 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        v6 = ~v5 & v2->f0x30_32;
        v7 = v5 & 0x7fe0000;
        v8 = v7 == v4;
        v9 = v6 == 0;
        if (v6 != 0 || v7 != v4) {
            if ((v9 & v8) == 1) {
                v10 = v3 * v2->f0x8_32 + v2->f0x0_64;
            } else {
                v10 = 0;
            }
        } else {
            v10 = v3 * v2->f0x8_32 + v2->f0x0_64;
        }
    } else {
        v10 = 0;
    }
    if (v10 == (uint64_t)a2) {
        v11 = v1;
    } else {
        if (a2 == NULL) {
            v11 = 0x1ffff;
        } else {
            v12 = *(ptr_u *)&g_14abb6918;
            v13 = (uint32_t)(((uint64_t)a2 - v12->f0x0_64) / v12->f0x8_32) & 0x1ffff;
            v11 = (*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & 0xfffe0000) | v13;
        }
        a1->f0x458_32 = v11;
    }
    v14 = (struct s_141550970_34 *)a1->f0x10_64;
    if (v14 == NULL) {
        return;
    }
    v15 = (struct s_141550970_36 *)a1->f0x440_64;
    v16 = v15 != NULL;
    if (v16) {
        v17 = sub_14534beb0(v15);
    } else {
        v17 = 0;
    }
    v18 = v11 == 0x1ffff;
    if (v18) {
        v19 = 0;
    } else {
        v20 = *(ptr_u *)&g_14abb6918;
        v21 = v11 & 0x1ffff;
        v22 = *(uint32_u *)(v20->f0x28_64 + ((uint64_t)v21 << 2));
        if ((~v22 & v20->f0x30_32) != 0) {
            v19 = 0;
        } else if ((v22 & 0x7fe0000) != (v11 & 0xfffe0000)) {
            v19 = 0;
        } else {
            v19 = v21 * v20->f0x8_32 + v20->f0x0_64;
        }
    }
    if (v17 == v19) {
        return;
    }
    v23 = a1->f0x820_64;
    v24 = v14 == a2;
    if ((uint8_t)v24 != (uint8_t)(((uint32_t)v23 >> 21) & 1)) {
        a1->f0x820_64 = ((uint32_t)v24 << 21) | (v23 & 0xffffffffffdfffff);
    }
    if (!v18) {
        v25 = *(ptr_u *)&g_14abb6918;
        v26 = *(uint32_u *)(v25->f0x28_64 + ((uint64_t)(v11 & 0x1ffff) << 2));
        if ((~v26 & v25->f0x30_32) == 0) {
            if ((v26 & 0x7fe0000) == (v11 & 0xfffe0000) && !v24 && v25->f0x0_64 != 0) {
                v27 = (struct s_1408b0940_1 *)sub_144f3a220(v11);
                if (v15 == NULL) {
                    v15 = (struct s_141550970_36 *)sub_141551060();
                    if (v15 != NULL) {
                        v15->f0x0_64 = 0xffffffffffffffff;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                            v15->f0x8_32 = 0;
                        }
                        v15->f0xc_64 = 0x1ffff0001ffff;
                        v15->f0x14_32 = 0x1ffff;
                        v15->f0x18_8 = v15->f0x18_8 & 0xfc;
                    }
                    a1->f0x440_64 = (uint64_t)v15;
                }
                sub_14048b180(v15, v27, v14->f0x9c_32, 9);
                v28 = a1->f0x820_64;
                if ((v28 >> 20) & 1) {
                    return;
                }
                v29 = v28 | 0x100000;
                a1->f0x820_64 = v29;
                return;
            }
        }
    }
    if (v16) {
        sub_14048aae0(v15);
        v30 = *(ptr_u *)&g_14a02df88;
        sub_1455060a0(v30, v15);
        if (v30->f0x18_64 != 0) {
            sub_140189080(v30, v15);
        }
    }
    a1->f0x440_64 = 0;
    v31 = a1->f0x820_64;
    if ((v31 >> 20) & 1) {
        v29 = v31 & 0xffffffffffefffff;
        a1->f0x820_64 = v29;
    }
    return;
}
