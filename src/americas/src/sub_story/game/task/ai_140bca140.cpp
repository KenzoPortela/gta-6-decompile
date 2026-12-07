#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140bca140.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/audio/audio_1400177a0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/network/network_1402895e0.h"
#include "americas/src/sub_story/game/system/system_14028caa0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/network/network_1404d49a0.h"
#include "americas/src/sub_story/game/peds/peds_1405426d0.h"
#include "americas/src/sub_story/game/peds/peds_14082b720.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/script/script_1408830e0.h"
#include "americas/src/sub_story/game/stats/stats_1408ad090.h"
#include "americas/src/sub_story/game/task/ai_140fded90.h"
#include "americas/src/sub_story/game/stats/stats_1413d8bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415a98f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1417c9360.h"
#include "americas/src/sub_story/game/renderer/renderer_1430ef8a0.h"
#include "americas/src/sub_story/game/script/script_14311f0d0.h"
#include "americas/src/sub_story/game/scene/scene_144a0b110.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144defb90.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/weapons/weapons_144ed2800.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"
#include "americas/src/sub_story/game/peds/peds_144f7b090.h"
#include "americas/src/sub_story/game/audio/audio_144f855e0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/scene/scene_1452af620.h"
#include "americas/src/sub_story/game/scene/scene_1452fe170.h"
#include "americas/src/sub_story/game/task/ai_1452fe1a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/physics/physics_1453e5f20.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/control/control_14548eb50.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"

int32_t class_1466b1e60::vf27(int32_t a2, uint32_t a3)
{
    struct s_140bca140_32 *v1;
    uint32_t v2;

    v1 = (struct s_140bca140_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return 1;
    }
    if ((uint8_t)(v1->f0xfa_8 - 9) > 2) {
        return 1;
    }
    if (a2 >= 0) {
        if (__builtin_expect(!!(a2 == 1), 0)) {
            if (__builtin_expect(!!(a3 == 1), 1)) {
                sub_140bca1e0(this, v1);
                return 0;
            }
            if (a3 == 0) {
                sub_140bcbc10(this, v1);
                return 0;
            }
            if (a3 == 2) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            return 0;
        }
        if (a2 != 0) {
            if (a2 != 2) {
                return 1;
            }
            if (a3 == 1) {
                sub_144a0b110(this, v1);
                return 1;
            }
        } else if (a3 == 1) {
            return sub_140bcb850(this, ((struct s_140001440_32 *)(v1)));
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        v2 = 0;
    } else {
        this->f0xc4_8 = this->f0xc4_8 | 0x20;
        v2 = 0;
    }
    return v2;
}

void sub_140bca1e0(struct class_1466b1e60 *a1, struct s_140bca1e0_1 *a2)
{
    int32_t v1, v7, v8, v21;
    uint128_t v2, v3, v5, v9;
    void *v4, *v22;
    uint8_t v6;
    int32_t v10, v11, v15, v16, v17;
    uint64_t v12, v13, v18, v19;
    struct s_140bca1e0_33 *v14;
    struct s_140bca1e0_32 *v20;
    uint8_t local_238[60];
    uint32_t local_1fc;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint8_t local_1a8[16];
    uint128_t local_198;
    uint128_t local_188;
    uint8_t local_178[39];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_140bca5a0(a2, 1);
    v1 = a1->f0x310_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        if (v1 == 2 && a1->f0x3e8_64 == 0) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2);
            sub_144ecf9b0();
            return;
        }
    } else if (a1->f0x3e0_64 == 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2);
        sub_144ecf9b0();
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 514) != 0), 0)) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2);
        sub_144ecf9b0();
        return;
    }
    v2 = *(uint128_t *)(((char *)((void *)a1)) + 1008);
    v3 = *(uint128_t *)(((char *)((void *)a1)) + 1024);
    v4 = ((char *)((void *)a1)) + 1072;
    v5 = *(uint128_t *)v4;
    v6 = a1->f0x420_8 & 1;
    VCALL(a2, 138)(a2, &local_188, 0);
    v7 = a1->f0x2d4_32;
    v8 = a1->f0x2f4_32;
    v9 = local_188;
    local_1d8 = v5;
    local_1c8 = v9;
    local_1e8 = v2;
    local_1f8 = v3;
    if (__builtin_expect(!!((uint8_t)sub_140bca4e0(v7, v8, &local_1c8, &local_1d8, ((uint64_t)(&local_1e8)), ((uint64_t)(&local_1f8)), v6) != 0), 0)) {
        sub_140bcaf20(a1, a2);
        v10 = a1->f0x68_32;
        if (v10 < 1) {
            v11 = 0;
        } else {
            v12 = (int64_t)v10 + 1;
            v11 = 0;
            do {
                v13 = *(uint64_u *)(((char *)((void *)a1)) + (v12 << 3) + 16);
                if (v13 != 0) {
                    *(uint64_u *)(local_238 + ((int64_t)v11 << 3) + 192) = v13;
                    v11 = v11 + 1;
                }
                v12 = v12 - 1;
            } while (v12 > 1);
        }
        v14 = ((struct s_1403e6e60_35 *)(*(ptr_u *)(local_238 + ((int64_t)v11 << 3) + 184)));
        if ((v14->f0xd0_32 & 0x7ff) != 514) {
            v15 = v11 - 1;
            for (;;) {
                v16 = v14->f0x68_32;
                if (v16 < 1) {
                    v17 = v15;
                } else {
                    v18 = (int64_t)v16 + 1;
                    do {
                        v19 = *(uint64_u *)(((char *)((void *)v14)) + (v18 << 3) + 16);
                        if (v19 != 0) {
                            *(uint64_u *)(local_238 + ((int64_t)v15 << 3) + 192) = v19;
                            v15 = v15 + 1;
                        }
                        v18 = v18 - 1;
                    } while (v18 > 1);
                    v17 = v15;
                }
                v15 = v17 - 1;
                v14 = ((struct s_1403e6e60_35 *)(*(ptr_u *)(local_238 + ((int64_t)v17 << 3) + 184)));
                if ((v14->f0xd0_32 & 0x7ff) == 514) break;
            }
        }
        local_198 = *(uint128_t *)v4;
        sub_1452fe170(v14, &local_198);
    }
    v20 = (struct s_140bca1e0_32 *)sub_144e24670(a2->f0x9c_32);
    if (v20 != NULL) {
        local_1fc = a1->f0x1d4_32;
        v21 = v20->f0x10a8_32;
        VCALL(a2, 138)(a2, &local_1b8, 0);
        *(uint128_t *)local_178 = local_1b8;
        *(ptr_u *)&local_178[16] = local_1a8;
        *(ptr_u *)&local_178[24] = &local_1fc;
        *(uint32_u *)&local_178[32] = v21;
        *(uint16_u *)&local_178[36] = 257;
        *(uint8_t *)&local_178[38] = 0;
        v22 = (void *)v20->f0x700_64;
        VCALL(v22, 14)(v22, a2, local_178);
    }
    sub_140bca4b0(((void *)(a1->f0x10_64)), a2);
    sub_144ecf9b0();
    return;
}

