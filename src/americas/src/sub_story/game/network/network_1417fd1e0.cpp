#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1417fd1e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bdef0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/network/network_1402895d0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/text/text_1403dd5e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"
#include "americas/src/sub_story/game/network/network_1417fd890.h"
#include "americas/src/sub_story/game/task/ai_144997250.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/renderer/renderer_144f46d60.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/scene/scene_145148c90.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/task/ai_14524fbe0.h"
#include "americas/src/sub_story/game/peds/peds_145299740.h"
#include "americas/src/sub_story/game/task/ai_1452fe1d0.h"

int32_t class_1466ab240::vf28(uint64_t a2, uint64_t a3, uint128_t a4)
{
    struct s_1417fd1e0_32 *v1, *v13;
    uint8_t v2, v4, v10, v11, v17;
    uint64_t v3, v20, v27, v31;
    uint128_t v5, v6;
    float v7, v8;
    struct s_1417fd1e0_38 *v9;
    uint32_t v12, v14, v21, v22, v23, v25, v28, v29, v33, v34;
    struct s_1417fd1e0_33 *v15;
    bool v16;
    struct s_1417fd1e0_34 *v18;
    struct s_1417fd1e0_35 *v19;
    struct s_1417fd1e0_36 *v24;
    struct s_1417fd1e0_37 *v26;
    struct s_1402895d0_0 *v30;
    void *v32;
    uint128_t local_118;
    uint8_t local_108[16];
    uint8_t local_f8[16];
    uint8_t local_e8[16];
    uint8_t local_98[64];

    v1 = (struct s_1417fd1e0_32 *)this->f0x10_64;
    v2 = this->f0x4e1_8;
    if (v2 == 1) {
        v3 = sub_144dd0bd0(this->f0x1f0_32);
        if (v3 == 0) {
            return 1;
        }
        if (*(uint8_t *)(v3 + 48) != 2) {
            return 1;
        }
        v4 = (uint8_t)(*(uint8_t *)(v3 + 250) - 9) < 3;
        sub_1452fe1d0(((struct class_1463ca1c0 *)(this)), local_e8);
        v5 = *(uint128_t *)local_e8;
    } else {
        v5 = *(uint128_t *)(((char *)((void *)this)) + 528);
        v4 = 0;
    }
    ((void (*)(FD_ANYARGS))sub_144f46f40)(v5, v_shuffle32x4(v5, v5, 1, 1, 3, 3), __noarg, a4,   &v6);
    v7 = as_f32((uint32_t)v6) + 10.0f;
    v8 = as_f32((uint32_t)v_shuffle64x2(v5, v5, 1, 2));
    this->f0x430_8 = v8 >= v7;
    if (v2 != 0) {
        if ((v4 & (this->f0x448_f32 > 0.0f)) != 1) {
            if (!(v8 >= v7)) {
                return 1;
            }
        } else {
            this->f0x430_8 = 1;
        }
        v9 = (struct s_1417fd1e0_38 *)sub_144eb3750(v1->f0x9c_32);
        if (v9 == NULL) {
            return 1;
        }
        if ((uint8_t)sub_144e52850(v9->f0x9c_32) == 0) {
            return 1;
        }
        sub_14499dc60(this, v1);
        sub_14499e820(this, local_e8);
    }
    v10 = 1;
    v11 = (uint8_t)class_1461f7650__vf144((struct class_1461f7650 *)v1, 1);
    v12 = this->f0x3f4_32 & 0xffffffef;
    this->f0x3f4_16 = ((uint32_t)v11 << 4) | v12;
    if (v11 == 0) {
        v10 = 0;
    } else {
        v13 = (struct s_1417fd1e0_32 *)this->f0x10_64;
        local_118 = *(uint128_t *)(((char *)((void *)this)) + 528);
        if ((uint8_t)sub_1403dd700(v13, &local_118, ((uint64_t)v12 & 0xffffffffffffff00) | 1) != 0) {
            v10 = (v1->f0xb4_32 & 0x3e) == 52;
        }
    }
    v14 = v1->f0x9c_32;
    v15 = (struct s_1417fd1e0_33 *)sub_144fe39f0(v14);
    v16 = v15 == NULL;
    if (v16) {
        v17 = 0;
    } else {
        v18 = (struct s_1417fd1e0_34 *)sub_144eb7510(((struct class_146628a10 *)(v15->f0x78_64)), 528);
        if (v18 != NULL) {
            v17 = (int32_t)(v18->f0xd0_32 << 7) > 100663295;
        } else {
            v17 = 0;
        }
    }
    v19 = (struct s_1417fd1e0_35 *)sub_145299740(v14);
    if (v17 != 0 || v11 != 1) {
        if ((this->f0x298_16 & 0x42) == 2) goto L_b13;
        v20 = ((uint64_t)(sub_145148c90(v14)));
        if (v20 == 0) goto L_b13;
        sub_1417fd890(v1, ((struct s_1417fd890_1 *)(local_e8)));
        *(uint32_u *)&local_e8[8] = 0xbf800000;
        *(uint32_u *)local_e8 = 0x3f800000;
        *(uint128_t *)local_f8 = 0;
        sub_1417fd690(((struct s_1400ff5d0_33 *)(v20 + 32)), local_98, v1, ((uint64_t)(local_e8)), ((uint64_t)(local_f8)), ((uint64_t)(local_108)));
        if (*(float_u *)&local_f8[8] > 0.3f && (this->f0x143_8 & 1) == 0) {
            v10 = 1;
            if (v19 == NULL) goto L_b13;
            v21 = v19->f0x10_32;
            if ((v21 >> 9) & 1) goto L_b13;
            v22 = v21 | 0x200;
            goto L_b56;
        }
    }
    if (v19 != NULL) {
        v23 = v19->f0x10_32;
        if (!((v23 >> 9) & 1)) goto L_b13;
        v22 = v23 & 0xfffffdff;
    L_b56:
        v19->f0x10_32 = v22;
        if ((v19->f0x28_64 | v19->f0x18_64) != 0) {
            ((fn_t)v19->f0x30_64)(((char *)((void *)v19)) + 24, 9);
        }
    }
L_b13:
    if (!v16) {
        v24 = (struct s_1417fd1e0_36 *)sub_144eb7510(((struct class_146628a10 *)(v15->f0x78_64)), 527);
        if (v24 != NULL && (v24->f0xd0_32 & 0x1fc0000) == 0xc0000) {
            v25 = v1->f0x9c_32;
            v26 = (struct s_1417fd1e0_37 *)sub_144db7a10(v25);
            if (v26 != NULL && (v26->f0x224_8 & 1) == 0) {
                v27 = v25;
                goto L_b19;
            }
            if (v19 == NULL) goto L_b43;
            v28 = v19->f0x10_32;
            if ((v28 >> 10) & 1) goto L_b43;
            v19->f0x10_32 = v28 | 0x400;
            if ((v19->f0x28_64 | v19->f0x18_64) == 0) goto L_b43;
            ((fn_t)v19->f0x30_64)(((char *)((void *)v19)) + 24, 10);
            goto L_b43;
        }
    }
    if (v19 != NULL) {
        v29 = v19->f0x10_32;
        if ((v29 >> 10) & 1) {
            v19->f0x10_32 = v29 & 0xfffffbff;
            if ((v19->f0x28_64 | v19->f0x18_64) != 0) {
                ((fn_t)v19->f0x30_64)(((char *)((void *)v19)) + 24, 10);
            }
        }
    }
    if (v10 == 0) {
        v27 = v1->f0x9c_32;
    L_b19:
        sub_14524fbe0(((struct s_140188910_0 *)(sub_144fe39f0(v27))), 1);
        if ((this->f0x143_8 & 1) != 0) goto L_b22;
        if ((uint8_t)class_1461f7650__vf144((struct class_1461f7650 *)v1, 1) == 0) goto L_b22;
        sub_1451ba470(((struct s_1402895d0_0 *)(sub_144da0df0(v1->f0x9c_32))));
        goto L_b22;
    }
L_b43:
    v30 = (struct s_1402895d0_0 *)sub_144da0df0(v1->f0x9c_32);
    sub_1402895d0(v30);
    sub_1403dd6f0(v30);
L_b22:
    v31 = ((uint64_t)(sub_145299740(v1->f0x9c_32)));
    if (v31 == 0) {
        v32 = ((char *)((void *)this)) + 608;
    } else {
        v32 = (void *)(v31 + 556);
    }
    v33 = *(uint32_u *)v32;
    if (v33 != this->f0x260_32) {
        this->f0x260_32 = v33;
        v34 = 0;
    } else {
        v34 = 0;
    }
    return v34;
}

