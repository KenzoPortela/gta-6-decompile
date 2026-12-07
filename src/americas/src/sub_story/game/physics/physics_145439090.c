#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145439090.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/audio/audio_1400955c0.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"
#include "americas/src/sub_story/game/physics/physics_140831c50.h"
#include "americas/src/sub_story/game/audio/audio_1409b3860.h"
#include "americas/src/sub_story/game/physics/physics_14489c730.h"
#include "americas/src/sub_story/game/physics/physics_14489cb10.h"
#include "americas/src/sub_story/game/physics/physics_14489d160.h"
#include "americas/src/sub_story/game/physics/physics_14489e230.h"
#include "americas/src/sub_story/game/physics/physics_14489f230.h"
#include "americas/src/sub_story/game/peds/peds_145033d30.h"
#include "americas/src/sub_story/game/physics/physics_14507cd50.h"
#include "americas/src/sub_story/game/physics/physics_14543ced0.h"
#include "americas/src/sub_story/game/renderer/renderer_1456e4220.h"

void sub_145439090(struct s_1454390f0_0 *a1, uint8_t a2, float a3, uint64_t a4)
{
    uint128_t v1, v2, v3, v4, v5, v6;
    uint128_t local_28;
    uint128_t local_18;

    v1 = (uint128_t)as_u32(a3);
    v2 = (uint128_t)as_u32((float)(int32_t)(uint32_t)a2);
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = rcpps(v3);
    v5 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v4, v3, u128(0xbf800000bf800000, 0xbf800000bf800000))), v4, v4), v_shuffle32x4(v1, v1, 0, 0, 0, 0));
    v6 = rcpps(v5);
    local_18 = v5;
    local_28 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v6, v5, u128(0xbf800000bf800000, 0xbf800000bf800000))), v6, v6);
    sub_1454390f0(a1, &local_28, &local_18, u128(0x3f8000003f800000, 0x3f8000003f800000));
    return;
}

