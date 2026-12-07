#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1440e63e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407926a0.h"
#include "americas/src/sub_story/game/audio/audio_14087ac50.h"
#include "americas/src/sub_story/game/audio/audio_14087ac80.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/frontend/frontend_1414ddfd0.h"
#include "americas/src/sub_story/game/task/ai_14152e0c0.h"
#include "americas/src/sub_story/game/network/network_141952c80.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/network/network_145091b90.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"

void sub_1440e63e0(struct class_1465a60d0 *a1, struct s_1440e63e0_1 *a2)
{
    uint32_t v1, v5, v6, v12, v15, v33;
    uint64_t v2, v7, v11, v29, v34;
    struct s_144db62b0_0 *v3;
    struct s_1440e63e0_32 *v4;
    void *v8, *v19;
    uint8_t v9;
    struct s_14152f9d0_0 *v10;
    struct s_14047f650_0 *v13;
    struct s_1440e63e0_33 *v14;
    struct s_1440e63e0_34 *v16;
    struct s_1450bc1b0_1 *v17;
    struct s_1440e63e0_35 *v18;
    uint128_t v20, v21, v22, v23, v24, v25, v26, v27;
    float v28;
    v256_t v30, v31, v32;
    struct s_1450cb0e0_0 *v35;
    struct s_1450cb0e0_0 *v36;
    uint128_t local_4a8;
    uint128_t local_498;
    uint64_t local_488;
    uint8_t local_458[72];
    uint8_t local_410[396];
    uint8_t local_278[241];
    uint64_t local_178;
    uint8_t local_170[24];
    uint8_t local_148[20];
    uint8_t local_128[224];

    v1 = a1->f0x240_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            v3 = NULL;
        } else {
            v5 = v4->f0x30_32;
            v6 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
            v3 = (struct s_144db62b0_0 *)((((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v2 + v4->f0x0_64 : 0);
        }
    }
    v7 = sub_141954ee0(a1);
    v8 = ((char *)((void *)a1)) + 496;
    local_498 = *(uint128_t *)v8;
    sub_141953850(a1, ((struct s_140341340_1 *)(local_148)), a2);
    ((struct class_1466e5460 *)((struct class_1466e5460 *)&local_488))->ctor(((struct s_140007b80_0 *)(local_148)), &local_498);
    v9 = 1;
    *(uint32_u *)&local_278[228] = a1->f0x25c_32;
    *(uint32_u *)&local_170[16] = 0x41000000;
    *(uint8_t *)&local_170[20] = 1;
    *(uint64_u *)&local_170[8] = 0x4100000040400000;
    *(uint8_t *)&local_278[237] = v7;
    *(uint8_t *)&local_278[236] = 1;
    if (a1->f0x2f5_8 == 1) {
        v10 = (struct s_14152f9d0_0 *)sub_144d9f7c0(a2->f0x9c_32);
        if (v10 != NULL) {
            v11 = sub_144eea7a0(v10, 2);
            v9 = (uint8_t)v11 ^ 1;
        }
        *(uint8_t *)&local_170[23] = v9;
    }
    v12 = a2->f0x9c_32;
    v13 = (struct s_14047f650_0 *)sub_145091b90(((struct s_1403e5eb0_0 *)(sub_144dd79f0(v12))), ((struct class_1461bf888 *)(((char *)((void *)a1)) + 312)));
    if (v13 != NULL) {
        v14 = (struct s_1440e63e0_33 *)sub_14047f650(v13, 0xffffffff);
        if (v14 != NULL) {
            memcpy(local_410, ((char *)((void *)v14)) + 120, 136);
            *(uint32_u *)&local_410[136] = v14->f0x100_32;
            *(uint128_u *)&local_410[140] = *(uint128_u *)(((char *)((void *)v14)) + 260);
            *(uint8_t *)&local_410[156] = v14->f0x114_8;
            *(uint8_t *)&local_278[240] = 1;
        }
    }
    if (*(uint8_t *)&g_14a951981 != 0) {
        v15 = v12;
    } else {
        v16 = (struct s_1440e63e0_34 *)sub_144d9f7c0(v12);
        if (v16 == NULL) {
            v15 = v12;
        } else {
            v16->f0x62c1_8 = v16->f0x62c1_8 | 0x40;
            v15 = a2->f0x9c_32;
        }
    }
    v17 = (struct s_1450bc1b0_1 *)sub_1419540b0(a1->f0x240_32, v15);
    v18 = (struct s_1440e63e0_35 *)sub_144dd79f0(a2->f0x9c_32);
    if (v18 != NULL) {
        v19 = (void *)v18->f0x11e8_64;
        if (v19 != NULL) {
            sub_1450bc1b0(((struct s_140030be0_0 *)(((char *)(v19)) + 16)), v17);
        }
    }
    if (v17 != NULL) {
        sub_145302dc0(local_170, v17);
        v20 = *(uint128_t *)(((char *)((void *)v17)) + 112);
        v21 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v20, v20, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v22 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v21, v21, 1, 3)), 0x4200000042000000, v_fneg32x4(v20)), *(uint128_u *)v8);
        v23 = v_shuffle32x4(v_fmul32x4(v22, *(uint128_u *)(((char *)((void *)v17)) + 64)), 0, 0, 1, 2, 7);
        v24 = v_shuffle32x4(v_fmul32x4(v22, *(uint128_u *)(((char *)((void *)v17)) + 80)), 0, 0, 1, 2, 7);
        v25 = v_shuffle32x4(v_fmul32x4(v22, *(uint128_u *)(((char *)((void *)v17)) + 96)), 0, 0, 1, 2, 7);
        v26 = v_fadd32x4(v_shuffle32x4(v25, v24, 0, 2, 4, 6), v_shuffle32x4(v25, v24, 1, 3, 5, 7));
        v27 = v_fadd32x4(v_shuffle32x4(v23, v24, 0, 2, 4, 6), v_shuffle32x4(v23, v24, 1, 3, 5, 7));
        local_4a8 = v_fadd32x4(v_shuffle32x4(v27, v26, 0, 2, 4, 6), v_shuffle32x4(v27, v26, 1, 3, 5, 7));
        sub_1451b9ca0(local_458, &local_4a8);
    }
    if ((uint8_t)v7 != 0) {
        v28 = a1->f0x1e4_f32;
        if (v28 != 40000.0f) {
            *(ptr_u *)local_148 = (void *)&g_1466e16e8;
            sub_14087ac50(((struct class_1464029b0 *)(local_128)));
            *(ptr_u *)local_148 = (void *)&g_1466e16d8;
            *(uint8_t *)&local_128[176] = 0;
            *(uint32_u *)&local_128[180] = 0x3f800000;
            *(uint8_t *)&local_128[192] = 0;
            *(uint64_u *)&local_128[208] = 0x3f3333333ecccccd;
            *(uint64_u *)&local_128[216] = 0x4234000041a00000;
            *(uint32_u *)&local_148[16] = 0x471c4000;
            sub_1411f2c10(((struct class_1464029b0 *)(local_128)));
            v29 = *(uint64_u *)&g_14a955128;
            *(uint8_t *)&local_128[112] = 0;
            *(uint64_u *)&local_128[136] = v29;
            *(uint64_u *)&local_128[120] = 0;
            *(uint32_u *)&local_128[160] = 0xbf800000;
            *(uint32_u *)&local_128[152] = 0;
            *(uint8_t *)&local_128[176] = 0;
            *(uint8_t *)&local_128[192] = 0;
            sub_14087ac80(((struct class_1466e16d8 *)(local_148)), 1);
            sub_1411f2b40(((struct class_1466e16d8 *)(local_148)), v28);
            *(uint8_t *)&local_128[192] = 1;
            *(uint64_u *)&local_128[208] = 0x3fe000003f800000;
            *(uint64_u *)&local_128[216] = 0x42b4000041a00000;
            *(uint32_u *)&local_410[392] = *(uint32_u *)&local_148[16];
            sub_140792d60(((struct class_1464029b0 *)(local_278)), ((struct s_140792d60_1 *)(local_128)));
            v30 = *(v256_u *)&local_128[132];
            v31 = *(v256_u *)&local_128[176];
            v32 = *(v256_u *)&local_128[192];
            *(v256_u *)&local_278[112] = *(v256_u *)&local_128[112];
            *(v256_u *)&local_278[132] = v30;
            *(v256_u *)&local_278[176] = v31;
            *(v256_u *)&local_278[192] = v32;
        }
    }
    sub_1411f2d00(((struct class_1465f5630 *)(a1)), ((struct s_1411f3b50_1 *)(&local_488)), 1);
    v33 = a2->f0x9c_32;
    if ((uint8_t)sub_144da28f0(v33) != 0) {
        if ((uint8_t)sub_1414e01c0(v3, a1->f0x298_32) != 0) {
            v34 = sub_144ef6280(v33) + 24;
            *(uint8_t *)v34 = *(uint8_t *)v34 | 8;
        }
    }
    local_488 = (uint64_t)&g_1466e5460;
    v35 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_170));
    if (v35 != NULL) {
        sub_1450cb0e0(v35, local_170);
    }
    *(uint64_u *)local_170 = 0;
    v36 = (struct s_1450cb0e0_0 *)local_178;
    if (v36 != NULL) {
        sub_1450cb0e0(v36, &local_178);
    }
    return;
}
