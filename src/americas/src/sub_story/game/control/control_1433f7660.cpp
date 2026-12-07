#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1433f7660.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000a690.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/audio/audio_14006afe0.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f1480.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/renderer/renderer_140103c40.h"
#include "americas/src/sub_story/game/audio/audio_14010e990.h"
#include "americas/src/sub_story/game/renderer/renderer_14012c540.h"
#include "americas/src/sub_story/game/peds/peds_1401a7520.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/stats/stats_1404e2c40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407926a0.h"
#include "americas/src/sub_story/game/camera/camera_141650590.h"
#include "americas/src/sub_story/game/physics/physics_14300af80.h"
#include "americas/src/sub_story/game/animation/animation_1433f4e20.h"
#include "americas/src/sub_story/game/audio/audio_1440ed490.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"
#include "americas/src/sub_story/game/system/system_144ebf810.h"
#include "americas/src/sub_story/game/audio/audio_144edf060.h"
#include "americas/src/sub_story/game/audio/audio_144ee2e60.h"
#include "americas/src/sub_story/game/scene/scene_144efcdd0.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/peds/peds_144faf080.h"
#include "americas/src/sub_story/game/renderer/renderer_144faf320.h"
#include "americas/src/sub_story/game/peds/peds_144fe4690.h"
#include "americas/src/sub_story/game/peds/peds_144fe4850.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa950.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"
#include "americas/src/sub_story/game/scene/scene_145145d00.h"
#include "americas/src/sub_story/game/camera/camera_1451cc460.h"
#include "americas/src/sub_story/game/task/ai_145247300.h"
#include "americas/src/sub_story/game/renderer/renderer_145299ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/scene/scene_145306040.h"
#include "americas/src/sub_story/game/scene/scene_145306060.h"
#include "americas/src/sub_story/game/scene/scene_1453fe500.h"
#include "americas/src/sub_story/game/text/text_14547cdc0.h"

int8_t class_146401930::vf2(struct s_14006aff0_33 *a2)
{
    struct s_1433f7660_34 *v1;
    struct s_1433f7660_35 *v2;
    struct s_1433f7660_36 *v3, *v4;
    uint32_t v5, v6;
    uint64_t v7, v8, v9, v10, v11, v12;

    if (a2->f0x0_32 != 13) {
        return 0;
    }
    v1 = (struct s_1433f7660_34 *)sub_145247300(((struct class_14651e490 *)(sub_144f12500(*(uint32_u *)(*(uint64_u *)(this->f0x8_64 + 160) + 156)))));
    v2 = ((struct s_1433f7660_35 *)(*(ptr_u *)&g_14abbef18));
    if (__builtin_expect(!!((void *)v2 == v1), 1)) {
        v3 = (struct s_1433f7660_36 *)v1->f0x18_64;
        if (v3 == NULL || (v3->f0x3_8 & 8) != 0) {
            return 0;
        }
    } else {
        v4 = (struct s_1433f7660_36 *)v1->f0x18_64;
        if (v4 == NULL) {
            v5 = v1->f0x88_32;
            v6 = 0;
            for (;;) {
                if (v6 < v5) {
                    v1 = (struct s_1433f7660_34 *)v1->f0x80_64;
                    if (v1 != NULL) {
                        v4 = (struct s_1433f7660_36 *)v1->f0x18_64;
                        v6 = v6 + 1;
                        if (v4 != NULL) break;
                        continue;
                    }
                }
                v4 = (struct s_1433f7660_36 *)v2->f0x18_64;
                if (v4 != NULL) break;
                return 0;
            }
        }
        if ((v4->f0x3_8 & 8) != 0) {
            return 0;
        }
    }
    v7 = sub_1433f9120(((struct s_1433f7f10_0 *)(((char *)((void *)this)) + 32)), ((struct s_1400f9050_37 *)(a2)));
    v8 = sub_1433f9120(((struct s_1433f7f10_0 *)(((char *)((void *)this)) + 176)), ((struct s_1400f9050_37 *)(a2)));
    v9 = sub_1433f9120(((struct s_1433f7f10_0 *)(((char *)((void *)this)) + 320)), ((struct s_1400f9050_37 *)(a2)));
    v10 = sub_1433f9120(((struct s_1433f7f10_0 *)(((char *)((void *)this)) + 464)), ((struct s_1400f9050_37 *)(a2)));
    v11 = sub_1433f9120(((struct s_1433f7f10_0 *)(((char *)((void *)this)) + 608)), ((struct s_1400f9050_37 *)(a2)));
    v12 = sub_1433f9120(((struct s_1433f7f10_0 *)(((char *)((void *)this)) + 752)), ((struct s_1400f9050_37 *)(a2)));
    if ((uint8_t)v7 != 0 || (uint8_t)v8 != 0 || (uint8_t)v9 != 0 || (uint8_t)v10 != 0 || (uint8_t)v11 != 0 || (uint8_t)v12 != 0) {
        this->f0x3cc_8 = 1;
        return 1;
    }
    return 0;
}

int32_t class_146401930::vf6()
{
    this->f0x3cc_8 = 0;
    this->f0xac_8 = 0;
    this->f0x13c_8 = 0;
    this->f0x1cc_8 = 0;
    this->f0x25c_8 = 0;
    this->f0x2ec_8 = 0;
    this->f0x37c_8 = 0;
    return 0;
}

void class_146401930::vf7(uint8_t a2)
{
    struct s_1433f77e0_32 *v1;
    struct s_1433f7a60_1 *v2;
    struct s_144e4e250_0 *v3;
    uint8_t v4, v5;
    void *v6, *v7, *v8;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[32];

    if (a2 != 3) {
        return;
    }
    v1 = (struct s_1433f77e0_32 *)this->f0x8_64;
    v2 = (struct s_1433f7a60_1 *)v1->f0xa0_64;
    v3 = (struct s_144e4e250_0 *)sub_145306040(((void *)(v1->f0x8_64)), 3);
    v4 = (this->f0x3c8_f32 > 0.0f) | this->f0x3cc_8;
    v5 = v4;
    if ((uint8_t)sub_144ee2e60(v1, 27) != 0) {
        if ((uint8_t)sub_14529a9c0(v1->f0x5b4_32, 27) != 0) {
            this->f0x3c8_32 = 0;
            if ((this->f0x11_8 & 8) == 0) {
                v5 = 0;
                goto L_b11;
            }
            sub_144ffb0b0(v3, 0x9852ee90, 0);
            v6 = ((char *)((void *)this)) + 17;
            *(uint8_t *)v6 = *(uint8_t *)v6 & 0xf7;
            v5 = 0;
            goto L_b11;
        }
    }
    if (v4 != (this->f0x11_8 & 8) >> 3) {
        sub_144ffb0b0(v3, 0x9852ee90, v4);
        if (v4 == 0) {
            v7 = ((char *)((void *)this)) + 17;
            *(uint8_t *)v7 = *(uint8_t *)v7 & 0xf7;
            v5 = 0;
        } else {
            this->f0x11_8 = this->f0x11_8 | 8;
            this->sub_1433f7a60(v2);
            v5 = 1;
        }
    }
L_b11:
    v8 = (void *)this->f0x3c0_64;
    local_78 = *(uint128_t *)(((char *)((void *)this)) + 944);
    sub_1433f7b80(&local_78, v8, &local_68);
    this->sub_1433f7bf0(local_58);
    *(uint128_t *)&local_58[16] = local_68;
    sub_1433f7f10(((struct s_1433f7f10_0 *)(((char *)((void *)this)) + 32)), v3, v2, ((struct class_146401200 *)(this->f0x8_64)), ((uint64_t)(local_58)));
    sub_1433f7f10(((struct s_1433f7f10_0 *)(((char *)((void *)this)) + 176)), v3, v2, ((struct class_146401200 *)(this->f0x8_64)), ((uint64_t)(local_58)));
    sub_1433f7f10(((struct s_1433f7f10_0 *)(((char *)((void *)this)) + 320)), v3, v2, ((struct class_146401200 *)(this->f0x8_64)), ((uint64_t)(local_58)));
    sub_1433f7f10(((struct s_1433f7f10_0 *)(((char *)((void *)this)) + 464)), v3, v2, ((struct class_146401200 *)(this->f0x8_64)), ((uint64_t)(local_58)));
    sub_1433f7f10(((struct s_1433f7f10_0 *)(((char *)((void *)this)) + 608)), v3, v2, ((struct class_146401200 *)(this->f0x8_64)), ((uint64_t)(local_58)));
    sub_1433f7f10(((struct s_1433f7f10_0 *)(((char *)((void *)this)) + 752)), v3, v2, ((struct class_146401200 *)(this->f0x8_64)), ((uint64_t)(local_58)));
    if (v5 == 0) {
        this->f0x10_8 = this->f0x10_8 & 0xf7;
    } else {
        this->sub_1433f7a60(v2);
        this->f0x10_8 = this->f0x10_8 | 8;
    }
    return;
}

