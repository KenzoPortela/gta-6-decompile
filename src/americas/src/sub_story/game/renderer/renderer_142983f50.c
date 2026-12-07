#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142983f50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/scene/scene_140070c80.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_140396330.h"
#include "americas/src/sub_story/game/audio/audio_140397460.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/script/script_1418ac660.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb9500.h"
#include "americas/src/sub_story/game/renderer/renderer_142983cd0.h"
#include "americas/src/sub_story/game/peds/peds_144e40400.h"
#include "americas/src/sub_story/game/renderer/renderer_144e98420.h"
#include "americas/src/sub_story/game/renderer/renderer_145037ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452327e0.h"
#include "americas/src/sub_story/game/stats/stats_145ebf400.h"

uint64_t sub_142983f50(struct s_142983f50_0 *a1, uint32_t a2, void *a3, uint8_t a4, uint8_t a5, uint32_t a6)
{
    void *rdi;
    uint8_t v1, v3, v17, v25, v32, v35, v36;
    uint64_t v2, v5, v7, v15, v19, v20, v23, v27;
    void *v4, *v13, *v18, *v22, *v24, *v26;
    uint32_t v6, v8, v11, v14, v16, v28, v29, v30, v31;
    bool v9, v21;
    struct s_142983f50_34 *v10;
    struct s_142983f50_36 *v12;
    struct s_142983f50_38 *v33;
    struct s_142983f50_39 *v34;
    uint8_t local_99;
    uint64_t local_98;
    uint8_t local_90[17];
    uint8_t local_78[24];
    uint8_t local_58[24];

    *(uint8_t *)a3 = 0;
    local_99 = a4;
    local_98 = (uint64_t)a3;
    v1 = 1;
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2145;
    if (*(uint8_t *)v2 != 0) {
        v3 = 1;
        v4 = NULL;
    } else {
        v5 = sub_145037ab0();
        v6 = *(uint32_u *)&g_147bbcc98;
        if (v6 != (uint32_t)v5 + 1) {
            v7 = v6;
            for (;;) {
                if ((int32_t)v7 > 0) goto continue_142983fc2;
                v8 = atomic_cas32((uint64_t)&g_147bbcc98, (uint32_t)v7, (uint32_t)(v7 - 1));
                v9 = (uint32_t)v7 == v8;
                if (v9) break;
            continue_142983fc2:
                pause();
                v7 = *(uint32_u *)&g_147bbcc98;
            }
            v3 = 0;
            v4 = (void *)&g_147bbcc98;
        } else {
            v3 = 1;
            v4 = NULL;
        }
    }
    *(uint64_u *)&local_58[16] = a1->f0x10_64;
    *(uint128_t *)local_58 = *(uint128_u *)a1;
    v10 = (struct s_142983f50_34 *)sub_1452327e0(local_58);
    if (v10 != NULL) {
        rdi = (void *)sub_144e40400(v10->f0x18_32);
        if (rdi != NULL) {
            if (a2 == 0 || *(uint32_u *)(*(uint64_u *)rdi + 560) == a2) {
                v10->f0x1c_8 = 1;
                v1 = 0;
            }
        }
    }
    if (v3 == 0) {
        v11 = atomic_add32((uint64_t)v4, 1);
    }
    if (v1 == 0) {
        return (uint64_t)rdi;
    }
    v12 = (struct s_142983f50_36 *)sub_1418ac660(a2);
    if (v12 == NULL || ((v12->f0x50_32 != -1) & (local_99 ^ 1)) != 0) {
        rdi = NULL;
        return (uint64_t)rdi;
    }
    v13 = *(ptr_u *)&g_147bbcc88;
    v14 = *(uint32_u *)&g_147bbcc94;
    v15 = *(uint64_u *)&g_147bbcc80;
    if ((~v15 & 0xffff00000000) == 0) {
        rdi = NULL;
        return (uint64_t)rdi;
    }
    v16 = a6;
    v17 = a5;
    for (;;) {
        v18 = v13 + (uint16_t)(v15 >> 32) * v14;
        v19 = (uint64_t)*(uint16_u *)v18 << 32;
        v20 = atomic_cas64((uint64_t)&g_147bbcc80, v15, (uint32_t)(v15 + 1) | ((v15 & 0xffff000000000000) + 0xffff000000000000) | v19);
        v21 = v15 == v20;
        v15 = v21 ? v15 : v20;
        if (v21) break;
        if ((~v15 & 0xffff00000000) == 0) {
            rdi = NULL;
            return (uint64_t)rdi;
        }
    }
    *(uint64_u *)v18 = 0x1ffff;
    v22 = v18 + 24;
    *(uint64_u *)v22 = 0;
    *(uint128_u *)(v18 + 8) = 0;
    rdi = (void *)sub_142983cd0(v12, v16);
    if (rdi != NULL) {
        v23 = sub_144e98420(rdi);
        v24 = (void *)local_98;
        *(uint8_t *)(rdi + 956) = *(uint8_t *)(rdi + 956) | 0x40;
        v25 = 1;
        *(uint8_t *)v24 = 1;
        if (*(uint8_t *)v2 != 0) {
            v26 = NULL;
        } else {
            v27 = sub_145037ab0();
            v28 = *(uint32_u *)&g_147bbcc98;
            v29 = (uint32_t)v27 + 1;
            if (v28 != v29) {
                v30 = v28;
                for (;;) {
                    if (v30 == 0) {
                        v31 = atomic_cas32((uint64_t)&g_147bbcc98, 0, v29);
                        if (-v31 == 0) {
                            v25 = 0;
                            v26 = (void *)&g_147bbcc98;
                            break;
                        }
                    }
                    pause();
                    v30 = *(uint32_u *)&g_147bbcc98;
                }
            } else {
                v26 = NULL;
            }
        }
        *(uint64_u *)(v18 + 16) = a1->f0x10_64;
        v32 = local_99;
        *(uint128_u *)v18 = *(uint128_u *)a1;
        *(uint32_u *)v22 = v23;
        *(uint8_t *)(v18 + 28) = 1;
        *(uint8_t *)(v18 + 29) = v32;
        *(uint8_t *)(v18 + 30) = v17;
        *(uint64_u *)&local_78[16] = a1->f0x10_64;
        *(uint128_t *)local_78 = *(uint128_u *)a1;
        v33 = (struct s_142983f50_38 *)sub_1452327e0(local_78);
        if (v33 != NULL) {
            v34 = (struct s_142983f50_39 *)sub_144e40400(v33->f0x18_32);
            if (v34 != NULL) {
                v35 = v34->f0x2c3_8;
                if (v35 != 0) {
                    v36 = v35;
                } else {
                    sub_140397460(v34);
                    v36 = v34->f0x2c3_8;
                }
                if (v36 == 1) {
                    sub_140070c80(v34);
                }
                v34->f0x3bc_8 = v34->f0x3bc_8 & 0xbf;
            }
            sub_140396330(v33);
        }
        sub_141fb9500(local_90, a1);
        if (*(uint8_t *)&local_90[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_90 + ((uint64_t)*(uint32_u *)&local_90[12] << 5) + 24) = v18;
        }
        if (v25 != 0) {
            return (uint64_t)rdi;
        }
        *(uint32_u *)v26 = 0;
        return (uint64_t)rdi;
    }
    sub_145ebf400(v18);
    rdi = NULL;
    return (uint64_t)rdi;
}
