#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a2e150.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/peds/peds_1401e87d0.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aabe60.h"
#include "americas/src/sub_story/game/camera/camera_140bc0b90.h"
#include "americas/src/sub_story/game/scene/scene_141081720.h"
#include "americas/src/sub_story/game/network/network_141926370.h"
#include "americas/src/sub_story/game/network/network_141a2c5d0.h"
#include "americas/src/sub_story/game/peds/peds_143484af0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"

int8_t sub_141a2e150(struct s_141a2e150_0 *a1, struct s_141a2e150_1 *a2, uint32_t a3, uint32_t a4, uint8_t a5, uint8_t a6)
{
    uint32_t v1, v3, v4, v8, v10, v12, v19, v24, v25;
    struct s_141a2e150_32 *v2;
    struct s_141a2e150_33 *v5;
    uint8_t v6, v9, v13, v14, v16, v18, v20, v22, v28, v32, v33, v34;
    struct s_141a2e150_34 *v7;
    uint64_t v11, v26;
    struct s_141a2e150_36 *v15;
    struct s_141a2e150_37 *v17;
    uint128_t v21, v31;
    bool v23;
    struct s_141a2e150_38 *v27;
    float v29, v30;
    uint8_t local_76;
    uint8_t local_75;
    uint8_t local_74[4];
    uint8_t local_70[8];

    v1 = a1->f0x9c_32;
    local_76 = (uint8_t)sub_144e238f0(v1);
    v2 = (struct s_141a2e150_32 *)sub_144d9f7c0(v1);
    sub_141083180(v2->f0x8_64, local_70, (void *)v2 + 5264, v2->f0x1318_32);
    v3 = *(uint32_u *)&local_70[4];
    v4 = a1->f0x9c_32;
    v5 = (struct s_141a2e150_33 *)sub_144dd1230(v4);
    local_75 = a4;
    if (v5 == NULL || (v5->f0x10_8 & 1) == 0) {
        v6 = 0;
    } else {
        v6 = v5->f0x44_f32 > *(float_u *)&g_149aa31ac;
    }
    v7 = (struct s_141a2e150_34 *)sub_144e63d10(v4);
    v8 = v7->f0x234_32;
    if (((uint8_t)v8 & 0x40) != 0) {
        v9 = 1;
    } else {
        v10 = (v8 >> 27) & 1;
        v9 = (uint8_t)v10 | v6;
    }
    v11 = *(uint64_u *)(sub_144fa1860(v4) + 3672);
    v12 = *(uint32_u *)(g_149aa3204 + ((uint64_t)(uint8_t)sub_144f14c70(v2->f0x14_32, 1) << 3));
    a2->f0x60_32 = (uint32_t)sub_141a2e550(a1, v3, (uint8_t)a3);
    a2->f0x5c_32 = v12;
    a2->f0x74_32 = v3;
    a2->f0x8c_32 = 0x3d4ccccd;
    v13 = a2->f0xa9_8 | 2;
    a2->f0xa9_8 = v13;
    v14 = (v13 & 0xdf) | (*(uint8_t *)&g_149aa31f8 << 5);
    a2->f0xa9_8 = v14;
    v15 = (struct s_141a2e150_36 *)sub_144fa1860(a1->f0x9c_32);
    v16 = (v15->f0xe40_8 << 5) & 0x80;
    v17 = (struct s_141a2e150_37 *)(((uint64_t)v15 & 0xffffffffffffff00) | v16);
    v18 = a6;
    a2->f0xa9_8 = ((v14 & 0x7f) | v16) - 128;
    if (v18 != 0) {
        a2->f0xa8_8 = 0;
        v19 = *(uint32_u *)&g_149aa31d4;
        a2->f0x50_32 = v19;
        a2->f0x54_32 = v19;
        a2->f0x58_32 = v19;
        a2->f0x64_32 = *(uint32_u *)&g_149aa31d8;
        a2->f0x6c_32 = *(uint32_u *)&g_149aa31dc;
        a2->f0x7c_32 = *(uint32_u *)&g_149aa31e0;
    } else {
        v20 = !((v11 >> 49) & 1);
        v21 = sub_141a2e6b0(a1, (uint8_t)a3, (__clobbered_r8 & 0xffffffffffffff00) | a5);
        v22 = local_75;
        a2->f0x58_32 = v21;
        v23 = v22 != 0;
        if (v23) {
            v24 = 0xbf800000;
        } else {
            v24 = *(uint32_u *)&g_149aa31c4;
        }
        a2->f0x50_32 = v24;
        if (v23) {
            v25 = 0xbf800000;
        } else {
            v25 = *(uint32_u *)&g_149aa31c8;
        }
        a2->f0x54_32 = v25;
        a2->f0xa8_8 = ~v9 & 1;
        a2->f0xaa_8 = (a2->f0xaa_8 & 0x7f) | (v9 << 7);
        if ((local_76 & v20) == 0) {
            a2->f0x58_f32 = as_f32((uint32_t)v21) + 0.5f;
        }
        v17 = (struct s_141a2e150_37 *)sub_144eda820(a1->f0x9c_32);
        if (v17 != NULL && (v17->f0x10_8 & 8) != 0) {
            v17 = (struct s_141a2e150_37 *)&g_149e38db0;
        } else {
            if ((v7->f0xb79_8 & 8) == 0) goto L_b14;
            v26 = v7->f0x688_64;
            v17 = (struct s_141a2e150_37 *)sub_1450021b0(v26);
            if (v17 == NULL || v17->f0x30_8 != 2) goto L_b14;
            v27 = (struct s_141a2e150_38 *)sub_1450021b0(v26);
            v28 = v27->f0xfa_8 - 12;
            if (v28 > 2) {
                v17 = (struct s_141a2e150_37 *)(((uint64_t)v27 & 0xffffffffffffff00) | v28);
                goto L_b14;
            }
            v17 = (struct s_141a2e150_37 *)&g_149e38db4;
        }
        a2->f0x6c_32 = v17->f0x0_32;
        a2->f0xa9_8 = a2->f0xa9_8 & 0xfd;
    L_b14:
        if (v23) {
            v29 = a2->f0x6c_f32;
            v30 = *(float_u *)&g_149aa3214;
            if (0.0f > v29 || v29 > v30) {
                a2->f0x64_32 = *(uint32_u *)&g_149aa3210;
                a2->f0x68_f32 = v30;
                a2->f0xa9_8 = a2->f0xa9_8 & 0xfd;
                v17 = (struct s_141a2e150_37 *)sub_140bc21e0(*(uint32_u *)(a1->f0x20_64 + 612), a1->f0x9c_32);
                if ((uint8_t)(uint64_t)v17 != 0) {
                    v17 = (struct s_141a2e150_37 *)sub_143484af0(a1);
                    if ((uint8_t)(uint64_t)v17 == 0) {
                        v31 = ((float (*)(FD_ANYARGS))sub_140ab8470)(a1,   &v17);
                        a2->f0x64_f32 = f32_max_x86(*(float_u *)&g_149aa3210, as_f32((uint32_t)v31));
                    } else {
                        a2->f0x60_32 = 0x3ecccccd;
                    }
                }
            }
        }
    }
    if ((v7->f0xb79_8 & 8) != 0) {
        v17 = (struct s_141a2e150_37 *)sub_1450021b0(v7->f0x688_64);
        if (v17 != NULL) {
            ((int32_t (*)(FD_ANYARGS))sub_144dd12a0)(v17->f0x30_8, v17->f0x9c_32, local_74,   &v17);
        }
    }
    v32 = a2->f0xa9_8;
    if (*(uint32_u *)&g_14abbef40 < 5000) {
        v33 = v32 | 0x40;
    } else {
        v33 = v32;
    }
    v34 = v33 | 0x10;
    a2->f0xa9_8 = v34;
    a2->f0xab_8 = a2->f0xab_8 | 1;
    return v34;
}

