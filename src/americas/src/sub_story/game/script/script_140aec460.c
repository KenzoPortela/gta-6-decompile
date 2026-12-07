#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140aec460.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_14006be10.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/weapons/weapons_1401c2850.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/scene/scene_1409934b0.h"
#include "americas/src/sub_story/game/script/script_140aec2a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b7b6b0.h"
#include "americas/src/sub_story/game/control/control_14139b640.h"
#include "americas/src/sub_story/game/network/network_141626510.h"
#include "americas/src/sub_story/game/stats/stats_14209e060.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/script/script_145171ec0.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_1458c4920.h"

uint64_t sub_140aec460(struct s_140aec460_0 *a1, uint32_t a2, void *a3, uint64_t a4, uint32_t a5, uint64_t a6)
{
    uint8_t v1;
    uint64_t v2, v6, v9, v11, v14, v15, v19, v22, v24, v25, v27, v28, v35, v36, v38, v40, v44, v46, v47,
        v49;
    uint32_t v3, v4, v12, v16, v17, v18, v30, v31, v32, v33, v34, v37, v39, v42, v43;
    void *v5, *v7, *v8, *v10, *v20, *v21, *v23, *v26, *v41, *v45;
    struct s_140aec460_38 *v13;
    struct s_140aec460_40 *v29;
    struct s_140aec460_41 *v48;
    uint32_t local_1ac;
    uint64_t local_1a8;
    uint64_t local_1a0;
    uint64_t local_198;
    uint8_t local_190[8];
    uint8_t local_188[24];
    uint8_t local_170[200];
    uint8_t local_a8[15];
    uint8_t local_99[89];

    v1 = a5;
    sub_144fc9930(&local_198, 0);
    *(uint128_u *)&local_170[176] = 0;
    *(uint32_u *)&local_170[184] = 0xffffffff;
    *(uint128_u *)&local_99[65] = 0;
    *(uint64_u *)&local_99[81] = 0;
    if ((v1 & 1) == 0) {
        v2 = 0;
    } else {
        v3 = atomic_add32((uint64_t)&g_1498c1854, 1);
        v4 = v3 + 1;
        v2 = ((uint64_t)a1->f0x348_32 << 32) | v4;
    }
    *(uint64_u *)local_188 = v2;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = (void *)*(uint64_t __seg_gs *)0x58;
    v6 = *(uint64_u *)v5 + 5208;
    v7 = (void *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)v6 << 3)) + 136);
    sub_140004b40(v7);
    if (*(uint8_t *)(*(uint64_u *)(v5 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v8 = (void *)*(uint64_t __seg_gs *)0x58;
        v9 = *(uint64_u *)v8 + 5232;
        v10 = *(ptr_u *)v9;
        if (*(uint8_t *)(*(uint64_u *)(v8 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            local_1a0 = (uint64_t)v10;
            sub_1455db994();
            v10 = (void *)local_1a0;
        }
    } else {
        v9 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232;
        v10 = *(ptr_u *)v9;
    }
    v11 = sub_14139b640(v10 + 5512, a2, *(uint8_t *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)v6 << 3)) + 129) & 1, 0);
    sub_144d9dab0(v7);
    *(uint32_u *)&local_188[8] = v11;
    *(uint64_u *)&local_188[16] = 0;
    memcpy(local_170, a3, a4 << 3);
    v12 = a5;
    v13 = (struct s_140aec460_38 *)a6;
    *(uint64_u *)&local_170[128] = a4 + 1;
    *(uint32_u *)&local_170[136] = v12;
    *(ptr_u *)&local_170[192] = (void *)sub_140b7b6b0;
    *(v256_u *)&local_170[144] = v256(0, 0, 0, 0);
    if ((void *)local_a8 != v13) {
        v14 = *(uint64_u *)&local_99[81];
        if (v14 != 0) {
            ((fn_t)v14)((uint64_t)local_99 & 0xfffffffffffffff0, v12);
        }
        v15 = v13->f0x58_64;
        if (v15 != 0) {
            ((fn_t)v15)((uint64_t)local_99 & 0xfffffffffffffff0, ((uint64_t)v13 + 15) & 0xfffffffffffffff0);
        }
        *(uint64_u *)&local_99[65] = v13->f0x50_64;
        *(uint64_u *)&local_99[73] = v15;
        *(uint64_u *)&local_99[81] = v13->f0x60_64;
    }
    sub_140004b40(&g_1498c1858);
    v16 = a1->f0x280_32;
    if (v16 != 0) {
        v17 = v16;
    } else {
        sub_14209e060((void *)a1 + 640, 8);
        sub_1458c4920((void *)a1 + 656);
        v17 = a1->f0x280_32;
    }
    v18 = a1->f0x284_32;
    if (v18 == v17) {
        sub_14209e060((void *)a1 + 640, (v17 > 1 ? v17 >> 1 : 1) + v17);
        v19 = a1->f0x284_32;
    } else {
        v19 = v18;
    }
    v20 = (void *)a1->f0x288_64;
    a1->f0x284_32 = v19 + 1;
    if (v20 != NULL) {
        v21 = v20 + (uint64_t)(uint32_t)v19 * 328;
        memcpy(v21, local_188, 200);
        v22 = *(uint64_u *)&local_170[176];
        *(uint64_u *)(v21 + 200) = v22;
        v23 = v21 + 208;
        *(uint32_u *)v23 = 0xffffffff;
        if (v22 != 0) {
            *(uint32_u *)v23 = (uint32_t)sub_145171ec0(v22);
        }
        *(uint64_u *)(v21 + 216) = *(uint64_u *)&local_170[192];
        v24 = *(uint64_u *)&local_99[73];
        if (v24 != 0) {
            ((fn_t)v24)(((uint64_t)v21 + 239) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        *(uint64_u *)(v21 + 304) = *(uint64_u *)&local_99[65];
        *(uint64_u *)(v21 + 312) = v24;
        *(uint64_u *)(v21 + 320) = *(uint64_u *)&local_99[81];
    }
    if (a4 != 0) {
        local_1a0 = (uint64_t)&a1->f0x290_32;
        v25 = 0;
        do {
            v26 = a3 + (v25 << 3);
            v27 = *(uint64_u *)v26;
            v28 = *(uint64_u *)&g_14abce178;
            if (v28 > v27 || v28 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198 <= v27) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v27 = *(uint64_u *)v26;
                }
                v29 = *(ptr_u *)v9;
                if (v29->f0x18d0_64 > v27 || v29->f0x18d8_64 <= v27) goto continue_b31;
            }
            v30 = a1->f0x294_32;
            if (v30 == a1->f0x290_32) {
                if (v30 == 0) {
                    local_1ac = v30 + 1;
                    v31 = v30;
                } else {
                    v32 = a1->f0x2a0_32;
                    if (v32 != 4) {
                        sub_140644b10(local_190, v32);
                        a1->f0x2a0_32 = 4;
                        sub_141626580(a1->f0x298_64);
                        sub_140644920(local_190);
                        v33 = a1->f0x294_32;
                        v34 = v30 + 1;
                        if (v33 != a1->f0x290_32) {
                            v35 = a1->f0x298_64;
                            local_1ac = v34;
                            local_1a8 = v35;
                            v36 = v33;
                            goto L_b41;
                        }
                        local_1ac = v34;
                        v31 = v33;
                    } else {
                        local_1ac = v30 + 1;
                        v31 = v30;
                    }
                }
                v37 = (v31 < 2 ? 1 : v31 >> 1) + v31;
                v38 = sub_144d9c140(8, (uint64_t)v37 << 3);
                v39 = a1->f0x294_32;
                local_1a8 = v38;
                if (v39 != 0) {
                    memcpy(local_1a8, a1->f0x298_64, (uint64_t)v39 << 3);
                }
                v40 = a1->f0x298_64;
                if (v40 != 0) {
                    sub_144d9c130(v40);
                }
                a1->f0x298_64 = local_1a8;
                a1->f0x290_32 = v37;
                v36 = a1->f0x294_32;
            L_b41:
                v41 = (void *)local_1a8;
                a1->f0x294_32 = v36 + 1;
                *(uint64_u *)(v41 + ((uint64_t)(uint32_t)v36 << 3)) = v27;
                v42 = a1->f0x290_32;
                v43 = local_1ac;
                v44 = v42 - v43;
                if (v42 > v43) {
                    memset(((uint64_t)local_1ac << 3) + a1->f0x298_64, 0, v44 << 3);
                }
                sub_1458c4a70(local_1a0);
            } else {
                v45 = (void *)a1->f0x298_64;
                a1->f0x294_32 = v30 + 1;
                *(uint64_u *)(v45 + ((uint64_t)v30 << 3)) = v27;
            }
        continue_b31:
            v25 = v25 + 1;
        } while (a4 != v25);
    }
    v46 = *(uint64_u *)local_188;
    sub_144d9dab0(&g_1498c1858);
    v47 = *(uint64_u *)&local_99[81];
    if (v47 != 0) {
        ((fn_t)v47)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    v48 = (struct s_140aec460_41 *)a6;
    if (*(uint64_u *)&local_170[176] != 0) {
        sub_145171ef0(*(uint32_u *)&local_170[184]);
    }
    sub_144fd9d80(local_198);
    v49 = v48->f0x60_64;
    if (v49 != 0) {
        ((fn_t)v49)(((uint64_t)v48 + 15) & 0xfffffffffffffff0);
    }
    return v46;
}