void class_146401930::vf8(uint8_t a2)
{
    struct s_1433f79c0_33 *v1;

    if (a2 != 3) {
        return;
    }
    v1 = (struct s_1433f79c0_33 *)sub_145306060(((void *)(*(uint64_u *)(this->f0x8_64 + 8))), 3);
    sub_145146ab0(((struct s_14003bdc0_0 *)(((char *)((void *)v1)) + (uint64_t)v1->f0x78_32 * 48 + 128)), 0x35c67670, ((char *)((void *)this)) + 968); return;
}

int8_t class_146401930::vf10()
{
    return sub_1433f7a50(this->f0x3c8_32, this->f0x3cc_8);
}

int8_t class_146401930::vf11()
{
    return this->f0x3cc_8;
}

int8_t sub_1433f7a50(float a1, uint8_t a2)
{
    return ((a1 > 0.0f) | a2) & 1;
}

void class_146401930::sub_1433f7a60(struct s_140001440_32 *a2)
{
    struct s_1452dfd90_0 *v1, *v8;
    struct s_1433f7a60_32 *v2;
    uint32_t v3, v6, v7;
    uint64_t v4;
    struct s_1433f7a60_33 *v5;
    v256_t v9;

    if (this->f0x3c0_64 != 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v1 = (struct s_1452dfd90_0 *)this->f0x3c0_64;
        if (v1 != NULL) {
            sub_1452dfd90(v1, ((char *)((void *)this)) + 960);
        }
        this->f0x3c0_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    v2 = (struct s_1433f7a60_32 *)sub_144de6230(a2->f0x9c_32);
    if (v2 == NULL || !(((uint32_t)28 >> (v2->f0x30_32 & 0x1f)) & 1)) {
        v3 = *(uint32_u *)(this->f0x8_64 + 1592);
        v4 = (uint64_t)v3 & 0x1ffff;
        if (v4 == 0x1ffff) {
            v2 = NULL;
        } else {
            v5 = ((struct s_1433f7660_32 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
            if (v5 == NULL) {
                v2 = NULL;
            } else {
                v6 = v5->f0x30_32;
                v7 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
                v2 = (struct s_1433f7a60_32 *)((((v3 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v5->f0x8_32 * (uint32_t)v4 + v5->f0x0_64 : 0);
            }
        }
    }
    sub_140792c10(((char *)((void *)this)) + 960, v2);
    v8 = (struct s_1452dfd90_0 *)this->f0x3c0_64;
    if (v8 != NULL) {
        v9 = *(v256_u *)(((char *)((void *)v8)) + 64);
        *(v256_u *)(((char *)((void *)this)) + 928) = *(v256_u *)(((char *)((void *)v8)) + 96);
        *(v256_u *)(((char *)((void *)this)) + 896) = v9;
    }
    return;
}

void sub_1433f7b80(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3;
    uint128_t local_48;
    uint128_t local_38;

    if (a2 == NULL) {
        v1 = 0;
    } else {
        v2 = *(uint128_t *)a1;
        v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        local_48 = *(uint128_t *)(((char *)(a2)) + 112);
        sub_144dc3790(&local_48, &local_38);
        v1 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v3, v3, 1, 3)), 0x4200000042000000, v_fneg32x4(v2)), local_38);
    }
    *(uint128_t *)a3 = v1;
    return;
}

void class_146401930::sub_1433f7bf0(void *a2)
{
    struct class_146401930 *self = this;
    struct s_1433f7bf0_32 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57;

    v1 = (struct s_1433f7bf0_32 *)self->f0x3c0_64;
    if (v1 == NULL) {
        v2 = u128(0x3f80000000000000, 0x0);
    } else {
        v3 = *(uint128_t *)&v1->f0x40_32;
        v4 = *(uint128_t *)(((char *)((void *)v1)) + 80);
        v5 = *(uint128_t *)(((char *)((void *)v1)) + 96);
        v6 = v1->f0x68_32;
        v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
        v8 = v_shuffle32x4(v5, v_shuffle32x4(v3, v4, 0, 5, 2, 3), 4, 5, 2, 3);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 2, 0, 5, 6), v_shuffle32x4(v8, v8, 1, 2, 4, 5));
        v10 = v_fadd32x4(v9, v_shuffle32x4(v8, v8, 0, 1, 6, 4));
        v11 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v8, v9), v10, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v12 = rsqrtps(v11);
        v13 = v_shuffle32x4(v_shuffle32x4(v4, v5, 4, 5, 2, 3), v3, 2, 0, 5, 4);
        v14 = v_shuffle32x4(v_shuffle32x4(v3, v4, 4, 5, 2, 3), v5, 0, 5, 2, 3);
        v15 = v_shuffle32x4(v14, v14, 1, 2, 4, 4);
        v16 = v_fadd32x4(v13, v15);
        v17 = v_fsub32x4(v13, v15);
        v18 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v19 = v_shuffle32x4(v16, v17, 4, 1, 2, 3);
        v20 = v_shuffle32x4(v16, v17, 0, 5, 2, 3);
        v21 = (uint32_t)v18;
        v22 = v1->f0x40_32;
        v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
        v24 = v1->f0x54_32;
        v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
        v26 = *(uint128_t *)(((char *)((void *)self)) + 928);
        v27 = *(uint128_t *)(((char *)((void *)self)) + 912);
        v28 = (uint32_t)v_fcmp_olt32x4(0, v10);
        v29 = v_select32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v18, v18, 3, 3, 7, 7), v_shuffle32x4(v17, v11, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v23, v7) & v_fcmp_olt32x4(v25, v7), v_fmul32x4(v_shuffle32x4(v18, v18, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v16, v17, 1, 0, 6, 6), v11, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v23, v25), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v20, v20, 1, 2), v11, 0, 5, 2, 3), v_shuffle32x4(v18, v18, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v19, v19, 0, 2, 5, 4), v11, 4, 1, 2, 3)))));
        v30 = *(uint128_t *)&self->f0x380_32;
        v31 = v_shuffle32x4(v26, v_shuffle32x4(v30, v27, 0, 5, 2, 3), 4, 5, 2, 3);
        v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 2, 0, 5, 6), v_shuffle32x4(v31, v31, 1, 2, 4, 5));
        v33 = v_fadd32x4(v32, v_shuffle32x4(v31, v31, 0, 1, 6, 4));
        v34 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v31, v32), v33, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v35 = (uint32_t)v_fcmp_olt32x4(0, v33);
        v36 = rsqrtps(v34);
        v37 = v_shuffle32x4(v_shuffle32x4(v27, v26, 4, 5, 2, 3), v30, 2, 0, 5, 4);
        v38 = v_shuffle32x4(v_shuffle32x4(v30, v27, 4, 5, 2, 3), v26, 0, 5, 2, 3);
        v39 = v_shuffle32x4(v38, v38, 1, 2, 4, 4);
        v40 = v_fadd32x4(v37, v39);
        v41 = v_fsub32x4(v37, v39);
        v42 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v36, v36), v34), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v43 = self->f0x3a8_32;
        v44 = v_shuffle32x4(v43, v43, 0, 0, 0, 0);
        v45 = v_shuffle32x4(v40, v41, 4, 1, 2, 3);
        v46 = v_shuffle32x4(v40, v41, 0, 5, 2, 3);
        v47 = (uint32_t)v42;
        v48 = self->f0x380_32;
        v49 = v_shuffle32x4(v48, v48, 0, 0, 0, 0);
        v50 = self->f0x394_32;
        v51 = v_shuffle32x4(v50, v50, 0, 0, 0, 0);
        v52 = v_select32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v42, v42, 3, 3, 7, 7), v_shuffle32x4(v41, v34, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v49, v44) & v_fcmp_olt32x4(v51, v44), v_fmul32x4(v_shuffle32x4(v42, v42, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v40, v41, 1, 0, 6, 6), v34, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v49, v51), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v46, v46, 1, 2), v34, 0, 5, 2, 3), v_shuffle32x4(v42, v42, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v47, v47, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v45, v45, 0, 2, 5, 4), v34, 4, 1, 2, 3)))));
        v53 = (uint32_t)v52;
        v54 = v29 ^ u128(0x8000000080000000, 0x8000000080000000);
        v55 = v_shuffle32x4(v54, v29, 0, 5, 2, 7);
        v56 = v_shuffle32x4(v54, v29, 4, 1, 2, 7);
        v57 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v52, v52, 2, 2, 6, 6)), v_shuffle32x4(v56, v56, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v52, v52, 1, 1, 5, 5), v_shuffle64x2(v29, v54, 1, 2), v_fmuladd32x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0), v_shuffle32x4(v55, v55, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v52, v52, 3, 3, 7, 7), v29))))));
        v2 = v_shuffle32x4(v57 ^ u128(0x8000000080000000, 0x8000000080000000), v57, 0, 1, 2, 7);
    }
    *(uint128_t *)a2 = v2;
    return;
}

