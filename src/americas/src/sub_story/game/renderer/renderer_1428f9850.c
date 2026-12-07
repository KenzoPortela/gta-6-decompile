#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1428f9850.h"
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

void sub_1428f9850(float a1)
{
    uint16_t v1, v8, v9;
    uint64_t v2, v4, v11, v12, v14, v16, v19, v21, v28;
    struct s_1428f9850_35 *v3, *v5, *v10, *v15, *v32;
    struct s_1428f9850_37 *v6;
    struct s_1428f9850_38 *v7;
    struct s_1428f9850_40 *v13;
    struct s_1428f9850_42 *v17, *v18;
    void *v20, *v22, *v23, *v24, *v25, *v26, *v27, *v29, *v30;
    struct s_1428f9850_45 *v31;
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
    *(uint32_u *)&local_128[72] = 0x41800000;
    *(float_u *)&local_128[80] = a1;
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
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = *(ptr_u *)v2;
    v6 = *(ptr_u *)(g_148767538 + ((int64_t)*(int32_u *)&g_148767724 << 3));
    local_134 = v6->f0x16_16;
    local_138 = v6->f0x12_32;
    v7 = (struct s_1428f9850_38 *)v6->f0x8_64;
    if (v7 != NULL && (uint16_t)(v7->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v5->f0x121a4_8 = 1;
        v8 = local_134;
        *(uint32_u *)local_130 = local_138;
        *(uint16_u *)&local_130[4] = v8;
        sub_144dbce00(v5, 1, v7, local_130, 261);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v9 = *(uint16_u *)&g_14876759c;
    if (v9 != 0) {
        v10 = *(ptr_u *)v2;
        v11 = *(uint64_u *)(g_148767538 + ((int64_t)*(int32_u *)&g_148767724 << 3));
        v12 = (uint64_t)v10 + ((uint64_t)((uint32_t)v9 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v12 != v11) {
            *(uint64_u *)v12 = v11;
            v10->f0x20_64 = v10->f0x20_64 | ((uint64_t)16 << ((uint8_t)v9 & 3));
        }
    }
    v13 = *(ptr_u *)&g_148767580;
    v14 = *(uint8_t *)&g_148767588;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v15 = *(ptr_u *)v2;
    v16 = v13->f0xc70_64 + (uint64_t)((*(uint32_u *)(v13->f0xc68_64 + (v14 << 2)) >> 15) & 0x1ff) * 24;
    v15->f0x12298_64 = v16 + 288;
    v17 = *(ptr_u *)(v13->f0xc60_64 + ((uint64_t)*(uint8_t *)(v16 + 293) << 3));
    v18 = (struct s_1428f9850_42 *)v15->f0x10_64;
    if (v18 != v17) {
        if (v17 == NULL || v18 == NULL) {
            v19 = 0x700002f0ff;
        } else {
            v20 = (void *)v18->f0xe8_64;
            if (v20 == NULL) {
                v21 = 4113;
            } else {
                v22 = (void *)v17->f0xe8_64;
                if (v22 == NULL) {
                    v21 = 4113;
                } else if (*(uint64_u *)v20 != *(uint64_u *)v22) {
                    v21 = 4113;
                } else if (v17->f0x108_8 != v18->f0x108_8) {
                    v21 = 4113;
                } else {
                    v21 = 0;
                }
            }
            v23 = (void *)v18->f0xf0_64;
            if (v23 == NULL) {
                v21 = v21 | 0x2022;
            } else {
                v24 = (void *)v17->f0xf0_64;
                if (v24 == NULL) {
                    v21 = v21 | 0x2022;
                } else if (*(uint64_u *)v23 != *(uint64_u *)v24) {
                    v21 = v21 | 0x2022;
                } else if (v17->f0x109_8 != v18->f0x109_8) {
                    v21 = v21 | 0x2022;
                }
            }
            v25 = (void *)v18->f0xf8_64;
            if (v25 == NULL) {
                v21 = v21 | 0x4044;
            } else {
                v26 = (void *)v17->f0xf8_64;
                if (v26 == NULL) {
                    v21 = v21 | 0x4044;
                } else if (*(uint64_u *)v25 != *(uint64_u *)v26) {
                    v21 = v21 | 0x4044;
                } else if (v17->f0x10a_8 != v18->f0x10a_8) {
                    v21 = v21 | 0x4044;
                }
            }
            v27 = (void *)v18->f0x100_64;
            if (v27 == NULL) {
                v28 = v21 | 0x8088;
                v19 = v28 | 0x20000;
            } else {
                v29 = (void *)v17->f0x100_64;
                if (v29 == NULL) {
                    v21 = v21 | 0x8088;
                } else if (*(uint64_u *)v27 != *(uint64_u *)v29) {
                    v21 = v21 | 0x8088;
                } else if (v17->f0x10b_8 != v18->f0x10b_8) {
                    v21 = v21 | 0x8088;
                }
                v19 = v21 | 0x20000;
            }
        }
        v15->f0x10_64 = (uint64_t)v17;
        v15->f0x20_64 = v15->f0x20_64 | v19;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v15 = *(ptr_u *)v2;
    }
    v15->f0x121a4_8 = 1;
    sub_140056a20(v15, 1, 1, 1);
    if ((*(uint32_u *)v15->f0x12198_64 & 0xc000000) == 0) {
        if ((uint8_t)sub_144e88f60(v15) != 0) {
            v30 = (void *)v15->f0x12198_64;
            while ((*(uint32_u *)v30 & 0xe000000) != 0x2000000) {
                sub_140037a50(v30, 0, 1);
            }
            sub_140056cb0(v15, __noarg, __noarg);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v31 = *(ptr_u *)(g_148767528 + ((int64_t)*(int32_u *)&g_148767724 << 3));
    if (v31 != NULL) {
        if ((uint16_t)((uint32_t)v31->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v32 = *(ptr_u *)v2;
            v32->f0x121a4_8 = 1;
            *(uint32_u *)local_130 = 0xffffffff;
            *(uint16_u *)&local_130[4] = 0xffff;
            sub_144dbce00(v32, 0, v31, local_130, 259);
        }
    }
    return;
}