__regs_t sub_140bca4b0(void *a1, struct s_140bca4b0_1 *a2)
{
    uint64_t v1;
    uint128_t v2;

    v1 = ((int8_t (*)(FD_ANYARGS))sub_14548eb50)(a1,   &v2);
    if ((uint8_t)v1 == 0) {
        return __regs(  v1,   v2);
    }
    return __tailcall(sub_1451ba470(((struct s_1402895d0_0 *)(sub_144da0df0(a2->f0x9c_32)))));
}

int8_t sub_140bca4e0(float a1, float a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint8_t a7)
{
    uint8_t v1, v6;
    void *v2, *v3;
    uint128_t v4, v5, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;
    float v7, v8;

    v1 = a7;
    v2 = (void *)a5;
    v3 = (void *)a6;
    v4 = *(uint128_t *)a4;
    v5 = *(uint128_t *)a3;
    v6 = 1;
    v7 = f32_min_x86((a2 - a1) * 0.25f, 10.0f);
    v8 = v7 * v7;
    v9 = v_fsub32x4(v5, v4);
    v10 = v_fmul32x4(v9, v9);
    if (v8 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)))) {
        return v6;
    }
    v11 = *(uint128_t *)v3;
    v12 = *(uint128_t *)v2;
    v13 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v5, v11), v12), 0, 0, 1, 2, 7);
    v14 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v4, v11), v12), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_fmuladd32x4(v12, v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)), v11), v_fmuladd32x4(v_fneg32x4(v12), v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)), v_fneg32x4(v11)));
    v18 = v_fmul32x4(v17, v17);
    if (!(v8 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))))) {
        if (__builtin_expect(!!(v1 != 0), 0)) {
            v12 = v12 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        v19 = v_fmul32x4(v17, v12);
        v6 = 0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)));
    }
    return v6;
}

void sub_140bca5a0(struct s_140bca5a0_0 *a1, uint8_t a2)
{
    uint32_t v1, v5, v10, v12, v13, v19, v21, v22;
    uint64_t v2, v8, v9, v17, v18;
    struct s_140bca5a0_32 *v3;
    struct s_140bca5a0_33 *v4;
    void *v6, *v7, *v14, *v15, *v16, *v23, *v24;
    struct s_140bca5a0_34 *v11;
    struct s_140bca5a0_35 *v20;

    v1 = a1->f0x9c_32;
    v2 = ((uint64_t)(sub_144dc4490(v1)));
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_140bca5a0_32 *)sub_144f855e0(v1);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_140bca5a0_33 *)sub_140bca750(v3->f0x1a8_64);
    if (v4 == NULL) {
        return;
    }
    sub_140bca730(((void *)(v2 + 0x3d38)), 3, 3, 1);
    v5 = v4->f0xe164_32;
    if (v5 == 0) {
        return;
    }
    v6 = (void *)v4->f0xe168_64;
    if (__builtin_expect(!!(a2 != 0), 1)) {
        v7 = (void *)(v2 + 32);
        v8 = (uint64_t)v5 << 2;
        v9 = 0;
        for (;;) {
            v10 = *(uint32_u *)(((char *)(v6)) + v9);
            if (v10 == 0x1ffff) goto continue_b12;
            v11 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
            v12 = v10 & 0x1ffff;
            v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
            if ((~v13 & v11->f0x30_32) != 0 || (v13 & 0x7fe0000) != (v10 & 0xfffe0000)) goto continue_b12;
            v14 = (void *)v11->f0x0_64;
            if (v14 == NULL) goto continue_b12;
            v15 = ((char *)(v14)) + v12 * v11->f0x8_32;
            if (v15 != a1) {
                sub_144dc42f0(v7, ((struct s_1400016d0_33 *)(v15)), 5, 0, 1);
            }
        continue_b12:
            v9 = v9 + 4;
            if (v8 == v9) {
                return;
            }
        }
    }
    v16 = (void *)(v2 + 0x3c04);
    v17 = (uint64_t)v5 << 2;
    v18 = 0;
    do {
        v19 = *(uint32_u *)(((char *)(v6)) + v18);
        if (v19 == 0x1ffff) goto continue_b21;
        v20 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v21 = v19 & 0x1ffff;
        v22 = *(uint32_u *)(v20->f0x28_64 + ((uint64_t)v21 << 2));
        if ((~v22 & v20->f0x30_32) != 0) goto continue_b21;
        if ((v22 & 0x7fe0000) != (v19 & 0xfffe0000)) goto continue_b21;
        v23 = (void *)v20->f0x0_64;
        if (v23 == NULL) goto continue_b21;
        v24 = ((char *)(v23)) + v21 * v20->f0x8_32;
        if (v24 != a1) {
            sub_144dc4620(((struct s_140005030_32 *)(v16)), *(uint32_u *)(((char *)(v24)) + 156));
        }
    continue_b21:
        v18 = v18 + 4;
    } while (v17 != v18);
    return;
}

int32_t sub_140bca730(void *a1, uint32_t a2, uint32_t a3, uint8_t a4)
{
    uint64_t v1;

    v1 = a2;
    return sub_1430f21b0(((char *)(a1)) + ((v1 << 4) - (v1 << 1)), a3, 1, a4);
}

void *sub_140bca750(uint64_t a1)
{
    struct s_140bca750_32 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4, v5;
    struct s_140bca750_33 *v6;

    v1 = (struct s_140bca750_32 *)sub_144defc40(a1);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = v1->f0x1c_32;
    if (v2 != 0) {
        v3 = (void *)v1->f0x20_64;
        v4 = (uint64_t)v2 << 3;
        v5 = 0;
        do {
            v6 = ((struct s_140014c60_34 *)(*(ptr_u *)(((char *)(v3)) + v5)));
            if (v6->f0x18_64 == a1) {
                return (void *)v6;
            }
            v5 = v5 + 8;
        } while (v4 != v5);
    }
    return NULL;
}