void sub_1417fd690(struct s_1417fd830_0 *a1, void *a2, struct s_1402c9ef0_0 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2, *v4;
    v256_t v3;
    uint128_t v5, v6, v7, v8, v9;
    uint64_t v10;
    uint128_t local_158;
    uint8_t local_148[256];

    v1 = (void *)a6;
    v2 = (void *)a5;
    *(uint64_u *)local_148 = 0x3f800000;
    *(uint64_u *)&local_148[8] = 0;
    *(uint64_u *)&local_148[16] = 0x3f80000000000000;
    *(uint64_u *)&local_148[24] = 0;
    *(uint64_u *)&local_148[32] = 0;
    *(uint64_u *)&local_148[40] = 0x3f800000;
    *(v256_u *)&local_148[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[48] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[108] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_148[140] = 1;
    *(uint8_t *)&local_148[142] = 0;
    *(v256_u *)&local_148[144] = v256(0, 0, 0, 0);
    *(ptr_u *)&local_148[176] = ((char *)((void *)a1)) + 448;
    *(ptr_u *)&local_148[184] = ((char *)((void *)a1)) + 480;
    *(uint64_u *)&local_148[192] = 0;
    *(uint128_t *)&local_148[240] = 0;
    *(uint128_t *)&local_148[208] = 0;
    *(uint32_u *)&local_148[224] = 0;
    sub_1417fd830(a1, a3, a4, ((struct s_1402c9ef0_1 *)(local_148)));
    v3 = *(v256_u *)local_148;
    *(v256_u *)(((char *)(a2)) + 32) = *(v256_u *)&local_148[32];
    *(v256_u *)a2 = v3;
    v4 = ((char *)(a2)) + 48;
    v5 = *(uint128_t *)v4;
    v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    sub_1402ca2a0(&local_158, a3);
    v7 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v5), local_158);
    v8 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v9 = v_fround_rtz32x4(v_fmul32x4(v7, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v8), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v8, v8)));
    v10 = v_truncsats32to16x4(v_ftosi_rtz32x4(v9));
    *(uint128_t *)v4 = v_shuffle32x4(v_shuffle32x4(v7, v_fmuladd32x4(v_fneg32x4(v9), u128(0x4200000042000000, 0x4200000042000000), v7), 4, 5, 2, 3), ((uint128_t)v10 << 64) | v10, 0, 1, 2, 4);
    *(uint128_t *)v2 = *(uint128_t *)&local_148[64];
    *(uint128_t *)v1 = *(uint128_t *)&local_148[80];
    return;
}

void sub_1417fd830(struct s_1417fd830_0 *a1, struct s_1402c9ef0_0 *a2, uint64_t a3, struct s_1402c9ef0_1 *a4)
{
    uint128_t local_38;

    local_38 = *(uint128_t *)(((char *)((void *)a1)) + 688);
    sub_1402c9ef0(a2, a4, a1->f0x2a8_32, &local_38);
    sub_1402c9600(a1, a2, ((void *)(a3)), a4); return;
}
