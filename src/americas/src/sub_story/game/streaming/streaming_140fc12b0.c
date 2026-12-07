#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140fc12b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140056a20.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/peds/peds_14038fcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140fc12b0(void)
{
    sub_140fc12c0(); return;
}

void sub_140fc12c0(void)
{
    uint64_t v1, v2, v3, v9, v10, v12, v14, v17, v19, v26;
    struct s_140fc12c0_34 *v4;
    struct s_140fc12c0_36 *v5;
    struct s_140fc12c0_37 *v6, *v8, *v13, *v31;
    uint16_t v7;
    struct s_140fc12c0_39 *v11;
    struct s_140fc12c0_41 *v15, *v16;
    void *v18, *v20, *v21, *v22, *v23, *v24, *v25, *v27, *v28;
    struct s_140fc12c0_44 *v29;
    struct s_140fc12c0_45 *v30;
    uint8_t local_50[6];
    uint8_t local_48[6];

    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v2 = 0;
    do {
        v3 = (v2 << 3) + (uint64_t)g_14876fd50;
        v4 = *(ptr_u *)v3;
        if (v4 == NULL) goto continue_b48;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v4 = *(ptr_u *)v3;
            if (v4 == NULL) goto L_b6;
        }
        v5 = (struct s_140fc12c0_36 *)v4->f0x8_64;
        if ((uint16_t)(v5->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v6 = *(ptr_u *)v1;
            *(uint16_u *)&local_50[4] = v4->f0x16_16;
            *(uint32_u *)local_50 = v4->f0x12_32;
            v6->f0x121a4_8 = 1;
            sub_144dbce00(v6, 1, v5, local_50, 261);
        }
    L_b6:
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v7 = *(uint16_u *)&g_14840632e;
        if (v7 != 0) {
            v8 = *(ptr_u *)v1;
            v9 = *(uint64_u *)v3;
            v10 = (uint64_t)v8 + ((uint64_t)((uint32_t)v7 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v10 != v9) {
                *(uint64_u *)v10 = v9;
                v8->f0x20_64 = v8->f0x20_64 | ((uint64_t)16 << ((uint8_t)v7 & 3));
            }
        }
        v11 = *(ptr_u *)&g_1484062b8;
        v12 = *(uint8_t *)&g_146adb3b7;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v13 = *(ptr_u *)v1;
        v14 = v11->f0xc70_64 + (uint64_t)((*(uint32_u *)(v11->f0xc68_64 + (v12 << 2)) >> 15) & 0x1ff) * 24;
        v13->f0x12298_64 = v14 + 432;
        v15 = *(ptr_u *)(v11->f0xc60_64 + ((uint64_t)*(uint8_t *)(v14 + 437) << 3));
        v16 = (struct s_140fc12c0_41 *)v13->f0x10_64;
        if (v16 != v15) {
            if (v15 == NULL || v16 == NULL) {
                v17 = 0x700002f0ff;
            } else {
                v18 = (void *)v16->f0xe8_64;
                if (v18 == NULL) {
                    v19 = 4113;
                } else {
                    v20 = (void *)v15->f0xe8_64;
                    if (v20 == NULL) {
                        v19 = 4113;
                    } else if (*(uint64_u *)v18 != *(uint64_u *)v20) {
                        v19 = 4113;
                    } else if (v15->f0x108_8 != v16->f0x108_8) {
                        v19 = 4113;
                    } else {
                        v19 = 0;
                    }
                }
                v21 = (void *)v16->f0xf0_64;
                if (v21 == NULL) {
                    v19 = v19 | 0x2022;
                } else {
                    v22 = (void *)v15->f0xf0_64;
                    if (v22 == NULL) {
                        v19 = v19 | 0x2022;
                    } else if (*(uint64_u *)v21 != *(uint64_u *)v22) {
                        v19 = v19 | 0x2022;
                    } else if (v15->f0x109_8 != v16->f0x109_8) {
                        v19 = v19 | 0x2022;
                    }
                }
                v23 = (void *)v16->f0xf8_64;
                if (v23 == NULL) {
                    v19 = v19 | 0x4044;
                } else {
                    v24 = (void *)v15->f0xf8_64;
                    if (v24 == NULL) {
                        v19 = v19 | 0x4044;
                    } else if (*(uint64_u *)v23 != *(uint64_u *)v24) {
                        v19 = v19 | 0x4044;
                    } else if (v15->f0x10a_8 != v16->f0x10a_8) {
                        v19 = v19 | 0x4044;
                    }
                }
                v25 = (void *)v16->f0x100_64;
                if (v25 == NULL) {
                    v26 = v19 | 0x8088;
                    v17 = v26 | 0x20000;
                } else {
                    v27 = (void *)v15->f0x100_64;
                    if (v27 == NULL) {
                        v19 = v19 | 0x8088;
                    } else if (*(uint64_u *)v25 != *(uint64_u *)v27) {
                        v19 = v19 | 0x8088;
                    } else if (v15->f0x10b_8 != v16->f0x10b_8) {
                        v19 = v19 | 0x8088;
                    }
                    v17 = v19 | 0x20000;
                }
            }
            v13->f0x10_64 = (uint64_t)v15;
            v13->f0x20_64 = v13->f0x20_64 | v17;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v13 = *(ptr_u *)v1;
        }
        v13->f0x121a4_8 = 1;
        sub_140056a20(v13, 1, 1, 1);
        if ((*(uint32_u *)v13->f0x12198_64 & 0xc000000) == 0) {
            if ((uint8_t)sub_144e88f60(v13) != 0) {
                v28 = (void *)v13->f0x12198_64;
                while ((*(uint32_u *)v28 & 0xe000000) != 0x2000000) {
                    sub_140037a50(v28, 0, 1);
                }
                sub_140056cb0(v13, __noarg, __noarg);
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v29 = *(ptr_u *)v3;
        if (v29 == NULL) goto continue_b48;
        v30 = (struct s_140fc12c0_45 *)v29->f0x8_64;
        if ((uint16_t)(v30->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v31 = *(ptr_u *)v1;
            *(uint16_u *)&local_48[4] = v29->f0x16_16;
            *(uint32_u *)local_48 = v29->f0x12_32;
            v31->f0x121a4_8 = 1;
            sub_144dbce00(v31, 1, v30, local_48, 257);
        }
    continue_b48:
        v2 = v2 + 1;
    } while (v2 != 8);
    return;
}
