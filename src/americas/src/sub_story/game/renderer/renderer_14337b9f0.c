#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14337b9f0.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140056a20.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/renderer/renderer_1420164e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14337b7c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa7ab0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/renderer/renderer_1452d22e0.h"

void sub_14337b9f0(struct s_14337b9f0_0 *a1)
{
    uint64_t v1, v3, v5, v6, v8, v9, v11, v14, v16, v23;
    uint16_t v2, v4, v7;
    struct s_14337b9f0_32 *v10;
    struct s_14337b9f0_33 *v12, *v13;
    void *v15, *v17, *v18, *v19, *v20, *v21, *v22, *v24, *v25;

    sub_1452d22e0(a1, 9);
    v1 = *(uint64_u *)&g_148617e18;
    v2 = *(uint16_u *)&g_148617d9a;
    if (v2 != 0) {
        v3 = (uint64_t)a1 + ((uint64_t)((uint32_t)v2 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v3 != v1) {
            *(uint64_u *)v3 = v1;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v2 & 3));
        }
    }
    v4 = *(uint16_u *)&g_148617d9c;
    if (v4 != 0) {
        v5 = (uint64_t)a1 + ((uint64_t)((uint32_t)v4 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v5 != v1) {
            *(uint64_u *)v5 = v1;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v4 & 3));
        }
    }
    v6 = sub_1450cc990();
    v7 = *(uint16_u *)&g_148617d94;
    if (v7 != 0) {
        v8 = (uint32_t)v7 >> 2;
        v9 = (uint64_t)a1 + (v8 << 3) + 64;
        if (*(uint64_u *)v9 != v6) {
            *(uint64_u *)v9 = v6;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v7 & 3));
            sub_144d9dcb0(a1, v7, 0);
            *(uint16_u *)((void *)a1 + (v8 << 1) + 0x6200) = 0;
        }
    }
    v10 = *(ptr_u *)&g_148617d88;
    v11 = v10->f0xc70_64 + (uint64_t)((*(uint32_u *)(v10->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_148617d90 << 2)) >> 15) & 0x1ff) * 24;
    a1->f0x12298_64 = v11 + 24;
    v12 = *(ptr_u *)(v10->f0xc60_64 + ((uint64_t)*(uint8_t *)(v11 + 29) << 3));
    v13 = (struct s_14337b9f0_33 *)a1->f0x10_64;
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
    a1->f0x121a4_8 = 1;
    sub_140056a20(a1, 32, 32, 1);
    if ((*(uint32_u *)a1->f0x12198_64 & 0xc000000) != 0) {
        sub_144fa7ab0(a1); return;
    }
    if ((uint8_t)sub_144e88f60(a1) == 0) {
        sub_144fa7ab0(a1); return;
    }
    v25 = (void *)a1->f0x12198_64;
    while ((*(uint32_u *)v25 & 0xe000000) != 0x2000000) {
        sub_140037a50(v25, 0, 1);
    }
    sub_140056cb0(a1, __noarg, __noarg);
    sub_144fa7ab0(a1); return;
}
