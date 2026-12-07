#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1456c70f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14006bd00.h"
#include "americas/src/sub_story/game/audio/audio_140077fc0.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/system/system_14011de40.h"
#include "americas/src/sub_story/game/system/system_14011e030.h"
#include "americas/src/sub_story/game/scene/scene_140263850.h"
#include "americas/src/sub_story/game/streaming/streaming_14038d0d0.h"
#include "americas/src/sub_story/game/vfx/vfx_14051ab40.h"
#include "americas/src/sub_story/game/stats/stats_1407e3090.h"
#include "americas/src/sub_story/game/renderer/renderer_140ac7c50.h"
#include "americas/src/sub_story/game/task/ai_140c45a50.h"
#include "americas/src/sub_story/game/weapons/weapons_1415093c0.h"
#include "americas/src/sub_story/game/animation/animation_1435e9650.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/system/system_144e9d8c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb6c10.h"
#include "americas/src/sub_story/game/peds/peds_144eb7050.h"
#include "americas/src/sub_story/game/audio/audio_144f85630.h"
#include "americas/src/sub_story/game/task/ai_144fe15b0.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/scene/scene_14509a740.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/task/ai_1453df200.h"
#include "americas/src/sub_story/game/physics/physics_1454432a0.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"
#include "americas/src/sub_story/game/streaming/streaming_1459a9cc0.h"
#include "americas/src/sub_story/game/network/network_145ab69b0.h"

void sub_1456c70f0(void *a1, struct s_1456c70f0_1 *a2)
{
    struct s_1456c72f0_0 *v1;

    sub_140521070(a1, a2);
    v1 = (struct s_1456c72f0_0 *)sub_144e9dbe0(*(uint32_u *)(*(uint64_u *)a1 + 156));
    if (v1 != NULL) {
        sub_1456c72f0(v1, a2->f0xc_32 * 500 + *(uint32_u *)&g_14abbef40);
    }
    sub_140520ed0(a1, 13); return;
}

uint64_t sub_1456c7140(struct s_1456c7140_0 *a1, float a2, uint32_t a3)
{
    struct s_1456c7140_33 *v1;
    uint8_t v2;
    struct s_1407e3090_0 *v3;
    struct s_1456c7140_32 *v4;
    uint32_t v5, v6;
    uint8_t local_58[16];
    uint8_t local_48[32];

    if (a3 == 1) {
        v1 = (struct s_1456c7140_33 *)sub_140ac7e80(sub_14506c3d0(a1->f0x9c_32));
        if (v1 != NULL) {
            v1->f0xa4_32 = as_u32(a2);
            sub_1415093c0(v1, 0x839504cb, 1, 0);
            return VCALL(v1, 2)(v1);
        }
    }
    v2 = a1->f0x30_8;
    v3 = (struct s_1407e3090_0 *)sub_1453df200(v2);
    if (v3 != NULL) {
        v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3));
        v5 = (uint32_t)(((uint64_t)a1 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        *(ptr_u *)local_48 = local_58;
        *(float_u *)local_58 = a2;
        *(uint32_u *)&local_58[4] = a3;
        *(ptr_u *)&local_48[8] = (void *)sub_145ab69b0;
        *(uint32_u *)&local_58[8] = (((uint32_t)v2 & 0x1f) << 17) | v5 | ((v6 << 5) & 0xffc00000);
        *(ptr_u *)&local_48[16] = (void *)sub_1459aa0d0;
        *(uint32_u *)&local_58[12] = 0;
        *(ptr_u *)&local_48[24] = (void *)sub_145955790;
        v3 = (struct s_1407e3090_0 *)sub_1407e3090(v3, a1, 0x3e34681f, local_48);
    }
    return (uint64_t)v3;
}

void sub_1456c7270(struct s_1456c7270_0 *a1, struct s_1456c7270_1 *a2)
{
    uint128_t v1;
    struct s_1456c7270_32 *v2;
    float v3;
    uint32_t v4;

    ((__regs_t (*)(FD_ANYARGS))sub_1456c7380)(a1->f0x8_64, a2, 0,   &v1);
    v2 = (struct s_1456c7270_32 *)a1->f0x10_64;
    v3 = v2->f0x286c_f32;
    if (v3 > as_f32((uint32_t)v1)) {
        v2->f0x286c_f32 = f32_min_x86(v3, as_f32((uint32_t)v1));
        *(uint16_u *)(v2->f0x29a0_64 + 0x3eb4) = 1;
        v4 = a2->f0x9c_32;
        v2->f0x2a74_32 = v4;
        *(uint32_u *)(a1->f0x10_64 + 0x2a60) = v4;
    }
    return;
}

