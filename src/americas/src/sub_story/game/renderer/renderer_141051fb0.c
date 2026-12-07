#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141051fb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/physics/physics_140051b80.h"
#include "americas/src/sub_story/game/task/ai_1400602c0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402aa5c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140346ea0.h"
#include "americas/src/sub_story/game/audio/audio_1406f0380.h"
#include "americas/src/sub_story/game/streaming/streaming_1409634e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/renderer/renderer_14517acd0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_141051fb0(struct s_141051fb0_0 *a1, struct s_141052060_1 *a2, uint64_t a3, uint128_t a4)
{
    struct s_141051fb0_32 *v1, *v3;
    uint8_t v2, v5, v6;
    bool v4;
    uint64_t v7;

    v1 = (struct s_141051fb0_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        a1->f0x4f8_8 = a1->f0x4f8_8 & 0xf7;
        return 0;
    }
    v2 = v1->f0x1c4_8;
    v3 = (struct s_141051fb0_32 *)a1->f0x8_64;
    v4 = v2 == 9;
    v5 = v4;
    if (v3 != NULL && a1->f0x5f2_8 == 1) {
        v6 = a1->f0x8ae_8;
        v5 = v4 | v6;
        if (!v4 && v6 != 0) {
            if (v3->f0x1c4_8 == 6) goto L_b6;
            a1->f0x4f8_8 = a1->f0x4f8_8 & 0xf7;
            return 0;
        }
    }
    if (v5 == 0) {
        a1->f0x4f8_8 = a1->f0x4f8_8 & 0xf7;
        return 0;
    }
L_b6:
    if (a1->f0x50c_8 == 0) {
        if (sub_140051b80(a1->f0x4c8_32) == 0) {
            a1->f0x4f8_8 = a1->f0x4f8_8 & 0xf7;
            return 0;
        }
    }
    v7 = sub_141052060(a1->f0x8_64, a2, v2, a4);
    if ((uint8_t)v7 != 0) {
        a1->f0x4f8_8 = a1->f0x4f8_8 | 8;
        return 1;
    }
    a1->f0x4f8_8 = a1->f0x4f8_8 & 0xf7;
    return 0;
}

