#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5e8a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140056a20.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/script/script_14089d000.h"
#include "americas/src/sub_story/game/control/control_141fb5ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb6050.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/audio/audio_145505f80.h"
#include "americas/src/sub_story/game/renderer/renderer_1455698e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140c5e8a0(struct s_141fb5ea0_0 *a1, struct s_1455698e0_2 *a2, struct s_140c5e8a0_2 *a3, uint64_t a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint8_t a10, uint32_t a11)
{
    void *v1, *v2, *v3, *v4, *v28, *v30, *v31, *v32, *v33, *v34, *v35, *v37, *v38;
    struct s_140c5e8a0_33 *v5;
    uint8_t v6, v8;
    uint64_t v7, v16, v17, v21, v24, v27, v29, v36, v41, v42;
    struct s_140c5e8a0_34 *v9;
    uint32_t v10, v15, v20, v23;
    uint128_t v11, v12, v13, v14;
    struct s_140c5e8a0_36 *v18, *v19, *v40;
    struct s_140c5e8a0_37 *v22;
    struct s_140c5e8a0_38 *v25, *v26;
    uint16_t v39;
    uint8_t local_e0[8];
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = (void *)a9;
    v2 = (void *)a8;
    v3 = (void *)a7;
    v4 = (void *)a6;
    v5 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    v6 = v5->f0x8_8;
    if (v6 != 0) {
        v7 = a4;
        v8 = v6;
    } else {
        sub_1455db994();
        v9 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v7 = __clobbered_r9;
        v8 = v9->f0x8_8;
    }
    v10 = a11;
    v11 = *(uint128_t *)v1;
    v12 = *(uint128_t *)v2;
    v13 = *(uint128_t *)v3;
    v14 = *(uint128_t *)v4;
    v15 = (v7 & 0xffffffffffffff00) | a10;
    v16 = a3->f0x28_64;
    v17 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v18 = *(ptr_u *)v17;
    if (v8 != 0) {
        v19 = v18;
    } else {
        sub_1455db994();
        v15 = v15;
        v19 = *(ptr_u *)v17;
    }
    local_c8 = v12;
    local_b8 = v13;
    local_a8 = v14;
    local_d8 = v11;
    sub_1455698e0(v19, v16, a2, a4, (uint8_t)v15, 0, &local_a8, &local_b8, &local_c8, &local_d8);
    sub_141fb5ea0(a1, v18);
    v20 = a5;
    v21 = *(uint8_t *)&g_1469476b8;
    v22 = *(ptr_u *)&g_147b9a310;
    v23 = v20 / 3;
    *(uint32_u *)local_e0 = v23;
    *(uint32_u *)&local_e0[4] = v10;
    v24 = v22->f0xc70_64 + (uint64_t)(((*(uint32_u *)(v22->f0xc68_64 + (v21 << 2)) >> 15) & 0x1ff) + (uint8_t)v15) * 24;
    v18->f0x12298_64 = v24;
    v25 = *(ptr_u *)(v22->f0xc60_64 + ((uint64_t)*(uint8_t *)(v24 + 5) << 3));
    v26 = (struct s_140c5e8a0_38 *)v18->f0x10_64;
    if (v26 != v25) {
        if (v25 == NULL || v26 == NULL) {
            v27 = 0x700002f0ff;
        } else {
            v28 = (void *)v26->f0xe8_64;
            if (v28 == NULL) {
                v29 = 4113;
            } else {
                v30 = (void *)v25->f0xe8_64;
                if (v30 == NULL) {
                    v29 = 4113;
                } else if (*(uint64_u *)v28 != *(uint64_u *)v30) {
                    v29 = 4113;
                } else if (v25->f0x108_8 != v26->f0x108_8) {
                    v29 = 4113;
                } else {
                    v29 = 0;
                }
            }
            v31 = (void *)v26->f0xf0_64;
            if (v31 == NULL) {
                v29 = v29 | 0x2022;
            } else {
                v32 = (void *)v25->f0xf0_64;
                if (v32 == NULL) {
                    v29 = v29 | 0x2022;
                } else if (*(uint64_u *)v31 != *(uint64_u *)v32) {
                    v29 = v29 | 0x2022;
                } else if (v25->f0x109_8 != v26->f0x109_8) {
                    v29 = v29 | 0x2022;
                }
            }
            v33 = (void *)v26->f0xf8_64;
            if (v33 == NULL) {
                v29 = v29 | 0x4044;
            } else {
                v34 = (void *)v25->f0xf8_64;
                if (v34 == NULL) {
                    v29 = v29 | 0x4044;
                } else if (*(uint64_u *)v33 != *(uint64_u *)v34) {
                    v29 = v29 | 0x4044;
                } else if (v25->f0x10a_8 != v26->f0x10a_8) {
                    v29 = v29 | 0x4044;
                }
            }
            v35 = (void *)v26->f0x100_64;
            if (v35 == NULL) {
                v36 = v29 | 0x8088;
                v27 = v36 | 0x20000;
            } else {
                v37 = (void *)v25->f0x100_64;
                if (v37 == NULL) {
                    v29 = v29 | 0x8088;
                } else if (*(uint64_u *)v35 != *(uint64_u *)v37) {
                    v29 = v29 | 0x8088;
                } else if (v25->f0x10b_8 != v26->f0x10b_8) {
                    v29 = v29 | 0x8088;
                }
                v27 = v29 | 0x20000;
            }
        }
        v18->f0x10_64 = (uint64_t)v25;
        v18->f0x20_64 = v18->f0x20_64 | v27;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_144e89080(*(uint64_u *)v17, local_e0, 2, 0);
    if (v20 >= 3) {
        v18->f0x121a4_8 = 1;
        sub_140056a20(v18, (v23 + 63) >> 6, 1, 1);
        if ((*(uint32_u *)v18->f0x12198_64 & 0xc000000) == 0) {
            if ((uint8_t)sub_144e88f60(v18) != 0) {
                v38 = (void *)v18->f0x12198_64;
                while ((*(uint32_u *)v38 & 0xe000000) != 0x2000000) {
                    sub_140037a50(v38, 0, 1);
                }
                sub_140056cb0(v18, __noarg, __noarg);
            }
        }
    }
    sub_141fb6050(v18);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v39 = *(uint16_u *)&g_147b9a406;
    if (v39 != 0) {
        v40 = *(ptr_u *)v17;
        v41 = (uint32_t)v39 >> 2;
        v42 = (uint64_t)v40 + (v41 << 3) + 0x5540;
        if (*(uint64_u *)v42 != 0) {
            *(uint64_u *)v42 = 0;
            v40->f0x20_64 = v40->f0x20_64 | ((uint64_t)4096 << ((uint8_t)v39 & 3));
            sub_144da8e20(v40, v39, 0);
            *(uint16_u *)((void *)v40 + (v41 << 1) + 0x70c0) = 0;
        }
    }
    return;
}