float sub_141a2e550(struct s_141a2e550_0 *a1, float a2, uint8_t a3)
{
    bool v1, v5;
    uint32_t v2;
    struct s_141926370_0 *v3;
    float v4, v8, v9;
    void *v6, *v7, *v10;

    v1 = a3 != 0;
    if (!v1) {
        v2 = a1->f0x9c_32;
        if ((*(uint8_t *)(sub_144fa1860(v2) + 3648) & 4) != 0) {
            v3 = (struct s_141926370_0 *)sub_144f3ea40(*(uint64_u *)(sub_144da10f0(v2) + 1640), 61);
            if (v3 != NULL) {
                if ((uint32_t)sub_141926370(v3) >= 3) {
                    v4 = 2.0f;
                    v5 = a3 == 0;
                    v6 = (void *)&g_149aa322c;
                    v7 = (void *)&g_149aa3220;
                    v8 = v4 + -1.0f;
                    v9 = *(float_u *)(v1 ? (uint64_t)&g_149aa321c : (uint64_t)&g_149aa3228);
                    return f32_max_x86(0.0f, f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v8 < 0.0f) & as_u32(f32_min_x86(1.0f, v8))), *(float_u *)(v5 ? (uint64_t)v6 : (uint64_t)v7) - v9, v9));
                }
            }
        } else if ((*(uint8_t *)(sub_144fa1860(v2) + 3648) & 0x10) != 0) {
            v10 = (void *)sub_144f3ea40(*(uint64_u *)(sub_144da10f0(v2) + 1632), 64);
            if (v10 != NULL) {
                if (((int32_t (*)(FD_ANYARGS))VCALL(v10, 153))(v10)   >= 2) {
                    v4 = 2.0f;
                    v5 = a3 == 0;
                    v6 = (void *)&g_149aa322c;
                    v7 = (void *)&g_149aa3220;
                    v8 = v4 + -1.0f;
                    v9 = *(float_u *)(v1 ? (uint64_t)&g_149aa321c : (uint64_t)&g_149aa3228);
                    return f32_max_x86(0.0f, f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v8 < 0.0f) & as_u32(f32_min_x86(1.0f, v8))), *(float_u *)(v5 ? (uint64_t)v6 : (uint64_t)v7) - v9, v9));
                }
            }
        }
    }
    if (!(1.0f > a2)) {
        v4 = a2;
        v5 = a3 == 0;
        v6 = (void *)&g_149aa322c;
        v7 = (void *)&g_149aa3220;
        v8 = v4 + -1.0f;
        v9 = *(float_u *)(v1 ? (uint64_t)&g_149aa321c : (uint64_t)&g_149aa3228);
        return f32_max_x86(0.0f, f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v8 < 0.0f) & as_u32(f32_min_x86(1.0f, v8))), *(float_u *)(v5 ? (uint64_t)v6 : (uint64_t)v7) - v9, v9));
    }
    v5 = a3 == 0;
    v6 = (void *)&g_149aa3228;
    v7 = (void *)&g_149aa321c;
    v8 = a2;
    v9 = *(float_u *)(v1 ? (uint64_t)&g_149aa3218 : (uint64_t)&g_149aa3224);
    return f32_max_x86(0.0f, f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v8 < 0.0f) & as_u32(f32_min_x86(1.0f, v8))), *(float_u *)(v5 ? (uint64_t)v6 : (uint64_t)v7) - v9, v9));
}