void sub_1454390f0(struct s_1454390f0_0 *a1, void *a2, void *a3, uint128_t a4)
{
    uint8_t v1, v9, v17;
    struct s_1454390f0_32 *v2, *v12;
    struct s_1454390f0_33 *v3, *v13;
    int32_t v4;
    struct s_1454390f0_37 *v5;
    void *v6;
    uint32_t v7, v32;
    uint64_t v8, v19, v20, v23, v24;
    struct s_1454390f0_38 *v10;
    struct s_1454390f0_39 *v11;
    struct s_1454390f0_34 *v14;
    struct s_1454390f0_35 *v15;
    struct s_1454390f0_36 *v16, *v18, *v21, *v22, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v33;
    uint64_t local_2b0;
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a1->f0x5a_8;
    if (v1 > 2) {
        v2 = (struct s_1454390f0_32 *)a1->f0x0_64;
        if (v1 == 3) {
            if (v2 == NULL) goto L_b9;
            v3 = (struct s_1454390f0_33 *)v2->f0x20_64;
            if (v3 == NULL || (v3->f0x26e_8 & 0xc) == 0) goto L_b9;
            sub_1409b3a80(a1);
            a4 = __clobbered_xmm3;
            goto L_b9;
        }
        v4 = v2->f0x24_32;
        if (v4 < 1) goto L_b9;
        local_2b0 = v2->f0x28_64;
        v5 = (struct s_1454390f0_37 *)sub_145033d30();
        v6 = (void *)v5->f0x8_64;
        v7 = v5->f0x14_32;
        v8 = 0;
        v9 = 0;
        do {
            v10 = (struct s_1454390f0_38 *)sub_14507deb0(*(uint64_u *)(v6 + *(uint16_u *)(local_2b0 + (v8 << 1)) * v7 + 56));
            if (v10 == NULL) goto continue_b33;
            v11 = (struct s_1454390f0_39 *)v10->f0x20_64;
            if (v11 != NULL) {
                v9 = v9 | ((v11->f0x26e_8 & 0xc) != 0);
            }
        continue_b33:
            v8 = v8 + 1;
        } while ((uint64_t)v4 != v8);
    } else {
        v12 = (struct s_1454390f0_32 *)a1->f0x0_64;
        if (v12 == NULL) {
            v9 = 0;
        } else {
            v13 = (struct s_1454390f0_33 *)v12->f0x20_64;
            if (v13 == NULL) {
                v9 = 0;
            } else {
                v9 = (v13->f0x26e_8 & 0xc) != 0;
            }
        }
        v14 = (struct s_1454390f0_34 *)a1->f0x8_64;
        if (v14 != NULL) {
            v15 = (struct s_1454390f0_35 *)v14->f0x20_64;
            if (v15 != NULL) {
                if (((((v15->f0x26e_8 & 0xc) != 0) | v9) & 1) == 0) goto L_b9;
                sub_1409b3a80(a1);
                a4 = __clobbered_xmm3;
                goto L_b9;
            }
        }
    }
    if ((v9 & 1) != 0) {
        sub_1409b3a80(a1);
        a4 = __clobbered_xmm3;
    }
L_b9:
    v16 = (struct s_1454390f0_36 *)a1->f0x48_64;
    if (v16 == NULL) {
        return;
    }
    v17 = a1->f0x5b_8;
    if (v17 > 21) {
        return;
    }
    switch ((uint64_t)v17) {
    case 0:
        v16->f0x0_64 = 0;
        v16->f0x18_64 = 0;
        v16->f0x20_32 = 0;
        local_68 = *(uint128_t *)a3;
        local_78 = *(uint128_t *)a2;
        sub_14543ced0(v16, a1, &local_78, &local_68);
        break;
    case 1:
        local_88 = *(uint128_t *)a3;
        local_98 = *(uint128_t *)a2;
        sub_1456e4220(v16, a1, &local_98, &local_88);
        break;
    case 2:
        *(uint128_t *)v16 = 0;
        v18 = (struct s_1454390f0_36 *)a1->f0x48_64;
        local_a8 = *(uint128_t *)a3;
        local_b8 = *(uint128_t *)a2;
        sub_1409b3c40(v18, a1, &local_b8, &local_a8);
        break;
    case 3:
        *(uint128_t *)v16 = 0;
        v19 = a1->f0x48_64;
        local_c8 = *(uint128_t *)a3;
        local_d8 = *(uint128_t *)a2;
        sub_1409b7b10(v19, a1, &local_d8, &local_c8);
        break;
    case 4:
        local_e8 = *(uint128_t *)a3;
        local_f8 = *(uint128_t *)a2;
        sub_14489daa0(v16, a1, &local_f8, &local_e8);
        break;
    case 5:
        *(uint128_t *)v16 = 0;
        v20 = a1->f0x48_64;
        local_108 = *(uint128_t *)a3;
        local_118 = *(uint128_t *)a2;
        sub_1409b38a0(v20, a1, &local_118, &local_108);
        break;
    case 6:
        *(uint128_t *)v16 = 0;
        v21 = (struct s_1454390f0_36 *)a1->f0x48_64;
        local_128 = *(uint128_t *)a3;
        local_138 = *(uint128_t *)a2;
        sub_1409b3a40(v21, a1, &local_138, &local_128);
        break;
    case 7:
        local_148 = *(uint128_t *)a3;
        local_158 = *(uint128_t *)a2;
        sub_14489d970(v16, a1, &local_158, &local_148);
        break;
    case 8:
        *(uint128_t *)v16 = 0;
        v22 = (struct s_1454390f0_36 *)a1->f0x48_64;
        local_168 = *(uint128_t *)a3;
        local_178 = *(uint128_t *)a2;
        sub_14489df00(v22, a1, &local_178, &local_168);
        break;
    case 9:
        *(uint128_t *)v16 = 0;
        v23 = a1->f0x48_64;
        local_188 = *(uint128_t *)a3;
        local_198 = *(uint128_t *)a2;
        sub_1409b3a00(v23, a1, &local_198, &local_188);
        break;
    case 10:
        local_1a8 = *(uint128_t *)a3;
        local_1b8 = *(uint128_t *)a2;
        sub_14489d070(v16, a1, &local_1b8, &local_1a8);
        break;
    case 11:
        *(uint128_t *)v16 = 0;
        v24 = a1->f0x48_64;
        local_1c8 = *(uint128_t *)a3;
        local_1d8 = *(uint128_t *)a2;
        sub_1448a0bf0(v24, a1, &local_1d8, &local_1c8);
        break;
    case 12:
        local_1e8 = *(uint128_t *)a3;
        local_1f8 = *(uint128_t *)a2;
        sub_1409b3c00(v16, a1, &local_1f8, &local_1e8);
        break;
    case 13:
        *(uint128_t *)v16 = 0;
        v25 = (struct s_1454390f0_36 *)a1->f0x48_64;
        local_208 = *(uint128_t *)a3;
        local_218 = *(uint128_t *)a2;
        sub_1409b3860(v25, a1, &local_218, &local_208);
        break;
    case 14:
        *(uint128_t *)v16 = 0;
        v26 = (struct s_1454390f0_36 *)a1->f0x48_64;
        local_228 = *(uint128_t *)a3;
        local_238 = *(uint128_t *)a2;
        sub_1409c2210(v26, a1, &local_238, &local_228);
        break;
    case 15:
        *(v256_u *)((void *)v16 + 48) = v256(0, 0, 0, 0);
        *(v256_u *)&v16->f0x20_32 = v256(0, 0, 0, 0);
        *(v256_u *)v16 = v256(0, 0, 0, 0);
        v27 = (struct s_1454390f0_36 *)a1->f0x48_64;
        local_248 = *(uint128_t *)a3;
        ((void (*)(FD_ANYARGS))sub_1409b38e0)(v27, a1, &local_248, g_146767ea8);
        break;
    case 16:
        *(uint128_t *)v16 = 0;
        v28 = (struct s_1454390f0_36 *)a1->f0x48_64;
        local_258 = *(uint128_t *)a3;
        local_268 = *(uint128_t *)a2;
        sub_14489f0a0(v28, a1, &local_268, &local_258);
        break;
    case 17:
        *(v256_u *)v16 = v256(0, 0, 0, 0);
        v29 = (struct s_1454390f0_36 *)a1->f0x48_64;
        local_278 = *(uint128_t *)a3;
        local_288 = *(uint128_t *)a2;
        sub_14489c730(v29, a1, &local_288, &local_278);
        break;
    case 18:
        *(v256_u *)v16 = v256(0, 0, 0, 0);
        *(v256_u *)&v16->f0x20_32 = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v16 + 128) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v16 + 96) = v256(0, 0, 0, 0);
        *(v256_u *)&v16->f0x40_32 = v256(0, 0, 0, 0);
        *(uint64_u *)((void *)v16 + 16) = 0x3f800000;
        v16->f0x18_64 = 0;
        v16->f0x20_64 = 0x3f80000000000000;
        *(uint64_u *)((void *)v16 + 40) = 0;
        *(uint64_u *)((void *)v16 + 48) = 0;
        v16->f0x38_64 = 0x3f800000;
        v30 = (struct s_1454390f0_36 *)a1->f0x48_64;
        local_58 = *(uint128_t *)a3;
        sub_1409b6e70(v30, a1, &local_58, a4);
        break;
    case 19:
        *(v256_u *)((void *)v16 + 16) = v256(0, 0, 0, 0);
        *(v256_u *)v16 = v256(0, 0, 0, 0);
        v31 = (struct s_1454390f0_36 *)a1->f0x48_64;
        v31->f0x14_32 = *(uint32_u *)a2;
        ((void (*)(FD_ANYARGS))sub_1409b7b80)(v31, a1, 0, g_146767ea8); return;
    case 20:
        *(v256_u *)((void *)v16 + 16) = v256(0, 0, 0, 0);
        *(v256_u *)v16 = v256(0, 0, 0, 0);
        v32 = *(uint32_u *)a2;
        v33 = (struct s_1454390f0_36 *)a1->f0x48_64;
        v33->f0x28_32 = *(uint32_u *)a3;
        v33->f0x2c_32 = v32;
        ((void (*)(FD_ANYARGS))sub_1409b3940)(v33, *(uint64_u *)(a1->f0x0_64 + 32), 0, g_146767ea8); return;
    case 21:
        v16->f0x0_8 = 0;
        v16->f0x20_64 = 0;
        *(uint128_u *)((void *)v16 + 8) = 0;
        v16->f0x18_32 = 0;
        v16->f0x40_32 = 0;
        v16->f0x38_64 = 0;
        local_298 = *(uint128_t *)a3;
        local_2a8 = *(uint128_t *)a2;
        sub_1409bf680(v16, a1, &local_2a8, &local_298);
        break;
    default:
        __unreachable();
    }
    return;
}
