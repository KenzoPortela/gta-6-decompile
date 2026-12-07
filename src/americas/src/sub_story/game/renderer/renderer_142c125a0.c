#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142c125a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea10.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea70.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117f00.h"
#include "americas/src/sub_story/game/physics/physics_140299fc0.h"
#include "americas/src/sub_story/game/physics/physics_140575e70.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf8980.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc5850.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/scene/scene_145307670.h"

int8_t sub_142c125a0(struct s_142c125a0_0 *a1)
{
    uint32_t v1, v3, v6, v8, v9, v10, v12, v15, v17, v18, v20, v23, v25, v29, v32, v34, v35, v37, v39,
        v40, v45;
    struct s_145307670_0 *v2;
    uint64_t v4, v13, v30, v42, v44;
    void *v5, *v7, *v14, *v16, *v19, *v27, *v31, *v33, *v38;
    struct s_144fc5850_0 *v11;
    struct s_1400746e0_0 *v21;
    uint128_t v22;
    uint8_t v24, v26;
    struct s_142c06a80_0 *v28;
    struct s_142c125a0_32 *v36;
    struct s_142c125a0_33 *v41;
    struct s_142c125a0_34 *v43;
    uint32_t local_bc;
    uint8_t local_b8[120];

    if ((~a1->f0x48_32 & 0x3fffff) != 0) {
        return (~a1->f0x48_32 & 0x3fffff) != 0;
    }
    v1 = a1->f0x0_32;
    v2 = *(ptr_u *)&g_14ab7ee48;
    v3 = *(uint32_u *)(*(uint64_u *)&g_14abcc548 + ((uint64_t)(v1 % *(uint32_u *)&g_14abcc550) << 2));
    if (v3 == -1) {
        v4 = 0x3fffff;
    } else {
        v5 = *(ptr_u *)&g_14abcc538;
        v6 = v3;
        for (;;) {
            v7 = v5 + (uint64_t)v6 * 12;
            if (*(uint32_u *)v7 == v1) break;
            v8 = *(uint32_u *)(v7 + 8);
            if (v8 == -1) {
                v4 = 0x3fffff;
                goto L_b8;
            }
            v6 = v8;
        }
        v9 = *(uint32_u *)(v7 + 4);
        if (v9 == -1) {
            v4 = 0x3fffff;
        } else {
            v4 = ((*(uint32_u *)&g_14abcc4c4 & 0x3f) << 22) | (v9 & 0x3fffff);
        }
    }
L_b8:
    if ((uint8_t)sub_145307670(v2, v4) == 0) {
        sub_140117f00(*(uint64_u *)&g_14ab7ee48, a1->f0x0_32, 26, 1, 0);
    }
    v10 = a1->f0x0_32;
    v11 = *(ptr_u *)&g_14ab7ee48;
    v12 = *(uint32_u *)(*(uint64_u *)&g_14abcc548 + ((uint64_t)(v10 % *(uint32_u *)&g_14abcc550) << 2));
    if (v12 == -1) {
        v13 = 0x3fffff;
    } else {
        v14 = *(ptr_u *)&g_14abcc538;
        v15 = v12;
        for (;;) {
            v16 = v14 + (uint64_t)v15 * 12;
            if (*(uint32_u *)v16 == v10) break;
            v17 = *(uint32_u *)(v16 + 8);
            if (v17 == -1) {
                v13 = 0x3fffff;
                goto L_b17;
            }
            v15 = v17;
        }
        v18 = *(uint32_u *)(v16 + 4);
        if (v18 == -1) {
            v13 = 0x3fffff;
        } else {
            v13 = ((*(uint32_u *)&g_14abcc4c4 & 0x3f) << 22) | (v18 & 0x3fffff);
        }
    }
L_b17:
    if ((uint8_t)sub_144fc5850(v11, v13) == 0) {
        return (~a1->f0x48_32 & 0x3fffff) != 0;
    }
    local_bc = 0;
    v19 = (void *)a1->f0x28_64;
    if (v19 == NULL) {
        v20 = 0;
    } else {
        v21 = (struct s_1400746e0_0 *)VCALL(v19, 21)(v19);
        if (v21 == NULL) {
            v20 = 0;
        } else {
            sub_1400746e0(v21, a1->f0x34_32, &local_bc);
            v20 = local_bc;
        }
    }
    v22 = *(uint128_t *)((void *)a1 + 16);
    v23 = a1->f0x0_32;
    *(uint32_u *)local_b8 = v23;
    *(uint128_t *)&local_b8[16] = v22;
    *(uint8_t *)&local_b8[32] = 8;
    *(uint64_u *)&local_b8[48] = 0;
    *(uint64_u *)&local_b8[56] = 0x3f800000;
    *(uint32_u *)&local_b8[64] = 0x44960000;
    *(uint64_u *)&local_b8[80] = 0xffffffff0001ffff;
    *(uint16_u *)&local_b8[96] = 0;
    *(uint8_t *)&local_b8[100] = 1;
    *(uint64_u *)&local_b8[103] = 0;
    *(uint8_t *)&local_b8[111] = 0;
    *(uint8_t *)&local_b8[33] = a1->f0x24_8;
    *(uint64_u *)&local_b8[72] = a1->f0x28_64;
    *(uint32_u *)&local_b8[88] = a1->f0x20_32;
    *(uint32_u *)&local_b8[92] = v20;
    *(uint8_t *)&local_b8[98] = a1->f0x3b_8;
    *(uint8_t *)&local_b8[110] = a1->f0x3c_8;
    *(uint8_t *)&local_b8[99] = a1->f0x3a_8;
    v24 = a1->f0x39_8;
    *(uint8_t *)&local_b8[101] = v24;
    *(uint8_t *)&local_b8[102] = v24 ^ 1;
    *(uint32_u *)&local_b8[116] = a1->f0x40_32;
    *(uint8_t *)&local_b8[108] = a1->f0x45_8;
    *(uint8_t *)&local_b8[109] = a1->f0x46_8;
    v25 = a1->f0x34_32;
    if (v25 == 0) {
        v26 = v25;
    } else {
        v26 = a1->f0x38_32;
    }
    v27 = *(ptr_u *)&g_14abcc548;
    *(uint8_t *)&local_b8[112] = v26;
    v28 = *(ptr_u *)&g_14ab7ee48;
    v29 = *(uint32_u *)(v27 + ((uint64_t)(v23 % *(uint32_u *)&g_14abcc550) << 2));
    if (v29 == -1) {
        v30 = 0x3fffff;
    } else {
        v31 = *(ptr_u *)&g_14abcc538;
        v32 = v29;
        for (;;) {
            v33 = v31 + (uint64_t)v32 * 12;
            if (*(uint32_u *)v33 == v23) break;
            v34 = *(uint32_u *)(v33 + 8);
            if (v34 == -1) {
                v30 = 0x3fffff;
                goto L_b30;
            }
            v32 = v34;
        }
        v35 = *(uint32_u *)(v33 + 4);
        if (v35 == -1) {
            v30 = 0x3fffff;
        } else {
            v30 = ((*(uint32_u *)&g_14abcc4c4 & 0x3f) << 22) | (v35 & 0x3fffff);
        }
    }
L_b30:
    v36 = (struct s_142c125a0_32 *)sub_142c06a80(v28, v30, local_b8);
    if (v36 == NULL) {
        return (~a1->f0x48_32 & 0x3fffff) != 0;
    }
    v36->f0x70_32 = v36->f0x70_32 + 1;
    a1->f0x48_32 = v36->f0x58_32;
    a1->f0x4c_32 = v36->f0x5c_32;
    v37 = v36->f0x2c_32;
    if (v37 == 0) {
        return (~a1->f0x48_32 & 0x3fffff) != 0;
    }
    v38 = (void *)(((uint64_t)a1 + 103) & 0xfffffffffffffff0);
    v39 = v37;
    v40 = 0;
    do {
        v41 = (struct s_142c125a0_33 *)sub_1400aea10(v39, v36->f0x30_64, v40);
        if (v41 == NULL) goto continue_b39;
        v42 = a1->f0xa8_64;
        if (v42 == 0) goto continue_b39;
        v43 = (struct s_142c125a0_34 *)sub_1450d94f0(v41->f0x9c_32);
        if (v43 == NULL) {
            v44 = 0;
        } else {
            v44 = (__clobbered_r8 & 0xffffffffffffff00) | v43->f0x64_8;
        }
        ((fn_t)v42)(v38, v41, v44);
        v39 = v36->f0x2c_32;
    continue_b39:
        v45 = v40 + 1;
        v40 = v45;
    } while (v40 < v39);
    return (~a1->f0x48_32 & 0x3fffff) != 0;
}
