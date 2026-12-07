#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140039c50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/audio/audio_1405b67e0.h"
#include "americas/src/sub_story/game/task/ai_141736b20.h"
#include "americas/src/sub_story/game/peds/peds_144da2350.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/audio/audio_144e54970.h"
#include "americas/src/sub_story/game/physics/physics_144f56f90.h"
#include "americas/src/sub_story/game/animation/animation_145553500.h"
#include "americas/src/sub_story/game/audio/audio_1455b0410.h"
#include "americas/src/sub_story/game/audio/audio_1455b0420.h"

void class_14646d8b0::sub_140039c50(struct s_140039c50_1 *a2, struct class_1462e68f0 *a3)
{
    uint128_t v1, v32, v34, v39, v40;
    uint32_t v2, v3, v7, v9, v12, v15, v16, v17, v24, v27, v28, v31, v33, v36, v38;
    uint8_t v4, v5, v8, v10, v11, v20;
    struct s_140039c50_32 *v6;
    uint64_t v13, v19, v21, v22, v23, v41, v43;
    struct s_140039c50_33 *v14;
    struct s_140039c50_34 *v18;
    struct s_140039c50_41 *v25;
    uint16_t v26;
    struct s_140039c50_38 *v29;
    struct s_140039c50_39 *v30;
    struct s_140039c50_42 *v35;
    struct s_140039c50_44 *v37;
    struct s_140039c50_46 *v42;
    uint8_t local_48[24];

    a2->f0x0_f32 = (float)(int32_t)(((uint32_t)this->f0x123_8 >> 2) & 1);
    a2->f0x4_32 = 0;
    if ((this->f0x125_8 & 0x10) != 0) {
        v1 = 0;
    } else {
        v2 = this->f0xc4_32;
        v1 = sub_144e552d0((uint8_t)v2);
    }
    a2->f0x8_32 = v1;
    a2->f0x14_32 = this->f0xc0_32;
    if (a3 == NULL) {
        v3 = 0x1ffff;
        v4 = *(uint8_t *)48;
    } else {
        v5 = a3->f0x30_8;
        v6 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v5 << 3))));
        v7 = (uint32_t)(((uint64_t)a3 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
        v3 = (((uint32_t)v5 & 0x1f) << 17) | v7 | ((*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) << 5) & 0xffc00000);
        v4 = v5;
    }
    a2->f0x18_32 = v3;
    if (v4 != 4) {
        v8 = 0;
    } else {
        v9 = ((uint32_t)a3->f0x96_16 & 0xf) - 1;
        v8 = (uint16_t)v9 < 2;
    }
    a2->f0x24_32 = v8;
    a2->f0x34_32 = (uint32_t)this->f0x130_16 & 0x1fff;
    a2->f0x38_64 = 0xffffffffffffffff;
    a2->f0x40_32 = 0xffffffff;
    a2->f0x30_32 = 0;
    a2->f0xc_64 = 0;
    a2->f0x28_32 = ((this->f0x124_32 >> 3) & 1) + ((uint64_t)(((uint32_t)a3->f0x32_16 >> 14) & 1) << 1);
    v10 = this->f0x126_8;
    if ((v10 & 0x40) == 0) {
        v11 = v10;
    } else {
        v12 = this->f0x104_32;
        if (v12 == 0) {
            v11 = v10;
        } else {
            v13 = ((uint64_t (*)(FD_ANYARGS))sub_1405b67e0)(v12, 14);
            if (v13 != 0) {
                return;
            }
            v11 = this->f0x126_8;
        }
    }
    if ((v11 & 4) != 0) {
        v14 = (struct s_140039c50_33 *)sub_144f56f90(this);
        v15 = v14->f0x680_32;
        v16 = v15 == -1 ? 0 : v15;
        v17 = v16 >= (uint32_t)sub_145553500() << 1 ? 0 : v16;
        v18 = (struct s_140039c50_34 *)sub_1455b0410(v17);
        v19 = *(uint64_u *)&g_14a943aa0;
        a2->f0x30_32 = (uint32_t)((*(uint64_u *)(v18->f0x28_64 + 24) - v19) >> 5);
        a2->f0xc_32 = (uint32_t)((*(uint64_u *)(*(uint64_u *)(((char *)(sub_1455b0420(v17))) + 40) + 24) - v19) >> 5);
        a2->f0x10_32 = v14->f0x8ac_32 & 0xffffff;
        return;
    }
    v20 = this->f0x138_8;
    if (v20 > 8) {
        if (v20 == 9) {
            v21 = this->f0x150_64;
            if (v21 == 0) {
                v22 = 0xffffffff;
            } else {
                v22 = ((uint64_t)(sub_144da2350(sub_144da8e10(((void *)(v21))))));
            }
            a2->f0x38_32 = v22;
            v23 = this->f0x158_64;
            if (v23 == 0) {
                v24 = 0xffffffff;
            } else {
                v24 = (uint32_t)sub_144da2350(sub_144da8e10(((void *)(v23))));
            }
            a2->f0x3c_32 = v24;
            return;
        }
        if (v20 != 27) goto L_140039dc2;
    } else {
        if (v20 == 0) {
            v25 = (struct s_140039c50_41 *)this->vt->vf38(this);
            if (v25 == NULL) {
                return;
            }
            if (v25->f0x3a7_8 != 1) {
                v26 = v25->f0x370_32;
                v27 = (uint32_t)v25->f0x3a6_8 << 29;
            } else {
                v28 = v25->f0x39c_32;
                v26 = ((uint32_t)f32_to_i64_trunc((float)(int32_t)((v28 >> 16) & 0xff) * 0.121568635f) << 11) | (((uint32_t)f32_to_i64_trunc((float)(int32_t)((v28 >> 8) & 0xff) * 0.121568635f) << 6) | (uint32_t)f32_to_i64_trunc((float)(int32_t)(v28 & 0xff) * 0.24705884f));
                v27 = 0;
            }
            a2->f0x34_32 = a2->f0x34_32 | (((uint32_t)v26 << 13) | v27);
            return;
        }
        if (v20 != 6) goto L_140039dc2;
    }
    if ((this->f0x2d0_8 & 8) != 0 || (this->f0x33c_8 & 0x40) != 0) {
        v29 = (struct s_140039c50_38 *)this->f0x320_64;
        if (v29 != NULL) {
            sub_141736b20(((struct s_140064f50_2 *)(local_48)), v29->f0x8c_32);
            v30 = ((struct s_140039c50_39 *)(*(ptr_u *)local_48));
            if (v30 == NULL) {
                v31 = *(uint32_u *)&g_148770140;
                v32 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            } else {
                v33 = v30->f0x38_32;
                v34 = (uint128_t)as_u32(1.0f / (float)(int32_t)(uint32_t)(uint16_t)((uint16_t)(v33 >> 16) <= (uint16_t)v33 ? v33 : v33 >> 16));
                v31 = (*(uint64_u *)(v30->f0x28_64 + 24) - *(uint64_u *)&g_14a943aa8) >> 5;
                v32 = v_fmul32x4(v_sitof32x4(v_zext16to32x4((uint64_t)v33)), v_shuffle32x4(v34, v34, 0, 0, 0, 0));
            }
            a2->f0x30_32 = v31;
            v35 = ((struct s_140039c50_42 *)(*(ptr_u *)&local_48[8]));
            if (v35 == NULL) {
                v36 = *(uint32_u *)&g_148770144;
            } else {
                v36 = (*(uint64_u *)(v35->f0x28_64 + 24) - *(uint64_u *)&g_14a943aa8) >> 5;
            }
            a2->f0xc_32 = v36;
            v37 = ((struct s_140039c50_44 *)(*(ptr_u *)&local_48[16]));
            if (v37 == NULL) {
                v38 = *(uint32_u *)&g_14876e0f0;
            } else {
                v38 = (*(uint64_u *)(v37->f0x28_64 + 24) - *(uint64_u *)&g_14a943aa8) >> 5;
            }
            __unknown("unlifted vcvtps2ph",   v32,   &v39);
            a2->f0x10_32 = v38;
            __unknown("unlifted vcvtps2ph",   v_shuffle32x4(v32, v32, 1, 1, 3, 3),   &v40);
            a2->f0x28_32 = a2->f0x28_32 | ((uint32_t)v29->f0xd1_8 << 2);
            a2->f0x3c_32 = (uint32_t)v29->f0x2e_16 | 0xffff0000;
            a2->f0x40_32 = ((uint32_t)v40 << 16) | (uint16_t)v39;
        }
    }
    if ((this->f0x2a8_8 & 2) == 0) {
        v41 = 0xffffffff;
        a2->f0x38_32 = v41;
        return;
    }
    if ((this->f0x33c_8 & 2) == 0 || (a3->f0xb4_32 & 0x3e) != 8) {
        v42 = (struct s_140039c50_46 *)this->f0x288_64;
        if (v42 == NULL) {
            v41 = 0xffffffff;
        } else {
            v41 = (uint32_t)((*(uint64_u *)(v42->f0x28_64 + 24) - *(uint64_u *)&g_14a943aa0) >> 5) | 0x80000000;
        }
    } else {
        v41 = ((uint64_t)(sub_144da2350(sub_144da8e10(((void *)(this->f0x298_64))))));
    }
    a2->f0x38_32 = v41;
    return;
L_140039dc2:
    if ((this->f0x124_8 & 0x10) == 0) {
        return;
    }
    v43 = this->f0xd0_64;
    if (v43 == 0) {
        return;
    }
    a2->f0x38_32 = (uint32_t)sub_144da2350(sub_144da8e10(((void *)(v43))));
    return;
}