int32_t sub_141052060(struct s_141052060_0 *a1, struct s_141052060_1 *a2, uint8_t a3, uint128_t a4)
{
    uint32_t v1;
    uint64_t v2, v7, v10, v11, v14, v16, v17, v20, v22, v23, v27, v29, v30, v33, v35, v36, v39, v41, v42,
        v48, v50;
    struct s_141052060_35 *v3, *v9, *v15, *v21, *v28, *v34, *v40, *v47;
    void *v4;
    struct s_141052060_37 *v5;
    uint16_t v6, v13, v19, v25, v32, v38, v46;
    struct s_141052060_34 *v8;
    struct s_141052060_39 *v12;
    struct s_141052060_41 *v18;
    struct s_141052060_43 *v24;
    bool v26, v37;
    struct s_141052060_45 *v31;
    v256_t v43, v44;
    uint128_t v45;
    struct s_141052060_48 *v49;
    uint8_t v51;
    struct s_14517acd0_3 *v52;
    uint8_t local_188[160];
    uint8_t local_e8[160];

    if ((uint8_t)sub_1406f0670(a1) == 0) {
        v1 = 0;
    } else {
        *(uint8_t *)&local_e8[4] = 1;
        *(uint32_u *)local_e8 = 0x1010101;
        *(v256_u *)&local_e8[104] = v256(0, 0, 0, 0);
        *(v256_u *)&local_e8[8] = v256(0, 0, 0, 0);
        *(v256_u *)&local_e8[40] = v256(0, 0, 0, 0);
        *(v256_u *)&local_e8[72] = v256(0, 0, 0, 0);
        *(v256_u *)&local_e8[128] = v256(0, 0, 0, 0);
        v2 = sub_1406f0380(a1, local_e8, a3, a4);
        v1 = v2;
        if ((uint8_t)v2 == 0) {
            return v1;
        }
        if (a1->f0x201_8 == 1) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v3 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
            v3->f0x121a4_8 = 1;
            sub_14011f830(v3, 255, &g_146622610, 0, 0, 0, 0);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v4 = (void *)*(uint64_t __seg_gs *)0x58;
        v5 = *(ptr_u *)&local_e8[8];
        v6 = *(uint16_u *)&g_149dd6f20;
        if (v5 == NULL) {
            v7 = 0;
        } else {
            v7 = v5->f0x28_64;
        }
        v8 = *(ptr_u *)v4;
        if (v6 != 0) {
            v9 = (struct s_141052060_35 *)v8->f0x12a8_64;
            v10 = (uint32_t)v6 >> 2;
            v11 = (uint64_t)v9 + (v10 << 3) + 64;
            if (*(uint64_u *)v11 != v7) {
                *(uint64_u *)v11 = v7;
                v9->f0x20_64 = v9->f0x20_64 | ((uint64_t)1 << ((uint8_t)v6 & 3));
                sub_144d9dcb0(v9, v6, 0);
                *(uint16_u *)((void *)v9 + (v10 << 1) + 0x6200) = 0;
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v12 = *(ptr_u *)&local_e8[16];
        v13 = *(uint16_u *)&g_149dd6f22;
        if (v12 == NULL) {
            v14 = 0;
        } else {
            v14 = v12->f0x28_64;
        }
        if (v13 != 0) {
            v15 = (struct s_141052060_35 *)v8->f0x12a8_64;
            v16 = (uint32_t)v13 >> 2;
            v17 = (uint64_t)v15 + (v16 << 3) + 64;
            if (*(uint64_u *)v17 != v14) {
                *(uint64_u *)v17 = v14;
                v15->f0x20_64 = v15->f0x20_64 | ((uint64_t)1 << ((uint8_t)v13 & 3));
                sub_144d9dcb0(v15, v13, 0);
                *(uint16_u *)((void *)v15 + (v16 << 1) + 0x6200) = 0;
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v18 = *(ptr_u *)&local_e8[24];
        v19 = *(uint16_u *)&g_149dd6f24;
        if (v18 == NULL) {
            v20 = 0;
        } else {
            v20 = v18->f0x28_64;
        }
        if (v19 != 0) {
            v21 = (struct s_141052060_35 *)v8->f0x12a8_64;
            v22 = (uint32_t)v19 >> 2;
            v23 = (uint64_t)v21 + (v22 << 3) + 64;
            if (*(uint64_u *)v23 != v20) {
                *(uint64_u *)v23 = v20;
                v21->f0x20_64 = v21->f0x20_64 | ((uint64_t)1 << ((uint8_t)v19 & 3));
                sub_144d9dcb0(v21, v19, 0);
                *(uint16_u *)((void *)v21 + (v22 << 1) + 0x6200) = 0;
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v24 = *(ptr_u *)&local_e8[32];
        v25 = *(uint16_u *)&g_149dd6f26;
        v26 = v24 == NULL;
        if (v26) {
            v27 = 0;
        } else {
            v27 = v24->f0x28_64;
        }
        if (v25 != 0) {
            v28 = (struct s_141052060_35 *)v8->f0x12a8_64;
            v29 = (uint32_t)v25 >> 2;
            v30 = (uint64_t)v28 + (v29 << 3) + 64;
            if (*(uint64_u *)v30 != v27) {
                *(uint64_u *)v30 = v27;
                v28->f0x20_64 = v28->f0x20_64 | ((uint64_t)1 << ((uint8_t)v25 & 3));
                sub_144d9dcb0(v28, v25, 0);
                *(uint16_u *)((void *)v28 + (v29 << 1) + 0x6200) = 0;
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v31 = *(ptr_u *)&local_e8[40];
        v32 = *(uint16_u *)&g_149dd6f28;
        if (v31 == NULL) {
            v33 = 0;
        } else {
            v33 = v31->f0x28_64;
        }
        if (v32 != 0) {
            v34 = (struct s_141052060_35 *)v8->f0x12a8_64;
            v35 = (uint32_t)v32 >> 2;
            v36 = (uint64_t)v34 + (v35 << 3) + 64;
            if (*(uint64_u *)v36 != v33) {
                *(uint64_u *)v36 = v33;
                v34->f0x20_64 = v34->f0x20_64 | ((uint64_t)1 << ((uint8_t)v32 & 3));
                sub_144d9dcb0(v34, v32, 0);
                *(uint16_u *)((void *)v34 + (v35 << 1) + 0x6200) = 0;
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v37 = a2 != NULL;
        if (!v37) {
            a2 = *(ptr_u *)&g_149dd6f30;
        }
        v38 = *(uint16_u *)&g_149dd6f2a;
        if (a2 == NULL) {
            v39 = 0;
        } else {
            v39 = a2->f0x28_64;
        }
        if (v38 != 0) {
            v40 = (struct s_141052060_35 *)v8->f0x12a8_64;
            v41 = (uint32_t)v38 >> 2;
            v42 = (uint64_t)v40 + (v41 << 3) + 64;
            if (*(uint64_u *)v42 != v39) {
                *(uint64_u *)v42 = v39;
                v40->f0x20_64 = v40->f0x20_64 | ((uint64_t)1 << ((uint8_t)v38 & 3));
                sub_144d9dcb0(v40, v38, 0);
                *(uint16_u *)((void *)v40 + (v41 << 1) + 0x6200) = 0;
            }
        }
        v43 = *(v256_u *)&local_e8[80];
        v44 = *(v256_u *)&local_e8[112];
        *(uint128_u *)&local_188[128] = 0;
        *(uint128_u *)&local_188[116] = 0;
        *(v256_u *)local_188 = *(v256_u *)&local_e8[48];
        v45 = *(uint128_t *)&local_e8[144];
        *(v256_u *)&local_188[32] = v43;
        *(v256_u *)&local_188[64] = v44;
        *(uint128_t *)&local_188[96] = v45;
        *(uint32_u *)&local_188[112] = v37;
        *(uint32_u *)&local_188[128] = a1->f0x1bc_32;
        *(uint64_u *)&local_188[144] = 0x3f800000;
        *(uint64_u *)&local_188[152] = 0;
        if (a1->f0x23f_8 == 1) {
            *(uint32_u *)&local_188[144] = 0x3f99999a;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v46 = *(uint16_u *)&g_149dd6f2c;
        if (v46 != 0) {
            v47 = (struct s_141052060_35 *)v8->f0x12a8_64;
            v48 = (uint32_t)v46 >> 2;
            sub_144da8e20(v47, v46, sub_144e3d460(v47, v46, local_188, 160));
            *(uint16_u *)((void *)v47 + (v48 << 1) + 0x70c0) = 0;
        }
        v49 = *(ptr_u *)&g_149dd6ef0;
        v50 = v31 != NULL ? (uint64_t)v26 ^ 3 : (uint64_t)(v24 != NULL);
        v51 = *(uint8_t *)(g_146d30fe8 + v50);
        v52 = *(ptr_u *)(g_149dd6f00 + (v50 << 3));
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_14517acd0(v49->f0xc68_64, v49->f0xc70_64, v8->f0x12a8_64, v52, v51, 0);
    }
    return v1;
}
