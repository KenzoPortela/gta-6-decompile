#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144193230.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/scene/scene_140039840.h"
#include "americas/src/sub_story/game/weapons/weapons_1403099a0.h"
#include "americas/src/sub_story/game/stats/stats_140350610.h"
#include "americas/src/sub_story/game/peds/peds_1405ca2f0.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b69900.h"
#include "americas/src/sub_story/game/script/script_140fee590.h"
#include "americas/src/sub_story/game/camera/camera_141c80690.h"
#include "americas/src/sub_story/game/stats/stats_141cb4230.h"
#include "americas/src/sub_story/game/camera/camera_14200cdc0.h"
#include "americas/src/sub_story/game/camera/camera_14200cdf0.h"
#include "americas/src/sub_story/game/audio/audio_143236840.h"
#include "americas/src/sub_story/game/renderer/renderer_14326ef00.h"
#include "americas/src/sub_story/game/camera/camera_14416a2f0.h"
#include "americas/src/sub_story/game/camera/camera_14416d760.h"
#include "americas/src/sub_story/game/task/ai_144171a20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/camera/camera_1453ab2d0.h"
#include "americas/src/sub_story/game/camera/camera_1453e9f50.h"
#include "americas/src/sub_story/game/network/network_1459cd0c0.h"
#include "americas/src/sub_story/game/camera/camera_145dedef0.h"
#include "americas/src/sub_story/game/camera/camera_145dee090.h"
#include "americas/src/sub_story/game/camera/camera_145deedb0.h"
#include "americas/src/sub_story/game/camera/camera_145deeeb0.h"
#include "americas/src/sub_story/game/camera/camera_145e8e600.h"
#include "americas/src/sub_story/game/camera/camera_145ed6470.h"
#include "americas/src/sub_story/game/camera/camera_145f04290.h"
#include "americas/src/sub_story/game/camera/camera_145f04310.h"