int8_t class_1463cd390::vf14(struct s_1400016d0_33 *a2, struct s_140bca790_2 *a3)
{
    struct class_1463cd390 *self = this;
    uint128_t v1;
    void *v2, *v3, *v7, *v8, *v9, *v13, *v17, *v19, *v20, *v25, *v26, *v27;
    int32_t v4, v11, v12;
    uint8_t v5, v6;
    uint32_t v10;
    uint64_t v14;
    v256_t v15, v16, v18, v21, v22, v23, v24;
    float v28, v29, v30;
    uint32_t local_d0;
    uint32_t local_cc;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = *(uint128_t *)a3;
    v2 = (void *)a3->f0x18_64;
    v3 = (void *)a3->f0x10_64;
    ((struct class_1463cd210 *)(self))->sub_1451bd850(a2);
    v4 = self->f0x1684_32;
    v5 = self->f0x1670_8;
    v6 = self->f0x1672_8;
    v7 = ((char *)((void *)self)) + 5712;
    *(uint128_t *)v7 = v1;
    v8 = ((char *)((void *)self)) + 5728;
    self->f0x1670_8 = 0;
    *(uint128_t *)v8 = 0;
    self->f0x1671_16 = 1;
    self->f0x1678_64 = 35;
    self->f0x1680_16 = 0;
    self->f0x1684_64 = 0xffffffffffffffff;
    self->f0x168c_64 = 0;
    v9 = ((char *)((void *)self)) + 5792;
    *(v256_u *)v9 = v256(0, 0, 0, 0);
    if (v5 != 1 || v6 != 0) {
        self->f0x1674_32 = 0;
        v10 = self->f0x15f0_32;
    } else {
        self->f0x1674_32 = (v4 > 1 ? v4 : 1) - 1;
        if ((*(uint8_t *)(((char *)(sub_144da0df0(a2->f0x9c_32))) + 40) & 0x10) != 0) {
            v10 = self->f0x15f0_32;
        } else {
            v11 = self->f0x15f0_32;
            v12 = v4 + 2;
            v10 = v11 < v12 ? v11 : v12;
        }
    }
    self->f0x1678_32 = v10;
    VCALL(a2, 142)(a2, &local_c8, 0);
    *(uint128_t *)v8 = local_c8;
    if (__builtin_expect(!!((uint8_t)sub_1451bb950(((struct s_1400016d0_33 *)(self)), ((struct s_14000bae0_2 *)(v7))) != 0), 1)) {
        local_b8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_b8, &local_88);
        v13 = ((char *)((void *)self)) + 7328;
        *(uint128_t *)v13 = local_88;
        *(uint128_t *)(((char *)((void *)self)) + 7344) = 0;
        self->f0x1cc0_8 = 0;
        self->f0x1cc1_16 = 1;
        self->f0x1cc4_64 = 0x2300000000;
        self->f0x1ccc_32 = 0;
        self->f0x1cd0_16 = 0;
        self->f0x1cd4_64 = 0xffffffffffffffff;
        self->f0x1cdc_64 = 0;
        *(v256_u *)(((char *)((void *)self)) + 7408) = v256(0, 0, 0, 0);
        if ((uint8_t)sub_1451bb950(((struct s_1400016d0_33 *)(self)), ((struct s_14000bae0_2 *)(v13))) == 0) {
            self->f0x1cd4_32 = 0;
            return 0;
        }
        self->f0x1670_8 = 1;
        sub_144ed2800(self, (uint16_t)(self->f0x1684_32 + 1));
        local_cc = 0;
        local_d0 = 0;
        sub_140bcacb0(self, a2, a3->f0x20_32, &local_cc, ((uint64_t)(&local_d0)));
        v14 = sub_144e24670(a2->f0x9c_32);
        v15 = *(v256_u *)v7;
        v16 = *(v256_u *)&self->f0x1670_8;
        v17 = ((char *)((void *)self)) + 5776;
        v18 = *(v256_u *)v17;
        v19 = ((char *)((void *)self)) + 5904;
        *(v256_u *)v19 = *(v256_u *)v9;
        *(v256_u *)&self->f0x1700_32 = v18;
        *(v256_u *)(((char *)((void *)self)) + 5856) = v16;
        v20 = ((char *)((void *)self)) + 5824;
        *(v256_u *)v20 = v15;
        v21 = *(v256_u *)v7;
        v22 = *(v256_u *)&self->f0x1670_8;
        v23 = *(v256_u *)v17;
        v24 = *(v256_u *)v9;
        v25 = ((char *)((void *)self)) + 7520;
        *(v256_u *)v25 = v24;
        *(v256_u *)(((char *)((void *)self)) + 7504) = v23;
        *(v256_u *)(((char *)((void *)self)) + 7472) = v22;
        v26 = ((char *)((void *)self)) + 7440;
        *(v256_u *)v26 = v21;
        VCALL(a2, 138)(a2, &local_98, 1, trunc128_256(v24));
        v27 = ((char *)((void *)self)) + 7552;
        *(uint128_t *)v27 = local_98;
        *(uint128_t *)(((char *)((void *)self)) + 7568) = 0;
        self->f0x1da0_8 = 0;
        self->f0x1da1_16 = 1;
        self->f0x1da4_64 = 0x2300000000;
        self->f0x1dac_32 = 0;
        self->f0x1db0_16 = 0;
        self->f0x1db4_64 = 0xffffffffffffffff;
        self->f0x1dbc_64 = 0;
        *(v256_u *)(((char *)((void *)self)) + 7632) = v256(0, 0, 0, 0);
        if (__builtin_expect(!!((uint8_t)sub_1451bb950(((struct s_1400016d0_33 *)(self)), ((struct s_14000bae0_2 *)(v27))) == 0), 0)) {
            self->f0x1db4_32 = 0;
            return 0;
        }
        v28 = as_f32(local_cc);
        self->f0x16ec_f32 = v28;
        v29 = as_f32(local_d0);
        self->f0x1d3c_f32 = v29;
        if (!(v28 > 0.0f)) {
            v30 = v29;
        } else {
            if (__builtin_expect(!!((uint8_t)sub_1451bb950(((struct s_1400016d0_33 *)(self)), ((struct s_14000bae0_2 *)(v20))) == 0), 0)) {
                *(uint128_t *)v3 = *(uint128_t *)v19;
                if (self->f0x16f1_8 == 0) {
                    self->f0x16f4_32 = 0;
                    self->f0x1730_8 = 0;
                    return 0;
                }
            }
            v30 = self->f0x1d3c_f32;
        }
        if (v30 > 0.0f) {
            if ((uint8_t)sub_1451bb950(((struct s_1400016d0_33 *)(self)), ((struct s_14000bae0_2 *)(v26))) == 0) {
                *(uint128_t *)v3 = *(uint128_t *)v25;
                if (__builtin_expect(!!(self->f0x1d41_8 == 0), 0)) {
                    self->f0x1d44_32 = 0;
                    self->f0x1730_8 = 0;
                    return 0;
                }
            }
        }
        sub_140bcaca0(self, &local_c8);
        if (__builtin_expect(!!(*(uint8_t *)(v14 + 3424) == 1), 0)) {
            sub_143120230(self, &local_a8, a2, v28, v29);
            *(uint128_t *)v3 = v_fadd32x4(local_c8, local_a8);
        } else {
            *(uint128_t *)v3 = local_c8;
        }
        *(uint128_t *)(((char *)((void *)self)) + 5680) = *(uint128_t *)v3;
        self->f0x1730_8 = 1;
        sub_1451bb880(self, *(uint8_t *)(v14 + 3425), v2);
        ((struct class_1463cd210 *)(self))->sub_1451bd320(self->f0x16f4_32, self->f0x1700_32);
        return 1;
    }
    self->f0x1684_32 = 0;
    self->f0x1730_8 = 0;
    return 0;
}

void sub_140bcaca0(struct class_1463cd390 *a1, void *a2)
{
    *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)a1)) + 5904);
    return;
}

