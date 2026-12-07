#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1432c0910.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140056a20.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/peds/peds_14038fcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a71dd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/physics/physics_144d9dcc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"

void sub_1432c0910(struct s_1432c0910_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint32_t a5, uint64_t a6, uint32_t a7)
{
    uint32_t v1, v2, v10;
    uint64_t v3, v4, v6, v11, v14, v16, v23;
    uint16_t v5, v7, v8;
    struct s_1432c0910_32 *v9;
    struct s_1432c0910_33 *v12, *v13;
    void *v15, *v17, *v18, *v19, *v20, *v21, *v22, *v24, *v25;
    uint64_t local_50;
    uint8_t local_48[8];

    v1 = a7;
    local_50 = a6;
    v2 = a5;
    if ((((uint32_t)a3 == 0) | (a2 == 0)) != 0) {
        v3 = a2;
        v4 = a3;
    } else {
        a1->f0x121a4_8 = 1;
        sub_140036540(a1, (a2 & 0xffffffffffff0000) | 5, (a3 & 0xffffffffffff0000) | 5);
        v3 = __clobbered_rdx;
        v4 = __clobbered_r8;
    }
    if (((v2 == 0) | (a4 == 0)) == 0) {
        a1->f0x121a4_8 = 1;
        sub_140036540(a1, (v3 & 0xffffffffffff0000) | 5, (v4 & 0xffffffffffff0000) | 5);
    }
    v5 = *(uint16_u *)&g_148406336;
    if (v5 != 0) {
        v6 = (uint32_t)v5 >> 2;
        sub_144d9dcc0(a1, v5, local_50, v1, 0, 42);
        sub_144d9dcb0(a1, v5, 0);
        *(uint16_u *)((void *)a1 + (v6 << 1) + 0x6200) = 0;
    }
    v7 = *(uint16_u *)&g_1484062c0;
    if (v7 != 0) {
        sub_140a71dd0(a1, v7, a2, (uint32_t)a3, 0, 39);
    }
    v8 = *(uint16_u *)&g_148406330;
    if (v8 != 0) {
        sub_140a71dd0(a1, v8, a4, v2, 0, 42);
    }
    v9 = *(ptr_u *)&g_1484062b8;
    v10 = v1 >> 2;
    v11 = v9->f0xc70_64 + (uint64_t)((*(uint32_u *)(v9->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_146adb3b7 << 2)) >> 15) & 0x1ff) * 24;
    a1->f0x12298_64 = v11 + 456;
    v12 = *(ptr_u *)(v9->f0xc60_64 + ((uint64_t)*(uint8_t *)(v11 + 461) << 3));
    v13 = (struct s_1432c0910_33 *)a1->f0x10_64;
    if (v13 != v12) {
        if (v12 == NULL || v13 == NULL) {
            v14 = 0x700002f0ff;
        } else {
            v15 = (void *)v13->f0xe8_64;
            if (v15 == NULL) {
                v16 = 4113;
            } else {
                v17 = (void *)v12->f0xe8_64;
                if (v17 == NULL) {
                    v16 = 4113;
                } else if (*(uint64_u *)v15 != *(uint64_u *)v17) {
                    v16 = 4113;
                } else if (v12->f0x108_8 != v13->f0x108_8) {
                    v16 = 4113;
                } else {
                    v16 = 0;
                }
            }
            v18 = (void *)v13->f0xf0_64;
            if (v18 == NULL) {
                v16 = v16 | 0x2022;
            } else {
                v19 = (void *)v12->f0xf0_64;
                if (v19 == NULL) {
                    v16 = v16 | 0x2022;
                } else if (*(uint64_u *)v18 != *(uint64_u *)v19) {
                    v16 = v16 | 0x2022;
                } else if (v12->f0x109_8 != v13->f0x109_8) {
                    v16 = v16 | 0x2022;
                }
            }
            v20 = (void *)v13->f0xf8_64;
            if (v20 == NULL) {
                v16 = v16 | 0x4044;
            } else {
                v21 = (void *)v12->f0xf8_64;
                if (v21 == NULL) {
                    v16 = v16 | 0x4044;
                } else if (*(uint64_u *)v20 != *(uint64_u *)v21) {
                    v16 = v16 | 0x4044;
                } else if (v12->f0x10a_8 != v13->f0x10a_8) {
                    v16 = v16 | 0x4044;
                }
            }
            v22 = (void *)v13->f0x100_64;
            if (v22 == NULL) {
                v23 = v16 | 0x8088;
                v14 = v23 | 0x20000;
            } else {
                v24 = (void *)v12->f0x100_64;
                if (v24 == NULL) {
                    v16 = v16 | 0x8088;
                } else if (*(uint64_u *)v22 != *(uint64_u *)v24) {
                    v16 = v16 | 0x8088;
                } else if (v12->f0x10b_8 != v13->f0x10b_8) {
                    v16 = v16 | 0x8088;
                }
                v14 = v16 | 0x20000;
            }
        }
        a1->f0x10_64 = (uint64_t)v12;
        a1->f0x20_64 = a1->f0x20_64 | v14;
    }
    *(uint32_u *)local_48 = v10;
    *(uint32_u *)&local_48[4] = 16;
    sub_144e89080(a1, local_48, 2, 0);
    a1->f0x121a4_8 = 1;
    sub_140056a20(a1, (v10 + 63) >> 6, 1, 1);
    if ((*(uint32_u *)a1->f0x12198_64 & 0xc000000) != 0) {
        return;
    }
    if ((uint8_t)sub_144e88f60(a1) == 0) {
        return;
    }
    v25 = (void *)a1->f0x12198_64;
    while ((*(uint32_u *)v25 & 0xe000000) != 0x2000000) {
        sub_140037a50(v25, 0, 1);
    }
    sub_140056cb0(a1, __noarg, __noarg); return;
}