int32_t class_1465af7b0::vf23()
{
    struct class_1465af7b0 *self = this;
    uint64_t rbx;
    struct s_144193230_32 *v1;
    struct s_144193230_33 *v2;
    uint128_t v3, v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v31, v32, v33, v35, v36, v38, v39, v40, v41, v42, v43, v44, v45,
        v49, v50, v55, v56, v57, v58, v60, v65, v67, v71;
    void *v5, *v19, *v30, *v37, *v52;
    uint32_t v34, v66, v70;
    float v46, v48, v59, v62, v63, v64, v72;
    uint64_t v47, v51, v53, v54, v69;
    struct s_144193230_34 *v61, *v68;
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

    v1 = (struct s_144193230_32 *)self->f0x268_64;
    if (v1 == NULL) {
        self->f0x3bc_8 = 0;
        return 0;
    }
    if (!(((uint32_t)28 >> (v1->f0x30_32 & 0x1f)) & 1)) {
        self->f0x3bc_8 = 0;
        return 0;
    }
    v2 = (struct s_144193230_33 *)self->f0x258_64;
    if (v2 == NULL || !(((uint32_t)28 >> (v2->f0x30_32 & 0x1f)) & 1)) {
        self->f0x3bc_8 = 0;
        return 0;
    }
    if (*(uint16_u *)(self->f0x2d0_64 + 64) == 0) {
        self->f0x3bc_8 = 0;
        return 0;
    }
    if ((uint8_t)sub_141cb4230(self->f0x1c_32) != 0) {
        ((void (*)(FD_ANYARGS))sub_145f04310)(self, 28);
        sub_145deedb0(self);
    }
    sub_145deeeb0(self);
    v3 = self->f0x2d8_32;
    v4 = self->f0x32c_32;
    v5 = (void *)self->f0x3a0_64;
    v6 = v_shuffle32x4(v3, (uint128_t)self->f0x2f4_32, 0, 4, 2, 3);
    v7 = v_shuffle32x4(v4, (uint128_t)self->f0x348_32, 0, 4, 2, 3);
    v8 = v_shuffle32x4(v6, (uint128_t)self->f0x310_32, 0, 1, 4, 3);
    if (v5 == NULL) {
        v9 = v_shuffle32x4(v8, v3, 0, 1, 2, 4);
    } else {
        v10 = *(uint128_t *)(((char *)(v5)) + 112);
        v11 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v12 = v_fmuladd32x4(v_shuffle32x4(v8, v8, 2, 2, 6, 6), *(uint128_u *)(((char *)(v5)) + 96), v_fmuladd32x4(v_shuffle32x4(v6, v6, 1, 1, 5, 5), *(uint128_u *)(((char *)(v5)) + 80), v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)(((char *)(v5)) + 64), v10)));
        v13 = v_shuffle32x4(v12, v10, 0, 1, 2, 7);
        v14 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v11), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v11, v11), v13));
        v15 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v14));
        v16 = v_shuffle32x4(v_shuffle32x4(v12, v_fmuladd32x4(v_fneg32x4(v14), u128(0x4200000042000000, 0x4200000042000000), v13), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v10), 0, 1, 2, 7);
        v17 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v16, v16, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v9 = v_fmuladd32x4(v_shuffle64x2(v17, v17, 1, 3), 0x4200000042000000, v16);
    }
    v18 = v_shuffle32x4(v7, (uint128_t)self->f0x364_32, 0, 1, 4, 3);
    local_f8 = v9;
    v19 = (void *)self->f0x3a8_64;
    if (v19 == NULL) {
        v20 = v_shuffle32x4(v18, v4, 0, 1, 2, 4);
    } else {
        v21 = *(uint128_t *)(((char *)(v19)) + 112);
        v22 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v23 = v_fmuladd32x4(v_shuffle32x4(v18, v18, 2, 2, 6, 6), *(uint128_u *)(((char *)(v19)) + 96), v_fmuladd32x4(v_shuffle32x4(v7, v7, 1, 1, 5, 5), *(uint128_u *)(((char *)(v19)) + 80), v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)(((char *)(v19)) + 64), v21)));
        v24 = v_shuffle32x4(v23, v21, 0, 1, 2, 7);
        v25 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v22), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v22, v22), v24));
        v26 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v25));
        v27 = v_shuffle32x4(v_shuffle32x4(v23, v_fmuladd32x4(v_fneg32x4(v25), u128(0x4200000042000000, 0x4200000042000000), v24), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v21), 0, 1, 2, 7);
        v28 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v27, v27, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v20 = v_fmuladd32x4(v_shuffle64x2(v28, v28, 1, 3), 0x4200000042000000, v27);
    }
    local_e8 = v20;
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v9, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), u128(0x4880000046a8c000, 0x4880000048800000)) & v_fcmp_ole32x4(u128(0x4880000046a8c000, 0x4880000048800000), v_fadd32x4(v9, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) == 0) {
        self->f0x3bc_8 = 0;
        return 0;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v20, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), u128(0x4880000046a8c000, 0x4880000048800000)) & v_fcmp_ole32x4(u128(0x4880000046a8c000, 0x4880000048800000), v_fadd32x4(v20, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) == 0) {
        self->f0x3bc_8 = 0;
        return 0;
    }
    v29 = *(uint32_u *)(self->f0x2d0_64 + 80);
    local_b8 = v20;
    local_a8 = v9;
    if ((uint8_t)sub_145f04290(v29, &local_a8, &local_b8) != 0) {
        self->f0x3bc_8 = 0;
        return 0;
    }
    v30 = ((char *)((void *)self)) + 80;
    v31 = *(uint128_t *)v30;
    v32 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v31, v31, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v33 = v_fmuladd32x4(v_shuffle64x2(v32, v32, 1, 3), 0x4200000042000000, v31);
    local_108 = v33;
    if (self->f0x3be_8 == 0) {
        local_68 = local_f8;
        local_c8 = v20;
        if ((uint8_t)sub_144193a30(self, ((struct s_1400044d0_16 *)(&local_68)), &local_c8, ((struct s_1400044d0_16 *)(&local_108))) != 0) {
            v33 = local_108;
        } else {
            if ((uint8_t)sub_141cb4230(self->f0x1c_32) != 0) {
                v34 = 0;
                self->f0x3bc_8 = v34;
                return v34;
            }
            rbx = (rbx & 0xffffffffffffff00) | self->f0x2c0_8;
            if ((uint8_t)sub_140005970((uint32_t)rbx) == 0) {
                v34 = 0;
                self->f0x3bc_8 = v34;
                return v34;
            }
            if ((uint8_t)sub_1459cd3f0((uint32_t)rbx, self->f0x2c4_32) != 0) {
                v34 = 0;
                self->f0x3bc_8 = v34;
                return v34;
            }
            if (*(uint8_t *)(self->f0x2d0_64 + 120) != 1) {
                v34 = 0;
                self->f0x3bc_8 = v34;
                return v34;
            }
            self->f0x3be_8 = 1;
            v35 = *(uint128_t *)v30;
            v36 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v35, v35, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v33 = v_fmuladd32x4(v_shuffle64x2(v36, v36, 1, 3), 0x4200000042000000, v35);
            local_108 = v33;
        }
    }
    v37 = ((char *)((void *)self)) + 32;
    v38 = v_fsub32x4(v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v20, v9), v9), v33);
    v39 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
    v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
    v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
    v42 = rsqrtps(v41);
    v43 = v_fcmp_olt32x4(0, v41) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v42, v42), v41), u128(0x3f0000003f000000, 0x3f0000003f000000)), v42, v42), v38);
    v44 = v_shuffle32x4(v43, v43, 2, 3, 4, 5);
    v45 = ~(uint128_t)(uint32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32((uint32_t)v44 ^ 0x80000000), as_f32((uint32_t)v44)) + -1.0f) & as_u128(atan2f(v43 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v43, v43, 1, 1, 7, 7)));
    if (!(as_f32((uint32_t)v44) > -1.0f)) {
        v46 = -1.5707964f;
    } else if (!(1.0f > as_f32((uint32_t)v44))) {
        v46 = 1.5707964f;
    } else {
        v46 = as_f32((uint32_t)as_u128(asinf(v44)));
    }
    v47 = *(uint64_u *)(self->f0x2d0_64 + 56) + ((uint64_t)self->f0x3b8_32 << 6);
    v48 = f32_fma(*(float_u *)v47 * 0.017453292f, *(float_u *)(v47 + 8), v46);
    v49 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v50 = v_fround_rtz32x4(v_fmul32x4(v33, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v49), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v49, v49)));
    v51 = v_truncsats32to16x4(v_ftosi_rtz32x4(v50));
    *(uint128_t *)v30 = v_shuffle32x4(v_shuffle32x4(v33, v_fmuladd32x4(v_fneg32x4(v50), u128(0x4200000042000000, 0x4200000042000000), v33), 4, 5, 2, 3), ((uint128_t)v51 << 64) | v51, 0, 1, 2, 4);
    sub_145ed6470(v37, v45, v48, 0.0f);
    if ((uint8_t)sub_141cb4230(self->f0x1c_32) == 0) {
        rbx = (rbx & 0xffffffffffffff00) | self->f0x2c0_8;
        if ((uint8_t)sub_140005970((uint32_t)rbx) != 0) {
            if ((uint8_t)sub_1459cd3f0((uint32_t)rbx, self->f0x2c4_32) == 0) goto L_b43;
        }
    }
    self->f0x3cc_32 = 0;
    v52 = ((char *)((void *)self)) + 968;
    sub_1453ab2d0(((struct s_1400016d0_33 *)(self->f0x258_64)), 0, ((struct s_140003fc0_0 *)(v52)));
    sub_1453ab2d0(((struct s_1400016d0_33 *)(self->f0x268_64)), 0, ((struct s_140003fc0_0 *)(v52)));
    v53 = sub_144193dc0(self, &local_108, &local_e8);
    v54 = sub_144193dc0(self, &local_108, &local_f8);
    if ((uint8_t)v53 != 0 || (uint8_t)v54 != 0) {
        v34 = 0;
        self->f0x3bc_8 = v34;
        return v34;
    }
    local_78 = *(uint128_t *)(((char *)((void *)self)) + 48);
    v55 = *(uint128_t *)v30;
    v56 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v55, v55, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    local_88 = v_fmuladd32x4(v_shuffle64x2(v56, v56, 1, 3), 0x4200000042000000, v55);
    if ((uint8_t)sub_14416fe50(&local_88, &local_78) != 0) {
        v34 = 0;
        self->f0x3bc_8 = v34;
        return v34;
    }
    ((void (*)(FD_ANYARGS))sub_14200cdc0)(  &v57);
    ((void (*)(FD_ANYARGS))sub_14200cdf0)(  &v58);
    v59 = as_f32((uint32_t)v58) + as_f32((uint32_t)v57);
    ((void (*)(FD_ANYARGS))sub_14327bed0)(  &v60);
    v61 = (struct s_144193230_34 *)self->f0x2d0_64;
    v62 = self->f0x3b0_f32;
    v63 = v61->f0x54_f32;
    v64 = f32_max_x86(as_f32(as_u32(v62) ^ 0x80000000), v62);
    if ((v59 + as_f32((uint32_t)v60)) * v61->f0x88_f32 * as_f32((uint32_t)~(int32_t)-(int32_t)(v64 < 0.0f) & as_u32(f32_min_x86(v63, v64))) / v63 >= v61->f0x84_f32) {
        v34 = 0;
        self->f0x3bc_8 = v34;
        return v34;
    }
    v65 = *(uint128_t *)v30;
    v66 = v61->f0x8c_32;
    v67 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v65, v65, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    local_98 = v_fmuladd32x4(v_shuffle64x2(v67, v67, 1, 3), 0x4200000042000000, v65);
    if ((uint8_t)sub_145dee090(&local_98, v66) != 0) {
        v34 = 0;
        self->f0x3bc_8 = v34;
        return v34;
    }
    v33 = local_108;
