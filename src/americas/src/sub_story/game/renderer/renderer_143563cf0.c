#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143563cf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140056a20.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/renderer/renderer_14107cbb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14326ef00.h"
#include "americas/src/sub_story/game/renderer/renderer_1435631c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6c030.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/renderer/renderer_145338c90.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_143563cf0(int32_t a1, uint32_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    void *v1, *v47, *v49, *v50, *v51, *v52, *v53, *v54, *v56, *v58;
    struct s_143563cf0_35 *v2;
    float v3, v4, v9;
    uint128_t v5, v6, v7;
    uint16_t v8, v11, v15, v19, v24, v27, v31, v35, v38;
    uint64_t v10, v12, v13, v14, v16, v17, v18, v20, v21, v22, v23, v25, v26, v28, v29, v30, v32, v33,
        v34, v36, v37, v39, v40, v43, v46, v48, v55;
    uint8_t v41;
    struct s_143563cf0_37 *v42;
    struct s_143563cf0_38 *v44, *v45;
    uint32_t v57;
    uint32_t local_2ac;
    uint64_t local_2a8;
    uint64_t local_2a0;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint8_t local_258[28];
    uint8_t local_23c[68];

    local_2a0 = a4;
    local_2a8 = a3;
    local_2ac = a2;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = *(ptr_u *)(*(uint64_u *)v1 + 4776);
        if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v2 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    }
    sub_144e6c030(&local_268, &local_278, &local_288, &local_298, *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792));
    v3 = (float)(int32_t)sub_14327be20();
    v4 = 1.0f / v3;
    memset(local_23c, 0, 452);
    v5 = local_288;
    *(uint128_u *)&local_23c[4] = local_278;
    v6 = local_298;
    *(uint128_u *)&local_23c[20] = v5;
    v7 = local_268;
    v8 = *(uint16_u *)&g_14855a2a8;
    *(uint128_u *)&local_23c[36] = v6;
    v9 = (float)(int32_t)local_2ac;
    *(uint128_u *)&local_23c[52] = v7;
    *(float_u *)local_258 = 1.0f / (float)(a1 - 1);
    *(float_u *)&local_258[4] = (float)a1;
    *(float_u *)&local_258[8] = v9;
    *(uint32_u *)&local_258[12] = 0;
    *(float_u *)&local_258[16] = v3;
    *(float_u *)&local_258[20] = v4;
    *(uint32_u *)&local_258[24] = 0;
    if (v8 != 0) {
        v10 = (uint32_t)v8 >> 2;
        sub_144da8e20(v2, v8, sub_144e3d460(v2, v8, local_258, 480));
        *(uint16_u *)((void *)v2 + (v10 << 1) + 0x70c0) = 0;
    }
    v11 = *(uint16_u *)&g_14855a2b0;
    v12 = local_2a8;
    if (v11 != 0) {
        v13 = (uint32_t)v11 >> 2;
        v14 = (uint64_t)v2 + (v13 << 3) + 64;
        if (*(uint64_u *)v14 != v12) {
            *(uint64_u *)v14 = v12;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v11 & 3));
            sub_144d9dcb0(v2, v11, 0);
            *(uint16_u *)((void *)v2 + (v13 << 1) + 0x6200) = 0;
        }
    }
    v15 = *(uint16_u *)&g_14855a2b4;
    v16 = local_2a0;
    if (v15 != 0) {
        v17 = (uint32_t)v15 >> 2;
        v18 = (uint64_t)v2 + (v17 << 3) + 64;
        if (*(uint64_u *)v18 != v16) {
            *(uint64_u *)v18 = v16;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v15 & 3));
            sub_144d9dcb0(v2, v15, 0);
            *(uint16_u *)((void *)v2 + (v17 << 1) + 0x6200) = 0;
        }
    }
    v19 = *(uint16_u *)&g_14855a2b8;
    if (v19 != 0) {
        v20 = a5;
        v21 = (uint32_t)v19 >> 2;
        v22 = (uint64_t)v2 + (v21 << 3) + 64;
        if (*(uint64_u *)v22 != v20) {
            *(uint64_u *)v22 = v20;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v19 & 3));
            sub_144d9dcb0(v2, v19, 0);
            *(uint16_u *)((void *)v2 + (v21 << 1) + 0x6200) = 0;
        }
    }
    v23 = a6;
    v24 = *(uint16_u *)&g_14855a2c0;
    if (v24 != 0) {
        v25 = (uint32_t)v24 >> 2;
        v26 = (uint64_t)v2 + (v25 << 3) + 64;
        if (*(uint64_u *)v26 != v23) {
            *(uint64_u *)v26 = v23;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v24 & 3));
            sub_144d9dcb0(v2, v24, 0);
            *(uint16_u *)((void *)v2 + (v25 << 1) + 0x6200) = 0;
        }
    }
    v27 = *(uint16_u *)&g_14855a2c8;
    if (v27 != 0) {
        v28 = a8;
        v29 = (uint32_t)v27 >> 2;
        v30 = (uint64_t)v2 + (v29 << 3) + 64;
        if (*(uint64_u *)v30 != v28) {
            *(uint64_u *)v30 = v28;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v27 & 3));
            sub_144d9dcb0(v2, v27, 0);
            *(uint16_u *)((void *)v2 + (v29 << 1) + 0x6200) = 0;
        }
    }
    v31 = *(uint16_u *)&g_14855a2d0;
    if (v31 != 0) {
        v32 = a9;
        v33 = (uint32_t)v31 >> 2;
        v34 = (uint64_t)v2 + (v33 << 3) + 64;
        if (*(uint64_u *)v34 != v32) {
            *(uint64_u *)v34 = v32;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v31 & 3));
            sub_144d9dcb0(v2, v31, 0);
            *(uint16_u *)((void *)v2 + (v33 << 1) + 0x6200) = 0;
        }
    }
    v35 = *(uint16_u *)&g_14855a2c0;
    if (v35 != 0) {
        v36 = (uint32_t)v35 >> 2;
        v37 = (uint64_t)v2 + (v36 << 3) + 64;
        if (*(uint64_u *)v37 != v23) {
            *(uint64_u *)v37 = v23;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v35 & 3));
            sub_144d9dcb0(v2, v35, 0);
            *(uint16_u *)((void *)v2 + (v36 << 1) + 0x6200) = 0;
        }
    }
    v38 = *(uint16_u *)&g_14855a2d8;
    if (v38 != 0) {
        v39 = a7;
        v40 = (uint64_t)v2 + ((uint64_t)((uint32_t)v38 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v40 != v39) {
            *(uint64_u *)v40 = v39;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v38 & 3));
        }
    }
    if (*(uint8_t *)&g_14855a2e4 == 0) {
        sub_1450cc400();
        sub_1450cc660();
        v41 = *(uint8_t *)&g_14855a2e4 ^ 1;
    } else {
        v41 = 0;
    }
    sub_145338ca0(v41 & 1);
    v42 = *(ptr_u *)&g_14855a2a0;
    v43 = v42->f0xc70_64 + (uint64_t)((*(uint32_u *)(v42->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_14855a2e0 << 2)) >> 15) & 0x1ff) * 24;
    v2->f0x12298_64 = v43;
    v44 = *(ptr_u *)(v42->f0xc60_64 + ((uint64_t)*(uint8_t *)(v43 + 5) << 3));
    v45 = (struct s_143563cf0_38 *)v2->f0x10_64;
    if (v45 != v44) {
        if (v44 == NULL || v45 == NULL) {
            v46 = 0x700002f0ff;
        } else {
            v47 = (void *)v45->f0xe8_64;
            if (v47 == NULL) {
                v48 = 4113;
            } else {
                v49 = (void *)v44->f0xe8_64;
                if (v49 == NULL) {
                    v48 = 4113;
                } else if (*(uint64_u *)v47 != *(uint64_u *)v49) {
                    v48 = 4113;
                } else if (v44->f0x108_8 != v45->f0x108_8) {
                    v48 = 4113;
                } else {
                    v48 = 0;
                }
            }
            v50 = (void *)v45->f0xf0_64;
            if (v50 == NULL) {
                v48 = v48 | 0x2022;
            } else {
                v51 = (void *)v44->f0xf0_64;
                if (v51 == NULL) {
                    v48 = v48 | 0x2022;
                } else if (*(uint64_u *)v50 != *(uint64_u *)v51) {
                    v48 = v48 | 0x2022;
                } else if (v44->f0x109_8 != v45->f0x109_8) {
                    v48 = v48 | 0x2022;
                }
            }
            v52 = (void *)v45->f0xf8_64;
            if (v52 == NULL) {
                v48 = v48 | 0x4044;
            } else {
                v53 = (void *)v44->f0xf8_64;
                if (v53 == NULL) {
                    v48 = v48 | 0x4044;
                } else if (*(uint64_u *)v52 != *(uint64_u *)v53) {
                    v48 = v48 | 0x4044;
                } else if (v44->f0x10a_8 != v45->f0x10a_8) {
                    v48 = v48 | 0x4044;
                }
            }
            v54 = (void *)v45->f0x100_64;
            if (v54 == NULL) {
                v55 = v48 | 0x8088;
                v46 = v55 | 0x20000;
            } else {
                v56 = (void *)v44->f0x100_64;
                if (v56 == NULL) {
                    v48 = v48 | 0x8088;
                } else if (*(uint64_u *)v54 != *(uint64_u *)v56) {
                    v48 = v48 | 0x8088;
                } else if (v44->f0x10b_8 != v45->f0x10b_8) {
                    v48 = v48 | 0x8088;
                }
                v46 = v48 | 0x20000;
            }
        }
        v2->f0x10_64 = (uint64_t)v44;
        v2->f0x20_64 = v2->f0x20_64 | v46;
    }
    v2->f0x121a4_8 = 1;
    v57 = (uint32_t)(a1 + 7) >> 3;
    sub_140056a20(v2, v57, v57, 1);
    if ((*(uint32_u *)v2->f0x12198_64 & 0xc000000) != 0) {
        return;
    }
    if ((uint8_t)sub_144e88f60(v2) == 0) {
        return;
    }
    v58 = (void *)v2->f0x12198_64;
    while ((*(uint32_u *)v58 & 0xe000000) != 0x2000000) {
        sub_140037a50(v58, 0, 1);
    }
    sub_140056cb0(v2, __noarg, __noarg);
    return;
}
