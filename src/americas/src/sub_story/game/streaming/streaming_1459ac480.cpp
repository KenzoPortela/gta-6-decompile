#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1459ac480.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_14012a2a0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5290.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/task/ai_14040a820.h"
#include "americas/src/sub_story/game/scene/scene_140661330.h"
#include "americas/src/sub_story/game/system/system_1408c5130.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aabe60.h"
#include "americas/src/sub_story/game/renderer/renderer_141046f40.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/animation/animation_144e4f2a0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/renderer/renderer_145299ca0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/task/ai_1452efd70.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"
#include "americas/src/sub_story/game/audio/audio_145504340.h"
#include "americas/src/sub_story/game/audio/audio_1458a7c20.h"

int32_t sub_1459ac480(struct s_1459ac480_0 *a1, struct s_1459ac480_1 *a2)
{
    uint32_t v1, v4, v6, v8, v12, v18, v21;
    uint8_t v2;
    uint64_t v3, v9, v10, v11, v13, v14, v17;
    int32_t v5;
    void *v7;
    float v15, v26, v27, v28, v29, v31, v32, v33;
    uint128_t v16, v23, v24, v25;
    struct s_1459ac480_33 *v19;
    struct s_1459ac480_36 *v20;
    struct s_145299ca0_0 *v22;
    bool v30;
    int64_t v34;
    struct s_1459ac480_34 *v35;
    struct s_1459ac480_35 *v36;
    uint8_t local_48[16];
    uint32_t local_38;

    v1 = a1->f0x9c_32;
    v2 = a1->f0xfa_8;
    if ((uint8_t)sub_1459ac800(v1, v2) == 0) {
        return 0;
    }
    v3 = ((uint64_t)(sub_144db7a10(v1)));
    if (v3 == 0) {
        v4 = 0;
    } else {
        v5 = a2->f0x1c_32;
        if (v5 > -1) {
            v6 = v5;
        } else {
            v7 = (void *)sub_14515d910(v1);
            if (v7 == NULL) {
                v6 = 0;
            } else {
                v8 = ((uint8_t)(v2 - 7) < 2) | a2->f0x23_8;
                v9 = sub_1408c5240(v7, v8 ^ 0x1f);
                if ((uint32_t)v9 == 255) {
                    v9 = sub_1408c5240(v7, v8 ^ 0x21);
                    if ((uint32_t)v9 == 255) {
                        return 0;
                    }
                }
                v6 = v9;
            }
        }
        if ((uint8_t)sub_1459ac850(a1, v6, ((struct s_140aacd50_33 *)(v3 + 832))) == 0) {
            v4 = 0;
        } else {
            *(uint32_u *)(v3 + 948) = 1;
            sub_14040a820(((struct s_1400016d0_33 *)(a1)), 2, 0);
            v10 = v3 + 872;
            *(uint32_u *)v10 = a2->f0x20_32;
            v11 = v3 + 840;
            *(v256_u *)v11 = *(v256_u *)a2;
            v12 = *(uint64_u *)(*(uint64_u *)(v3 + 920) + 4504);
            if ((v12 >> 29) & 1) {
                if ((int32_t)a2->f0x1c_32 >= 0) {
                    v13 = *(uint64_u *)&g_146df5b88;
                    v14 = (uint64_t)(uint32_t)v13 * 0x5cdcfaa7 + (v13 >> 32);
                    *(uint64_u *)&g_146df5b88 = v14;
                    *(uint8_t *)(v3 + 875) = ((uint32_t)v14 & 0x7fff) < 0x3fff;
                }
            } else {
                *(uint8_t *)(v3 + 875) = ((uint8_t)v12 >> 1) & 1;
            }
            *(uint32_u *)(v3 + 868) = v6;
            v15 = a2->f0x0_f32;
            *(float_u *)v11 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v15), (uint128_t)*(uint32_u *)(v3 + 892), (uint128_t)as_u32(v15))) * a2->f0x4_f32;
            v16 = *(uint128_u *)(v3 + 896);
            v17 = v3 + 848;
            *(uint128_u *)v17 = v_fmul32x4(v_shuffle32x4(v16, v16, 0, 2, 3, 1), *(uint128_u *)v17);
            *(uint8_t *)v10 = *(uint8_t *)v10 & *(uint8_t *)(v3 + 916);
            v18 = a1->f0x9c_32;
            v19 = (struct s_1459ac480_33 *)sub_144e4f2a0(v18);
            if (v19 != NULL) {
                v20 = (struct s_1459ac480_36 *)sub_144db7a10(v19->f0x9c_32);
                if (v20 == NULL) {
                    v21 = v18;
                } else {
                    v20->f0x225_8 = v20->f0x225_8 | 2;
                    v21 = a1->f0x9c_32;
                }
            } else {
                v21 = v18;
            }
            v22 = (struct s_145299ca0_0 *)sub_144ec2d10(v21);
            if (v22 != NULL) {
                sub_144e409c0(((struct class_14653e240 *)(v3)), local_48);
                v23 = *(uint128_t *)local_48;
                v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
                v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                v26 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)));
                v27 = as_f32(rsqrtss(as_u32(v26)));
                v28 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v26) & as_u32(f32_fma(f32_fma(v27 * v27 * v26, -0.5f, 0.5f), v27, v27) * v26)) * 0.059988003f;
                v29 = f32_min_x86(1.0f, v28);
                v30 = v28 < 0.0f;
                if (*(uint8_t *)(v3 + 875) != 0) {
                    v31 = 0.55f;
                } else {
                    v31 = -0.55f;
                }
                v32 = as_f32((uint32_t)~(int32_t)-(int32_t)v30 & as_u32(v29));
                v33 = v31 * *(float_u *)v17 * *(float_u *)(v3 + 852) * v32;
                v34 = f32_to_i64_trunc(*(float_u *)v11 * 1000.0f * v32);
                *(float_u *)(v3 + 864) = v33;
                local_38 = 0;
                sub_144ec2e30(((struct s_140005030_32 *)(&local_38)), v33);
                sub_145299ca0(v22, 0x74d5e09100000000, &local_38, (uint32_t)v34, 2);
                *(uint32_u *)&local_48[8] = 0;
                *(uint16_u *)&local_48[12] = 0;
                *(uint32_u *)local_48 = 0x40f00000;
                *(uint16_u *)&local_48[8] = 257;
                *(uint32_u *)&local_48[4] = v34 * 3;
                sub_1410483d0(((struct s_1410483d0_0 *)(&g_14a4a2a00)), ((struct s_1400016d0_33 *)(a1)), ((struct s_1410483d0_2 *)(local_48)));
                v21 = a1->f0x9c_32;
                v3 = (uint64_t)&local_38;
            }
            v35 = (struct s_1459ac480_34 *)sub_145504340(v21);
            v4 = (v3 & 0xffffffffffffff00) | 1;
            if (v35 != NULL) {
                v35->f0x10_8 = v35->f0x10_8 | 0x20;
            }
        }
    }
    v36 = (struct s_1459ac480_35 *)sub_144ec2d10(a1->f0x9c_32);
    if (v36 == NULL) {
        return v4;
    }
    v36->f0xfd_8 = v36->f0xfd_8 | 1;
    return v4;
}