L_b43:
    local_d8 = v33;
    if ((uint8_t)sub_144193f50(self, &local_d8, 0) != 0) {
        v34 = 0;
        self->f0x3bc_8 = v34;
        return v34;
    }
    if ((uint8_t)sub_141cb4230(self->f0x1c_32) != 0) {
        v68 = (struct s_144193230_34 *)self->f0x2d0_64;
        v69 = ((uint64_t)self->f0x3b8_32 << 6) + v68->f0x38_64;
    } else {
        v70 = (rbx & 0xffffffffffffff00) | self->f0x2c0_8;
        if ((uint8_t)sub_140005970(v70) == 0) {
            v68 = (struct s_144193230_34 *)self->f0x2d0_64;
            v69 = ((uint64_t)self->f0x3b8_32 << 6) + v68->f0x38_64;
        } else if ((uint8_t)sub_1459cd3f0(v70, self->f0x2c4_32) == 0) {
            v69 = (uint64_t)&self->f0x70_32;
            v68 = (struct s_144193230_34 *)self->f0x2d0_64;
        } else {
            v68 = (struct s_144193230_34 *)self->f0x2d0_64;
            v69 = ((uint64_t)self->f0x3b8_32 << 6) + v68->f0x38_64;
        }
    }
    v71 = sub_1441942b0(v68->f0x30_32, *(uint32_u *)v69);
    if (!(as_f32((uint32_t)v71) >= 1.0f) || !(130.0f >= as_f32((uint32_t)v71))) {
        v72 = as_f32((uint32_t)v_select32x4(insert128(v71, (uint32_t)-(int32_t)(as_f32((uint32_t)v71) < 1.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x43020000, as_u32(f32_min_x86(130.0f, as_f32((uint32_t)v71))), 0, 32)));
    } else {
        v72 = as_f32((uint32_t)v71);
    }
    self->f0x70_f32 = v72;
    self->f0x74_f32 = f32_max_x86(v68->f0x34_f32, 0.01f);
    v34 = ((uint64_t)v68 & 0xffffffffffffff00) | 1;
    self->f0x3bc_8 = v34;
    return v34;
}