void sub_1456c72f0(struct s_1456c72f0_0 *a1, uint32_t a2)
{
    void *v1;
    struct s_1456c72f0_32 *v2;
    uint8_t v3;

    a1->f0x62_8 = a1->f0x62_8 | 1;
    v1 = (void *)a1 + 200;
    sub_140004b40(v1);
    v2 = (struct s_1456c72f0_32 *)sub_14011de40(a1->f0x14_32, a1->f0x18_64, 0x35d5d599);
    if (v2 == NULL) {
        v2 = (struct s_1456c72f0_32 *)sub_14011e030((void *)a1 + 16);
        v2->f0x74_32 = 0x35d5d599;
        v3 = v2->f0x0_8;
        v2->f0x0_8 = v3 & 0xf9;
        v2->f0x0_8 = (v3 & 8) | (uint8_t)sub_14006bd00(a1, 0xe3a0bac9) | 0x50;
    }
    v2->f0x70_32 = a2;
    sub_144d9dab0(v1); return;
}

__regs_t sub_1456c7380(struct s_1456c74a0_1 *a1, struct s_1456c7380_1 *a2, uint8_t a3)
{
    uint128_t xmm3;
    struct s_144e40a00_0 *v1;
    float v2, v3, v4, v10;
    uint128_t v5, v6, v7, v8, v9, v11;
    uint32_t local_5c;
    uint128_t local_58;
    uint128_t local_48;

    local_5c = 0;
    v1 = (struct s_144e40a00_0 *)sub_1456c74a0(a2, a1, 100.0f, a3, &local_5c, &local_58);
    if ((uint8_t)(uint64_t)v1 != 0) {
        v2 = as_f32(local_5c);
        v3 = (v2 - as_f32((uint32_t)xmm3)) * 0.3f;
        v1 = (struct s_144e40a00_0 *)sub_1450bb780(a2->f0x9c_32);
        if (v1 == NULL) {
            v4 = 0.0f;
        } else {
            ((void (*)(FD_ANYARGS))sub_144e40a00)(v1, &local_48,   &v1);
            v5 = local_48;
            v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
            v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) > 0.25f)) {
                v4 = 0.0f;
            } else {
                v8 = v_shuffle32x4(v_fmul32x4(v5, local_58), 0, 0, 1, 2, 7);
                v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
                v4 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
            }
        }
        v10 = f32_max_x86(0.0f, v4 + as_f32((uint32_t)-(int32_t)(0.0f < v2) & as_u32(v3)));
        v11 = (uint128_t)(uint32_t)-(int32_t)!(v10 <= 0.5f) & (uint128_t)as_u32(v10);
    } else {
        v11 = 0x7f7fffff;
    }
    return __regs(  (uint64_t)v1,   v11);
}