void sub_140bcacb0(struct class_1463cd390 *a1, struct s_140bcacb0_1 *a2, float a3, void *a4, uint64_t a5)
{
    uint32_t v1;
    void *v2, *v10;
    struct s_140bcacb0_32 *v3;
    uint128_t v4, v5, v11, v12, v17, v18, v19, v21;
    float v6, v7, v8, v9, v13, v14, v15, v16, v20, v22, v23;
    uint32_t local_bc;
    uint128_t local_b8;

    v1 = a2->f0x9c_32;
    v2 = (void *)a5;
    v3 = (struct s_140bcacb0_32 *)sub_144e24670(v1);
    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v1))), &local_b8);
    v4 = local_b8;
    v5 = v_fmul32x4(v4, v4);
    v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
    v7 = as_f32(rsqrtss(as_u32(v6)));
    v8 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v6) & as_u32(f32_fma(f32_fma(-0.5f, v7 * v7 * v6, 0.5f), v7, v7) * v6));
    v9 = f32_fma(v3->f0xd28_f32, f32_max_x86(0.0f, f32_min_x86(f32_fma(a3 - v8, v3->f0xd1c_f32, v8), v3->f0xd20_f32) - v3->f0xd2c_f32), v3->f0xd18_f32);
    VCALL(a2, 138)(a2, &local_b8, 0);
    v10 = ((char *)((void *)a1)) + 5792;
    v11 = v_fsub32x4(*(uint128_t *)v10, local_b8);
    v12 = v_fmul32x4(v11, v11);
    v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
    v14 = as_f32(rsqrtss(as_u32(v13)));
    v15 = f32_fma(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v13) & as_u32(f32_fma(f32_fma(-0.5f, v14 * v14 * v13, 0.5f), v14, v14) * v13)), 0.022727273f, -0.13636364f);
    local_bc = as_u32(v9 * as_f32((uint32_t)v_select32x4(insert128(0x3cba2e8c, (uint32_t)-(int32_t)(v15 < 0.0f), 0, 32), 0x3f800000, insert128(0x3f800000, as_u32(f32_fma(f32_min_x86(1.0f, v15), 4.0f, 1.0f)), 0, 32))));
    ((struct class_1463cd210 *)(a1))->sub_1451bd5e0(((struct s_1451bd5e0_1 *)(((char *)((void *)v3)) + 3352)), &local_bc, 1.0f);
    v16 = as_f32(local_bc);
    *(float_u *)a4 = v16;
    *(float_u *)v2 = v16 + v16;
    v17 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 5712), *(uint128_u *)v10);
    v18 = v_fmul32x4(v17, v17);
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = as_f32(rsqrtss((uint32_t)v19));
    v21 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v19)), 0, 32) & insert128(v19, as_u32(f32_fma(f32_fma(-0.5f, v20 * v20 * as_f32((uint32_t)v19), 0.5f), v20, v20) * as_f32((uint32_t)v19)), 0, 32);
    v22 = as_f32((uint32_t)v21) * 0.033333335f;
    v23 = as_f32((uint32_t)v_select32x4(insert128(v21, (uint32_t)-(int32_t)(v22 < 0.0f), 0, 32), 0x3f800000, insert128(0x3f800000, as_u32(f32_fma(f32_min_x86(1.0f, v22), -0.75f, 1.0f)), 0, 32)));
    *(float_u *)a4 = v23 * *(float_u *)a4;
    *(float_u *)v2 = v23 * *(float_u *)v2;
    return;
}