uint64_t class_1465af7b0::vf28()
{
    if (*(uint8_t *)(this->f0x2d0_64 + 144) == 0) {
        return 0;
    }
    return this->f0x268_64;
}

void class_1465af7b0::vf35(uint32_t a2)
{
    this->f0x3b8_32 = a2;
    return;
}

int8_t class_1465af7b0::vf36()
{
    return this->f0x3bc_8;
}

int8_t sub_144193a30(struct class_1465af7b0 *a1, struct s_144193a30_1 *a2, void *a3, struct s_144193a30_3 *a4)
{
    uint128_t v1, v2, v3, v8, v9, v10, v11, v12, v13, v15, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v40, v41, v42, v45, v47, v48;
    struct s_144193a30_32 *v4, *v39;
    uint64_t v5, v46, v49;
    float v6, v7, v14, v16, v38;
    uint8_t v17, v44;
    uint32_t v43;
    uint8_t local_89;
    uint128_t local_88;
    uint128_t local_78;

    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)a2;
    v3 = sub_14073c0d0();
    v4 = (struct s_144193a30_32 *)a1->f0x2d0_64;
    v5 = v4->f0x38_64 + ((uint64_t)a1->f0x3b8_32 << 6);
    v6 = as_f32((uint32_t)v3) * 0.017453292f * *(float_u *)v5;
    v7 = 1.0f - *(float_u *)(v5 + 12);
    if (a1->f0x3bd_8 != 0) {
        v8 = insert128(0x3f800000, as_u32(f32_fma(-v6, v7, -0.0f)), 0, 32);
    } else {
        v8 = insert128(v3, as_u32(v6 * v7), 0, 32);
    }
    v9 = v_fsub32x4(v1, v2);
    if (!(f32_max_x86(as_f32((uint32_t)v8 ^ 0x80000000), as_f32((uint32_t)v8)) >= 1e-6f)) {
        v10 = 0;
    } else {
        v11 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = as_f32(rsqrtss((uint32_t)v13));
        v15 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v13)), 0, 32) & insert128(v13, as_u32(f32_fma(f32_fma(v14 * v14 * as_f32((uint32_t)v13), -0.5f, 0.5f), v14, v14) * as_f32((uint32_t)v13)), 0, 32);
        v16 = as_f32((uint32_t)v15) * 0.5f;
        v10 = insert128(v15, as_u32(v16 / as_f32((uint32_t)as_u128(tanf(v8)))), 0, 32);
    }
    a1->f0x3b0_32 = v10;
    if (f32_max_x86(as_f32((uint32_t)(v10 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v10)) >= v4->f0x54_f32) {
        v17 = 0;
    } else {
        v18 = (uint32_t)v10;
        v19 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = rsqrtps(v21);
        v23 = v_fcmp_olt32x4(0, v21) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v9);
        v24 = v_shuffle32x4(v23, v23, 1, 2, 4, 7);
        v25 = v_shuffle32x4(v23, v23, 2, 0, 5, 7);
        v26 = v_select32x4(v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v23, v23, 2, 2, 6, 6) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), 0x3f800000, v_fmuladd32x4(v25, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v24, 0x3f800000)));
        v27 = v_fmuladd32x4(v_fneg32x4(v24), v_shuffle32x4(v26, v26, 2, 0, 5, 7), v_fmul32x4(v25, v_shuffle32x4(v26, v26, 1, 2, 4, 7)));
        v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
        v31 = rsqrtps(v30);
        v32 = v_fmul32x4(v27, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31));
        v33 = v_fmuladd32x4(v_fneg32x4(v25), v_shuffle32x4(v32, v32, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v32, v32, 2, 0, 5, 7), v24));
        v34 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
        v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
        v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
        v37 = rsqrtps(v36);
        *(uint128_t *)a4 = v_fmuladd32x4(v33, v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v37, v37), v36), u128(0x3f0000003f000000, 0x3f0000003f000000)), v37, v37), v_shuffle32x4(v18, v18, 0, 0, 0, 0)), v_fmuladd32x4(v9, u128(0x3f0000003f000000, 0x3f0000003f000000), v2));
        local_89 = 0;
        local_78 = *(uint128_t *)a4;
        v38 = as_f32((uint32_t)sub_140039840(&local_78, &local_89, 0, 0.0, 4));
        if (local_89 == 0) {
            v38 = a2->f0x8_f32;
        }
        v39 = (struct s_144193a30_32 *)a1->f0x2d0_64;
        v40 = (uint128_t)as_u32(f32_max_x86(a4->f0x8_f32, v38 + *(float_u *)(v39->f0x38_64 + ((uint64_t)a1->f0x3b8_32 << 6) + 4)));
        if ((uint8_t)sub_141cb4230(a1->f0x1c_32) != 0) {
            v41 = 0;
            v42 = v39->f0x4c_32;
        } else {
            v43 = ((uint64_t)a2 & 0xffffffffffffff00) | a1->f0x2c0_8;
            if ((uint8_t)sub_140005970(v43) == 0) {
                v41 = 0;
                v42 = v39->f0x4c_32;
            } else if ((uint8_t)sub_1459cd3f0(v43, a1->f0x2c4_32) != 0) {
                v41 = 0;
                v42 = v39->f0x4c_32;
            } else {
                v44 = a1->f0xc4_16;
                if ((v44 & 4) != 0) {
                    v41 = 0;
                    v42 = v39->f0x4c_32;
                } else {
                    v42 = v39->f0x4c_32;
                    if ((v44 & 8) != 0) {
                        v41 = 0;
                    } else {
                        v41 = v39->f0x48_32;
                    }
                }
            }
        }
        ((void (*)(FD_ANYARGS))sub_140b6a2b0)(((char *)((void *)a1)) + 896, v40, v41, v42, 0,   &v45);
        a4->f0x8_32 = v45;
        v46 = sub_141cb4230(a1->f0x1c_32);
        if ((uint8_t)v46 != 0) {
            v17 = 1;
        } else {
            v47 = *(uint128_t *)(((char *)((void *)a1)) + 80);
            v48 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v47, v47, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            local_88 = v_fmuladd32x4(v_shuffle64x2(v48, v48, 1, 3), 0x4200000042000000, v47);
            v49 = sub_144193f50(a1, &local_88, a4);
            v17 = (uint8_t)v49 ^ 1;
        }
    }
    return v17;
}