int32_t sub_1456c74a0(struct s_1456c74a0_0 *a1, struct s_1456c74a0_1 *a2, float a3, uint8_t a4, uint64_t a5, uint64_t a6)
{
    struct s_1456c74a0_32 *v1;
    uint32_t v2, v3, v14, v19, v23, v25, v27;
    struct s_1456c74a0_33 *v4;
    float v5, v7, v12, v13, v21, v22, v28, v29, v30, v31;
    struct s_1456c74a0_34 *v6;
    struct s_1456c74a0_35 *v8;
    uint8_t v9;
    int32_t v10, v11;
    uint64_t v15, v16, v18, v24, v26;
    void *v17;
    struct s_1456c74a0_36 *v20;
    uint8_t local_19c[8];
    uint8_t local_194[4];
    uint64_t local_190;
    uint64_t local_188;
    uint64_t local_180;
    uint8_t local_178[180];

    v1 = (struct s_1456c74a0_32 *)sub_144f85630(a2->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_144eb5740(v1->f0x0_16, v1->f0x8_16) == 0) {
        return 0;
    }
    v2 = v1->f0x118_32;
    v3 = (uint32_t)(uint16_t)((int16_t)v2 > 1 ? v2 : 1) - 1;
    v4 = (struct s_1456c74a0_33 *)sub_140c45dd0(a2);
    if (v4 != NULL) {
        if ((v4->f0xc_8 & 1) != 0 && (v4->f0x2b4_8 & 1) != 0) {
            v5 = as_f32(v4->f0x2b0_32);
            for (;;) {
                if ((int32_t)v3 >= (int32_t)sub_144eb6c10(v1)) break;
                v6 = (struct s_1456c74a0_34 *)sub_14509acd0(v1, v3);
                if (v6 == NULL) break;
                v7 = v5 - (float)(int32_t)(uint32_t)v6->f0x1c_8;
                v5 = v7;
                if (0.0f >= v7) break;
                v3 = v3 + 1;
            }
        }
    }
    if (a1->f0x30_8 != 2) {
        sub_144fe3300(a2, local_19c, local_194);
        *(float_u *)local_19c = *(float_u *)local_19c + 0.25f;
    } else if ((uint8_t)(a1->f0xfa_8 - 12) > 2) {
        sub_144fe3300(a2, local_19c, local_194);
        *(float_u *)local_19c = *(float_u *)local_19c + 0.25f;
    } else {
        v8 = (struct s_1456c74a0_35 *)sub_140c45dd0(a1);
        if (v8 == NULL) {
            sub_144fe3300(a2, local_19c, local_194);
            *(float_u *)local_19c = *(float_u *)local_19c + 0.25f;
        } else {
            v9 = v8->f0xc_8;
            sub_144fe3300(a2, local_19c, local_194);
            if ((v9 & 1) == 0) {
                *(float_u *)local_19c = *(float_u *)local_19c + 0.25f;
            }
        }
    }
    *(uint32_u *)&local_178[176] = 0x7f7fffff;
    *(uint16_u *)&local_178[169] = 0;
    *(uint16_u *)local_178 = 0;
    *(uint32_u *)&local_178[160] = 0;
    sub_14038d0d0(local_178, a1, a4);
    *(uint8_t *)local_178 = 1;
    v10 = (uint32_t)sub_144eb6c10(v1);
    v11 = v10 - 1;
    *(uint32_u *)&local_19c[4] = v11;
    if ((int32_t)v3 >= v11) {
        v12 = 0.0f;
        v13 = 0.0f;
    } else {
        v14 = *(uint32_u *)local_19c;
        v15 = *(uint32_u *)&local_19c[4];
        v16 = v3;
        v13 = 0.0f;
        v12 = 0.0f;
        do {
            v17 = (void *)v1 + (v16 << 3);
            v18 = sub_1435ebf50(a2, v1, v3, *(uint32_u *)v17, *(uint32_u *)(v17 + 8), local_178, v14, a6, a5, v13);
            v19 = v18;
            if ((uint8_t)v18 != 0) {
                return v19;
            }
            v20 = (struct s_1456c74a0_36 *)sub_14509acd0(v1, (uint32_t)v16);
            if (v20 == NULL) goto continue_b24;
            v21 = (float)(int32_t)(uint32_t)v20->f0x1c_8;
            v22 = v12 + v21;
            v12 = v22;
            if (v22 >= a3) {
                return v19;
            }
            v13 = v13 + v21;
        continue_b24:
            v16 = v16 + 1;
        } while (v15 != v16);
    }
    if (v10 < 2) {
        return 0;
    }
    v23 = v10 - 2;
    v24 = sub_144eb7050(v1, v23);
    v25 = *(uint32_u *)&local_19c[4];
    local_180 = v24;
    v26 = sub_144eb7050(v1, v25);
    local_188 = v26;
    if (((v24 != 0) & (v26 != 0)) == 0) {
        return 0;
    }
    local_190 = sub_14509acd0(v1, v23);
    if (!(a3 > v12)) {
        return 0;
    }
    v27 = *(uint32_u *)local_19c;
    v28 = 0.0f;
    do {
        if ((uint8_t)sub_1454432a0(*(uint64_u *)&g_14a9e88c0, &local_188, &local_180, &local_190, v24) == 0) {
            return 0;
        }
        if ((uint8_t)sub_1435ebf50(a2, v1, v3, *(uint32_u *)(local_180 + 20), *(uint32_u *)(local_188 + 20), local_178, v27, a6, a5, v13) != 0) {
            return ((uint64_t)&local_180 & 0xffffffffffffff00) | 1;
        }
        v29 = (float)(int32_t)(uint32_t)*(uint8_t *)(local_190 + 28);
        v30 = v28 + v29;
        v28 = v30;
        if (!(20.0f > v30)) {
            return 0;
        }
        v31 = v12 + v29;
        v13 = v13 + v29;
        v12 = v31;
    } while (a3 > v12);
    return 0;
}
