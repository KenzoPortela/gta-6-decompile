#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14032ad40.h"
#include "americas/src/sub_story/game/renderer/renderer_140034cb0.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/task/ai_140140e40.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/system/system_14428ba90.h"
#include "americas/src/sub_story/game/audio/audio_144eecdc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1455229b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145522ec0.h"
#include "americas/src/sub_story/game/physics/physics_14556ce10.h"
#include "americas/src/sub_story/game/scene/scene_14556d350.h"

void sub_14032ad40(struct s_14032ad40_0 *a1)
{
    float v1, v16, v17, v25, v27, v30, v32, v34, v35, v36, v52;
    uint8_t v2, v3, v4, v8, v9, v10, v11, v12, v13, v14, v19, v26, v37, v40, v41, v42, v43, v45, v46,
        v47, v48, v50, v51;
    void *v5, *v7;
    uint64_t v6, v20, v21, v22, v23, v44;
    struct s_14032ad40_32 *v15;
    struct s_14032ad40_33 *v18;
    uint128_t v24, v28, v31, v38;
    bool v29;
    uint32_t v33, v39, v49;
    struct s_1455229b0_0 *v53;

    v1 = a1->f0x184_f32;
    a1->f0x184_64 = 0;
    a1->f0x18c_32 = 0x3f800000;
    v2 = a1->f0x1f1_8 & 0xfe;
    v3 = v2;
    v4 = (a1->f0x1f0_8 & 1) | 0x7e;
    a1->f0x1f1_8 = v2;
    a1->f0x1f0_8 = v4;
    v5 = (void *)a1->f0x8_64;
    v6 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe8d0 << 1) * 3;
    v7 = v5 + v6;
    v8 = *(uint8_t *)(v7 + 24);
    if (v8 != 30) {
        v9 = v8;
    } else {
        v10 = *(uint8_t *)(v7 + 25);
        if (v10 != 30) {
            v9 = v10;
        } else {
            v11 = *(uint8_t *)(v7 + 26);
            if (v11 != 30) {
                v9 = v11;
            } else {
                v12 = *(uint8_t *)(v7 + 27);
                if (v12 != 30) {
                    v9 = v12;
                } else {
                    v13 = *(uint8_t *)(v7 + 28);
                    if (v13 != 30) {
                        v9 = v13;
                    } else {
                        v14 = *(uint8_t *)(v7 + 29);
                        if (v14 == 30) {
                            return;
                        }
                        v9 = v14;
                    }
                }
            }
        }
    }
    v15 = *(ptr_u *)(v5 + ((uint64_t)v9 << 3) + 160);
    if (v15 == NULL) {
        return;
    }
    v16 = f32_min_x86((float)(int32_t)(uint32_t)v15->f0x98_8 + v15->f0xa0_f32, 4.0f);
    a1->f0x184_f32 = v16;
    if ((uint8_t)f32_to_i32_trunc(v1) != (uint8_t)f32_to_i32_trunc(v16)) {
        sub_14556ce10(a1, 1, 1, (a1->f0x1f2_8 & 0x20) >> 5);
        v3 = a1->f0x1f1_8;
    }
    v17 = (float)(int32_t)(uint32_t)v15->f0xa9_8 + v15->f0xac_f32;
    a1->f0x188_f32 = v17;
    v18 = *(ptr_u *)&g_149fe6540;
    v19 = !(2.0f > v17) | ((v3 & 0x60) != 32);
    v20 = v18->f0x70_64;
    v21 = v18->f0x78_64;
    if (v20 == 0) {
        v22 = ((fn_t)v21)(v20);
    } else {
        v22 = ((fn_t)v21)(v20);
    }
    if ((uint8_t)v22 == 0 || v15->f0x20_32 != 1) {
        if (v19 != 0) {
            v23 = __clobbered_rcx;
            v24 = a1->f0x188_32;
            goto L_b22;
        }
        v23 = __clobbered_rcx;
    } else {
        v25 = a1->f0x188_f32;
        v26 = ((1.0f > v25) & (v15->f0xed_8 >> 2)) | v19;
        v23 = (__clobbered_rcx & 0xffffffffffffff00) | v26;
        if (v26 != 0) {
            v24 = (uint128_t)as_u32(v25);
            goto L_b22;
        }
    }
    if ((v15->f0xec_8 & 6) == 0) {
        v23 = (v15->f0x20_32 & 0xfffffffe) == 2;
        v27 = *(float_u *)(g_146166210 + (v23 << 2));
    } else {
        v27 = 0.6666667f;
    }
    v28 = sub_14429cca0();
    v24 = insert128(v28, as_u32(f32_fma(v27, as_f32((uint32_t)v28), a1->f0x188_f32)), 0, 32);
