#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14208d200.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_14013c6e0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/scene/scene_14031a840.h"
#include "americas/src/sub_story/game/camera/camera_14089b8f0.h"
#include "americas/src/sub_story/game/task/ai_140d880e0.h"

void sub_14208d200(struct s_14208d200_0 *a1, struct s_14208d200_1 *a2)
{
    struct s_14208d200_32 *v1;
    uint32_t v2, v5, v7, v9, v11, v12, v13, v14, v16, v18, v19, v21, v23, v24, v25, v27;
    uint64_t v3, v4, v8, v15, v20;
    struct s_14208d200_33 *v6;
    struct s_14208d200_34 *v10;
    struct s_14208d200_37 *v17;
    struct s_14208d200_36 *v22;
    struct s_14208d200_35 *v26;

    v1 = (struct s_14208d200_32 *)a2->f0x60_64;
    sub_14089b8f0((void *)a1 + 136, a2);
    if (a1->f0xa0_32 == 0) {
        v2 = v1->f0x74_32;
        if (v2 == 0) {
            v3 = 0;
        } else {
            a1->f0xa0_32 = v2;
            v3 = v2;
        }
        v4 = sub_14031a8f0(v3);
        if (v4 == 0) {
            v5 = 0x1ffff;
        } else {
            v6 = *(ptr_u *)&g_1492defc8;
            v7 = (uint32_t)((v4 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
            v5 = (*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) & 0xfffe0000) | v7;
        }
        a1->f0x80_32 = v5;
    }
    v8 = v1->f0x8_64;
    if (v8 == 0) {
        v9 = 0x1ffff;
    } else {
        v10 = *(ptr_u *)&g_1492defc0;
        v11 = (uint32_t)((v8 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
        v9 = (*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) & 0xfffe0000) | v11;
    }
    a1->f0x84_32 = v9;
    v12 = v1->f0x70_32;
    if (v12 != a1->f0xb8_32) {
        a1->f0xb8_32 = v12;
    }
    v13 = v1->f0x10_32;
    if (a1->f0xd0_32 != v13) {
        a1->f0xd0_32 = v13;
    }
    v14 = v1->f0x14_32;
    if (a1->f0xe8_32 != v14) {
        a1->f0xe8_32 = v14;
    }
    if (v12 == 1) {
        v15 = a2->f0x80_64;
        v16 = a1->f0x100_32;
        if (v16 != 0x1ffff) {
            v17 = *(ptr_u *)&g_14abbe8c8;
            v18 = v16 & 0x1ffff;
            v19 = *(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2));
            if ((~v19 & v17->f0x30_32) != 0) {
                v20 = 0;
            } else if ((v19 & 0x7fe0000) != (v16 & 0xfffe0000)) {
                v20 = 0;
            } else {
                v20 = v18 * v17->f0x8_32 + v17->f0x0_64;
            }
        } else {
            v20 = 0;
        }
        if (v20 != v15) {
            if (v15 == 0) {
                v21 = 0x1ffff;
            } else {
                v22 = *(ptr_u *)&g_14abbe8c8;
                v23 = (uint32_t)((v15 - v22->f0x0_64) / v22->f0x8_32) & 0x1ffff;
                v21 = (*(uint32_u *)(v22->f0x28_64 + ((uint64_t)v23 << 2)) & 0xfffe0000) | v23;
            }
            a1->f0x100_32 = v21;
        }
        v24 = a2->f0x88_32;
        if (a1->f0x118_32 != v24) {
            a1->f0x118_32 = v24;
        }
    } else {
        v25 = a1->f0x100_32;
        if (v25 != 0x1ffff) {
            v26 = *(ptr_u *)&g_14abbe8c8;
            v27 = *(uint32_u *)(v26->f0x28_64 + ((uint64_t)(v25 & 0x1ffff) << 2));
            if ((~v27 & v26->f0x30_32) == 0) {
                if ((v27 & 0x7fe0000) == (v25 & 0xfffe0000) && v26->f0x0_64 != 0) {
                    a1->f0x100_32 = 0x1ffff;
                }
            }
        }
        a1->f0x118_32 = 0;
    }
    if (a1->f0x121_8 == 0) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 24))(a2)   != 0) {
            a1->f0x121_8 = 1;
        }
    }
    return;
}