void sub_140bcaf20(struct class_1466b1e60 *a1, struct s_140bcaf20_1 *a2)
{
    uint64_t rbp;
    uint64_t v1, v3, v5, v33, v35, v36, v37, v38;
    float v2, v4, v6, v7, v9, v39, v41, v43;
    uint128_t v8, v13, v14, v15, v18, v21, v22, v25, v26, v30, v31, v32, v40, v42, v44, v45, v46, v47,
        v48, v49, v50, v51, v53, v56, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v70;
    void *v10, *v16, *v17, *v24, *v29;
    uint8_t v11, v19, v20, v27;
    int32_t v12, v23, v28, v34, v54, v55, v57;
    bool v52;
    struct s_140bcaf20_32 *v69;
    struct s_14082b720_0 *v71;
    uint8_t local_358[108];
    uint32_t local_2ec;
    uint8_t local_2e5[1];
    uint8_t local_2e4[12];
    uint128_t local_2d8;
    uint8_t local_2c8[32];
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint8_t local_268[32];
    uint128_t local_248;
    uint128_t local_238;
    uint8_t local_228[48];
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

    v1 = *(uint64_u *)&g_146df5b88;
    v2 = a1->f0x2d4_f32;
    v3 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    v4 = a1->f0x294_f32;
    v5 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
    v6 = f32_fma((float)(int32_t)((uint32_t)v3 & 0x7fff), (a1->f0x2f4_f32 - v2) * 3.051851e-5f, v2);
    *(uint64_u *)&g_146df5b88 = v5;
    v7 = a1->f0x2b4_f32;
    v8 = (uint128_t)as_u32(f32_fma((float)(int32_t)((uint32_t)v5 & 0x7fff), (v7 - v4) * 3.051851e-5f, v4));
    VCALL(a2, 138)(a2, &local_2d8, 0, 3.051851e-5f);
    v9 = a1->f0x424_f32;
    v10 = ((char *)((void *)a1)) + 1072;
    v11 = a1->f0x420_8 & 1;
    v12 = (rbp & 0xffffffffffffff00) | v11;
    *(float_u *)local_2e4 = v9;
    v13 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v9 < 0.0f), v8, v8 ^ u128(0x8000000080000000, 0x8000000080000000));
    v14 = *(uint128_t *)v10;
    v15 = local_2d8;
    *(uint128_t *)local_2c8 = v14;
    local_2ec = v13;
    v16 = ((char *)((void *)a1)) + 1040;
    local_f8 = *(uint128_t *)v16;
    v17 = ((char *)((void *)a1)) + 1024;
    local_108 = *(uint128_t *)v17;
    local_118 = *(uint128_t *)&a1->f0x3f0_32;
    v18 = *(uint128_t *)v10;
    local_138 = v15;
    local_128 = v18;
    if ((uint8_t)sub_1413d8bd0(a1, ((struct s_140014c20_0 *)(&local_138)), &local_128, &local_118, ((uint64_t)(&local_108)), ((uint64_t)(&local_f8)), v9, v6, (uint32_t)v13, v11, ((uint64_t)(local_2c8)), ((uint64_t)(&local_2ec))) != 0) {
        v19 = v12;
    } else {
        *(ptr_u *)&local_2e4[4] = v17;
        v20 = a1->f0x390_8;
        if (__builtin_expect(!!(v20 != 1 || (a1->f0x3e8_64 | a1->f0x3e0_64) == 0), 1)) {
            local_298 = *(uint128_t *)v16;
            v21 = local_2d8;
            local_2a8 = *(uint128_t *)v17;
            *(uint128_t *)local_228 = *(uint128_t *)&a1->f0x3f0_32;
            local_248 = v21;
            v22 = *(uint128_t *)v10;
            v23 = v13 ^ u128(0x8000000080000000, 0x8000000080000000);
            local_238 = v22;
            if (__builtin_expect(!!((uint8_t)sub_1413d8bd0(a1, ((struct s_140014c20_0 *)(&local_248)), &local_238, local_228, ((uint64_t)(&local_2a8)), ((uint64_t)(&local_298)), v9, v6, v23, v11, ((uint64_t)(local_2c8)), ((uint64_t)(&local_2ec))) != 0), 1)) {
                v19 = v12;
                goto L_b5;
            }
            v24 = *(ptr_u *)&local_2e4[4];
            v25 = local_2d8;
            v19 = v11 ^ 1;
            local_298 = *(uint128_t *)v16;
            local_2a8 = *(uint128_t *)v24;
            *(uint128_t *)local_228 = *(uint128_t *)&a1->f0x3f0_32;
            local_248 = v25;
            v26 = *(uint128_t *)v10;
            v27 = v11 == 0;
            v28 = as_u32(v9) ^ 0x80000000;
            local_238 = v26;
            if ((uint8_t)sub_1413d8bd0(a1, ((struct s_140014c20_0 *)(&local_248)), &local_238, local_228, ((uint64_t)(&local_2a8)), ((uint64_t)(&local_298)), v28, v6, v23, v27, ((uint64_t)(local_2c8)), ((uint64_t)(&local_2ec))) != 0) goto L_b5;
            v29 = *(ptr_u *)&local_2e4[4];
            v30 = local_2d8;
            local_298 = *(uint128_t *)v16;
            local_2a8 = *(uint128_t *)v29;
            *(uint128_t *)local_228 = *(uint128_t *)&a1->f0x3f0_32;
            local_248 = v30;
            v31 = *(uint128_t *)v10;
            local_238 = v31;
            if ((uint8_t)sub_1413d8bd0(a1, ((struct s_140014c20_0 *)(&local_248)), &local_238, local_228, ((uint64_t)(&local_2a8)), ((uint64_t)(&local_298)), v28, v6, (uint32_t)v13, v27, ((uint64_t)(local_2c8)), ((uint64_t)(&local_2ec))) != 0) goto L_b5;
        } else {
            *(ptr_u *)&local_268[24] = ((char *)((void *)a1)) + 1008;
            *(ptr_u *)&local_2c8[16] = v16;
            *(ptr_u *)&local_2c8[24] = v10;
            *(uint64_u *)&local_228[16] = 0x600000006;
            *(uint64_u *)&local_228[24] = 0xbf060a923f060a92;
            *(uint64_u *)&local_228[32] = 0xbf860a923f860a92;
            *(uint64_u *)&local_228[40] = 0xbfc90fdb3fc90fdb;
            v32 = sub_144f7b090(a1->f0x3f0_32, a1->f0x3f4_32);
            v33 = 5;
            v19 = (uint8_t)(uint64_t)&local_2ec;
            v34 = 0xfffffffa;
            do {
                v35 = *(uint64_u *)&g_146df5b88;
                v36 = (uint64_t)(uint32_t)v35 * 0x5cdcfaa7 + (v35 >> 32);
                *(uint64_u *)&g_146df5b88 = v36;
                v37 = f32_to_i32_trunc(3.0517578e-5f * (float)(int32_t)(v33 + 1) * (float)(int32_t)((uint32_t)v36 & 0x7fff));
                v38 = (uint64_t)local_358 + (v37 << 2) + 328;
                v39 = as_f32((uint32_t)v32) + *(float_u *)v38;
                v40 = insert128(v32, as_u32(v39), 0, 32);
                v41 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v39), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                v42 = fmodf(v41 + v39, 6.2831855f);
                v43 = as_f32((uint32_t)v42) - v41;
                v44 = v_select32x4(insert128(v42, (uint32_t)-(int32_t)(v43 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v42, as_u32(v43), 0, 32));
                sub_140291040(&local_288, v_select32x4(insert128(v32, (uint32_t)-(int32_t)(v39 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v39 + 3.1415927f), v40, v44), v44));
                local_168 = local_288;
                sub_140bcc150(a1, a2, &local_168, local_268, ((uint64_t)(&local_278)), ((uint64_t)(&local_158)), ((uint64_t)(local_2e4)), ((uint64_t)(local_2e5)));
                v45 = local_278;
                v46 = local_2d8;
                v47 = *(uint128_t *)local_268;
                v48 = v_fsub32x4(v46, v45);
                v49 = v_fsub32x4(v46, v47);
                v50 = v_fmul32x4(v48, v48);
                v51 = v_fmul32x4(v49, v49);
                v52 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7)));
                v19 = v52;
                if (__builtin_expect(!!(v52), 0)) {
                    v45 = v47;
                }
                v53 = local_288;
                v54 = a1->f0x2d4_32;
                v55 = a1->f0x2f4_32;
                local_1c8 = v46;
                local_1e8 = v53;
                local_1d8 = v45;
                local_1f8 = v47;
                if (__builtin_expect(!!((uint8_t)sub_140bca4e0(v54, v55, &local_1c8, &local_1d8, ((uint64_t)(&local_1e8)), ((uint64_t)(&local_1f8)), v52) == 0), 1)) {
                    v56 = local_158;
                    v57 = *(uint32_u *)local_2e4;
                    v59 = *(uint128_t *)local_268;
                    v58 = local_278;
                    v60 = local_288;
                    *(uint128_t *)local_2c8 = v56;
                    local_1a8 = v56;
                    v61 = local_2d8;
                    local_178 = v58;
                    local_188 = v59;
                    local_198 = v60;
                    local_1b8 = v61;
                    if ((uint8_t)sub_1413d8bd0(a1, ((struct s_140014c20_0 *)(&local_1b8)), &local_1a8, &local_198, ((uint64_t)(&local_188)), ((uint64_t)(&local_178)), v57, v6, 0, v52, ((uint64_t)(local_2c8)), ((uint64_t)(&local_2ec))) != 0) {
                        v10 = *(ptr_u *)&local_2c8[24];
                        *(uint128_t *)*(uint64_u *)&local_268[24] = local_288;
                        *(uint128_t *)*(uint64_u *)&local_2e4[4] = *(uint128_t *)local_268;
                        *(uint128_t *)*(uint64_u *)&local_2c8[16] = local_278;
                        goto L_b5;
                    }
                }
                if (v33 != v37) {
                    *(uint32_u *)v38 = *(uint32_u *)(local_358 + (v33 << 2) + 328);
                }
                v33 = v33 - 1;
                v34 = v34 + 1;
            } while (v34 != 0);
            v16 = *(ptr_u *)&local_2c8[16];
            v10 = *(ptr_u *)&local_2c8[24];
        }
        v62 = *(uint128_t *)v16;
        v63 = *(uint128_t *)*(uint64_u *)&local_2e4[4];
        local_2ec = 0;
        v64 = local_2d8;
        *(uint128_t *)local_2c8 = v_fmul32x4(v_fadd32x4(v63, v62), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v65 = v_fsub32x4(v64, v62);
        v66 = v_fsub32x4(v64, v63);
        v67 = v_fmul32x4(v65, v65);
        v68 = v_fmul32x4(v66, v66);
        v19 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7)));
    }