void sub_1433f7f10(struct s_1433f7f10_0 *a1, struct s_144e4e250_0 *a2, struct s_1433f8d20_1 *a3, struct class_146401200 *a4, uint64_t a5)
{
    uint8_t v1, v3, v118;
    struct s_1433f7f10_32 *v2;
    bool v4, v112;
    uint128_t v5, v6, v7, v8, v9, v10, v12, v13, v15, v17, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46,
        v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65,
        v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v80, v81, v82, v83, v84, v85,
        v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103,
        v104, v105, v106, v107, v108, v109, v110, v114, v115, v116, v117, v119, v120, v121, v122, v123,
        v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139,
        v140, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151, v152, v153, v154, v155,
        v156, v157, v158, v159, v160, v161, v162, v163, v164, v165, v166, v167, v168, v169, v170, v171,
        v172, v173, v174, v175, v176, v177, v178, v179, v180, v181, v182, v183, v184, v185, v186, v187,
        v188, v189, v190, v191, v192, v194, v195, v196, v197, v198, v199, v200, v201, v202, v203, v204,
        v205, v206, v207, v208, v209, v210, v211, v212, v213, v214, v215, v216, v217, v218, v219, v220,
        v221, v222, v223, v224, v225, v226, v227, v228, v229, v230;
    uint64_t v11, v113, v232, v233;
    void *v14, *v16, *v18, *v79, *v231;
    struct s_1433f7f10_33 *v111;
    struct s_1433f7f10_34 *v193;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint8_t local_178[64];
    uint128_t local_138;
    uint8_t local_128[64];

    v1 = a1->f0x8c_8;
    v2 = (struct s_1433f7f10_32 *)sub_1433f8ca0(a1->f0x88_32);
    v3 = (a1->f0x80_64 == 0) & a1->f0x8d_8;
    v4 = ((((uint8_t)sub_144ee2e60(a4, 27) | v3) ^ 1) & v1) == 0;
    if (v4) {
        if ((a1->f0x8e_8 & 8) != 0) {
            sub_144e4e150(a2, v2->f0x0_32, 0);
            a1->f0x8e_8 = a1->f0x8e_8 & 0xf7;
        }
    } else {
        sub_144e4e150(a2, v2->f0x0_32, 1);
        a1->f0x8e_8 = a1->f0x8e_8 | 8;
    }
    sub_1433f8d20(local_128, a3);
    v5 = *(uint128_t *)&local_128[48];
    v6 = *(uint128_t *)local_128;
    v7 = v_shuffle32x4(0, *(uint128_u *)&local_128[32], 4, 5, 6, 3);
    v8 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v9 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v8), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v8, v8);
    v10 = v_fround_rtz32x4(v_fmul32x4(v9, v5));
    v11 = v_truncsats32to16x4(v_ftosi_rtz32x4(v10));
    v12 = v_shuffle32x4(v_shuffle32x4(v5, v_fmuladd32x4(v_fneg32x4(v10), u128(0x4200000042000000, 0x4200000042000000), v5), 4, 5, 2, 3), ((uint128_t)v11 << 64) | v11, 0, 1, 2, 4);
    local_198 = v_shuffle32x4(0, *(uint128_u *)&local_128[16], 4, 5, 6, 3);
    if (__builtin_expect(!!(v4), 1)) {
        v13 = *(uint128_t *)a1;
        v14 = ((char *)((void *)a1)) + 16;
        v15 = *(uint128_t *)v14;
        v16 = ((char *)((void *)a1)) + 32;
        v17 = *(uint128_t *)v16;
        v18 = (void *)a5;
        v19 = local_198;
        v20 = v_shuffle32x4(v17, v_shuffle32x4(v13, v15, 0, 5, 2, 3), 4, 5, 2, 3);
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 2, 0, 5, 6), v_shuffle32x4(v20, v20, 1, 2, 4, 5));
        v22 = v_fadd32x4(v21, v_shuffle32x4(v20, v20, 0, 1, 6, 4));
        v23 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v20, v21), v22, 0, 1, 2, 7));
        v24 = (uint32_t)v_fcmp_olt32x4(0, v22);
        v25 = rsqrtps(v23);
        v26 = v_shuffle32x4(v_shuffle32x4(v15, v17, 4, 5, 2, 3), v13, 2, 0, 5, 4);
        v27 = v_shuffle32x4(v_shuffle32x4(v13, v15, 4, 5, 2, 3), v17, 0, 5, 2, 3);
        v28 = v_shuffle32x4(v27, v27, 1, 2, 4, 4);
        v29 = v_fadd32x4(v26, v28);
        v30 = v_fsub32x4(v26, v28);
        v31 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v25, v25), v23), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v32 = a1->f0x28_32;
        v33 = v_shuffle32x4(v32, v32, 0, 0, 0, 0);
        v34 = v_shuffle32x4(v29, v30, 4, 1, 2, 3);
        v35 = v_shuffle32x4(v29, v30, 0, 5, 2, 3);
        v36 = (uint32_t)v31;
        v37 = a1->f0x0_32;
        v38 = v_shuffle32x4(v37, v37, 0, 0, 0, 0);
        v39 = a1->f0x14_32;
        v40 = v_shuffle32x4(v39, v39, 0, 0, 0, 0);
        v41 = v_select32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v31, v31, 3, 3, 7, 7), v_shuffle32x4(v30, v23, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v38, v33) & v_fcmp_olt32x4(v40, v33), v_fmul32x4(v_shuffle32x4(v31, v31, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v29, v30, 1, 0, 6, 6), v23, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v38, v40), v_fmul32x4(v_shuffle32x4(v31, v31, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v35, v35, 1, 2), v23, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v34, v34, 0, 2, 5, 4), v23, 4, 1, 2, 3)))));
        v42 = *(uint128_t *)v18;
        v43 = (uint32_t)v41;
        v44 = v42 ^ u128(0x8000000080000000, 0x8000000080000000);
        v45 = v_shuffle32x4(v44, v42, 0, 5, 2, 7);
        v46 = v_shuffle32x4(v44, v42, 4, 1, 2, 7);
        v47 = v_fmuladd32x4(v_shuffle32x4(v41, v41, 2, 2, 6, 6), v_shuffle32x4(v46, v46, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v41, v41, 1, 1, 5, 5), v_shuffle64x2(v42, v44, 1, 2), v_fmuladd32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), v_shuffle32x4(v45, v45, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v41, v41, 3, 3, 7, 7), v42))));
        v48 = v_fadd32x4(v47, v47);
        v49 = v_shuffle32x4(v47, v47, 3, 3, 7, 7);
        v50 = v_shuffle32x4(v47, v47, 1, 2, 4, 7);
        v51 = v_shuffle32x4(v47, v47, 2, 0, 5, 7);
        v52 = v_shuffle32x4(v48, v48, 1, 2, 4, 7);
        v53 = v_shuffle32x4(v48, v48, 2, 0, 5, 7);
        v54 = v_fmuladd32x4(v51, v48, v_fmul32x4(v52, v49));
        v55 = v_fmuladd32x4(v_fneg32x4(v49), v53, v_fmul32x4(v50, v48));
        v56 = v_shuffle32x4(v6, v6, 2, 0, 5, 7);
        v57 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v12, v12, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v58 = v_fmuladd32x4(v_fneg32x4(v53), v51, v_fneg32x4(v_fmuladd32x4(v50, v52, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v59 = v_shuffle32x4(v19, v19, 2, 0, 5, 7);
        v60 = v_shuffle32x4(v19, v19, 1, 2, 4, 7);
        v61 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
        v62 = v_shuffle32x4(v7, v7, 2, 0, 5, 7);
        v63 = v_fmuladd32x4(v_fneg32x4(v60), v56, v_fmul32x4(v59, v61));
        v64 = v_shuffle32x4(v7, v7, 1, 2, 4, 7);
        v65 = v_fmuladd32x4(v_fneg32x4(v64), v59, v_fmul32x4(v62, v60));
        v66 = v_fmuladd32x4(v_fneg32x4(v61), v62, v_fmul32x4(v64, v56));
        v67 = v_shuffle32x4(v_fmul32x4(v63, v7), 0, 0, 1, 2, 7);
        v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
        v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
        v70 = rcpps(v69);
        v71 = v_shuffle32x4(v66, 0, 0, 4, 1, 5);
        v72 = v_fcmp_une32x4(v69, v69 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v69, v70, u128(0xbf800000bf800000, 0xbf800000bf800000))), v70, v70);
        v73 = v_shuffle32x4(v65, v63, 0, 4, 1, 5);
        v74 = v_fmul32x4(v72, v_shuffle32x4(v73, v71, 0, 4, 1, 5));
        v75 = v_fmul32x4(v72, v_shuffle32x4(v73, v71, 2, 6, 3, 7));
        v76 = (uint32_t)v58;
        v77 = (uint32_t)v55;
        v78 = (uint32_t)v54;
        v79 = ((char *)((void *)a1)) + 48;
        v80 = v_fadd32x4(*(uint128_t *)v79, *(uint128_u *)(((char *)(v18)) + 16));
        v81 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v57, v57, 1, 3)), 0x4200000042000000, v_fneg32x4(v12)), v80);
        local_1a8 = v80;
        v82 = (uint32_t)v81;
        v83 = v_fmul32x4(v72, v_shuffle32x4(v_shuffle32x4(v65, v63, 2, 6, 3, 7), v_shuffle32x4(v66, 0, 2, 6, 3, 7), 0, 4, 1, 5));
        v84 = local_198;
        v85 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v84, v_shuffle32x4(v7, v84, 3, 0, 7, 4), 3, 3, 4, 6));
        v86 = rcpps(v85);
        v87 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v86, v85, u128(0xbf800000bf800000, 0xbf800000bf800000))), v86, v86);
        v88 = v_fmul32x4(v_fmuladd32x4(v83, v_shuffle32x4(v54, v54, 2, 2, 6, 6), v_fmuladd32x4(v75, v_shuffle32x4(v58, v58, 1, 1, 5, 5), v_fmul32x4(v74, v_shuffle32x4(v77, v77, 0, 0, 0, 0)))), v87);
        v89 = v_fmul32x4(v_fmuladd32x4(v83, v_shuffle32x4(v55, v55, 2, 2, 6, 6), v_fmuladd32x4(v75, v_shuffle32x4(v54, v54, 1, 1, 5, 5), v_fmul32x4(v74, v_shuffle32x4(v76, v76, 0, 0, 0, 0)))), v87);
        v90 = v_fmul32x4(v_fmuladd32x4(v83, v_shuffle32x4(v58, v58, 2, 2, 6, 6), v_fmuladd32x4(v75, v_shuffle32x4(v55, v55, 1, 1, 5, 5), v_fmul32x4(v74, v_shuffle32x4(v78, v78, 0, 0, 0, 0)))), v87);
        v91 = v_shuffle32x4(v90, v_shuffle32x4(v89, v88, 0, 5, 2, 3), 4, 5, 2, 3);
        v92 = v_fadd32x4(v_shuffle32x4(v91, v91, 2, 0, 5, 6), v_shuffle32x4(v91, v91, 1, 2, 4, 5));
        v93 = v_fadd32x4(v92, v_shuffle32x4(v91, v91, 0, 1, 6, 4));
        v94 = v_shuffle32x4(v_shuffle32x4(v89, v88, 4, 5, 2, 3), v90, 0, 5, 2, 3);
        v95 = v_shuffle32x4(v94, v94, 1, 2, 4, 4);
        v96 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v91, v92), v93, 0, 1, 2, 7));
        v97 = rsqrtps(v96);
        v98 = v_shuffle32x4(v88, v88, 1, 1, 5, 5);
        v99 = v_shuffle32x4(v90, v90, 2, 2, 6, 6);
        v100 = v_shuffle32x4(v_shuffle32x4(v88, v90, 4, 5, 2, 3), v89, 2, 0, 5, 4);
        v101 = (uint32_t)v89;
        v102 = v_shuffle32x4(v101, v101, 0, 0, 0, 0);
        v103 = v_fadd32x4(v95, v100);
        v104 = v_fsub32x4(v100, v95);
        v105 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v96, v_fmul32x4(v97, v97)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v97, v97));
        v106 = v_shuffle32x4(v103, v104, 4, 1, 2, 3);
        v107 = (uint32_t)v105;
        v108 = v_shuffle32x4(v103, v104, 0, 5, 2, 3);
        v109 = (uint32_t)v_fcmp_olt32x4(0, v93);
        *(uint128_t *)a1 = v_shuffle32x4(v55, v_shuffle32x4(v58, v54, 0, 5, 2, 3), 4, 5, 2, 3);
        v110 = local_1a8;
        *(uint128_t *)v14 = v_shuffle32x4(v54, v_shuffle32x4(v55, v58, 0, 5, 2, 3), 4, 5, 2, 3);
        *(uint128_t *)v16 = v_shuffle32x4(v58, v_shuffle32x4(v54, v55, 0, 5, 2, 3), 4, 5, 2, 3);
        *(uint128_t *)v79 = v110;
        *(uint128_t *)local_128 = v_fmul32x4(v_fmuladd32x4(v83, v_shuffle32x4(v81, v81, 2, 2, 6, 6), v_fmuladd32x4(v75, v_shuffle32x4(v81, v81, 1, 1, 5, 5), v_fmul32x4(v74, v_shuffle32x4(v82, v82, 0, 0, 0, 0)))), v87);
        *(uint128_t *)local_178 = v_select32x4(v_shuffle32x4(v109, v109, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v105, v105, 3, 3, 7, 7), v_shuffle32x4(v104, v96, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v98, v99) & v_fcmp_olt32x4(v102, v99), v_fmul32x4(v_shuffle32x4(v105, v105, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v103, v104, 1, 0, 6, 6), v96, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v102, v98), v_fmul32x4(v_shuffle32x4(v105, v105, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v108, v108, 1, 2), v96, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v107, v107, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v106, v106, 0, 2, 5, 4), v96, 4, 1, 2, 3)))));
    } else {
        v111 = (struct s_1433f7f10_33 *)a1->f0x80_64;
        local_1a8 = v12;
        *(uint128_t *)&local_178[16] = v9;
        v112 = v111 == NULL;
        if (__builtin_expect(!!(v112), 0)) {
            v113 = 0;
        } else {
            v113 = (__clobbered_r9 & 0xffffffffffffff00) | (uint8_t)(v111->f0x30_8 == 3);
        }
        v114 = *(uint128_t *)(((char *)((void *)a1)) + 96);
        v115 = a1->f0x6c_32;
        v116 = v_shuffle32x4(v115, v115, 0, 0, 0, 0);
        v117 = *(uint128_t *)(((char *)((void *)a1)) + 80);
        v118 = (v111 != NULL) & (uint8_t)v113;
        v119 = v_fadd32x4(v114, v114);
        v120 = v_shuffle32x4(v114, v114, 1, 2, 4, 7);
        v121 = v_shuffle32x4(v114, v114, 2, 0, 5, 7);
        v122 = v_shuffle32x4(v119, v119, 1, 2, 4, 7);
        v123 = v_shuffle32x4(v119, v119, 2, 0, 5, 7);
        v124 = v_fmuladd32x4(v_fneg32x4(v116), v123, v_fmul32x4(v120, v119));
        v125 = v_fmuladd32x4(v121, v119, v_fmul32x4(v122, v116));
        v126 = v_fmuladd32x4(v_fneg32x4(v123), v121, v_fneg32x4(v_fmuladd32x4(v120, v122, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        if (v112) {
            v127 = v_shuffle32x4(v124, v_shuffle32x4(v126, v125, 0, 5, 2, 3), 4, 5, 2, 3);
            v128 = v_shuffle32x4(v125, v_shuffle32x4(v124, v126, 0, 5, 2, 3), 4, 5, 2, 3);
            v129 = v_shuffle32x4(v126, v_shuffle32x4(v125, v124, 0, 5, 2, 3), 4, 5, 2, 3);
        } else {
            sub_1433f8e60(((struct s_140103c40_33 *)(local_128)), ((struct s_14000a690_32 *)(v111)), a1->f0x4c_32, v113);
            v130 = *(uint128_t *)local_128;
            v131 = *(uint128_t *)&local_128[16];
            v132 = (uint32_t)v126;
            v133 = *(uint128_t *)&local_128[32];
            v134 = (uint32_t)v124;
            v135 = (uint32_t)v125;
            v136 = (uint32_t)v117;
            v117 = v_fmuladd32x4(v133, v_shuffle32x4(v117, v117, 2, 2, 6, 6), v_fmuladd32x4(v131, v_shuffle32x4(v117, v117, 1, 1, 5, 5), v_fmuladd32x4(v130, v_shuffle32x4(v136, v136, 0, 0, 0, 0), *(uint128_u *)&local_128[48])));
            v127 = v_fmuladd32x4(v133, v_shuffle32x4(v124, v124, 2, 2, 6, 6), v_fmuladd32x4(v131, v_shuffle32x4(v125, v125, 1, 1, 5, 5), v_fmul32x4(v130, v_shuffle32x4(v132, v132, 0, 0, 0, 0))));
            v128 = v_fmuladd32x4(v133, v_shuffle32x4(v125, v125, 2, 2, 6, 6), v_fmuladd32x4(v131, v_shuffle32x4(v126, v126, 1, 1, 5, 5), v_fmul32x4(v130, v_shuffle32x4(v134, v134, 0, 0, 0, 0))));
            v129 = v_fmuladd32x4(v133, v_shuffle32x4(v126, v126, 2, 2, 6, 6), v_fmuladd32x4(v131, v_shuffle32x4(v124, v124, 1, 1, 5, 5), v_fmul32x4(v130, v_shuffle32x4(v135, v135, 0, 0, 0, 0))));
        }
        v137 = local_1a8;
        v138 = local_198;
        v139 = v_shuffle32x4(v7, v7, 2, 0, 5, 7);
        local_188 = v6;
        *(uint128_t *)&local_178[48] = v7;
        v140 = v_shuffle32x4(v138, v138, 2, 0, 5, 7);
        v141 = v_shuffle32x4(v138, v138, 1, 2, 4, 7);
        v142 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v137, v137, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v143 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
        v144 = v_fadd32x4(v117, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v142, v142, 1, 3)), 0x4200000042000000, v_fneg32x4(v137)));
        v145 = v_shuffle32x4(v6, v6, 2, 0, 5, 7);
        v146 = v_fmuladd32x4(v_fneg32x4(v141), v145, v_fmul32x4(v140, v143));
        v147 = v_shuffle32x4(v7, v7, 1, 2, 4, 7);
        v148 = v_fmuladd32x4(v_fneg32x4(v147), v140, v_fmul32x4(v139, v141));
        v149 = v_fmuladd32x4(v_fneg32x4(v143), v139, v_fmul32x4(v147, v145));
        *(uint64_u *)&local_178[32] = 0x8000000080000000;
        *(uint64_u *)&local_178[40] = 0x8000000080000000;
        v150 = v_shuffle32x4(v_fmul32x4(v7, v146), 0, 0, 1, 2, 7);
        v151 = v_fadd32x4(v_shuffle32x4(v150, v150, 0, 2, 4, 6), v_shuffle32x4(v150, v150, 1, 3, 5, 7));
        v152 = v_fadd32x4(v_shuffle32x4(v151, v151, 0, 2, 4, 6), v_shuffle32x4(v151, v151, 1, 3, 5, 7));
        v153 = rcpps(v152);
        v154 = v_shuffle32x4(v149, 0, 0, 4, 1, 5);
        v155 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v152, v153, u128(0xbf800000bf800000, 0xbf800000bf800000))), v153, v153) & v_fcmp_une32x4(v152 ^ u128(0x8000000080000000, 0x8000000080000000), v152);
        v156 = v_shuffle32x4(v148, v146, 0, 4, 1, 5);
        v157 = v_fmul32x4(v155, v_shuffle32x4(v156, v154, 0, 4, 1, 5));
        v158 = v_fmul32x4(v_shuffle32x4(v156, v154, 2, 6, 3, 7), v155);
        v159 = v_fmul32x4(v155, v_shuffle32x4(v_shuffle32x4(v148, v146, 2, 6, 3, 7), v_shuffle32x4(v149, 0, 2, 6, 3, 7), 0, 4, 1, 5));
        v160 = (uint32_t)v127;
        v161 = (uint32_t)v128;
        v162 = (uint32_t)v129;
        v163 = (uint32_t)v144;
        v164 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v138, v_shuffle32x4(v7, v138, 3, 0, 7, 4), 3, 3, 4, 6));
        v165 = rcpps(v164);
        v166 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v164, v165, u128(0xbf800000bf800000, 0xbf800000bf800000))), v165, v165);
        v167 = v_fmul32x4(v_fmuladd32x4(v159, v_shuffle32x4(v128, v128, 2, 2, 6, 6), v_fmuladd32x4(v158, v_shuffle32x4(v128, v128, 1, 1, 5, 5), v_fmul32x4(v157, v_shuffle32x4(v161, v161, 0, 0, 0, 0)))), v166);
        v168 = v_fmul32x4(v_fmuladd32x4(v159, v_shuffle32x4(v127, v127, 2, 2, 6, 6), v_fmuladd32x4(v158, v_shuffle32x4(v127, v127, 1, 1, 5, 5), v_fmul32x4(v157, v_shuffle32x4(v160, v160, 0, 0, 0, 0)))), v166);
        v169 = v_fmul32x4(v_fmuladd32x4(v159, v_shuffle32x4(v129, v129, 2, 2, 6, 6), v_fmuladd32x4(v158, v_shuffle32x4(v129, v129, 1, 1, 5, 5), v_fmul32x4(v157, v_shuffle32x4(v162, v162, 0, 0, 0, 0)))), v166);
        v170 = v_shuffle32x4(v169, v_shuffle32x4(v168, v167, 0, 5, 2, 3), 4, 5, 2, 3);
        v171 = v_shuffle32x4(v_shuffle32x4(v168, v167, 4, 5, 2, 3), v169, 0, 5, 2, 3);
        v172 = v_shuffle32x4(v171, v171, 1, 2, 4, 4);
        v173 = v_fadd32x4(v_shuffle32x4(v170, v170, 2, 0, 5, 6), v_shuffle32x4(v170, v170, 1, 2, 4, 5));
        v174 = v_fadd32x4(v173, v_shuffle32x4(v170, v170, 0, 1, 6, 4));
        v175 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v170, v173), v174, 0, 1, 2, 7));
        v176 = rsqrtps(v175);
        v177 = v_shuffle32x4(v167, v167, 1, 1, 5, 5);
        v178 = v_shuffle32x4(v169, v169, 2, 2, 6, 6);
        v179 = v_shuffle32x4(v_shuffle32x4(v167, v169, 4, 5, 2, 3), v168, 2, 0, 5, 4);
        v180 = (uint32_t)v168;
        v181 = v_shuffle32x4(v180, v180, 0, 0, 0, 0);
        v182 = v_fadd32x4(v172, v179);
        v183 = v_fsub32x4(v179, v172);
        v184 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v176, v176), v175), u128(0x3f0000003f000000, 0x3f0000003f000000)), v176, v176), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v185 = v_shuffle32x4(v182, v183, 4, 1, 2, 3);
        v186 = v_shuffle32x4(v182, v183, 0, 5, 2, 3);
        v187 = (uint32_t)v184;
        v188 = v_fmul32x4(v_fmuladd32x4(v159, v_shuffle32x4(v144, v144, 2, 2, 6, 6), v_fmuladd32x4(v158, v_shuffle32x4(v144, v144, 1, 1, 5, 5), v_fmul32x4(v157, v_shuffle32x4(v163, v163, 0, 0, 0, 0)))), v166);
        *(uint128_t *)local_128 = v188;
        v189 = (uint32_t)v_fcmp_olt32x4(0, v174);
        v190 = v_select32x4(v_shuffle32x4(v189, v189, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v184, v184, 3, 3, 7, 7), v_shuffle32x4(v183, v175, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v181, v178) & v_fcmp_olt32x4(v177, v178), v_fmul32x4(v_shuffle32x4(v184, v184, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v182, v183, 1, 0, 6, 6), v175, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v181, v177), v_fmul32x4(v_shuffle32x4(v184, v184, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v186, v186, 1, 2), v175, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v187, v187, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v185, v185, 0, 2, 5, 4), v175, 4, 1, 2, 3)))));
        *(uint128_t *)local_178 = v190;
        if (__builtin_expect(!!(((v118 ^ 1) | ((void *)v111 == a3)) != 0 || a1->f0x4c_32 == 0), 0)) {
            v191 = local_188;
            v192 = local_1a8;
        } else {
            v193 = (struct s_1433f7f10_34 *)sub_1451cc460(*(uint32_u *)(a1->f0x80_64 + 156));
            v192 = local_1a8;
            v191 = local_188;
            if (v193 != NULL) {
                *(float_u *)&local_128[8] = as_f32((uint32_t)v_shuffle64x2(v188, v188, 1, 2)) + as_f32((uint32_t)sub_1400e2fa0(((struct s_1400776a0_33 *)(v193->f0xd0_64)), v193->f0x5f0_32, 1));
                v188 = *(uint128_t *)local_128;
            }
        }
        v194 = v_fadd32x4(v190, v190);
        v195 = v_shuffle32x4(v190, v190, 3, 3, 7, 7);
        v196 = v_shuffle32x4(v190, v190, 1, 2, 4, 7);
        v197 = v_shuffle32x4(v190, v190, 2, 0, 5, 7);
        v198 = local_198;
        v199 = v_shuffle32x4(v194, v194, 1, 2, 4, 7);
        v200 = v_fmuladd32x4(v197, v194, v_fmul32x4(v199, v195));
        v201 = v_shuffle32x4(v194, v194, 2, 0, 5, 7);
        v202 = v_fmuladd32x4(v_fneg32x4(v195), v201, v_fmul32x4(v196, v194));
        v203 = v_fmuladd32x4(v_fneg32x4(v201), v197, v_fneg32x4(v_fmuladd32x4(v196, v199, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v204 = v_shuffle32x4(v202, v_shuffle32x4(v203, v200, 0, 5, 2, 3), 4, 5, 2, 3);
        v205 = v_shuffle32x4(v_fmul32x4(v204, v204), 0, 0, 1, 2, 7);
        v206 = v_fadd32x4(v_shuffle32x4(v205, v205, 0, 2, 4, 6), v_shuffle32x4(v205, v205, 1, 3, 5, 7));
        v207 = v_fadd32x4(v_shuffle32x4(v206, v206, 0, 2, 4, 6), v_shuffle32x4(v206, v206, 1, 3, 5, 7));
        v208 = rsqrtps(v207);
        v209 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v207) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v208, v208), v207), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v208, v208), v207);
        v210 = rcpps(v209);
        v211 = v_select32x4(v_fcmp_oeq32x4(v209, v209 ^ *(uint128_u *)&local_178[32]), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v209, v210, u128(0xbf800000bf800000, 0xbf800000bf800000))), v210, v210));
        v212 = v_fmul32x4(v211, v204);
        v213 = v_fmul32x4(v211, v_shuffle32x4(v200, v_shuffle32x4(v202, v203, 0, 5, 2, 3), 4, 5, 2, 3));
        v214 = v_fmul32x4(v188, v164);
        v215 = v_fmul32x4(v211, v_shuffle32x4(v203, v_shuffle32x4(v200, v202, 0, 5, 2, 3), 4, 5, 2, 3));
        v216 = (uint32_t)v212;
        v217 = (uint32_t)v214;
        v218 = (uint32_t)v213;
        v219 = (uint32_t)v215;
        v220 = *(uint128_t *)&local_178[48];
        v221 = v_fmuladd32x4(v220, v_shuffle32x4(v214, v214, 2, 2, 6, 6), v_fmuladd32x4(v198, v_shuffle32x4(v214, v214, 1, 1, 5, 5), v_fmuladd32x4(v191, v_shuffle32x4(v217, v217, 0, 0, 0, 0), v192)));
        v222 = v_shuffle32x4(v221, v192, 0, 1, 2, 7);
        v223 = v_fmul32x4(v222, *(uint128_u *)&local_178[16]);
        *(uint128_t *)a1 = v_fmuladd32x4(v220, v_shuffle32x4(v212, v212, 2, 2, 6, 6), v_fmuladd32x4(v198, v_shuffle32x4(v212, v212, 1, 1, 5, 5), v_fmul32x4(v191, v_shuffle32x4(v216, v216, 0, 0, 0, 0))));
        v224 = v_fadd32x4(v209, u128(0xbf800000bf800000, 0xbf800000bf800000));
        *(uint128_t *)(((char *)((void *)a1)) + 16) = v_shuffle32x4(v_fmuladd32x4(v220, v_shuffle32x4(v213, v213, 2, 2, 6, 6), v_fmuladd32x4(v198, v_shuffle32x4(v213, v213, 1, 1, 5, 5), v_fmul32x4(v191, v_shuffle32x4(v218, v218, 0, 0, 0, 0)))), v224, 0, 1, 2, 4);
        *(uint128_t *)(((char *)((void *)a1)) + 32) = v_shuffle32x4(v_fmuladd32x4(v220, v_shuffle32x4(v215, v215, 2, 2, 6, 6), v_fmuladd32x4(v198, v_shuffle32x4(v215, v215, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v219, v219, 0, 0, 0, 0), v191))), v224, 0, 1, 2, 6);
        v225 = v_fround_rtz32x4(v223);
        v226 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v225));
        v227 = v_shuffle32x4(v_shuffle32x4(v221, v_fmuladd32x4(v225, u128(0xc2000000c2000000, 0xc2000000c2000000), v222), 4, 5, 2, 3), v_add16x8(v192, v_shuffle32x4(v226, v226, 0, 0, 0, 0)), 0, 1, 2, 7);
        v228 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v227, v227, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)(((char *)((void *)a1)) + 48) = v_fmuladd32x4(v_shuffle64x2(v228, v228, 1, 3), 0x4200000042000000, v227);
        v229 = *(uint128_u *)(((char *)((void *)a1)) + 116);
        v230 = a1->f0x70_32;
        local_138 = v_shuffle32x4(v_shuffle32x4(insert128(v230, (uint64_t)v229, 64, 64), v229, 0, 2, 5, 7), v230, 0, 1, 2, 4);
        sub_144fe4690(a2, v2->f0xc_32, &local_138);
    }
    sub_144fe4690(a2, v2->f0x4_32, local_128);
    v231 = ((char *)((void *)a1)) + 96;
    if ((v_fcmp_une32x4(0, *(uint128_u *)v231) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v232 = v2->f0x8_32;
        local_138 = *(uint128_t *)v231;
        v233 = (uint64_t)&local_138;
    } else {
        v232 = v2->f0x8_32;
        v233 = (uint64_t)local_178;
    }
    sub_144fe4850(a2, v232, ((void *)(v233)));
    return;
}

