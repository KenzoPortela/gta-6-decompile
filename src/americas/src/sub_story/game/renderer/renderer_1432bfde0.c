#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1432bfde0.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140056a20.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/peds/peds_14038fcb0.h"
#include "americas/src/sub_story/game/system/system_1403de930.h"
#include "americas/src/sub_story/game/renderer/renderer_140a71dd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"

void sub_1432bfde0(struct s_1432bfde0_0 *a1, uint64_t a2, uint32_t a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    uint16_t v1, v20;
    struct s_1432bfde0_32 *v2;
    uint64_t v3, v6, v8, v15, v21, v22, v23;
    struct s_1432bfde0_33 *v4, *v5;
    void *v7, *v9, *v10, *v11, *v12, *v13, *v14, *v16, *v18;
    struct s_1432bfde0_34 *v17;
    struct s_1432bfde0_35 *v19;
    uint32_t local_2c;
    uint8_t local_28[6];

    v1 = *(uint16_u *)&g_148406330;
    if (v1 != 0) {
        sub_140a71dd0(a1, v1, a2, a3, 0, 42);
    }
    v2 = *(ptr_u *)&g_1484062b8;
    v3 = v2->f0xc70_64 + (uint64_t)((*(uint32_u *)(v2->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_146adb3b7 << 2)) >> 15) & 0x1ff) * 24;
    a1->f0x12298_64 = v3 + 264;
    v4 = *(ptr_u *)(v2->f0xc60_64 + ((uint64_t)*(uint8_t *)(v3 + 269) << 3));
    v5 = (struct s_1432bfde0_33 *)a1->f0x10_64;
    if (v5 != v4) {
        if (v4 == NULL || v5 == NULL) {
            v6 = 0x700002f0ff;
        } else {
            v7 = (void *)v5->f0xe8_64;
            if (v7 == NULL) {
                v8 = 4113;
            } else {
                v9 = (void *)v4->f0xe8_64;
                if (v9 == NULL) {
                    v8 = 4113;
                } else if (*(uint64_u *)v7 != *(uint64_u *)v9) {
                    v8 = 4113;
                } else if (v4->f0x108_8 != v5->f0x108_8) {
                    v8 = 4113;
                } else {
                    v8 = 0;
                }
            }
            v10 = (void *)v5->f0xf0_64;
            if (v10 == NULL) {
                v8 = v8 | 0x2022;
            } else {
                v11 = (void *)v4->f0xf0_64;
                if (v11 == NULL) {
                    v8 = v8 | 0x2022;
                } else if (*(uint64_u *)v10 != *(uint64_u *)v11) {
                    v8 = v8 | 0x2022;
                } else if (v4->f0x109_8 != v5->f0x109_8) {
                    v8 = v8 | 0x2022;
                }
            }
            v12 = (void *)v5->f0xf8_64;
            if (v12 == NULL) {
                v8 = v8 | 0x4044;
            } else {
                v13 = (void *)v4->f0xf8_64;
                if (v13 == NULL) {
                    v8 = v8 | 0x4044;
                } else if (*(uint64_u *)v12 != *(uint64_u *)v13) {
                    v8 = v8 | 0x4044;
                } else if (v4->f0x10a_8 != v5->f0x10a_8) {
                    v8 = v8 | 0x4044;
                }
            }
            v14 = (void *)v5->f0x100_64;
            if (v14 == NULL) {
                v15 = v8 | 0x8088;
                v6 = v15 | 0x20000;
            } else {
                v16 = (void *)v4->f0x100_64;
                if (v16 == NULL) {
                    v8 = v8 | 0x8088;
                } else if (*(uint64_u *)v14 != *(uint64_u *)v16) {
                    v8 = v8 | 0x8088;
                } else if (v4->f0x10b_8 != v5->f0x10b_8) {
                    v8 = v8 | 0x8088;
                }
                v6 = v8 | 0x20000;
            }
        }
        a1->f0x10_64 = (uint64_t)v4;
        a1->f0x20_64 = a1->f0x20_64 | v6;
    }
    v17 = (struct s_1432bfde0_34 *)a6;
    local_2c = a4;
    sub_144e89080(a1, &local_2c, 1, 0);
    a1->f0x121a4_8 = 1;
    sub_140056a20(a1, (a4 + 63) >> 6, 1, 1);
    if ((*(uint32_u *)a1->f0x12198_64 & 0xc000000) == 0) {
        if ((uint8_t)sub_144e88f60(a1) != 0) {
            v18 = (void *)a1->f0x12198_64;
            while ((*(uint32_u *)v18 & 0xe000000) != 0x2000000) {
                sub_140037a50(v18, 0, 1);
            }
            sub_140056cb0(a1, __noarg, __noarg);
        }
    }
    if (v17 != NULL) {
        v19 = (struct s_1432bfde0_35 *)v17->f0x8_64;
        if ((uint16_t)((uint32_t)v19->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_28[4] = v17->f0x16_16;
            *(uint32_u *)local_28 = v17->f0x12_32;
            a1->f0x121a4_8 = 1;
            sub_144dbce00(a1, 1, v19, local_28, 261);
        }
    }
    v20 = *(uint16_u *)&g_14840632c;
    if (v20 != 0) {
        v21 = a5;
        v22 = (uint32_t)v20 >> 2;
        v23 = (uint64_t)a1 + (v22 << 3) + 64;
        if (*(uint64_u *)v23 != v21) {
            *(uint64_u *)v23 = v21;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v20 & 3));
            sub_144d9dcb0(a1, v20, 0);
            *(uint16_u *)((void *)a1 + (v22 << 1) + 0x6200) = 0;
        }
    }
    return;
}