L_b5:
    a1->f0x420_8 = (a1->f0x420_8 & 0xfe) | v19;
    *(uint128_t *)v10 = *(uint128_t *)local_2c8;
    a1->f0x424_32 = local_2ec;
    v69 = (struct s_140bcaf20_32 *)sub_144e24670(a2->f0x9c_32);
    if (v69 != NULL) {
        v70 = a1->f0x1d4_32;
        v71 = (struct s_14082b720_0 *)v69->f0x700_64;
        local_148 = *(uint128_t *)local_2c8;
        sub_14082b720(v71, a2, &local_148, v70);
    }
    return;
}

int32_t sub_140bcb850(struct class_1466b1e60 *a1, struct s_140bcb850_1 *a2)
{
    uint32_t v1, v2, v8;
    void *v3, *v4, *v11;
    uint128_t v5, v6, v7;
    struct s_140bcb850_33 *v9;
    struct s_140bcb850_34 *v10;
    uint64_t v12, v13;
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint8_t local_248[32];
    uint8_t local_228[72];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if ((uint8_t)sub_140bcbba0(((struct class_1462b08f0 *)(((char *)((void *)a1)) + 592))) == 0) {
        v1 = 1;
        sub_144ecf9b0();
        return v1;
    }
    v2 = a1->f0x310_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        if (v2 == 2) {
            sub_140872980(((char *)((void *)a1)) + 1000, ((struct s_1400016d0_33 *)(sub_1415a98f0(a1->f0x328_32))));
            v3 = (void *)a1->f0x3e8_64;
            if (v3 == NULL) {
                v1 = 1;
                sub_144ecf9b0();
                return v1;
            }
            local_278 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            sub_144dc3790(&local_278, local_248);
            local_258 = *(uint128_t *)local_248;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 22))(v3, &local_258)   == 0) {
                v4 = (void *)a1->f0x3e8_64;
                local_268 = *(uint128_t *)local_248;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 27))(v4, &local_268, &local_2a8)   == 0) {
                    v1 = 1;
                    sub_144ecf9b0();
                    return v1;
                }
                v5 = v_fsub32x4(local_2a8, *(uint128_u *)local_248);
                v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
                v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
                if (!(40000.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))))) {
                    v1 = 1;
                    sub_144ecf9b0();
                    return v1;
                }
            }
        }
    } else {
        v8 = a1->f0x340_32;
        if (__builtin_expect(!!(v8 != 0), 0)) {
            sub_145302dc0(((char *)((void *)a1)) + 992, ((struct s_1400016d0_33 *)(sub_144f1f810(v8))));
        }
        if (a1->f0x3e0_64 == 0) {
            v9 = (struct s_140bcb850_33 *)sub_144f855e0(a2->f0x9c_32);
            if (v9 != NULL) {
                v10 = (struct s_140bcb850_34 *)sub_140bca750(v9->f0x1a8_64);
                if (v10 != NULL) {
                    sub_145302dc0(((char *)((void *)a1)) + 992, ((struct s_1400016d0_33 *)(v10->f0x28_64)));
                    if (a1->f0x3e0_64 != 0) goto L_b7;
                }
            }
            v11 = ((char *)((void *)a2)) + 112;
            local_288 = *(uint128_t *)v11;
            sub_144dc3790(&local_288, local_228);
            *(v256_u *)local_248 = v256(0, 0, 0, 0);
            *(uint64_u *)&local_228[16] = 0;
            *(uint8_t *)&local_228[24] = 0;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v12 = *(uint64_u *)&g_14ab776d0;
            *(uint32_u *)&local_228[56] = 109;
            *(uint128_u *)&local_228[28] = 0;
            *(uint64_u *)&local_228[44] = 0;
            *(uint32_u *)&local_228[52] = 4096;
            *(uint32_u *)&local_228[60] = 2;
            *(uint64_u *)&local_228[64] = v12;
            sub_145302dc0(((char *)((void *)a1)) + 992, ((struct s_1400016d0_33 *)(sub_1452afc90(((struct s_140004850_16 *)(local_248))))));
            if (a1->f0x3e0_64 == 0) {
                local_298 = *(uint128_t *)v11;
                sub_144dc3790(&local_298, local_228);
                *(v256_u *)local_248 = v256(0, 0, 0, 0);
                *(uint64_u *)&local_228[16] = 0x142c80000;
                *(uint8_t *)&local_228[24] = 0;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v13 = *(uint64_u *)&g_14ab776d0;
                *(uint32_u *)&local_228[56] = 109;
                *(uint128_u *)&local_228[28] = 0;
                *(uint64_u *)&local_228[44] = 0;
                *(uint32_u *)&local_228[52] = 4096;
                *(uint32_u *)&local_228[60] = 2;
                *(uint64_u *)&local_228[64] = v13;
                sub_145302dc0(((char *)((void *)a1)) + 992, ((struct s_1400016d0_33 *)(sub_1417c9d20(((struct s_140004850_16 *)(local_248))))));
                if (a1->f0x3e0_64 == 0) {
                    v1 = 1;
                    sub_144ecf9b0();
                    return v1;
                }
            }
        }
    }
L_b7:
    if (__builtin_expect(!!(a1->f0x358_32 == 1), 0)) {
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)(((char *)((void *)a1)) + 976), *(uint128_u *)(((char *)((void *)a1)) + 944))) & 7) == 0) {
            a1->f0x358_32 = 0;
        }
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1);
    v1 = 0;
    sub_144ecf9b0();
    return v1;
}

int8_t sub_140bcbba0(struct s_140bcbba0_0 *a1)
{
    uint64_t rax;
    uint8_t v1, v5;
    uint128_t v2, v3;
    uint32_t v4;

    if (!(a1->f0x64_f32 >= a1->f0x44_f32)) {
        v1 = 0;
    } else if (!(a1->f0xa4_f32 >= a1->f0x84_f32)) {
        v1 = 0;
    } else {
        if (a1->f0xc0_32 != 1) {
            return 1;
        }
        v2 = *(uint128_t *)(((char *)((void *)a1)) + 352);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v2, 0)) & 7) == 0) {
            return 0;
        }
        v3 = *(uint128_t *)(((char *)((void *)a1)) + 384);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v3, 0)) & 7) == 0) {
            return 0;
        }
        v4 = movemask32x4(v_fcmp_oeq32x4(v2, v3));
        v5 = ~(uint8_t)v4;
        if ((v5 & 7) == 0) {
            return 0;
        }
        rax = ((uint64_t)v4 & 0xffffffffffffff00) | v5;
        v1 = 1;
    }
    return v1;
}