int32_t sub_144193dc0(struct class_1465af7b0 *a1, void *a2, void *a3)
{
    uint64_t rbp;
    uint64_t v1, v3, v7, v10, v11, v13;
    uint128_t v2, v4, v5, v6, v8, v9;
    void *v12;
    uint32_t v14, v15;
    struct s_144193dc0_32 *v16;
    uint128_t local_58;
    uint128_t local_48;

    v1 = sub_145e8e710();
    v2 = *(uint128_t *)a2;
    v3 = v1 & 0xfffffffffff7fdff;
    v4 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v5 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v4), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v4, v4);
    v6 = v_fround_rtz32x4(v_fmul32x4(v5, v2));
    v7 = v_truncsats32to16x4(v_ftosi_rtz32x4(v6));
    local_48 = v_shuffle32x4(v_shuffle32x4(v2, v_fmuladd32x4(v_fneg32x4(v6), u128(0x4200000042000000, 0x4200000042000000), v2), 4, 5, 2, 3), ((uint128_t)v7 << 64) | v7, 0, 1, 2, 4);
    v8 = *(uint128_t *)a3;
    v9 = v_fround_rtz32x4(v_fmul32x4(v8, v5));
    v10 = v_truncsats32to16x4(v_ftosi_rtz32x4(v9));
    local_58 = v_shuffle32x4(v_shuffle32x4(v8, v_fmuladd32x4(v_fneg32x4(v9), u128(0x4200000042000000, 0x4200000042000000), v8), 4, 5, 2, 3), ((uint128_t)v10 << 64) | v10, 0, 1, 2, 4);
    v11 = sub_1459cd420((__clobbered_rcx & 0xffffffffffffff00) | a1->f0x2c0_8, a1->f0x2c4_32);
    v12 = ((char *)((void *)a1)) + 968;
    v13 = sub_145dedef0(&local_48, &local_58, *(uint32_u *)(a1->f0x2d0_64 + 88), v3, ((uint64_t)(v12)), (uint32_t)v11 != 0);
    v14 = (v3 & 0xffffffffffffff00) | 1;
    if ((uint8_t)v13 != 0) {
        return v14;
    }
    if ((uint8_t)sub_145dedef0(&local_48, &local_58, *(uint32_u *)(a1->f0x2d0_64 + 88), 0x80000, ((uint64_t)(v12)), 0) != 0) {
        return v14;
    }
    if ((uint8_t)sub_141cb4230(a1->f0x1c_32) == 0) {
        v15 = (rbp & 0xffffffffffffff00) | a1->f0x2c0_8;
        if ((uint8_t)sub_140005970(v15) != 0) {
            if ((uint8_t)sub_1459cd3f0(v15, a1->f0x2c4_32) == 0) {
                return 0;
            }
        }
    }
    v16 = (struct s_144193dc0_32 *)a1->f0x2d0_64;
    if (v16->f0x5c_8 != 1) {
        v14 = 0;
    } else if ((uint8_t)sub_14416bae0(&local_48, &local_58, v16->f0x58_32, ((struct s_1400095e0_32 *)(v12))) == 0) {
        v14 = 0;
    }
    return v14;
}