int8_t sub_1459ac800(uint32_t a1, uint8_t a2)
{
    struct s_1459ac800_32 *v1;

    if ((uint8_t)sub_14510e7b0(a1) != 0) {
        return 0;
    }
    if (a2 <= 6 && ((uint32_t)98 >> ((uint32_t)a2 & 0x1f)) & 1) {
        return 0;
    }
    if ((uint8_t)sub_1452efd70(a1) == 0) {
        v1 = (struct s_1459ac800_32 *)sub_1450572a0(a1);
        if (v1 == NULL || (v1->f0x12_8 & 0x20) == 0) {
            return 1;
        }
    }
    return 0;
}

int32_t sub_1459ac850(struct s_1459ac850_0 *a1, uint32_t a2, struct s_1459ac850_2 *a3)
{
    uint64_t v1;
    struct s_1459ac850_32 *v2;
    uint32_t v3;
    struct class_1462b03e0 *v4;
    uint8_t local_e8[192];

    v1 = a2;
    v2 = (struct s_1459ac850_32 *)sub_14515d910(a1->f0x9c_32);
    if (v2 != NULL) {
        if (a3->f0x58_64 == 0) {
            v3 = (v1 & 0xffffffffffffff00) | 1;
            a3->f0x58_64 = *(uint64_u *)(v2->f0x98_64 + (v1 << 3));
            v4 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
            ((struct class_14624f850 *)((struct class_14624f850 *)local_e8))->ctor_2(a1, 1);
            v4->vt->vf1(v4, local_e8, 0);
            ((struct class_146209880 *)((struct class_146209880 *)local_e8))->dtor();
            a3->f0x60_32 = 0;
            return v3;
        }
    }
    return 0;
}

struct class_14624f850 *class_14624f850::ctor_2(void *a2, uint8_t a3)
{
    uint32_t v1, v3;
    struct s_1459ac8e0_32 *v2;

    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    *(uint128_u *)(((char *)((void *)this)) + 160) = 0;
    this->f0x10_32 = 477;
    this->vt = ((struct class_14624f850_vtbl *)((void *)&g_14624f850));
    this->f0xb8_32 = 0x1ffff;
    if (a2 == NULL) {
        v1 = 0x1ffff;
    } else {
        v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
        v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        v1 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    }
    this->f0xb8_32 = v1;
    this->f0xb0_8 = a3;
    return this;
}