void sub_140bcbc10(struct class_1466b1e60 *a1, struct s_140bcbc10_1 *a2)
{
    void *v1, *v42, *v43;
    float v2, v3, v4, v6, v10, v11;
    uint128_t v5, v8, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33;
    uint64_t v7, v9, v35, v36, v37, v38, v41;
    struct s_140bcbc10_32 *v34;
    bool v39;
    uint32_t v40;
    uint128_t local_1c8;
    uint8_t local_1b8[305];

    v1 = ((char *)((void *)a1)) + 1008;
    if (__builtin_expect(!!(a1->f0x358_32 == 1), 0)) {
        *(uint128_t *)v1 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 976), *(uint128_u *)(((char *)((void *)a1)) + 944));
    } else {
        VCALL(a2, 142)(a2, local_1b8, 0);
        *(uint128_t *)v1 = *(uint128_t *)local_1b8;
    }
    v2 = a1->f0x374_f32;
    v3 = f32_max_x86(as_f32(as_u32(v2) ^ 0x80000000), v2);
    if (__builtin_expect(!!(!(0.1f >= v3)), 0)) {
        v4 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v3), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v5 = fmodf(v4 + v3, 6.2831855f);
        v6 = as_f32((uint32_t)v5) - v4;
        v7 = *(uint64_u *)&g_146df5b88;
        v8 = v_select32x4(insert128(v5, (uint32_t)-(int32_t)(v6 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v5, as_u32(v6), 0, 32));
        v9 = (uint64_t)(uint32_t)v7 * 0x5cdcfaa7 + (v7 >> 32);
        *(uint64_u *)&g_146df5b88 = v9;
        v10 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v8)), v8, insert128(v8, as_u32(as_f32((uint32_t)v8) + 6.2831855f), 0, 32)));
        v11 = f32_fma((float)(int32_t)((uint32_t)v9 & 0x7fff), v10 * 6.103702e-5f, -v10);
        v12 = *(uint128_t *)v1;
        v13 = (uint128_t)as_u32(v11 * 0.63661975f);
        v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
        v15 = (v14 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v16 = v_ftosi_rtz32x4(v_fadd32x4(v14, v15));
        v17 = v_sitof32x4(v16);
        v18 = v_fmuladd32x4(v17, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v17, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v11), (uint128_t)as_u32(v11), 0, 0, 0, 0)));
        v19 = v_fmul32x4(v18, v18);
        v20 = v_fmuladd32x4(v_fmul32x4(v19, v18), v_fmuladd32x4(v19, v_fmuladd32x4(v19, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v18);
        v21 = v16 & u128(0x100000001, 0x100000001);
        v22 = v_fmuladd32x4(v19, v_fmuladd32x4(v19, v_fmuladd32x4(v19, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v23 = v_select32x4(v_eq32x4(v21, 0), v20, v22);
        v24 = v_select32x4(v_sub32x4(0, v21), v20, v22);
        v25 = v_fmul32x4(v_select32x4(v_eq32x4(v16 & u128(0x200000002, 0x200000002), 0), v23, v23 ^ u128(0x8000000080000000, 0x8000000080000000)), v12);
        v26 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v16, v_eq32x4(v15, v15)) & u128(0x200000002, 0x200000002), 0), v24, v24 ^ u128(0x8000000080000000, 0x8000000080000000)), v12);
        v27 = v_shuffle32x4(v26, v26, 1, 0, 7, 7);
        v28 = v_fadd32x4(v25, v27);
        *(uint128_t *)v1 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v27, v25), v28, 0, 4, 1, 5), v_shuffle32x4(v12, v28, 2, 1, 5, 7), 2, 1, 4, 6);
    }
    a1->f0x3f8_32 = 0;
    v29 = *(uint128_t *)v1;
    v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
    v33 = rsqrtps(v32);
    *(uint128_t *)v1 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33), v29);
    sub_140bcc0e0(a1, a2);
    ((struct class_1465c1168 *)((struct class_1465c1168 *)local_1b8))->ctor();
    *(ptr_u *)local_1b8 = (void *)&g_146714218;
    *(uint32_u *)&local_1b8[64] = a1->f0x140_32;
    *(uint128_t *)&local_1b8[48] = 0;
    *(uint32_u *)&local_1b8[88] = 0;
    *(uint128_u *)&local_1b8[72] = 0;
    *(uint32_u *)&local_1b8[92] = a1->f0x15c_32;
    *(uint32_u *)&local_1b8[96] = 0;
    *(uint8_t *)&local_1b8[100] = 0;
    *(uint128_t *)&local_1b8[112] = 0;
    *(uint128_t *)&local_1b8[128] = *(uint128_t *)(((char *)((void *)a1)) + 384);
    *(uint128_t *)&local_1b8[144] = 0;
    *(uint8_t *)&local_1b8[160] = a1->f0x1a0_8;
    *(uint128_u *)&local_1b8[168] = 0;
    *(uint8_t *)&local_1b8[184] = a1->f0x1b8_8;
    *(uint32_u *)&local_1b8[208] = 0;
    *(uint128_t *)&local_1b8[192] = 0;
    *(uint32_u *)&local_1b8[212] = a1->f0x1d4_32;
    *(uint32_u *)&local_1b8[216] = 0;
    *(uint8_t *)&local_1b8[220] = 0;
    *(uint128_t *)&local_1b8[224] = 0;
    *(uint32_u *)&local_1b8[240] = a1->f0x1f0_32;
    *(uint32_u *)&local_1b8[244] = a1->f0x1f4_32;
    *(uint128_t *)&local_1b8[256] = 0;
    *(uint128_t *)&local_1b8[272] = *(uint128_t *)(((char *)((void *)a1)) + 528);
    *(uint128_t *)&local_1b8[288] = 0;
    *(uint8_t *)&local_1b8[304] = a1->f0x230_8;
    sub_140bcaf20(a1, a2);
    local_1c8 = *(uint128_t *)(((char *)((void *)a1)) + 1072);
    sub_1452fe1a0(local_1b8, &local_1c8);
    v34 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v35 = v34->f0x20_64;
    for (;;) {
        if ((uint32_t)v35 == 0x1fffe) break;
        v36 = (uint64_t)(uint32_t)v35 << 2;
        v37 = (*(uint32_u *)(v34->f0x28_64 + v36) & 0x1ffff) | (v35 & 0xffffffff00000000);
        v38 = atomic_cas64((uint64_t)&v34->f0x20_64, v35, v37);
        v39 = v35 == v38;
        if (__builtin_expect(!!(v35 == v38), 0)) {
            v40 = atomic_add32((uint64_t)&v34->f0x10_32, 1);
            v41 = v34->f0x28_64 + v36;
            *(uint32_u *)v41 = *(uint32_u *)v41 | v34->f0x30_32;
            v42 = (void *)v34->f0x0_64;
            if (v42 == NULL) break;
            v43 = ((char *)(v42)) + v34->f0x8_32 * (uint32_t)v35;
            if (v34->f0x18_64 != 0) {
                sub_14004c030(v34, v43);
            }
            ((struct class_1466b03a0 *)((struct class_1466b03a0 *)v43))->ctor(((struct s_140fdecc0_1 *)(local_1b8)), 3);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v43)), 0);
            return;
        }
        v35 = v39 ? v35 : v38;
    }
    __trap("bp");
}

void sub_140bcc0e0(struct class_1466b1e60 *a1, void *a2)
{
    uint8_t local_29;
    uint128_t local_28;

    local_28 = *(uint128_t *)(((char *)((void *)a1)) + 1008);
    sub_140bcc150(a1, a2, &local_28, ((char *)((void *)a1)) + 1024, ((uint64_t)(((char *)((void *)a1)) + 1040)), ((uint64_t)(((char *)((void *)a1)) + 1072)), ((uint64_t)(((char *)((void *)a1)) + 1060)), ((uint64_t)(&local_29)));
    a1->f0x420_8 = (a1->f0x420_8 & 0xfe) | local_29;
    return;
}

