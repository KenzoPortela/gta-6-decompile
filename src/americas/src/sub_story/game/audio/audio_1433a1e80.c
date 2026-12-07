#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1433a1e80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140056a20.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_1411a8b30.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1433a1e80(void)
{
    struct s_1433a1e80_34 *v1;
    struct s_1433a1e80_35 *v2;
    struct s_1433a1e80_36 *v3, *v5, *v9, *v14, *v19;
    struct s_1433a1e80_38 *v4;
    struct s_1433a1e80_39 *v6;
    uint16_t v7, v8, v13;
    uint64_t v10, v11, v12, v15, v16, v18, v20, v23, v25, v32;
    struct s_1433a1e80_43 *v17;
    struct s_1433a1e80_45 *v21, *v22;
    void *v24, *v26, *v27, *v28, *v29, *v30, *v31, *v33, *v34;
    uint32_t local_30;
    uint16_t local_2c;
    uint8_t local_28[6];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)&g_149e6f058;
    v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    if (v1 != NULL) {
        if ((uint16_t)(v1->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v3 = (struct s_1433a1e80_36 *)v2->f0x12a8_64;
            v3->f0x121a4_8 = 1;
            *(uint32_u *)local_28 = 0xffffffff;
            *(uint16_u *)&local_28[4] = 0xffff;
            sub_144dbce00(v3, 0, v1, local_28, 259);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = *(ptr_u *)&g_149e6f090;
    v5 = (struct s_1433a1e80_36 *)v2->f0x12a8_64;
    local_2c = v4->f0x16_16;
    local_30 = v4->f0x12_32;
    v6 = (struct s_1433a1e80_39 *)v4->f0x8_64;
    if (v6 != NULL && (uint16_t)(v6->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v5->f0x121a4_8 = 1;
        v7 = local_2c;
        *(uint32_u *)local_28 = local_30;
        *(uint16_u *)&local_28[4] = v7;
        sub_144dbce00(v5, 1, v6, local_28, 261);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v8 = *(uint16_u *)&g_149e6f108;
    if (v8 != 0) {
        v9 = (struct s_1433a1e80_36 *)v2->f0x12a8_64;
        v10 = (uint32_t)v8 >> 2;
        v11 = *(uint64_u *)(*(uint64_u *)&g_149e6f058 + 40);
        v12 = (uint64_t)v9 + (v10 << 3) + 64;
        if (*(uint64_u *)v12 != v11) {
            *(uint64_u *)v12 = v11;
            v9->f0x20_64 = v9->f0x20_64 | ((uint64_t)1 << ((uint8_t)v8 & 3));
            sub_144d9dcb0(v9, v8, 0);
            *(uint16_u *)((void *)v9 + (v10 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v13 = *(uint16_u *)&g_149e6f10e;
    if (v13 != 0) {
        v14 = (struct s_1433a1e80_36 *)v2->f0x12a8_64;
        v15 = *(uint64_u *)&g_149e6f090;
        v16 = (uint64_t)v14 + ((uint64_t)((uint32_t)v13 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v16 != v15) {
            *(uint64_u *)v16 = v15;
            v14->f0x20_64 = v14->f0x20_64 | ((uint64_t)16 << ((uint8_t)v13 & 3));
        }
    }
    v17 = *(ptr_u *)&g_149e6efd0;
    v18 = *(uint8_t *)&g_149e6efdc;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v19 = (struct s_1433a1e80_36 *)v2->f0x12a8_64;
    v20 = v17->f0xc70_64 + (uint64_t)((*(uint32_u *)(v17->f0xc68_64 + (v18 << 2)) >> 15) & 0x1ff) * 24;
    v19->f0x12298_64 = v20;
    v21 = *(ptr_u *)(v17->f0xc60_64 + ((uint64_t)*(uint8_t *)(v20 + 5) << 3));
    v22 = (struct s_1433a1e80_45 *)v19->f0x10_64;
    if (v22 != v21) {
        if (v21 == NULL || v22 == NULL) {
            v23 = 0x700002f0ff;
        } else {
            v24 = (void *)v22->f0xe8_64;
            if (v24 == NULL) {
                v25 = 4113;
            } else {
                v26 = (void *)v21->f0xe8_64;
                if (v26 == NULL) {
                    v25 = 4113;
                } else if (*(uint64_u *)v24 != *(uint64_u *)v26) {
                    v25 = 4113;
                } else if (v21->f0x108_8 != v22->f0x108_8) {
                    v25 = 4113;
                } else {
                    v25 = 0;
                }
            }
            v27 = (void *)v22->f0xf0_64;
            if (v27 == NULL) {
                v25 = v25 | 0x2022;
            } else {
                v28 = (void *)v21->f0xf0_64;
                if (v28 == NULL) {
                    v25 = v25 | 0x2022;
                } else if (*(uint64_u *)v27 != *(uint64_u *)v28) {
                    v25 = v25 | 0x2022;
                } else if (v21->f0x109_8 != v22->f0x109_8) {
                    v25 = v25 | 0x2022;
                }
            }
            v29 = (void *)v22->f0xf8_64;
            if (v29 == NULL) {
                v25 = v25 | 0x4044;
            } else {
                v30 = (void *)v21->f0xf8_64;
                if (v30 == NULL) {
                    v25 = v25 | 0x4044;
                } else if (*(uint64_u *)v29 != *(uint64_u *)v30) {
                    v25 = v25 | 0x4044;
                } else if (v21->f0x10a_8 != v22->f0x10a_8) {
                    v25 = v25 | 0x4044;
                }
            }
            v31 = (void *)v22->f0x100_64;
            if (v31 == NULL) {
                v32 = v25 | 0x8088;
                v23 = v32 | 0x20000;
            } else {
                v33 = (void *)v21->f0x100_64;
                if (v33 == NULL) {
                    v25 = v25 | 0x8088;
                } else if (*(uint64_u *)v31 != *(uint64_u *)v33) {
                    v25 = v25 | 0x8088;
                } else if (v21->f0x10b_8 != v22->f0x10b_8) {
                    v25 = v25 | 0x8088;
                }
                v23 = v25 | 0x20000;
            }
        }
        v19->f0x10_64 = (uint64_t)v21;
        v19->f0x20_64 = v19->f0x20_64 | v23;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v19 = (struct s_1433a1e80_36 *)v2->f0x12a8_64;
    }
    v19->f0x121a4_8 = 1;
    sub_140056a20(v19, 1, 1, 1);
    if ((*(uint32_u *)v19->f0x12198_64 & 0xc000000) != 0) {
        return;
    }
    if ((uint8_t)sub_144e88f60(v19) == 0) {
        return;
    }
    v34 = (void *)v19->f0x12198_64;
    while ((*(uint32_u *)v34 & 0xe000000) != 0x2000000) {
        sub_140037a50(v34, 0, 1);
    }
    sub_140056cb0(v19, __noarg, __noarg); return;
}