uint64_t sub_1433f8ca0(int32_t a1)
{
    if (a1 < -1285899645) {
        if (a1 == -2127307239) {
            return (uint64_t)&g_14875f5c0;
        }
        if (a1 == -1533297341) {
            return (uint64_t)&g_14875f580;
        }
        if (__builtin_expect(!!(a1 == -1345440909), 1)) {
            return (uint64_t)&g_14875f5b0;
        }
    } else if (a1 > 1053014838) {
        if (a1 == 1053014839) {
            return (uint64_t)&g_14875f5a0;
        }
        if (__builtin_expect(!!(a1 == 1720084572), 1)) {
            return (uint64_t)&g_14875f5c0;
        }
    } else {
        if (a1 == -1285899645) {
            return (uint64_t)&g_14875f590;
        }
        if (a1 == 885341815) {
            return (uint64_t)&g_14875f5d0;
        }
    }
    return 0;
}

void sub_1433f8d20(void *a1, struct s_1433f8d20_1 *a2)
{
    uint32_t v1;
    struct s_144edf060_0 *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15;
    v256_t v16;
    uint8_t local_68[32];

    v1 = a2->f0x9c_32;
    v2 = (struct s_144edf060_0 *)sub_1450ed6c0(v1);
    if (v2 != NULL) {
        if ((uint8_t)sub_1440ed490(v2) != 0) {
            if ((uint8_t)sub_144efcdd0(v1) != 0) {
                sub_144faf320(((struct s_1400f18a0_0 *)(sub_144faf160(v1))), local_68);
                v3 = *(uint128_t *)local_68;
                v4 = *(uint32_u *)&local_68[12];
                v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
                v6 = v_fadd32x4(v3, v3);
                v7 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
                v8 = v_shuffle32x4(v3, v3, 2, 0, 5, 7);
                v9 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
                v10 = v_shuffle32x4(v6, v6, 2, 0, 5, 7);
                v11 = v_fmuladd32x4(v8, v6, v_fmul32x4(v9, v5));
                v12 = v_fmuladd32x4(v_fneg32x4(v5), v10, v_fmul32x4(v7, v6));
                v13 = v_fmuladd32x4(v_fneg32x4(v10), v8, v_fneg32x4(v_fmuladd32x4(v7, v9, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                *(uint128_t *)a1 = v_shuffle32x4(v12, v_shuffle32x4(v13, v11, 0, 5, 2, 3), 4, 5, 2, 3);
                *(uint128_t *)(((char *)(a1)) + 16) = v_shuffle32x4(v11, v_shuffle32x4(v12, v13, 0, 5, 2, 3), 4, 5, 2, 3);
                *(uint128_t *)(((char *)(a1)) + 32) = v_shuffle32x4(v13, v_shuffle32x4(v11, v12, 0, 5, 2, 3), 4, 5, 2, 3);
                v14 = *(uint128_t *)&local_68[16];
                v15 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                *(uint128_t *)(((char *)(a1)) + 48) = v_fmuladd32x4(v_shuffle64x2(v15, v15, 1, 3), 0x4200000042000000, v14);
                return;
            }
        }
    }
    v16 = *(v256_u *)(((char *)((void *)a2)) + 64);
    *(v256_u *)(((char *)(a1)) + 16) = *(v256_u *)(((char *)((void *)a2)) + 80);
    *(v256_u *)a1 = v16;
    v14 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    v15 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)(((char *)(a1)) + 48) = v_fmuladd32x4(v_shuffle64x2(v15, v15, 1, 3), 0x4200000042000000, v14);
    return;
}

void sub_1433f8e60(struct s_1433f8ef0_0 *a1, struct s_1433f8e60_1 *a2, uint32_t a3, uint32_t a4)
{
    int64_t v1;
    uint8_t local_30[8];

    if (__builtin_expect(!!(a3 == 0), 0)) {
        sub_1433f8d20(a1, ((struct s_140001440_32 *)(a2))); return;
    }
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a2, 81))(a2)   == 0), 0)) {
        v1 = 0xffffffff;
    } else {
        sub_14006e840(((struct class_146699e40 *)(VCALL(a2, 21)(a2, __noarg, 0xffffffff))), ((struct s_14002cac0_1 *)(local_30)), a3);
        if (*(uint8_t *)local_30 == 0) {
            v1 = 0xffffffff;
        } else {
            v1 = *(uint32_u *)&local_30[4];
        }
    }
    sub_1433f8ef0(a1, a2, v1, a4); return;
}