void sub_140bcc150(struct class_1466b1e60 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    void *v1, *v2, *v5, *v6, *v12, *v17, *v19, *v22, *v23, *v32, *v33, *v34;
    uint32_t v3;
    uint128_t v4, v7, v8, v9, v10, v11, v13, v14, v15, v16, v18, v20, v24, v25, v26, v27, v28, v30, v35,
        v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48;
    struct s_140bcc150_32 *v21, *v29;
    float v31;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint64_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[16];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (void *)a8;
    v2 = (void *)a5;
    *(uint8_t *)v1 = 0;
    v3 = a1->f0x310_32;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        if (v3 != 2) {
            *(uint128_t *)a4 = *(uint128_t *)(((char *)((void *)a1)) + 944);
            *(uint128_t *)v2 = *(uint128_t *)(((char *)((void *)a1)) + 976);
        } else {
            VCALL(a2, 138)(a2, &local_168, 0);
            v4 = local_168;
            local_158 = v4;
            v5 = (void *)a1->f0x3e8_64;
            local_98 = v4;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 22))(v5, &local_98)   == 0) {
                v6 = (void *)a1->f0x3e8_64;
                local_a8 = local_168;
                VCALL(v6, 27)(v6, &local_a8, &local_158);
                v7 = local_158;
                v8 = v_shuffle32x4(v_fsub32x4(v7, local_168), 0, 0, 1, 6, 3);
                v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
                v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
                v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
                local_158 = v_fadd32x4(v_fcmp_olt32x4(0, v11) & v_fmul32x4(rsqrtps(v11), v8), v7);
            }
            v12 = (void *)a1->f0x3e8_64;
            VCALL(v12, 13)(v12, local_b8, &local_c8);
            v13 = local_c8;
            v14 = v_fadd32x4(v13, v13);
            local_138 = *(uint128_t *)(((char *)(a2)) + 112);
            sub_144dc3790(&local_138, &local_d8);
            v15 = local_d8;
            *(uint128_t *)a4 = v_fmuladd32x4(v_fneg32x4(*(uint128_t *)a3), v14, v15);
            v16 = local_d8;
            v17 = (void *)a1->f0x3e8_64;
            local_e8 = *(uint128_t *)a4;
            local_f8 = v16;
            VCALL(v17, 23)(v17, &local_f8, &local_e8, a4);
            *(uint128_t *)v2 = v_fmuladd32x4(v14, *(uint128_u *)a3, v15);
            v18 = local_d8;
            v19 = (void *)a1->f0x3e8_64;
            local_108 = *(uint128_t *)v2;
            local_118 = v18;
            VCALL(v19, 23)(v19, &local_118, &local_108, v2);
        }
    } else {
        VCALL(a2, 138)(a2, &local_168, 0);
        v20 = local_168;
        local_158 = v20;
        local_78 = v20;
        v21 = (struct s_140bcc150_32 *)a1->f0x3e0_64;
        v22 = (void *)v21->f0x18_64;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v22, 8))(v22, &local_78)   == 0) {
            v23 = *(ptr_u *)(a1->f0x3e0_64 + 24);
            VCALL(v23, 13)(v23, &local_168, &local_158);
            v24 = local_158;
            v25 = v_shuffle32x4(v_fsub32x4(v24, local_168), 0, 0, 1, 6, 3);
            v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
            v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
            v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
            local_158 = v_fadd32x4(v_fcmp_olt32x4(0, v28) & v_fmul32x4(rsqrtps(v28), v25), v24);
        }
        v29 = (struct s_140bcc150_32 *)a1->f0x3e0_64;
        v31 = v29->f0x88_f32;
        v30 = *(uint128_t *)a3;
        local_88 = local_158;
        v32 = (void *)v29->f0x18_64;
        local_148 = v30;
        sub_140bcc560(&local_88, &local_148, v32, v2, ((uint64_t)(a4)), v31 + v31);
    }
    v33 = (void *)a7;
    v34 = (void *)a6;
    VCALL(a2, 138)(a2, &local_168, 0);
    v35 = *(uint128_t *)a4;
    v36 = v_fsub32x4(local_168, v35);
    v37 = v_fmul32x4((uint128_t)*(uint64_u *)a3, v36);
    if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7)))) {
        v38 = *(uint128_t *)a4;
        *(uint128_t *)v34 = v38;
    } else {
        v39 = *(uint128_t *)a3;
        v40 = v_shuffle32x4(v_fmul32x4(v39, v36), 0, 0, 1, 2, 7);
        v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
        v42 = v_fmuladd32x4(v39, v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7)), v35);
        v43 = v_fsub32x4(v42, v35);
        v44 = v_fsub32x4(v35, *(uint128_u *)v2);
        v45 = v_fmul32x4(v43, v43);
        v46 = v_fmul32x4(v44, v44);
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7)))) {
            v47 = *(uint128_t *)v2;
            *(uint128_t *)v34 = v47;
        } else {
            *(uint128_t *)v34 = v42;
        }
    }
    VCALL(a2, 142)(a2, &local_128, 0, 0.0);
    v48 = v_fmul32x4((uint128_t)local_128, (uint128_t)*(uint64_u *)a3);
    *(uint8_t *)v1 = 0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7)));
    *(uint32_u *)v33 = 0;
    return;
}

void sub_140bcc560(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint32_t a6)
{
    uint128_t v1, v2, v3, v4, v6, v7, v8, v9, v10, v11, v12, v13;
    void *v5;
    uint32_t local_60;
    uint32_t local_5c;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a6;
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v3 = *(uint128_t *)a2;
    v4 = *(uint128_t *)a1;
    v5 = (void *)a5;
    local_5c = 0;
    local_60 = 0;
    v6 = v_fmuladd32x4(v3, v2, v4);
    local_58 = v_fmuladd32x4(v_fneg32x4(v3), v2, v4);
    local_48 = v6;
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a3, 8))(a3, a1, v4, v6)   == 0), 0)) {
        local_5c = 0x3f800000;
        local_60 = 0x3f800000;
        VCALL(a3, 15)(a3, a1, &local_58, &local_5c);
        v7 = *(uint128_t *)a1;
        v8 = local_5c;
        *(uint128_t *)v5 = v_fmuladd32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fsub32x4(local_58, v7), v7);
        VCALL(a3, 15)(a3, a1, &local_48, &local_60);
        v9 = local_48;
        v10 = *(uint128_t *)a1;
    } else {
        VCALL(a3, 15)(a3, &local_58, a1, &local_5c);
        v11 = local_58;
        v12 = local_5c;
        *(uint128_t *)v5 = v_fmuladd32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_fsub32x4(*(uint128_t *)a1, v11), v11);
        VCALL(a3, 15)(a3, &local_48, a1, &local_60);
        v9 = *(uint128_t *)a1;
        v10 = local_48;
    }
    v13 = local_60;
    *(uint128_t *)a4 = v_fmuladd32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fsub32x4(v9, v10), v10);
    return;
}