L_b22:
    v29 = (int8_t)a1->f0x1c6_8 <= (int8_t)(a1->f0xd4_32 == 0 ? (uint32_t)70 : 95);
    v30 = f32_min_x86(as_f32((uint32_t)v24), *(float_u *)(g_146166218 + ((uint64_t)v29 << 2)));
    v31 = insert128(v24, as_u32(v30), 0, 32);
    a1->f0x188_f32 = v30;
    if (v30 > 1.5f) {
        v32 = 2.0f - v30;
        v33 = (uint32_t)~(int32_t)-(int32_t)(v32 < 0.0f) & as_u32(f32_min_x86(1.0f, v32));
        if (!v29 && v15->f0x20_32 == 3) {
            v34 = (float)(int32_t)(uint32_t)*(uint16_u *)(*(uint64_u *)a1->f0x8_64 + 136) + 10.0f;
            v35 = f32_fma(-v34, 0.75f, v15->f0x80_f32) / (v34 * -0.25f) + 1.0f;
            v33 = v_select32x4(insert128(0x3f400000, (uint32_t)-(int32_t)(v35 < 0.1f), 0, 32), u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v35)), 0, 32));
        }
        a1->f0x18c_32 = v33;
    }
    v36 = a1->f0x184_f32;
    v37 = v15->f0xe8_8;
    v38 = v_fcmp_olt32x4((uint128_t)as_u32(v36), 0x40400000);
    v39 = (uint32_t)v_fcmp_olt32x4(v31, 0x40000000) | (uint32_t)v38;
    v40 = 2.0f > v36;
    v41 = a1->f0x1f0_8 & 0x73;
    v42 = (uint8_t)((uint32_t)v_fcmp_olt32x4(0x3fc00000, v31) & (uint32_t)v_fcmp_olt32x4(0x3f800000, (uint128_t)as_u32(v36)) & v37) << 7;
    v43 = (((uint8_t)v39 & 1) << 3) | (v40 << 2) | v41 | v42;
    a1->f0x1f0_8 = v43;
    if ((v37 & 9) != 0) {
        v44 = ((uint64_t)v39 & 0xffffffffffffff00) | v43;
        v45 = 1.0f > v36;
    } else {
        v46 = v43 & 0xfb;
        v44 = ((uint64_t)v39 & 0xffffffffffffff00) | v46;
        a1->f0x1f0_8 = v46;
        if (((v37 & 2) != 0 || (v37 & 4) != 0) && !v29 && v15->f0x20_32 == 3) {
            v47 = 16;
            v45 = 0;
            goto L_b38;
        }
        v48 = v41 | v42;
        a1->f0x1f0_8 = v48;
        v44 = (uint32_t)((__clobbered_r9 & 0xffffffffffffff00) | v48);
        v45 = 0;
    }
    v49 = v15->f0x20_32;
    if (((uint8_t)v44 & 8) != 0 || v49 != 1) {
        v47 = v49 != 3 ? (uint32_t)((uint8_t)(v44 << 1) & 0x10) : 16;
    } else {
        a1->f0x188_32 = 0x40000000;
        v31 = 0x40000000;
        v47 = 0;
    }
L_b38:
    v50 = (((uint8_t)(v_fcmp_olt32x4(v31, 0x40000000) | v38) & 1) << 6) | ((v40 << 5) | ((uint8_t)v44 & 0x8f) | v47);
    v51 = ((uint8_t)v44 & 0xc) != 0 ? (uint32_t)v50 : (uint32_t)(v50 & 0xf1);
    a1->f0x1f0_8 = v51;
    if (v45 != 0) {
        a1->f0x1f1_8 = a1->f0x1f1_8 | 1;
    }
    if ((~v51 & 0x48) == 0) {
        v52 = v36;
    } else {
        v53 = (struct s_1455229b0_0 *)a1->f0xd8_64;
        if (v53 == NULL) {
            v52 = v36;
        } else {
            sub_1455229b0(v53);
            sub_145522ec0(a1->f0xd8_64);
            sub_14556d350(a1->f0xd8_64);
            sub_14556ce10(a1, 1, 1, (a1->f0x1f2_8 & 0x20) >> 5);
            v31 = a1->f0x188_32;
            v52 = a1->f0x184_f32;
        }
    }
    if (!(as_f32((uint32_t)v31) >= 2.0f) || !(v52 >= 3.0f)) {
        return;
    }
    if ((uint8_t)sub_144eed040(a1) == 0) {
        return;
    }
    a1->f0x1f3_8 = a1->f0x1f3_8 | 1;
    return;
}