void sub_1433f8ef0(struct s_1433f8ef0_0 *a1, struct s_1433f8ef0_1 *a2, int32_t a3, uint8_t a4)
{
    v256_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;
    uint8_t local_98[64];

    sub_1433f8d20(local_98, ((struct s_140001440_32 *)(a2)));
    if (a3 < 0) {
        v1 = *(v256_u *)local_98;
        *(v256_u *)&a1->f0x20_32 = *(v256_u *)&local_98[32];
        *(v256_u *)a1 = v1;
    } else {
        sub_1433f9050(a1, a2, (uint32_t)a3, a4);
        if (a4 == 0) {
            v2 = *(uint128_t *)(((char *)((void *)a1)) + 48);
        } else {
            v3 = (uint128_t)as_u32(*(float_u *)(*(uint64_u *)(VCALL(a2, 21)(a2)   + 8) + 28) + 1.0f);
            v2 = v_fmul32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a1)) + 48));
        }
        v4 = *(uint128_t *)local_98;
        v5 = a1->f0x0_32;
        v6 = *(uint128_t *)&local_98[16];
        v7 = a1->f0x4_32;
        v8 = *(uint128_t *)&local_98[32];
        v9 = a1->f0x8_32;
        v10 = a1->f0x18_32;
        v11 = a1->f0x28_32;
        v12 = a1->f0x10_32;
        v13 = a1->f0x14_32;
        v14 = a1->f0x20_32;
        v15 = a1->f0x24_32;
        *(uint128_t *)a1 = v_fmuladd32x4(v8, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmuladd32x4(v6, v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fmul32x4(v4, v_shuffle32x4(v5, v5, 0, 0, 0, 0))));
        *(uint128_t *)&a1->f0x10_32 = v_fmuladd32x4(v8, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmuladd32x4(v6, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fmul32x4(v4, v_shuffle32x4(v12, v12, 0, 0, 0, 0))));
        v16 = (uint32_t)v2;
        v17 = v_fmuladd32x4(v4, v_shuffle32x4(v16, v16, 0, 0, 0, 0), *(uint128_u *)&local_98[48]);
        *(uint128_t *)&a1->f0x20_32 = v_fmuladd32x4(v8, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fmuladd32x4(v6, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fmul32x4(v4, v_shuffle32x4(v14, v14, 0, 0, 0, 0))));
        *(uint128_t *)(((char *)((void *)a1)) + 48) = v_fmuladd32x4(v8, v_shuffle32x4(v2, v2, 2, 2, 6, 6), v_fmuladd32x4(v6, v_shuffle32x4(v2, v2, 1, 1, 5, 5), v17));
    }
    return;
}

