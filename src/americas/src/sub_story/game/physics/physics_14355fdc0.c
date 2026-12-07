#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14355fdc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140056a20.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/peds/peds_1401a3710.h"
#include "americas/src/sub_story/game/vfx/vfx_14041cd20.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/renderer/renderer_140cd0da0.h"
#include "americas/src/sub_story/game/renderer/renderer_1414280c0.h"
#include "americas/src/sub_story/game/physics/physics_143560910.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14355fdc0(void)
{
    struct s_14355fdc0_35 *v1;
    struct s_14355fdc0_36 *v2;
    struct s_14355fdc0_37 *v3;
    uint16_t v4, v7, v8, v11, v14, v20;
    struct s_14355fdc0_38 *v5;
    struct s_14355fdc0_39 *v6;
    uint64_t v9, v10, v12, v13, v15, v16, v17, v21, v23, v26, v28, v35;
    struct s_14355fdc0_42 *v18;
    struct s_14355fdc0_43 *v19;
    struct s_14355fdc0_44 *v22;
    struct s_14355fdc0_45 *v24, *v25;
    void *v27, *v29, *v30, *v31, *v32, *v33, *v34, *v36, *v41;
    uint32_t v37, v38;
    int32_t v39, v40;
    struct s_14355fdc0_46 *v42;
    struct s_14355fdc0_47 *v43;
    uint32_t local_34;
    uint16_t local_30;
    uint8_t local_2c[6];
    uint8_t local_24[8];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    sub_143560910(local_24);
    v2 = *(ptr_u *)&g_148d41f40;
    local_30 = v2->f0x16_16;
    local_34 = v2->f0x12_32;
    v3 = (struct s_14355fdc0_37 *)v2->f0x8_64;
    if (v3 != NULL && (uint16_t)(v3->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v1->f0x121a4_8 = 1;
        v4 = local_30;
        *(uint32_u *)local_2c = local_34;
        *(uint16_u *)&local_2c[4] = v4;
        sub_144dbce00(v1, 1, v3, local_2c, 261);
    }
    v5 = *(ptr_u *)&g_148d41ee0;
    local_30 = v5->f0x16_16;
    local_34 = v5->f0x12_32;
    v6 = (struct s_14355fdc0_39 *)v5->f0x8_64;
    if (v6 != NULL && (uint16_t)(v6->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v1->f0x121a4_8 = 1;
        v7 = local_30;
        *(uint32_u *)local_2c = local_34;
        *(uint16_u *)&local_2c[4] = v7;
        sub_144dbce00(v1, 1, v6, local_2c, 261);
    }
    v8 = *(uint16_u *)&g_148d41e54;
    if (v8 != 0) {
        v9 = *(uint64_u *)&g_148d41f40;
        v10 = (uint64_t)v1 + ((uint64_t)((uint32_t)v8 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v10 != v9) {
            *(uint64_u *)v10 = v9;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v8 & 3));
        }
    }
    v11 = *(uint16_u *)&g_148d41e56;
    if (v11 != 0) {
        v12 = *(uint64_u *)&g_148d41ee0;
        v13 = (uint64_t)v1 + ((uint64_t)((uint32_t)v11 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v13 != v12) {
            *(uint64_u *)v13 = v12;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v11 & 3));
        }
    }
    v14 = *(uint16_u *)&g_148d41df8;
    if (v14 != 0) {
        v15 = (uint32_t)v14 >> 2;
        v16 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_148d59c50 + 8) + 40);
        v17 = (uint64_t)v1 + (v15 << 3) + 64;
        if (*(uint64_u *)v17 != v16) {
            *(uint64_u *)v17 = v16;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)1 << ((uint8_t)v14 & 3));
            sub_144d9dcb0(v1, v14, 0);
            *(uint16_u *)((void *)v1 + (v15 << 1) + 0x6200) = 0;
        }
    }
    v18 = *(ptr_u *)&g_148d41f48;
    if (v18 != NULL) {
        v19 = (struct s_14355fdc0_43 *)v18->f0x8_64;
        if ((uint16_t)(v19->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_2c[4] = v18->f0x16_16;
            *(uint32_u *)local_2c = v18->f0x12_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 0, v19, local_2c, 261);
            v18 = *(ptr_u *)&g_148d41f48;
        }
    }
    v20 = *(uint16_u *)&g_148d41e50;
    if (v20 != 0) {
        v21 = (uint64_t)v1 + ((uint64_t)((uint32_t)v20 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v21 != (uint64_t)v18) {
            *(ptr_u *)v21 = v18;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v20 & 3));
        }
    }
    v22 = *(ptr_u *)&g_148d41dc0;
    v23 = v22->f0xc70_64 + (uint64_t)((*(uint32_u *)(v22->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_148d41ea3 << 2)) >> 15) & 0x1ff) * 24;
    v1->f0x12298_64 = v23;
    v24 = *(ptr_u *)(v22->f0xc60_64 + ((uint64_t)*(uint8_t *)(v23 + 5) << 3));
    v25 = (struct s_14355fdc0_45 *)v1->f0x10_64;
    if (v25 != v24) {
        if (v24 == NULL || v25 == NULL) {
            v26 = 0x700002f0ff;
        } else {
            v27 = (void *)v25->f0xe8_64;
            if (v27 == NULL) {
                v28 = 4113;
            } else {
                v29 = (void *)v24->f0xe8_64;
                if (v29 == NULL) {
                    v28 = 4113;
                } else if (*(uint64_u *)v27 != *(uint64_u *)v29) {
                    v28 = 4113;
                } else if (v24->f0x108_8 != v25->f0x108_8) {
                    v28 = 4113;
                } else {
                    v28 = 0;
                }
            }
            v30 = (void *)v25->f0xf0_64;
            if (v30 == NULL) {
                v28 = v28 | 0x2022;
            } else {
                v31 = (void *)v24->f0xf0_64;
                if (v31 == NULL) {
                    v28 = v28 | 0x2022;
                } else if (*(uint64_u *)v30 != *(uint64_u *)v31) {
                    v28 = v28 | 0x2022;
                } else if (v24->f0x109_8 != v25->f0x109_8) {
                    v28 = v28 | 0x2022;
                }
            }
            v32 = (void *)v25->f0xf8_64;
            if (v32 == NULL) {
                v28 = v28 | 0x4044;
            } else {
                v33 = (void *)v24->f0xf8_64;
                if (v33 == NULL) {
                    v28 = v28 | 0x4044;
                } else if (*(uint64_u *)v32 != *(uint64_u *)v33) {
                    v28 = v28 | 0x4044;
                } else if (v24->f0x10a_8 != v25->f0x10a_8) {
                    v28 = v28 | 0x4044;
                }
            }
            v34 = (void *)v25->f0x100_64;
            if (v34 == NULL) {
                v35 = v28 | 0x8088;
                v26 = v35 | 0x20000;
            } else {
                v36 = (void *)v24->f0x100_64;
                if (v36 == NULL) {
                    v28 = v28 | 0x8088;
                } else if (*(uint64_u *)v34 != *(uint64_u *)v36) {
                    v28 = v28 | 0x8088;
                } else if (v24->f0x10b_8 != v25->f0x10b_8) {
                    v28 = v28 | 0x8088;
                }
                v26 = v28 | 0x20000;
            }
        }
        v1->f0x10_64 = (uint64_t)v24;
        v1->f0x20_64 = v1->f0x20_64 | v26;
    }
    v37 = *(uint32_u *)&local_24[4];
    v38 = *(uint32_u *)local_24;
    v1->f0x121a4_8 = 1;
    v39 = v37 + 7;
    v40 = v38 + 7;
    sub_140056a20(v1, (uint32_t)((int32_t)(v40 > -1 ? (uint32_t)v40 : v38 + 14) >> 3), (uint32_t)((int32_t)(v39 > -1 ? (uint32_t)v39 : v37 + 14) >> 3), 1);
    if ((*(uint32_u *)v1->f0x12198_64 & 0xc000000) == 0) {
        if ((uint8_t)sub_144e88f60(v1) != 0) {
            v41 = (void *)v1->f0x12198_64;
            while ((*(uint32_u *)v41 & 0xe000000) != 0x2000000) {
                sub_140037a50(v41, 0, 1);
            }
            sub_140056cb0(v1, __noarg, __noarg);
        }
    }
    v42 = *(ptr_u *)&g_148fdc548;
    if (v42 != NULL) {
        v43 = (struct s_14355fdc0_47 *)v42->f0x8_64;
        if ((uint16_t)(v43->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_2c[4] = v42->f0x1c_16;
            *(uint32_u *)local_2c = v42->f0x18_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 0, v43, local_2c, 259);
        }
    }
    return;
}
