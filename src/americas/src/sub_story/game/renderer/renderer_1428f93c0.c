#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1428f93c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140056a20.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/animation/animation_1411069c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14119ab00.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1428f93c0(float a1, void *a2)
{
    uint16_t v1, v11, v12;
    uint64_t v2, v4, v5, v7, v8, v14, v15, v17, v19, v22, v24, v31;
    struct s_1428f93c0_35 *v3, *v6, *v13, *v18, *v35;
    struct s_1428f93c0_37 *v9;
    struct s_1428f93c0_38 *v10;
    struct s_1428f93c0_40 *v16;
    struct s_1428f93c0_42 *v20, *v21;
    void *v23, *v25, *v26, *v27, *v28, *v29, *v30, *v32, *v33;
    struct s_1428f93c0_45 *v34;
    uint32_t local_138;
    uint16_t local_134;
    uint8_t local_130[6];
    uint8_t local_128[224];

    *(v256_u *)&local_128[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_128 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_128[120] = 0x3f80000000000000;
    *(uint64_u *)&local_128[128] = 0x3f800000;
    *(uint32_u *)&local_128[136] = 0;
    *(uint64_u *)&local_128[160] = 0;
    *(uint128_t *)&local_128[208] = 0;
    *(float_u *)&local_128[72] = a1;
    *(uint64_u *)&local_128[76] = *(uint64_u *)a2;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint16_u *)&g_1487674f0;
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    if (v1 != 0) {
        v3 = *(ptr_u *)v2;
        v4 = (uint32_t)v1 >> 2;
        sub_144da8e20(v3, v1, sub_144e3d460(v3, v1, local_128, 240));
        *(uint16_u *)((void *)v3 + (v4 << 1) + 0x70c0) = 0;
    }
    v5 = 1 - (int64_t)*(int32_u *)&g_148767724;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v6 = *(ptr_u *)v2;
    v7 = v5 << 3;
    v8 = v7 + (uint64_t)g_148767538;
    v9 = *(ptr_u *)v8;
    local_134 = v9->f0x16_16;
    local_138 = v9->f0x12_32;
    v10 = (struct s_1428f93c0_38 *)v9->f0x8_64;
    if (v10 != NULL && (uint16_t)(v10->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v6->f0x121a4_8 = 1;
        v11 = local_134;
        *(uint32_u *)local_130 = local_138;
        *(uint16_u *)&local_130[4] = v11;
        sub_144dbce00(v6, 1, v10, local_130, 261);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v12 = *(uint16_u *)&g_14876759c;
    if (v12 != 0) {
        v13 = *(ptr_u *)v2;
        v14 = *(uint64_u *)v8;
        v15 = (uint64_t)v13 + ((uint64_t)((uint32_t)v12 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v15 != v14) {
            *(uint64_u *)v15 = v14;
            v13->f0x20_64 = v13->f0x20_64 | ((uint64_t)16 << ((uint8_t)v12 & 3));
        }
    }
    v16 = *(ptr_u *)&g_148767580;
    v17 = *(uint8_t *)&g_148767588;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v18 = *(ptr_u *)v2;
    v19 = v16->f0xc70_64 + (uint64_t)((*(uint32_u *)(v16->f0xc68_64 + (v17 << 2)) >> 15) & 0x1ff) * 24;
    v18->f0x12298_64 = v19 + 288;
    v20 = *(ptr_u *)(v16->f0xc60_64 + ((uint64_t)*(uint8_t *)(v19 + 293) << 3));
    v21 = (struct s_1428f93c0_42 *)v18->f0x10_64;
    if (v21 != v20) {
        if (v20 == NULL || v21 == NULL) {
            v22 = 0x700002f0ff;
        } else {
            v23 = (void *)v21->f0xe8_64;
            if (v23 == NULL) {
                v24 = 4113;
            } else {
                v25 = (void *)v20->f0xe8_64;
                if (v25 == NULL) {
                    v24 = 4113;
                } else if (*(uint64_u *)v23 != *(uint64_u *)v25) {
                    v24 = 4113;
                } else if (v20->f0x108_8 != v21->f0x108_8) {
                    v24 = 4113;
                } else {
                    v24 = 0;
                }
            }
            v26 = (void *)v21->f0xf0_64;
            if (v26 == NULL) {
                v24 = v24 | 0x2022;
            } else {
                v27 = (void *)v20->f0xf0_64;
                if (v27 == NULL) {
                    v24 = v24 | 0x2022;
                } else if (*(uint64_u *)v26 != *(uint64_u *)v27) {
                    v24 = v24 | 0x2022;
                } else if (v20->f0x109_8 != v21->f0x109_8) {
                    v24 = v24 | 0x2022;
                }
            }
            v28 = (void *)v21->f0xf8_64;
            if (v28 == NULL) {
                v24 = v24 | 0x4044;
            } else {
                v29 = (void *)v20->f0xf8_64;
                if (v29 == NULL) {
                    v24 = v24 | 0x4044;
                } else if (*(uint64_u *)v28 != *(uint64_u *)v29) {
                    v24 = v24 | 0x4044;
                } else if (v20->f0x10a_8 != v21->f0x10a_8) {
                    v24 = v24 | 0x4044;
                }
            }
            v30 = (void *)v21->f0x100_64;
            if (v30 == NULL) {
                v31 = v24 | 0x8088;
                v22 = v31 | 0x20000;
            } else {
                v32 = (void *)v20->f0x100_64;
                if (v32 == NULL) {
                    v24 = v24 | 0x8088;
                } else if (*(uint64_u *)v30 != *(uint64_u *)v32) {
                    v24 = v24 | 0x8088;
                } else if (v20->f0x10b_8 != v21->f0x10b_8) {
                    v24 = v24 | 0x8088;
                }
                v22 = v24 | 0x20000;
            }
        }
        v18->f0x10_64 = (uint64_t)v20;
        v18->f0x20_64 = v18->f0x20_64 | v22;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v18 = *(ptr_u *)v2;
    }
    v18->f0x121a4_8 = 1;
    sub_140056a20(v18, 1, 1, 1);
    if ((*(uint32_u *)v18->f0x12198_64 & 0xc000000) == 0) {
        if ((uint8_t)sub_144e88f60(v18) != 0) {
            v33 = (void *)v18->f0x12198_64;
            while ((*(uint32_u *)v33 & 0xe000000) != 0x2000000) {
                sub_140037a50(v33, 0, 1);
            }
            sub_140056cb0(v18, __noarg, __noarg);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v34 = *(ptr_u *)(g_148767528 + v7);
    if (v34 != NULL) {
        if ((uint16_t)((uint32_t)v34->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v35 = *(ptr_u *)v2;
            v35->f0x121a4_8 = 1;
            *(uint32_u *)local_130 = 0xffffffff;
            *(uint16_u *)&local_130[4] = 0xffff;
            sub_144dbce00(v35, 0, v34, local_130, 259);
        }
    }
    return;
}
