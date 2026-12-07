#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1424e76a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140035d60.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140056a20.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/audio/audio_140075480.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_140134e10.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_142373cc0.h"
#include "americas/src/sub_story/game/system/system_1424db280.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/physics/physics_144e8abd0.h"
#include "americas/src/sub_story/game/audio/audio_144f24280.h"
#include "americas/src/sub_story/game/task/ai_14524dab0.h"
#include "americas/src/sub_story/game/physics/physics_1453f1950.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1424e76a0(void)
{
    struct s_1424e76a0_34 *v1;
    uint64_t v2, v16, v18, v19, v22, v26, v29, v36;
    struct s_1424e76a0_36 *v3, *v11, *v21, *v23;
    int32_t v4, v12;
    uint32_t v5, v6, v7, v13, v14, v15, v42;
    struct s_1424e76a0_37 *v8;
    struct s_1424e76a0_38 *v9;
    struct s_1424e76a0_40 *v10;
    uint16_t v17, v20;
    struct s_1424e76a0_43 *v24, *v25;
    void *v27, *v28, *v30, *v31, *v32, *v33, *v34, *v35, *v37;
    struct s_1453f1950_0 *v38;
    struct s_1424e76a0_47 *v39;
    struct s_1424e76a0_48 *v40;
    struct s_1424e76a0_49 *v41;
    uint8_t local_68[61];

    if (*(uint64_u *)&g_14763b800 == 0) {
        return;
    }
    if (*(uint32_u *)&g_14763b894 != 1) {
        return;
    }
    *(uint64_u *)&g_14763b7f0 = 0;
    *(uint32_u *)&g_14763b7f8 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)&g_14763b900;
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v3 = *(ptr_u *)v2;
    v4 = v1->f0x50_32;
    if (v4 < 0 && (((*(uint32_u *)&g_14a9437ac << 4) ^ v4) & 0x7ffffff0) != 0) {
        v5 = (uint32_t)sub_144f244b0((uint8_t)v1->f0x54_32, (uint32_t)(v4 + 1) & 0xf);
        v6 = atomic_cas32((uint64_t)&v1->f0x50_32, (uint32_t)v4, v5);
        v7 = v5;
    } else {
        v7 = v4;
    }
    v8 = *(ptr_u *)((void *)v1 + ((uint64_t)(uint32_t)sub_144f244b0((uint8_t)v1->f0x54_32, v7 & 0xf) << 3) + 88);
    if (v8 != NULL) {
        v9 = (struct s_1424e76a0_38 *)v8->f0x8_64;
        if ((uint16_t)(v9->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_68[4] = v8->f0x16_16;
            *(uint32_u *)local_68 = v8->f0x12_32;
            v3->f0x121a4_8 = 1;
            sub_144dbce00(v3, 1, v9, local_68, 261);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v10 = *(ptr_u *)&g_14763b900;
    v11 = *(ptr_u *)v2;
    v12 = v10->f0x50_32;
    if (v12 < 0 && (((*(uint32_u *)&g_14a9437ac << 4) ^ v12) & 0x7ffffff0) != 0) {
        v13 = (uint32_t)sub_144f244b0((uint8_t)v10->f0x54_32, (uint32_t)(v12 + 1) & 0xf);
        v14 = atomic_cas32((uint64_t)&v10->f0x50_32, (uint32_t)v12, v13);
        v15 = v13;
    } else {
        v15 = v12;
    }
    v16 = sub_144f244b0((uint8_t)v10->f0x54_32, v15 & 0xf);
    v17 = *(uint16_u *)&g_14763b908;
    if (v17 != 0) {
        v18 = *(uint64_u *)((void *)v10 + ((uint64_t)(uint32_t)v16 << 3) + 88);
        v19 = (uint64_t)v11 + ((uint64_t)((uint32_t)v17 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v19 != v18) {
            *(uint64_u *)v19 = v18;
            v11->f0x20_64 = v11->f0x20_64 | ((uint64_t)16 << ((uint8_t)v17 & 3));
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v20 = *(uint16_u *)&g_14763b90a;
    if (v20 != 0) {
        v21 = *(ptr_u *)v2;
        v22 = (uint32_t)v20 >> 2;
        sub_144da8e20(v21, v20, sub_144e3d460(v21, v20, &g_14763b7f0, 12));
        *(uint16_u *)((void *)v21 + (v22 << 1) + 0x70c0) = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v23 = *(ptr_u *)v2;
    v24 = *(ptr_u *)&g_14763b800;
    v25 = (struct s_1424e76a0_43 *)v23->f0x10_64;
    if (v25 != v24) {
        if (v24 == NULL || v25 == NULL) {
            v26 = 0x700002f0ff;
        } else {
            v27 = (void *)v25->f0xe8_64;
            v28 = (void *)v24->f0xe8_64;
            if (((v28 == NULL) | (v27 == NULL)) != 0 || *(uint64_u *)v27 != *(uint64_u *)v28 || v24->f0x108_8 != v25->f0x108_8) {
                v29 = 4113;
            } else {
                v29 = 0;
            }
            v30 = (void *)v25->f0xf0_64;
            v31 = (void *)v24->f0xf0_64;
            if (((v31 == NULL) | (v30 == NULL)) != 0 || *(uint64_u *)v30 != *(uint64_u *)v31 || v24->f0x109_8 != v25->f0x109_8) {
                v29 = v29 | 0x2022;
            }
            v32 = (void *)v25->f0xf8_64;
            v33 = (void *)v24->f0xf8_64;
            if (((v33 == NULL) | (v32 == NULL)) != 0 || *(uint64_u *)v32 != *(uint64_u *)v33 || v24->f0x10a_8 != v25->f0x10a_8) {
                v29 = v29 | 0x4044;
            }
            v34 = (void *)v25->f0x100_64;
            v35 = (void *)v24->f0x100_64;
            if (((v35 == NULL) | (v34 == NULL)) != 0) {
                v36 = v29 | 0x8088;
                v26 = v36 | 0x20000;
            } else {
                if (*(uint64_u *)v34 != *(uint64_u *)v35) {
                    v29 = v29 | 0x8088;
                } else if (v24->f0x10b_8 != v25->f0x10b_8) {
                    v29 = v29 | 0x8088;
                }
                v26 = v29 | 0x20000;
            }
        }
        v23->f0x10_64 = (uint64_t)v24;
        v23->f0x20_64 = v23->f0x20_64 | v26;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v23 = *(ptr_u *)v2;
    }
    v23->f0x121a4_8 = 1;
    sub_140056a20(v23, 1, 1, 1);
    if ((*(uint32_u *)v23->f0x12198_64 & 0xc000000) == 0) {
        if ((uint8_t)sub_144e88f60(v23) != 0) {
            v37 = (void *)v23->f0x12198_64;
            while ((*(uint32_u *)v37 & 0xe000000) != 0x2000000) {
                sub_140037a50(v37, 0, 1);
            }
            sub_140056cb0(v23, __noarg, __noarg);
        }
    }
    v38 = *(ptr_u *)&g_14763b900;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1453f1950(v38, *(uint64_u *)v2);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v39 = *(ptr_u *)&g_14763b900;
        v40 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        *(uint128_u *)&local_68[12] = 0;
        *(uint128_t *)local_68 = 0;
        *(uint128_t *)&local_68[32] = 0;
        *(uint128_u *)&local_68[44] = 0;
        *(uint8_t *)&local_68[60] = 1;
        if (v40->f0x8_8 == 0) {
            sub_1455db994();
        }
    } else {
        v39 = *(ptr_u *)&g_14763b900;
        *(uint128_u *)&local_68[12] = 0;
        *(uint128_t *)local_68 = 0;
        *(uint128_t *)&local_68[32] = 0;
        *(uint128_u *)&local_68[44] = 0;
        *(uint8_t *)&local_68[60] = 1;
    }
    if ((uint8_t)sub_14524dab0(v39, local_68) != 0) {
        v41 = (struct s_1424e76a0_49 *)v39->f0x0_64;
        v42 = ((uint32_t)v41->f0xc_16 & 0xfff) * v41->f0x8_32;
        *(uint32_u *)&local_68[12] = v42;
        *(uint32_u *)&local_68[8] = v42;
        *(uint32_u *)&g_14763b90c = *(uint32_u *)*(uint64_u *)local_68;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_144e8abd0(local_68);
    }
    return;
}

float sub_1424e7c10(void)
{
    return *(float_u *)&g_14763b90c;
}
