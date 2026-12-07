#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144ffa510.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1120.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_14013d760.h"
#include "americas/src/sub_story/game/renderer/renderer_14013d990.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403495d0.h"
#include "americas/src/sub_story/game/system/system_140b15d70.h"
#include "americas/src/sub_story/game/network/network_140d60e40.h"
#include "americas/src/sub_story/game/camera/camera_1410fda30.h"
#include "americas/src/sub_story/game/text/text_1410fdef0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144ed0b20.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/animation/animation_144ff9ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0260.h"
#include "americas/src/sub_story/game/task/ai_145311f50.h"

int32_t sub_144ffa510(struct s_144ffa510_0 *a1, struct s_144ffa510_1 *a2)
{
    uint64_t rbx;
    void *v1, *v3, *v5;
    struct s_144ffa510_32 *v2;
    uint32_t v4, v6, v9, v10, v11, v14, v15, v20, v23;
    uint64_t v7, v8, v12, v16;
    struct s_144ffa510_33 *v13;
    struct s_1451d0260_0 *v17;
    struct s_144ffa510_34 *v18;
    struct s_144ffa510_35 *v19;
    struct s_144ffa510_36 *v21;
    struct s_144ffa510_37 *v22;
    float v24, v28, v29, v30, v31, v32;
    uint128_t v25, v26, v27, v34;
    struct s_140b162f0_0 *v33;
    uint32_t local_9c;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_70[16];
    uint128_t local_58;

    v1 = (void *)sub_144f3a1d0(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_144ffa510_32 *)sub_144f3a100(v1, 0, 0);
        if (v2 != NULL) {
            v3 = (void *)v2->f0x28_64;
            if (v3 != NULL) {
                v4 = *(uint32_u *)&g_149fefaf8;
                local_9c = 0x651df323;
                if (v4 != 0) {
                    v5 = *(ptr_u *)&g_149fefb00;
                    v6 = v4 - 1;
                    v7 = v6 & 0x651df323;
                    for (;;) {
                        v8 = v7 << 3;
                        v9 = *(uint32_u *)(v5 + v8);
                        if (v9 == 0) break;
                        if (v9 != 0x651df323) goto continue_144ffa5a7;
                        sub_14013dc10(&g_149fefaf8, local_70, &local_9c);
                        v10 = *(uint32_u *)(*(uint64_u *)local_70 + ((uint64_t)*(uint32_u *)&local_70[12] << 3) + 4);
                        if ((int32_t)v10 < 0 || !((*(uint32_u *)(v3 + ((uint64_t)(v10 >> 5) << 2) + 24) >> (v10 & 0x1f)) & 1)) {
                            rbx = (uint64_t)local_70;
                            break;
                        }
                        rbx = (uint64_t)local_70;
                        return (rbx & 0xffffffffffffff00) | 1;
                    continue_144ffa5a7:
                        v7 = (uint32_t)((v8 + 8) >> 3) & v6;
                    }
                }
            }
        }
    }
    *(uint8_t *)local_70 = 0;
    if ((uint8_t)sub_14013d990(a1, a2, local_70) == 0) {
        return 0;
    }
    if (*(uint8_t *)local_70 != 0) {
        return (rbx & 0xffffffffffffff00) | 1;
    }
    v11 = a2->f0x48_32;
    v12 = (uint64_t)v11 & 0x1ffff;
    if (v12 == 0x1ffff) {
        return (rbx & 0xffffffffffffff00) | 1;
    }
    v13 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3));
    if (v13 == NULL) {
        return (rbx & 0xffffffffffffff00) | 1;
    }
    v14 = *(uint32_u *)(v13->f0x28_64 + (v12 << 2));
    if (((v14 >> 17) & 0x3ff) != v11 >> 22) {
        return (rbx & 0xffffffffffffff00) | 1;
    }
    v15 = v13->f0x30_32;
    if ((v14 & v15) != v15) {
        return (rbx & 0xffffffffffffff00) | 1;
    }
    rbx = v13->f0x0_64;
    if (rbx == 0) {
        return (rbx & 0xffffffffffffff00) | 1;
    }
    v16 = (uint32_t)v12 * v13->f0x8_32;
    v17 = (struct s_1451d0260_0 *)sub_145311f50(a1->f0x9c_32);
    if (v17 == NULL) {
        return (rbx & 0xffffffffffffff00) | 1;
    }
    rbx = rbx + v16;
    v18 = (struct s_144ffa510_34 *)sub_1451d0260(v17, rbx);
    if (v18 == NULL) {
        return (rbx & 0xffffffffffffff00) | 1;
    }
    v19 = (struct s_144ffa510_35 *)v18->f0x0_64;
    if (v19 != NULL) {
        v20 = v19->f0xc_32;
        v21 = (struct s_144ffa510_36 *)sub_144ed0b20(v20);
        if (v21 == NULL || v21->f0x204_8 != 1) {
            v22 = (struct s_144ffa510_37 *)sub_144ed0b20(v20);
            if (v22 != NULL && (v22->f0x214_8 & 2) != 0) {
                v23 = (uint32_t)sub_1410fe260(v18, a1);
                return v23;
            }
            rbx = v20;
        } else {
            rbx = v20;
        }
    }
    if ((v18->f0x8b_8 & 0x40) != 0) {
        return (rbx & 0xffffffffffffff00) | 1;
    }
    local_58 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_58, &local_88);
    sub_144ff9ee0(a2, &local_98, 0);
    v24 = v18->f0x60_f32;
    if (!(v24 > 0.0f)) {
        return 0;
    }
    v25 = v_fsub32x4(local_98, local_88);
    v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v28 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7)));
    v29 = as_f32(rsqrtss(as_u32(v28)));
    v30 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v28) & as_u32(f32_fma(f32_fma(v29 * v29 * v28, -0.5f, 0.5f), v29, v29) * v28));
    if (!(v30 > 0.0f)) {
        return 0;
    }
    v31 = f32_sqrt(v24);
    v32 = v31 / v30;
    v33 = (struct s_140b162f0_0 *)sub_144fa1860(a1->f0x9c_32);
    if (v33 == NULL) {
        v34 = 0x40600000;
    } else {
        ((void * (*)(FD_ANYARGS))sub_140b162f0)(v33, 70,   &v34);
    }
    if (v32 > 0.9f || v31 > as_f32((uint32_t)v34)) {
        rbx = 0;
        return (rbx & 0xffffffffffffff00) | 1;
    }
    return 0;
}