int32_t sub_144193f50(struct class_1465af7b0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v4, v5, v6, v8;
    void *v3;
    uint64_t v7, v9, v11, v13, v20, v21;
    struct s_144193f50_32 *v10;
    uint32_t v12;
    v256_t v14, v15, v16, v17, v18, v19;
    uint8_t local_e88[160];
    uint8_t local_de8[40];
    uint8_t local_dc0[1240];
    uint8_t local_8e8[17];
    uint8_t local_8c8[40];
    uint8_t local_8a0[1133];
    uint8_t local_428[400];
    uint8_t local_298[572];

    v1 = *(uint128_t *)a2;
    if (a3 == NULL) {
        v2 = v1;
    } else {
        v2 = *(uint128_t *)a3;
    }
    v3 = ((char *)((void *)a1)) + 948;
    *(uint128_u *)&local_e88[20] = 0;
    *(uint128_u *)&local_e88[8] = 0;
    *(uint32_u *)&local_e88[44] = 0;
    *(uint8_t *)&local_e88[48] = 0;
    *(uint64_u *)&local_e88[36] = 0x41200000;
    *(uint128_u *)&local_e88[56] = 0;
    *(uint64_u *)&local_e88[80] = 0;
    *(uint8_t *)&local_e88[88] = 0;
    sub_1453e9f50();
    sub_1453e9f50();
    *(ptr_u *)local_e88 = (void *)&g_1465b2338;
    *(ptr_u *)&local_e88[144] = v3;
    *(uint64_u *)&local_e88[72] = sub_14073fd80() | 0x4200e1934c2;
    v4 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v5 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v4), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v4, v4);
    v6 = v_fround_rtz32x4(v_fmul32x4(v1, v5));
    v7 = v_truncsats32to16x4(v_ftosi_rtz32x4(v6));
    *(uint128_t *)&local_e88[96] = v_shuffle32x4(v_shuffle32x4(v1, v_fmuladd32x4(v_fneg32x4(v6), u128(0x4200000042000000, 0x4200000042000000), v1), 4, 5, 2, 3), ((uint128_t)v7 << 64) | v7, 0, 1, 2, 4);
    v8 = v_fround_rtz32x4(v_fmul32x4(v5, v2));
    v9 = v_truncsats32to16x4(v_ftosi_rtz32x4(v8));
    *(uint128_t *)&local_e88[112] = v_shuffle32x4(v_shuffle32x4(v2, v_fmuladd32x4(v_fneg32x4(v8), u128(0x4200000042000000, 0x4200000042000000), v2), 4, 5, 2, 3), ((uint128_t)v9 << 64) | v9, 0, 1, 2, 4);
    v10 = (struct s_144193f50_32 *)a1->f0x2d0_64;
    *(uint32_u *)&local_e88[128] = v10->f0x68_32;
    v11 = v10->f0x60_64;
    *(uint8_t *)&local_8e8[16] = 20;
    *(uint32_u *)&local_428[368] = 0;
    *(uint128_u *)&local_428[376] = 0;
    *(ptr_u *)&local_428[392] = local_298;
    *(uint32_u *)&local_428[384] = 6;
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_298[568] = 0;
    *(uint64_u *)&local_e88[152] = v11;
    sub_1405ca410(((struct s_14010a590_0 *)(local_de8)));
    if (*(uint8_t *)(*(uint64_u *)local_de8 + 30) != 3) {
        memcpy(local_8c8, local_de8, 1280);
    } else {
        v12 = *(uint32_u *)&local_de8[36];
        *(v256_u *)local_8c8 = *(v256_u *)local_de8;
        *(uint64_u *)&local_8c8[32] = 256;
        if (v12 != 0) {
            v13 = (uint64_t)v12 << 2;
            if (v12 >= 257) {
                *(uint32_u *)&local_8c8[32] = v12;
            }
            memcpy(local_8a0, local_dc0, v13);
            *(uint32_u *)&local_8c8[36] = v12;
        }
        v14 = *(v256_u *)&local_dc0[1024];
        v15 = *(v256_u *)&local_dc0[1101];
        v16 = *(v256_u *)&local_dc0[1088];
        *(v256_u *)&local_8a0[1056] = *(v256_u *)&local_dc0[1056];
        v17 = *(v256_u *)&local_dc0[1144];
        *(v256_u *)&local_8a0[1101] = v15;
        *(v256_u *)&local_8a0[1088] = v16;
        *(v256_u *)&local_8a0[1024] = v14;
        v18 = *(v256_u *)&local_dc0[1176];
        *(v256_u *)local_428 = v17;
        v19 = *(v256_u *)&local_dc0[1208];
        *(v256_u *)&local_428[32] = v18;
        *(v256_u *)&local_428[64] = v19;
    }
    *(ptr_u *)local_8c8 = local_428;
    *(ptr_u *)local_8e8 = (void *)&g_1465b2350;
    v20 = sub_140fef080(((struct s_140fef080_0 *)(local_8e8)), ((struct s_140fef080_1 *)(local_e88)));
    *(ptr_u *)local_8e8 = (void *)&g_1465b2370;
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_428[388] = 0;
    v21 = *(uint64_u *)&local_428[392];
    if ((uint64_t)local_298 != v21 && v21 != 0) {
        sub_144d9c130(v21);
    }
    *(uint32_u *)&local_428[384] = 6;
    *(uint64_u *)&local_428[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8c8)));
    return v20;
}

float sub_1441942b0(float a1, float a2)
{
    return f32_fma(a1, *(float_u *)&g_14a958364, a2);
}