void sub_1433f9050(void *a1, struct s_1433f9050_1 *a2, uint32_t a3, uint8_t a4)
{
    uint64_t v1, v2;
    void *v3;
    uint8_t v4, v5, v6, v7, v8, v9, v10;
    struct s_14547cdc0_0 *v11;
    uint8_t local_40[40];

    if (a4 == 0) {
        sub_144ec0a70(((struct class_146699e40 *)(VCALL(a2, 21)(a2))), a3, a1); return;
    }
    v1 = sub_144d9fa40(a2->f0x9c_32);
    v2 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3ad8 << 1) * 3;
    v3 = (void *)(v1 + v2);
    v4 = *(uint8_t *)(((char *)(v3)) + 24);
    if (v4 != 30) {
        v5 = v4;
    } else {
        v6 = *(uint8_t *)(((char *)(v3)) + 25);
        if (v6 != 30) {
            v5 = v6;
        } else {
            v7 = *(uint8_t *)(((char *)(v3)) + 26);
            if (v7 != 30) {
                v5 = v7;
            } else {
                v8 = *(uint8_t *)(((char *)(v3)) + 27);
                if (v8 != 30) {
                    v5 = v8;
                } else {
                    v9 = *(uint8_t *)(((char *)(v3)) + 28);
                    if (v9 != 30) {
                        v5 = v9;
                    } else {
                        v10 = *(uint8_t *)(((char *)(v3)) + 29);
                        if (v10 == 30) {
                            sub_144ec0a70(((struct class_146699e40 *)(VCALL(a2, 21)(a2))), a3, a1); return;
                        }
                        v5 = v10;
                    }
                }
            }
        }
    }
    v11 = ((struct s_14300b8a0_0 *)(*(ptr_u *)(v1 + ((uint64_t)v5 << 3) + 160)));
    if (v11 != NULL) {
        sub_14547cdc0(v11, ((struct s_1400095e0_35 *)(local_40)));
        sub_1453fe500(((struct s_1405668f0_0 *)(local_40)), a3, a1);
        sub_144e2aa90(local_40);
        return;
    }
    sub_144ec0a70(((struct class_146699e40 *)(VCALL(a2, 21)(a2))), a3, a1); return;
}

int8_t sub_1433f9120(struct s_1433f9120_0 *a1, struct s_1433f9120_1 *a2)
{
    uint32_t v1, v2;
    v256_t v3;

    v2 = a1->f0x88_32;
    v1 = a2->f0x4_32;
    if (v1 == v2) {
        v3 = *(v256_u *)a2;
        *(v256_u *)(((char *)((void *)a1)) + 96) = *(v256_u *)(((char *)((void *)a2)) + 32);
        *(v256_u *)(((char *)((void *)a1)) + 64) = v3;
        sub_140792c10(((char *)((void *)a1)) + 128, ((struct s_1400016d0_33 *)(sub_1404e2c40(a2->f0x8_32))));
        a1->f0x8d_8 = a1->f0x80_64 != 0;
        a1->f0x8c_8 = 1;
    }
    return v1 == v2;
}