float sub_141a2e6b0(struct s_141a2e6b0_0 *a1, uint8_t a2, uint32_t a3)
{
    struct s_141a2e6b0_32 *v1;
    float v2, v3, v4, v5, v7, v12, v13;
    uint32_t v6, v8, v10;
    struct s_141926370_0 *v9;
    void *v11;
    uint8_t local_50[8];

    v1 = (struct s_141a2e6b0_32 *)sub_144d9f7c0(a1->f0x9c_32);
    if (a2 != 0) {
        if ((uint8_t)a3 == 0) {
            sub_141083180(v1->f0x8_64, local_50, (void *)v1 + 5264, v1->f0x1318_32);
            v2 = *(float_u *)&local_50[4];
            if (sub_144f3ea40(*(uint64_u *)(sub_144da10f0(a1->f0x9c_32) + 1640), 438) != 0) {
                v3 = 1.0f;
            } else {
                v4 = v2 * 0.5f;
                v3 = as_f32((uint32_t)~(int32_t)-(int32_t)(v4 < 0.0f) & as_u32(f32_min_x86(1.0f, v4)));
            }
            v5 = *(float_u *)&g_149aa31bc;
            v6 = as_u32(f32_max_x86(0.0f, f32_fma(v3, *(float_u *)&g_149aa31c0 - v5, v5)));
        } else {
            v6 = *(uint32_u *)&g_149aa31cc;
        }
    } else {
        sub_141083180(v1->f0x8_64, local_50, (void *)v1 + 5264, v1->f0x1318_32);
        v7 = *(float_u *)&local_50[4];
        v8 = a1->f0x9c_32;
        if ((*(uint8_t *)(sub_144fa1860(v8) + 3648) & 4) != 0) {
            v9 = (struct s_141926370_0 *)sub_144f3ea40(*(uint64_u *)(sub_144da10f0(v8) + 1640), 61);
            if (v9 == NULL) {
                v10 = v8;
            } else {
                if ((uint32_t)sub_141926370(v9) >= 3) {
                    v7 = 2.0f;
                }
                v10 = a1->f0x9c_32;
            }
        } else {
            v10 = v8;
        }
        if ((*(uint8_t *)(sub_144fa1860(v10) + 3648) & 0x10) != 0) {
            v11 = (void *)sub_144f3ea40(*(uint64_u *)(sub_144da10f0(v10) + 1632), 64);
            if (v11 != NULL) {
                if (((uint32_t (*)(FD_ANYARGS))VCALL(v11, 153))(v11)   == 2) {
                    v7 = 2.0f;
                }
            }
        }
        v12 = v7 * 0.33333334f;
        v13 = *(float_u *)&g_149aa31b0;
        v6 = as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v12 < 0.0f) & as_u32(f32_min_x86(1.0f, v12))), *(float_u *)&g_149aa31b4 - v13, v13));
    }
    return as_f32(v6);
}
