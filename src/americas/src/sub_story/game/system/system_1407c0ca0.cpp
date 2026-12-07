#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1407c0ca0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400053d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/system/system_14006aa70.h"
#include "americas/src/sub_story/game/audio/audio_1400720b0.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/task/ai_140088fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b18d0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/physics/physics_1400f2130.h"
#include "americas/src/sub_story/game/physics/physics_14010f240.h"
#include "americas/src/sub_story/game/system/system_14011d5f0.h"
#include "americas/src/sub_story/game/task/ai_14014a8e0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/camera/camera_1401fc5c0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/text/text_1403435f0.h"
#include "americas/src/sub_story/game/audio/audio_140348a00.h"
#include "americas/src/sub_story/game/audio/audio_14043b7d0.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/peds/peds_14053f700.h"
#include "americas/src/sub_story/game/streaming/streaming_140607770.h"
#include "americas/src/sub_story/game/frontend/frontend_14061bec0.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/task/ai_1412ebfa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1427425d0.h"
#include "americas/src/sub_story/game/camera/camera_1435c4b20.h"
#include "americas/src/sub_story/game/task/ai_143c48650.h"
#include "americas/src/sub_story/game/network/network_1440d78b0.h"
#include "americas/src/sub_story/game/animation/animation_144c6eb20.h"
#include "americas/src/sub_story/game/peds/peds_144d9f880.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd4830.h"
#include "americas/src/sub_story/game/system/system_144e3afb0.h"
#include "americas/src/sub_story/game/system/system_144e3ee00.h"
#include "americas/src/sub_story/game/system/system_144e9d8c0.h"
#include "americas/src/sub_story/game/physics/physics_144fcf400.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/task/ai_145042d30.h"
#include "americas/src/sub_story/game/scene/scene_14509de70.h"
#include "americas/src/sub_story/game/renderer/renderer_14509f460.h"
#include "americas/src/sub_story/game/physics/physics_14509f480.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/peds/peds_145162130.h"
#include "americas/src/sub_story/game/network/network_145229600.h"
#include "americas/src/sub_story/game/renderer/renderer_145335d00.h"
#include "americas/src/sub_story/game/control/control_1453587f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14537c400.h"
#include "americas/src/sub_story/game/script/script_1453c8060.h"
#include "americas/src/sub_story/game/vfx/vfx_1453d2e90.h"
#include "americas/src/sub_story/game/renderer/renderer_1453d2f00.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void class_146704570::vf41(uint64_t a2, uint32_t a3)
{
    struct s_1407c0ca0_32 *v1;
    uint64_t local_18;

    if (a3 != 2) {
        return;
    }
    if ((this->f0xa0_8 & 1) == 0) {
        return;
    }
    sub_1407c0d20(((struct class_1463cd890 *)(this)), &local_18);
    v1 = (struct s_1407c0ca0_32 *)local_18;
    if (v1 == NULL) {
        return;
    }
    if (__builtin_expect(!!((v1->f0x179_8 & 1) != 0), 0)) {
        this->sub_1407c1880();
    } else {
        sub_1407c0f30(this, ((struct class_1466865e0 *)(v1)));
    }
    if ((~*(uint64_u *)(this->f0x8_64 + 432) & 0x180000000000) == 0) {
        sub_1407c0d90(v1, this->f0x40_32);
    }
    return;
}

uint64_t sub_1407c0d20(struct class_1463cd890 *a1, void *a2)
{
    void *v1;
    uint64_t v2;
    struct s_1407c0d20_32 *v3, *v5;
    uint8_t v4;
    uint64_t local_20;

    v1 = ((char *)((void *)a1)) + 80;
    v2 = sub_14503fa60(((struct s_1403805c0_0 *)(v1)), 22);
    if (__builtin_expect(!!((uint8_t)v2 != 0), 1)) {
        v2 = ((uint64_t)(sub_145100600(((struct s_1403805c0_0 *)(v1)), &local_20)));
        v3 = (struct s_1407c0d20_32 *)local_20;
        if (v3 != NULL) {
            v4 = ~v3->f0x179_8;
            if ((v4 & 0x14) == 0) {
                v2 = sub_145335db0(v3->f0x10c_32, v3->f0x118_8);
                v5 = (uint8_t)v2 != 0 ? v3 : NULL;
                *(ptr_u *)a2 = v5;
                return v2;
            }
            v2 = (v2 & 0xffffffffffffff00) | v4;
        }
    }
    v5 = NULL;
    *(ptr_u *)a2 = v5;
    return v2;
}

void sub_1407c0d90(struct s_1407c0d90_0 *a1, float a2)
{
    void *v1;
    uint32_t v2;
    struct s_1407c0d90_33 *v3;
    struct s_1407c0d90_35 *v4;

    if ((uint8_t)sub_145335db0(a1->f0x10c_32, a1->f0x118_8) == 0) {
        return;
    }
    v1 = ((char *)((void *)a1)) + 264;
    if (__builtin_expect(!!((uint8_t)sub_1407c11e0(((struct s_140607850_1 *)(v1))) != 0), 0)) {
        return;
    }
    v2 = *(uint32_u *)(((char *)(sub_1407c0e30(((struct s_140607850_1 *)(v1))))) + 156);
    v3 = (struct s_1407c0d90_33 *)sub_14509f480(v2);
    if (v3 != NULL && (a1->f0x179_8 & 4) != 0) {
        v4 = (struct s_1407c0d90_35 *)sub_144e9db80(v3->f0x14_32, ((struct s_140348d30_0 *)(v3->f0x18_64)), *(uint32_u *)(a1->f0x128_64 + 160));
        if (v4 != NULL && (v4->f0x27_8 & 8) != 0) {
            v4->f0xc_32 = as_u32(a2);
        }
    }
    return;
}

void *sub_1407c0e30(struct s_1407c0e30_0 *a1)
{
    uint8_t v1;
    uint32_t v2, v5, v8, v9, v11, v12;
    struct s_1407c0e30_32 *v3;
    struct s_1407c0e30_33 *v4;
    uint64_t v6, v13;
    struct s_1407c0e30_35 *v7;
    struct s_1407c0e30_34 *v10;

    v1 = a1->f0x10_8;
    v2 = a1->f0x4_32;
    v3 = (struct s_1407c0e30_32 *)sub_145335e90(v2, v1);
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        v4 = (struct s_1407c0e30_33 *)sub_140661f40(v2, v1);
        if (v4 == NULL) {
            if ((v1 & 3) != 1) {
                v5 = a1->f0x0_32;
                v6 = (uint64_t)v5 & 0x1ffff;
                if (__builtin_expect(!!(v6 != 0x1ffff), 0)) {
                    v7 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
                    if (v7 != NULL) {
                        v8 = v7->f0x30_32;
                        v9 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
                        return (void *)((((v5 >> 22) ^ ((v9 >> 17) & 0x3ff)) | ((v9 & v8) ^ v8)) == 0 ? v7->f0x8_32 * (uint32_t)v6 + v7->f0x0_64 : 0);
                    }
                }
            } else if (v2 != 0x1ffff) {
                v10 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe8c8));
                v11 = v2 & 0x1ffff;
                v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
                if ((~v12 & v10->f0x30_32) == 0 && (v12 & 0x7fe0000) == (v2 & 0xfffe0000)) {
                    return (void *)(v11 * v10->f0x8_32 + v10->f0x0_64);
                }
            }
            v13 = 0;
        } else {
            v13 = v4->f0x100_64;
        }
    } else {
        v13 = v3->f0xe8_64;
    }
    return (void *)v13;
}

void sub_1407c0f30(struct class_146704570 *a1, struct s_1407c0f30_1 *a2)
{
    struct s_1407c0f30_32 *v1;
    struct s_1407c0f30_33 *v2;
    int32_t v3, v5, v6, v7;
    struct s_1407c0f30_34 *v4;
    uint8_t local_38[8];
    uint64_t local_30;

    v1 = (struct s_1407c0f30_32 *)sub_1407c10d0(a2);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1407c0f30_33 *)a1->f0x8_64;
    if ((v2->f0x1b0_8 & 4) != 0) {
        v3 = v2->f0x70_32;
        if (v3 != 0) {
            sub_1453588a0(((struct class_1463cda20 *)(a1->f0x48_64)), &local_30);
            sub_140240750(((struct class_1463cd830 *)(local_30)), local_38, v3, 1, 0);
            v4 = ((struct s_1407c0f30_34 *)(*(ptr_u *)local_38));
            if (__builtin_expect(!!(v4 == NULL), 0)) {
                v2 = (struct s_1407c0f30_33 *)a1->f0x8_64;
            } else if (((uint32_t (*)(FD_ANYARGS))VCALL(v4, 6))(v4)   != 18) {
                v2 = (struct s_1407c0f30_33 *)a1->f0x8_64;
            } else {
                v5 = v4->f0x108_32;
                v2 = (struct s_1407c0f30_33 *)a1->f0x8_64;
                if (__builtin_expect(!!((v2->f0x1b1_8 & 0x10) != 0), 0)) {
                    v6 = *(uint32_u *)(a2->f0x120_64 + 60);
                    v7 = (((((v6 >> 24) * (v5 >> 24) + 128) & 0xffff) * 0x8081) >> 23 << 24) + (((((((v6 >> 16) & 0xff) * ((v5 >> 16) & 0xff) + 128) & 0xffff) * 0x8081) >> 23 << 16) + (((((v6 & 0xff) * (v5 & 0xff) + 128) & 0xffff) * 0x8081) >> 23) + ((((((v6 >> 8) & 0xff) * ((v5 >> 8) & 0xff) + 128) & 0xffff) * 0x8081) >> 23 << 8));
                } else {
                    v7 = v5;
                }
                v1->f0x3c_32 = v7;
            }
        }
    }
    if ((v2->f0x1b5_8 & 8) != 0) {
        sub_1407c1260(a1, local_38);
        v1->f0x68_16 = *(uint16_u *)local_38;
    }
    return;
}

void *sub_1407c10d0(struct s_1407c10d0_0 *a1)
{
    void *v1, *v8;
    uint32_t v2;
    uint8_t v3;
    struct s_1407c10d0_32 *v4;
    struct s_1407c10d0_34 *v5;
    struct s_1407c1470_0 *v6;
    uint64_t v7;

    v1 = ((char *)((void *)a1)) + 264;
    if (__builtin_expect(!!((uint8_t)sub_1407c11e0(((struct s_140607850_1 *)(v1))) != 0), 0)) {
        a1->f0x179_8 = a1->f0x179_8 & 0xef;
        return NULL;
    }
    v2 = a1->f0x10c_32;
    v3 = a1->f0x118_8;
    v4 = (struct s_1407c10d0_32 *)sub_145335e90(v2, v3);
    if (v4 != NULL) {
        a1->f0x179_8 = a1->f0x179_8 | 0x10;
        return sub_1407c11b0(((struct s_14061bec0_1 *)(sub_145162130(*(uint32_u *)(v4->f0xe8_64 + 156)))), ((struct s_14006aa70_0 *)(v4)), 1);
    }
    v5 = (struct s_1407c10d0_34 *)sub_140661f40(v2, v3);
    if (v5 != NULL) {
        v6 = (struct s_1407c1470_0 *)sub_145162130(*(uint32_u *)(v5->f0x100_64 + 156));
        v7 = sub_140665150(((struct s_140607850_1 *)(v1)));
        v8 = (void *)sub_1440d78b0(v6, v5, (uint32_t)v7);
        if (v8 != NULL) {
            a1->f0x179_8 = a1->f0x179_8 | 0x10;
            return v8;
        }
    }
    a1->f0x179_8 = a1->f0x179_8 & 0xef;
    return NULL;
}

void *sub_1407c11b0(struct s_1407c1470_0 *a1, struct s_1407c11b0_1 *a2, uint8_t a3)
{
    return (void *)sub_1407c1470(a1, *(uint32_u *)(a2->f0xe0_64 + 160), a3, a2, 0);
}

int32_t sub_1407c11e0(struct s_1407c11e0_0 *a1)
{
    uint8_t v1;
    uint32_t v2, v5;
    struct s_1407c11e0_32 *v3;
    struct s_1407c11e0_33 *v4;

    v1 = a1->f0x10_8;
    v2 = a1->f0x4_32;
    v3 = (struct s_1407c11e0_32 *)sub_145335e90(v2, v1);
    if (__builtin_expect(!!(v3 != NULL), 1)) {
        return ((uint64_t)v3 & 0xffffffffffffff00) | (v3->f0xf9_8 >> 7);
    }
    v3 = (struct s_1407c11e0_32 *)sub_1407c17b0(a1, 0);
    if (v3 != NULL) {
        return ((uint64_t)v3 & 0xffffffffffffff00) | (v3->f0xf9_8 >> 7);
    }
    v4 = (struct s_1407c11e0_33 *)sub_140661f40(v2, v1);
    if (v4 == NULL) {
        return 0;
    }
    if (v4->f0x100_64 == 0) {
        return ((uint64_t)v4 & 0xffffffffffffff00) | 1;
    }
    v5 = (uint32_t)sub_1453d2f00(v4->f0xe4_32, ((void *)(v4->f0xe8_64)), a1->f0x8_32) >> 31;
    return v5;
}

void sub_1407c1260(struct class_146704570 *a1, void *a2)
{
    struct s_1407c1260_32 *v1;
    uint16_t v2;
    uint128_t v3, v4;
    uint64_t local_40;

    sub_145100b40(((struct class_146707380 *)(a1)));
    sub_145100b00(((struct class_146707380 *)(a1)));
    v1 = (struct s_1407c1260_32 *)a1->f0x8_64;
    v2 = v1->f0x188_16;
    sub_1453588a0(((struct class_1463cda20 *)(a1->f0x48_64)), &local_40);
    ((__regs_t (*)(FD_ANYARGS))sub_1407c1310)(v1->f0x190_64, local_40, v2,   &v3);
    if ((*(uint8_t *)(a1->f0x8_64 + 437) & 0x20) != 0) {
        v3 = insert128(v3, as_u32(as_f32((uint32_t)v3) * 0.033333335f * (float)(int32_t)sub_144dd4830()), 0, 32);
    }
    __unknown("unlifted vcvtps2ph",   v3,   &v4);
    *(uint16_u *)a2 = v4;
    return;
}

__regs_t sub_1407c1310(struct s_1407c1310_0 *a1, struct s_140240750_0 *a2, uint32_t a3)
{
    uint128_t xmm3;
    uint64_t rax;
    uint128_t v1, v11, v12;
    struct s_144d9f880_0 *v2;
    void *v3, *v5, *v7;
    struct s_144d9f880_0 *v4;
    struct s_144d9f880_0 *v6;
    struct s_144d9f880_0 *v8;
    struct s_1407c1310_32 *v9;
    uint32_t v10;
    float v13;
    uint64_t local_40;

    __unknown("unlifted vcvtph2ps",   a3,   &v1);
    if (a1 == NULL) {
        return __regs(  rax,   v1);
    }
    v2 = (struct s_144d9f880_0 *)VCALL(a1, 1)(a1);
    v3 = *(ptr_u *)&g_146deed88;
    rax = sub_144d9f880(v2, v3);
    if (__builtin_expect(!!((uint8_t)rax == 0), 0)) {
        v4 = (struct s_144d9f880_0 *)VCALL(a1, 1)(a1, v3);
        v5 = *(ptr_u *)&g_146deeea8;
        rax = sub_144d9f880(v4, v5);
        if ((uint8_t)rax == 0) {
            v6 = (struct s_144d9f880_0 *)VCALL(a1, 1)(a1, v5);
            v7 = *(ptr_u *)&g_146deee58;
            if ((uint8_t)sub_144d9f880(v6, v7) == 0) {
                v8 = (struct s_144d9f880_0 *)VCALL(a1, 1)(a1, v7);
                rax = sub_144d9f880(v8, ((void *)(*(uint64_u *)&g_146deee08)));
                if ((uint8_t)rax == 0) {
                    return __regs(  rax,   v1);
                }
                ((void (*)(FD_ANYARGS))sub_140240750)(a2, &local_40, a1->f0x10_32, 1, 0,   &rax);
                v9 = (struct s_1407c1310_32 *)local_40;
                if (v9 == NULL) {
                    return __regs(  rax,   v1);
                }
                rax = VCALL(v9, 6)(v9);
                if ((uint32_t)rax != 9) {
                    return __regs(  rax,   v1);
                }
                return __regs(  rax,   v9->f0x108_32);
            }
            v10 = a1->f0x8_32;
            v11 = insert128(0x358637bd, (uint32_t)-(int32_t)(1e-6f < as_f32((uint32_t)xmm3)), 0, 32);
            if (v10 != 0) {
                v12 = insert128(__clobbered_xmm1, as_u32((float)(int64_t)(uint64_t)v10 / as_f32((uint32_t)xmm3)), 0, 32);
                rax = v10;
            } else {
                v12 = v1;
                rax = v10;
            }
        } else {
            v13 = a1->f0x8_f32;
            v12 = insert128(0x3f800000, as_u32(1.0f / v13), 0, 32);
            v11 = insert128(0x358637bd, (uint32_t)-(int32_t)(1e-6f < v13), 0, 32);
        }
        v1 = v_select32x4(v11, v12, v1);
    } else {
        v1 = a1->f0x8_32;
    }
    return __regs(  rax,   v1);
}

struct class_14659e650 *class_14671eb50__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146deed88));
}

uint64_t sub_1407c1470(struct s_1407c1470_0 *a1, uint32_t a2, uint64_t a3, struct s_1407c1470_3 *a4, uint64_t a5)
{
    uint128_t xmm0;
    struct s_1407c1470_32 *v1;
    void *v2, *v16, *v29;
    uint64_t v3, v5, v6, v11, v13, v17, v18, v22, v23, v24, v25, v28;
    uint32_t v4, v15, v19, v20, v27, v31;
    uint8_t v7, v9, v10, v12, v14;
    struct s_1407c1470_33 *v8;
    struct s_1407c1470_37 *v21;
    bool v26;
    struct s_1407c1470_38 *v30;
    uint16_t v32, v36, v37;
    struct s_1407c1470_34 *v33;
    struct s_1407c1470_35 *v34;
    struct s_1407c1470_36 *v35;
    uint32_t local_6c;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_1407c1470_32 *)a5;
    local_6c = 0xffffffff;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (void *)v1->f0xe8_64;
        v3 = (uint32_t)a3;
        v4 = (uint32_t)sub_1453d2f00(v1->f0xe4_32, v2, a2);
        local_6c = v4;
        if (__builtin_expect(!!(a4 == NULL), 0)) {
            if (__builtin_expect(!!(v4 == -1), 1)) {
                return 0;
            }
            v5 = (uint64_t)v4 * 80;
            v6 = v1->f0xf8_64 + v5 + 68;
            v7 = *(uint8_t *)v6;
            if ((v7 & 0x40) != 0) {
                v8 = ((struct s_14011d5f0_0 *)(*(ptr_u *)(((char *)(v2)) + ((uint64_t)v4 << 3))));
                v9 = (uint8_t)a3 << 7;
                *(uint8_t *)v6 = (v7 & 0x7f) | v9;
            } else {
                v10 = v7 | 0x40;
                *(uint8_t *)v6 = v10;
                v8 = (struct s_1407c1470_33 *)((void * (*)(FD_ANYARGS))sub_1403435f0)(v10);
                if (v8 != NULL) {
                    sub_1453c8060(v8);
                }
                v11 = (uint64_t)v4 << 3;
                ((uint64_t (*)(FD_ANYARGS))sub_140666ae0)(v8, *(uint64_u *)(v1->f0xe8_64 + v11),   &xmm0);
                v12 = (uint8_t)a3 << 7;
                *(ptr_u *)(v1->f0xe8_64 + v11) = v8;
                v13 = v1->f0xf8_64 + v5 + 68;
                *(uint8_t *)v13 = (*(uint8_t *)v13 & 0x7f) | v12;
            }
            v14 = 1;
            a4 = NULL;
            goto L_b5;
        }
        a3 = v3;
    } else if (a4 == NULL) {
        v15 = a1->f0x2c_32;
        if (__builtin_expect(!!(v15 == 0), 1)) {
            return 0;
        }
        v16 = (void *)a1->f0x30_64;
        v17 = (uint64_t)v15 << 3;
        v18 = 0;
        for (;;) {
            a4 = ((struct s_14006aa70_0 *)(*(ptr_u *)(((char *)(v16)) + v18)));
            if (*(uint32_u *)(a4->f0xe0_64 + 160) == a2) {
                a3 = (uint32_t)a3;
                break;
            }
            v18 = v18 + 8;
            if (v17 == v18) {
                return 0;
            }
        }
    }
    v19 = a4->f0xf8_32;
    v20 = (v19 & 0xfffff7ff) | ((uint32_t)(uint8_t)a3 << 11);
    a4->f0xf8_32 = v20;
    if (__builtin_expect(!!(((uint8_t)v19 & 0x40) == 0), 0)) {
        a4->f0xf8_32 = v20 | 0x40;
        v21 = ((struct class_146628a10 *)(*(ptr_u *)&g_149fd66a8));
        v22 = v21->f0x20_64;
        for (;;) {
            if ((uint32_t)v22 == 0x1fffe) break;
            v23 = (uint64_t)(uint32_t)v22 << 2;
            v24 = (*(uint32_u *)(v21->f0x28_64 + v23) & 0x1ffff) | (v22 & 0xffffffff00000000);
            v25 = atomic_cas64((uint64_t)&v21->f0x20_64, v22, v24);
            v26 = v22 == v25;
            if (__builtin_expect(!!(v22 == v25), 0)) {
                v27 = atomic_add32((uint64_t)&v21->f0x10_32, 1);
                v28 = v21->f0x28_64 + v23;
                *(uint32_u *)v28 = *(uint32_u *)v28 | v21->f0x30_32;
                v29 = (void *)v21->f0x0_64;
                if (v29 == NULL) break;
                v8 = ((struct s_14011d5f0_0 *)(((char *)(v29)) + v21->f0x8_32 * (uint32_t)v22));
                if (v21->f0x18_64 != 0) {
                    sub_14004c030(v21, v8);
                }
                sub_1453c8060(v8);
                ((uint64_t (*)(FD_ANYARGS))sub_140666ae0)(v8, a4->f0xe0_64,   &xmm0);
                a4->f0xe0_64 = (uint64_t)v8;
                v30 = (struct s_1407c1470_38 *)sub_1453d2e90(a1->f0x3c_32, ((void *)(a1->f0x40_64)), a4, &local_6c);
                v31 = local_6c;
                if (v31 == -1) {
                    v14 = 0;
                    goto L_b5;
                }
                *(ptr_u *)(v30->f0xe8_64 + ((uint64_t)v31 << 3)) = v8;
                v14 = 0;
                goto L_b5;
            }
            v22 = v26 ? v22 : v25;
        }
        __trap("bp");
    }
    v8 = (struct s_1407c1470_33 *)a4->f0xe0_64;
    v14 = 0;
L_b5:
    if (v8 == NULL) {
        return 0;
    }
    v32 = v8->f0x68_16;
    if (__builtin_expect(!!((uint8_t)sub_14509f460(insert128(xmm0, v32, 0, 16)) == 0), 1)) {
        return (uint64_t)v8;
    }
    v33 = (struct s_1407c1470_34 *)sub_14509f480(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v33 == NULL) {
        return (uint64_t)v8;
    }
    v34 = (struct s_1407c1470_35 *)sub_144e9db80(v33->f0x14_32, ((struct s_140348d30_0 *)(v33->f0x18_64)), a2);
    if (v34 == NULL) {
        return (uint64_t)v8;
    }
    v35 = (struct s_1407c1470_36 *)v34->f0x0_64;
    if (v35->f0x0_16 != v32) {
        sub_1400f2130(v34, ((char *)((void *)v8)) + 104);
    } else {
        v36 = v35->f0x4_16;
        v37 = v8->f0x6c_16;
        sub_1400f2130(v34, ((char *)((void *)v8)) + 104);
        if (__builtin_expect(!!(v36 == v37), 0)) {
            return (uint64_t)v8;
        }
    }
    if (v14 == 0) {
        local_58 = *(uint128_t *)(((char *)((void *)a4)) + 112);
        sub_144dc3790(&local_58, &local_68);
    } else {
        local_68 = v_fadd32x4(*(uint128_t *)v8->f0x48_64, *(uint128_u *)(((char *)((void *)v8)) + 16));
    }
    sub_140348e70(v34, &local_68, 0);
    return (uint64_t)v8;
}

void *sub_1407c17b0(struct s_1407c17b0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v6, v7, v10;
    struct s_1407c17b0_34 *v4;
    struct s_1407c17b0_32 *v5;
    void *v8, *v11;
    struct s_1407c17b0_33 *v9;
    uint64_t v12, v13;

    v1 = a1->f0x8_32;
    v2 = a2 == 0 ? v1 : (v1 & 0xffc03fff) | ((uint32_t)(uint8_t)a2 << 14);
    if (__builtin_expect(!!((a1->f0x10_8 & 3) == 1), 0)) {
        v3 = a1->f0x4_32;
        if (v3 == 0x1ffff) {
            v4 = NULL;
        } else {
            v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
            v6 = v3 & 0x1ffff;
            v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
            if ((~v7 & v5->f0x30_32) != 0) {
                v4 = NULL;
            } else if ((v7 & 0x7fe0000) != (v3 & 0xfffe0000)) {
                v4 = NULL;
            } else {
                v8 = (void *)v5->f0x0_64;
                if (v8 == NULL) {
                    v4 = NULL;
                } else {
                    v9 = (struct s_1407c17b0_33 *)sub_145162130(*(uint32_u *)(((char *)(v8)) + v6 * v5->f0x8_32 + 156));
                    if (v9 == NULL) {
                        v4 = NULL;
                    } else {
                        v10 = v9->f0x2c_32;
                        if (v10 == 0) {
                            v4 = NULL;
                        } else {
                            v11 = (void *)v9->f0x30_64;
                            v12 = (uint64_t)v10 << 3;
                            v13 = 0;
                            do {
                                v4 = ((struct s_1407c17b0_34 *)(*(ptr_u *)(((char *)(v11)) + v13)));
                                if (*(uint32_u *)(v4->f0xe0_64 + 160) == v2) {
                                    return (void *)v4;
                                }
                                v13 = v13 + 8;
                            } while (v12 != v13);
                            v4 = NULL;
                        }
                    }
                }
            }
        }
    } else {
        v4 = NULL;
    }
    return (void *)v4;
}

uint64_t class_146704570::sub_1407c1880()
{
    struct s_1407c1880_35 *v1;
    struct s_1407c1880_33 *v2;
    struct s_1407c1880_34 *v3, *v10;
    struct s_1407c1880_36 *v4, *v9, *v11, *v15, *v28, *v43, *v66;
    int32_t v5, v7, v21, v22, v23, v25, v26, v27, v70, v74, v75;
    struct s_1407c1880_37 *v6, *v8;
    void *v12, *v13, *v16, *v55, *v56, *v57, *v58, *v59, *v60, *v62, *v63, *v64, *v65;
    struct s_144fcf720_0 *v14;
    uint64_t v17, v20, v29, v44, v51, v52, v54, v61, v67, v68, v69;
    float v18, v24, v73;
    bool v19;
    v256_t v30, v31, v32, v47, v48, v49;
    uint8_t v33, v50;
    uint128_t v34, v36, v38, v40, v42, v45, v72;
    uint16_t v35, v37, v39, v41, v46;
    uint8_t v53;
    struct s_1412ebfa0_0 *v71;
    uint8_t local_b8[8];
    uint64_t local_70;

    v1 = (struct s_1407c1880_35 *)sub_1407c0d20(((struct class_1463cd890 *)(this)), &local_70);
    v2 = (struct s_1407c1880_33 *)local_70;
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return (uint64_t)v1;
    }
    v3 = (struct s_1407c1880_34 *)v2->f0x120_64;
    v1 = (struct s_1407c1880_35 *)sub_1407c10d0(v2);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return (uint64_t)v1;
    }
    if (__builtin_expect(!!((uint8_t)sub_144e3ee00(this->f0x9c_32) != 0), 0)) {
        sub_143c48650(((uint64_t)(sub_145335e90(v2->f0x10c_32, v2->f0x118_8))), ((char *)((void *)this)) + 156);
    }
    v4 = (struct s_1407c1880_36 *)this->f0x8_64;
    if (__builtin_expect(!!((v4->f0x1b3_8 & 1) != 0), 0)) {
        v5 = v4->f0x118_32;
        v1->f0x114_32 = v5;
        if (v5 != -1) {
            v6 = (struct s_1407c1880_37 *)sub_145335e90(v2->f0x10c_32, v2->f0x118_8);
            if (v6 != NULL) {
                *(uint32_u *)local_b8 = (uint32_t)sub_14509de70(v5, 0xffffffff);
                v7 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_1401df0b0)(local_b8, 255);
                if (v7 == -1) {
                    sub_1401df000(v6);
                } else {
                    v6->f0xbc_32 = v7;
                }
            }
        }
    } else {
        v1->f0x114_32 = v3->f0x114_32;
        v8 = (struct s_1407c1880_37 *)sub_145335e90(v2->f0x10c_32, v2->f0x118_8);
        if (v8 != NULL) {
            sub_1401df000(v8);
        }
    }
    v9 = (struct s_1407c1880_36 *)this->f0x8_64;
    if (__builtin_expect(!!((v9->f0x1b0_8 & 1) != 0), 0)) {
        v10 = ((struct s_14011d5f0_0 *)(((char *)((void *)v9)) + 64));
    } else {
        v10 = v3;
    }
    *(uint128_t *)v1 = v_shuffle32x4(*(uint128_t *)v10, *(uint128_u *)v1, 0, 1, 2, 7);
    v11 = (struct s_1407c1880_36 *)this->f0x8_64;
    if (__builtin_expect(!!((v11->f0x1b0_8 & 2) != 0), 0)) {
        if ((uint8_t)sub_14053f790(v1->f0x11d_8) != 0) {
            v12 = ((char *)((void *)v3)) + 32;
        } else {
            v12 = ((char *)((void *)v11)) + 80;
        }
    } else {
        v12 = ((char *)((void *)v3)) + 32;
    }
    v13 = ((char *)((void *)v1)) + 32;
    *(uint128_t *)v13 = v_shuffle32x4(*(uint128_t *)v12, *(uint128_u *)v13, 0, 1, 2, 7);
    v14 = (struct s_144fcf720_0 *)sub_145335e90(v2->f0x10c_32, v2->f0x118_8);
    if (v14 != NULL) {
        sub_144fcf720(v14, local_b8);
    }
    v15 = (struct s_1407c1880_36 *)this->f0x8_64;
    v16 = ((char *)((void *)v2)) + 264;
    if (__builtin_expect(!!((uint8_t)sub_1407c2580(v15) != 0), 0)) {
        sub_144c6eb20(this, ((struct s_1405cc120_34 *)(local_b8)));
        sub_1435c8310(((struct s_1435c8310_0 *)(v1)), ((struct s_1416e86e0_16 *)(local_b8)));
        sub_1406651f0(((struct s_140607850_1 *)(v16)), 0);
        v15 = (struct s_1407c1880_36 *)this->f0x8_64;
    }
    v17 = v15->f0x1b0_64;
    if (((uint8_t)v17 & 8) == 0) {
        v1->f0x2c_32 = v3->f0x2c_32;
    } else {
        if ((v17 >> 13) & 1) {
            v18 = v3->f0x2c_f32 * v15->f0x88_f32;
        } else {
            v18 = v15->f0x88_f32;
        }
        v1->f0x2c_f32 = v18;
        v19 = v18 > 0.0f;
        v20 = sub_1407c2500(((struct s_140607850_1 *)(v16)), v19);
        if (!v19) {
            return v20;
        }
        v15 = (struct s_1407c1880_36 *)this->f0x8_64;
        v17 = v15->f0x1b0_64;
    }
    if (__builtin_expect(!!(((uint8_t)v17 & 4) == 0), 0)) {
        v1->f0x3c_32 = v3->f0x3c_32;
    } else {
        sub_1407c2620(v15->f0x60_32, v15->f0x70_32, ((struct class_1463cda20 *)(this->f0x48_64)), local_b8);
        if (__builtin_expect(!!((*(uint8_t *)(this->f0x8_64 + 433) & 0x10) != 0), 0)) {
            v22 = v3->f0x3c_32;
            v21 = *(uint32_u *)local_b8;
            v23 = (((((v21 >> 24) * (v22 >> 24) + 128) & 0xffff) * 0x8081) >> 23 << 24) + (((((((v21 >> 16) & 0xff) * ((v22 >> 16) & 0xff) + 128) & 0xffff) * 0x8081) >> 23 << 16) + (((((v21 & 0xff) * (v22 & 0xff) + 128) & 0xffff) * 0x8081) >> 23) + ((((((v21 >> 8) & 0xff) * ((v22 >> 8) & 0xff) + 128) & 0xffff) * 0x8081) >> 23 << 8));
        } else {
            v23 = *(uint32_u *)local_b8;
        }
        v1->f0x3c_32 = v23;
        v15 = (struct s_1407c1880_36 *)this->f0x8_64;
        v17 = v15->f0x1b0_64;
    }
    if ((v17 >> 21) & 1) {
        if (__builtin_expect(!!((v17 >> 22) & 1), 0)) {
            v24 = v15->f0x110_f32 * v3->f0xc8_f32;
        } else {
            v24 = v15->f0x110_f32;
        }
    } else {
        v24 = v3->f0xc8_f32;
    }
    v1->f0xc8_32 = as_u32(v24);
    if (__builtin_expect(!!((v17 >> 36) & 1), 0)) {
        v1->f0x3c_32 = v15->f0x150_32;
    }
    v25 = v1->f0x98_32;
    if (__builtin_expect(!!((v17 & 0x40040000000000) != 0), 0)) {
        v26 = v25 | 0x20;
    } else {
        v27 = v25 & 0xffffffdf;
        v1->f0x98_32 = v27;
        v26 = v27 | (v3->f0x98_32 & 0x20);
    }
    v1->f0x98_32 = v26;
    if ((v17 >> 43) & 1) {
        v1->f0x68_64 = v15->f0x188_64;
        sub_1407c1260(this, local_b8);
        v1->f0x68_16 = *(uint16_u *)local_b8;
        sub_1407c2890(v2, ((struct s_1401aded0_32 *)(v1)), (uint8_t)((uint32_t)(*(uint64_u *)(this->f0x8_64 + 432) >> 44) & 1));
    } else {
        v1->f0x68_64 = v3->f0x68_64;
    }
    v28 = (struct s_1407c1880_36 *)this->f0x8_64;
    v29 = v28->f0x1b0_64;
    v1->f0xc_32 = *(uint32_u *)(((uint8_t)v29 & 0x20) == 0 ? (uint64_t)v3 + 12 : (uint64_t)v28 + 208);
    v1->f0xfc_32 = *(uint32_u *)((v29 >> 56) & 1 ? (uint64_t)v28 + 220 : (uint64_t)v3 + 252);
    v1->f0xf4_32 = *(uint32_u *)((v29 >> 16) & 1 ? (uint64_t)v28 + 224 : (uint64_t)v3 + 244);
    v30 = v_shuffle64x4(zext256_64(v29), zext256_64(v29), 0, 0, 0, 0);
    v31 = concat256_128(v_truncsats32to16x8(v_eq64x4(and256(v30, *(v256_u *)&g_146184ca0), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(and256(v30, *(v256_u *)&g_146184c80), v256(0, 0, 0, 0))));
    v32 = v_shuffle64x4(v31, v31, 0, 2, 1, 3);
    v33 = movemask32x8(v_shuffle64x4(v32, v32, 0, 2, 1, 3));
    v1->f0xf8_32 = *(uint32_u *)(v33 < 0 ? (uint64_t)v3 + 248 : (uint64_t)v28 + 228);
    v1->f0x11f_8 = *(uint8_t *)((v33 & 0x40) == 0 ? (uint64_t)v28 + 264 : (uint64_t)v3 + 287);
    v1->f0x120_8 = *(uint8_t *)((v33 & 0x20) == 0 ? (uint64_t)v28 + 265 : (uint64_t)v3 + 288);
    v1->f0xe8_32 = *(uint32_u *)((v33 & 0x10) == 0 ? (uint64_t)v28 + 260 : (uint64_t)v3 + 232);
    v1->f0x119_8 = *(uint8_t *)((v33 & 8) == 0 ? (uint64_t)v28 + 266 : (uint64_t)v3 + 281);
    v1->f0x11a_8 = *(uint8_t *)((v33 & 4) == 0 ? (uint64_t)v28 + 267 : (uint64_t)v3 + 282);
    v1->f0xcc_32 = *(uint32_u *)((v33 & 2) == 0 ? (uint64_t)v28 + 276 : (uint64_t)v3 + 204);
    if (__builtin_expect(!!((v33 & 1) == 0), 0)) {
        __unknown("unlifted vcvtps2ph",   v28->f0x120_32,   &v34);
        v35 = (uint32_t)v34;
    } else {
        v35 = v3->f0x7c_16;
    }
    v1->f0x7c_16 = v35;
    if (__builtin_expect(!!((v29 >> 25) & 1), 0)) {
        __unknown("unlifted vcvtps2ph",   v28->f0x11c_32,   &v36);
        v37 = (uint32_t)v36;
    } else {
        v37 = v3->f0x78_16;
    }
    v1->f0x78_16 = v37;
    if ((v29 >> 27) & 1) {
        __unknown("unlifted vcvtps2ph",   v28->f0x124_32,   &v38);
        v39 = (uint32_t)v38;
    } else {
        v39 = v3->f0x80_16;
    }
    v1->f0x80_16 = v39;
    if (__builtin_expect(!!((v29 >> 28) & 1), 1)) {
        __unknown("unlifted vcvtps2ph",   v28->f0x128_32,   &v40);
        v41 = (uint32_t)v40;
    } else {
        v41 = v3->f0x8c_16;
    }
    v1->f0x8c_16 = v41;
    if ((v29 >> 29) & 1) {
        v42 = v28->f0x12c_32;
    } else {
        v42 = sub_1407c2600(v3->f0x8f_8);
    }
    sub_144e3afb0(((struct s_140095710_34 *)(((char *)((void *)v1)) + 112)), v42);
    v43 = (struct s_1407c1880_36 *)this->f0x8_64;
    v44 = v43->f0x1b0_64;
    v1->f0x70_32 = *(uint32_u *)((int32_t)v44 > -1 ? (uint64_t)v3 + 112 : (uint64_t)v43 + 304);
    v1->f0x74_32 = *(uint32_u *)((v44 >> 32) & 1 ? (uint64_t)v43 + 308 : (uint64_t)v3 + 116);
    if ((v44 >> 53) & 1) {
        __unknown("unlifted vcvtps2ph",   v43->f0x138_32,   &v45);
        v46 = (uint32_t)v45;
    } else {
        v46 = v3->f0x7a_16;
    }
    v1->f0x7a_16 = v46;
    v1->f0x94_32 = *(uint32_u *)((v44 >> 33) & 1 ? (uint64_t)v43 + 316 : (uint64_t)v3 + 148);
    v47 = v_shuffle64x4(zext256_64(v44), zext256_64(v44), 0, 0, 0, 0);
    v48 = concat256_128(v_truncsats32to16x8(v_eq64x4(and256(v47, *(v256_u *)&g_146184ce0), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(and256(v47, *(v256_u *)&g_146184cc0), v256(0, 0, 0, 0))));
    v49 = v_shuffle64x4(v48, v48, 0, 2, 1, 3);
    v50 = movemask32x8(v_shuffle64x4(v49, v49, 0, 2, 1, 3));
    v1->f0xc0_16 = *(uint16_u *)(v50 < 0 ? (uint64_t)v3 + 192 : (uint64_t)v43 + 320);
    v1->f0xc2_16 = *(uint16_u *)((v50 & 0x40) == 0 ? (uint64_t)v43 + 322 : (uint64_t)v3 + 194);
    v1->f0xb0_32 = *(uint32_u *)((v50 & 0x20) == 0 ? (uint64_t)v43 + 340 : (uint64_t)v3 + 176);
    v1->f0xb4_32 = *(uint32_u *)((v50 & 0x10) == 0 ? (uint64_t)v43 + 344 : (uint64_t)v3 + 180);
    v1->f0xa8_32 = *(uint32_u *)((v50 & 8) == 0 ? (uint64_t)v43 + 348 : (uint64_t)v3 + 168);
    v1->f0xb8_32 = *(uint32_u *)((v50 & 4) == 0 ? (uint64_t)v43 + 352 : (uint64_t)v3 + 184);
    v1->f0xec_32 = *(uint32_u *)((v50 & 2) == 0 ? (uint64_t)v43 + 360 : (uint64_t)v3 + 236);
    if (__builtin_expect(!!((v50 & 1) == 0), 0)) {
        sub_140245490(((struct s_140245490_0 *)(v43)), ((struct class_1463cda20 *)(this->f0x48_64)), local_b8);
        v51 = (uint64_t)local_b8;
        v43 = (struct s_1407c1880_36 *)this->f0x8_64;
    } else {
        v51 = (uint64_t)v3 + 88;
    }
    v1->f0x58_64 = *(uint64_u *)v51;
    if (__builtin_expect(!!((v43->f0x1b0_64 >> 54) & 1), 0)) {
        sub_140245470(((struct s_140245470_0 *)(v43)), local_b8);
        v52 = (uint64_t)local_b8;
    } else {
        v52 = (uint64_t)v3 + 96;
    }
    v1->f0x60_64 = *(uint64_u *)v52;
    v53 = v1->f0x11d_8;
    if ((uint8_t)sub_145229600(v53) != 0) {
        v54 = v43->f0x1b0_64;
        if ((v54 >> 8) & 1) {
            v55 = ((char *)((void *)v43)) + 232;
        } else {
            v55 = (void *)(v3->f0x50_64 + 4);
        }
        *(uint32_u *)(v1->f0x50_64 + 4) = *(uint32_u *)v55;
        if ((v54 >> 9) & 1) {
            v56 = ((char *)((void *)v43)) + 236;
        } else {
            v56 = (void *)v3->f0x50_64;
        }
        *(uint32_u *)v1->f0x50_64 = *(uint32_u *)v56;
        if (__builtin_expect(!!((v54 >> 10) & 1), 0)) {
            v57 = ((char *)((void *)v43)) + 256;
        } else {
            v57 = (void *)(v3->f0x50_64 + 12);
        }
        *(uint32_u *)(v1->f0x50_64 + 12) = *(uint32_u *)v57;
        if (__builtin_expect(!!((v54 >> 41) & 1), 0)) {
            v58 = ((char *)((void *)v43)) + 356;
        } else {
            v58 = (void *)(v3->f0x50_64 + 8);
        }
        *(uint32_u *)(v1->f0x50_64 + 8) = *(uint32_u *)v58;
        if ((v54 >> 51) & 1) {
            v59 = ((char *)((void *)v43)) + 364;
        } else {
            v59 = (void *)(v3->f0x50_64 + 16);
        }
        *(uint32_u *)(v1->f0x50_64 + 16) = *(uint32_u *)v59;
        if (__builtin_expect(!!((v54 >> 52) & 1), 0)) {
            v60 = ((char *)((void *)v43)) + 368;
        } else {
            v60 = (void *)(v3->f0x50_64 + 20);
        }
        *(uint32_u *)(v1->f0x50_64 + 20) = *(uint32_u *)v60;
    }
    if (__builtin_expect(!!((uint8_t)sub_14537c400(v53) != 0), 0)) {
        v61 = v43->f0x1b0_64;
        if ((v61 >> 46) & 1) {
            v62 = ((char *)((void *)v43)) + 240;
        } else {
            v62 = (void *)v3->f0x50_64;
        }
        *(uint32_u *)v1->f0x50_64 = *(uint32_u *)v62;
        if ((v61 >> 47) & 1) {
            v63 = ((char *)((void *)v43)) + 244;
        } else {
            v63 = (void *)(v3->f0x50_64 + 4);
        }
        *(uint32_u *)(v1->f0x50_64 + 4) = *(uint32_u *)v63;
        if ((v61 >> 48) & 1) {
            v64 = ((char *)((void *)v43)) + 248;
        } else {
            v64 = (void *)(v3->f0x50_64 + 8);
        }
        *(uint32_u *)(v1->f0x50_64 + 8) = *(uint32_u *)v64;
        if ((v61 >> 49) & 1) {
            v65 = ((char *)((void *)v43)) + 252;
        } else {
            v65 = (void *)(v3->f0x50_64 + 12);
        }
        *(uint32_u *)(v1->f0x50_64 + 12) = *(uint32_u *)v65;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint64_u *)local_b8 = 0;
    }
    sub_1407c2a70(v3->f0x98_32, v3->f0xf0_32, local_b8);
    v66 = (struct s_1407c1880_36 *)this->f0x8_64;
    v67 = v66->f0x1a8_64;
    v68 = v66->f0x1a0_64;
    v69 = (~v67 | v68) & ((v67 & v68) | *(uint64_u *)local_b8);
    if (__builtin_expect(!!((v69 >> 29) & 1), 0)) {
        v70 = v66->f0x1b0_64;
        if ((v70 >> 27) & 1) {
            v71 = (struct s_1412ebfa0_0 *)v66->f0x198_64;
            if (v71 == NULL) {
                v1->f0x8e_8 = (uint8_t)(v70 >> 30) & 1;
                __unknown("unlifted vcvtps2ph",   v66->f0x124_32,   &v72);
                v1->f0x80_16 = v72;
            } else {
                sub_1412ebfa0(v71, v1);
            }
        }
    }
    v73 = v1->f0xfc_f32;
    v74 = v1->f0x98_32;
    if (__builtin_expect(!!(!(1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v73) ^ u128(0x8000000080000000, 0x8000000080000000))), v73))), 0)) {
        v75 = v74 | 0x200;
    } else {
        v75 = v74 & 0xfffffdff;
    }
    v1->f0x98_32 = v75;
    v1 = (struct s_1407c1880_35 *)sub_1407c2680(v69, ((char *)((void *)v1)) + 152, ((char *)((void *)v1)) + 240);
    v2->f0x179_8 = v2->f0x179_8 & 0xfe;
    return (uint64_t)v1;
}

uint64_t sub_1407c2500(struct s_1407c2500_0 *a1, uint8_t a2)
{
    uint32_t v1;
    uint8_t v2;
    struct s_1450436f0_0 *v3;
    struct s_145043740_0 *v4;
    struct s_1407c2500_32 *v5;

    v1 = a1->f0x4_32;
    v2 = a1->f0x10_8;
    v3 = (struct s_1450436f0_0 *)sub_145335e90(v1, v2);
    if (v3 != NULL) {
        return sub_1450436f0(v3, a2);
    }
    v4 = (struct s_145043740_0 *)sub_140661f40(v1, v2);
    if (v4 != NULL) {
        v5 = (struct s_1407c2500_32 *)sub_1406652a0(a1);
        if (v5 != NULL) {
            return sub_145043740(v4, v5->f0xa0_32, a2);
        }
        v4 = (struct s_145043740_0 *)v5;
    }
    return (uint64_t)v4;
}

int8_t sub_1407c2580(struct s_1407c2580_0 *a1)
{
    uint8_t v1;
    float v2;
    bool v3;

    if ((a1->f0x1b0_8 & 0x10) != 0) {
        v1 = 1;
        if (a1->f0x8c_32 != 0) {
            return v1;
        }
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 160))) & 7) != 0) {
            return v1;
        }
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)(((char *)((void *)a1)) + 176))) & 7) == 0) {
            v2 = a1->f0x94_f32;
            v3 = f32_unordered(v2, 0.0f);
            if (!f32_lessgreater(v2, 0.0f) && !v3) {
                v1 = 1.0f != a1->f0x90_f32;
            }
        }
    } else {
        v1 = 0;
    }
    return v1;
}

float sub_1407c2600(uint8_t a1)
{
    uint32_t v1;

    if (a1 == 1) {
        v1 = 0;
    } else {
        v1 = 0x3f800000;
    }
    if (a1 == 2) {
        v1 = 0xbf800000;
    }
    return as_f32(v1);
}

void sub_1407c2620(uint32_t a1, uint32_t a2, struct s_1453588a0_0 *a3, void *a4)
{
    struct s_1407c2620_32 *v1;
    uint64_t local_28;
    uint64_t local_20;

    *(uint32_u *)a4 = a1;
    sub_1453588a0(a3, &local_28);
    sub_140240750(((struct class_1463cd830 *)(local_28)), &local_20, a2, 1, 0);
    v1 = (struct s_1407c2620_32 *)local_20;
    if (v1 != NULL) {
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v1, 6))(v1)   == 18) {
            *(uint32_u *)a4 = v1->f0x108_32;
        }
    }
    return;
}

int32_t sub_1407c2680(uint64_t a1, void *a2, void *a3)
{
    uint32_t v1, v2, v3, v4, v5;

    v1 = (uint32_t)a1 << 6;
    v2 = (uint32_t)a1 << 18;
    *(uint32_u *)a2 = (v1 & 0x180) | ((((uint32_t)a1 & 1) << 23) | (*(uint32_u *)a2 & 0xff7ffe7f));
    *(uint32_u *)a3 = (((uint32_t)(a1 >> 43) | v2) & 0x200008) | (*(uint32_u *)a3 & 0xffdffff7);
    v3 = (uint32_t)a1 << 8;
    *(uint32_u *)a2 = (v3 & 0x21000) | (((uint32_t)a1 << 7) & 0xe000) | (v1 & 0x10000) | (((uint32_t)a1 >> 2) & 0x20000000) | ((uint32_t)(a1 >> 9) & 0x4000000) | ((uint32_t)(a1 >> 21) & 0x1000000) | ((uint32_t)(a1 >> 23) & 0x300000) | ((v2 & 0x40000000) | (((uint32_t)(a1 >> 25) & 0x8000000) | ((uint32_t)(a1 >> 32) & 0x80000)) | (*(uint32_u *)a2 & 0x92c40fff));
    v4 = (v3 & 0x2000) | (((uint32_t)(a1 >> 14) & 0x400000) | (((uint32_t)(a1 >> 16) & 0x40000) | (((uint32_t)(a1 >> 14) & 0x80000) | (((uint32_t)(a1 >> 18) & 0x4000) | ((((uint32_t)a1 >> 22) & 0x80) | (((uint32_t)a1 >> 11) & 0x20000))))));
    v5 = ((uint32_t)((((uint32_t)a1 & 0x40000000) | (((uint32_t)a1 >> 3) & 0x400) | (((uint32_t)a1 >> 18) & 0x40)) + ((uint64_t)((uint32_t)a1 & 0x800000) << 3)) | (((uint32_t)a1 << 4) & 0x20000000) | (((uint32_t)a1 << 11) & 0x2000000) | (((uint32_t)a1 >> 16) & 0x800) | v4 | ((((uint32_t)a1 << 20) & 0x80000000) | (((uint32_t)(a1 >> 24) & 0x18000) | ((uint32_t)(a1 >> 25) & 0x1000)) | (*(uint32_u *)a3 & 0x19b0033f))) ^ 0x1000;
    *(uint32_u *)a3 = v5;
    return v4;
}

void sub_1407c2890(struct s_1407c2890_0 *a1, struct s_1407c2890_1 *a2, uint8_t a3)
{
    void *v1;
    struct s_1407c2890_32 *v2;
    struct s_1407c2890_33 *v3;
    uint32_t v4, v5, v7, v11, v12, v18;
    struct s_144e9db80_1 *v6;
    uint8_t v8, v15;
    uint64_t v9, v10;
    struct s_140348a00_2 *v13;
    struct s_1407c2890_34 *v14;
    struct s_1407c2890_36 *v16;
    uint128_t v17;
    struct s_140348e70_2 *v19;
    uint8_t local_95;
    uint32_t local_94;
    uint64_t local_90;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    if ((uint8_t)sub_145335db0(a1->f0x10c_32, a1->f0x118_8) == 0) {
        return;
    }
    v1 = ((char *)((void *)a1)) + 264;
    v2 = (struct s_1407c2890_32 *)sub_1407c0e30(((struct s_140607850_1 *)(v1)));
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1407c2890_33 *)sub_14509f480(v2->f0x9c_32);
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        v3 = (struct s_1407c2890_33 *)sub_1427425d0(v2);
    }
    v4 = a2->f0xa0_32;
    v5 = v3->f0x14_32;
    v6 = (struct s_144e9db80_1 *)v3->f0x18_64;
    if (__builtin_expect(!!(sub_144e9db80(v5, v6, v4) == 0), 0)) {
        v7 = a1->f0x10c_32;
        v8 = a1->f0x118_8;
        local_94 = v7;
        local_95 = v8;
        v9 = ((uint64_t)(sub_145335e90(v7, v8)));
        local_90 = v9;
        if (__builtin_expect(!!(v9 == 0), 0)) {
            v10 = ((uint64_t)(sub_140661f40(local_94, local_95)));
            local_90 = v10;
            if (v10 == 0) {
                v11 = v5;
                v12 = v4;
                goto L_b4;
            }
        }
        v13 = (struct s_140348a00_2 *)sub_1407c10d0(a1);
        sub_140348a00(v3, ((struct class_1462e68f0 *)(local_90)), v13);
        v11 = v3->f0x14_32;
        v6 = (struct s_144e9db80_1 *)v3->f0x18_64;
        v12 = a2->f0xa0_32;
    } else {
        v11 = v5;
        v12 = v4;
    }
L_b4:
    v14 = (struct s_1407c2890_34 *)sub_144e9db80(v11, v6, v12);
    if (v14 == NULL) {
        return;
    }
    sub_1400f2130(v14, ((char *)((void *)a2)) + 104);
    v14->f0x27_8 = (v14->f0x27_8 & 0xf7) | (a3 << 3);
    v15 = a1->f0x118_8;
    if (__builtin_expect(!!((v15 & 3) == 2), 0)) {
        v16 = (struct s_1407c2890_36 *)sub_1406652a0(((struct s_140607850_1 *)(v1)));
        v17 = v_fadd32x4(*(uint128_t *)v16->f0x48_64, *(uint128_u *)(((char *)((void *)v16)) + 16));
    } else {
        local_88 = *(uint128_t *)(((char *)(sub_145335e90(a1->f0x10c_32, v15))) + 112);
        sub_144dc3790(&local_88, &local_68);
        v17 = local_68;
    }
    v18 = *(uint32_u *)(((char *)(sub_1407c0e30(((struct s_140607850_1 *)(v1))))) + 156);
    v19 = (struct s_140348e70_2 *)sub_145162130(v18);
    local_78 = v17;
    sub_140348e70(((struct s_140348e70_0 *)(v14)), &local_78, v19);
    return;
}

void sub_1407c2a70(uint64_t a1, uint32_t a2, void *a3)
{
    uint64_t v1, v7, v11, v14, v20, v24;
    uint128_t v2, v3, v6, v10, v13, v15, v16, v19, v23;
    v256_t v4, v5, v8, v9, v12, v17, v18, v21, v22;

    v1 = *(uint64_u *)a3;
    v2 = (uint32_t)a1;
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = v_shuffle64x4(zext256_64(v1), zext256_64(v1), 0, 0, 0, 0);
    v5 = and256(xor256(v4, v_zext32to64x4(v_ashr32x4(v_shlv32x4(v3, u128(0x1200000013, 0x1700000018)), 31))), *(v256_u *)&g_1461780e0);
    v6 = trunc128_256(v5) | extract128_256(v5, 128);
    v7 = ((uint64_t)v6 | (uint64_t)v_shuffle32x4(v6, v6, 2, 3, 2, 3)) ^ ((v1 & 0xfffffffffffffffe) | (((uint32_t)a1 >> 23) & 1));
    v8 = zext256_128(v_shuffle64x2((uint128_t)v7, trunc128_256(v4), 0, 2));
    v9 = and256(xor256(v_shuffle64x4(v8, v8, 0, 1, 0, 0), v_zext32to64x4(v_ashr32x4(v_shlv32x4(v3, u128(0xf0000000e, 0x1100000010)), 31))), *(v256_u *)&g_146178120);
    v10 = trunc128_256(v9) | extract128_256(v9, 128);
    v11 = ((uint64_t)v10 | (uint64_t)v_shuffle32x4(v10, v10, 2, 3, 2, 3)) ^ v7;
    v12 = and256(xor256(v_shuffle64x4(zext256_64(v11), zext256_64(v11), 0, 0, 0, 0), v_sext32to64x4(v_shlv32x4(v3, u128(0xa0000000b, 0x700000005)))), *(v256_u *)&g_146178160);
    v13 = trunc128_256(v12) | extract128_256(v12, 128);
    v14 = ((v11 & 0xffffbfff7fffffff) | ((uint32_t)(a1 << 2) & 0x80000000)) ^ ((((a2 >> 18) ^ (uint32_t)v1) & 8) | (((((uint32_t)a1 >> 18) ^ (uint32_t)v1) & 0x1000) | ((((int32_t)((uint32_t)a1 << 4) ^ v1) & 0x10000000000000) | (((int32_t)((uint32_t)a1 << 12) ^ v1) & 0x8000000000000)))) ^ ((uint64_t)v13 | (uint64_t)v_shuffle32x4(v13, v13, 2, 3, 2, 3));
    v15 = a2;
    v16 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
    v17 = v_shuffle64x4(zext256_64(v14), zext256_64(v14), 0, 0, 0, 0);
    v18 = and256(xor256(v17, v_zext32to64x4(v_ashr32x4(v_shlv32x4(v16, u128(0x200000005, 0x1900000015)), 31))), *(v256_u *)&g_1461781a0);
    v19 = trunc128_256(v18) | extract128_256(v18, 128);
    v20 = ((uint64_t)v19 | (uint64_t)v_shuffle32x4(v19, v19, 2, 3, 2, 3)) ^ (((uint64_t)(int32_t)(a2 << 28) & 0x400000000000) | v14);
    v21 = zext256_128(v_shuffle64x2((uint128_t)v20, trunc128_256(v17), 0, 2));
    v22 = and256(xor256(v_shuffle64x4(v21, v21, 0, 1, 0, 0), v_zext32to64x4(v_ashr32x4(v_shlv32x4(v16, u128(0x180000000e, 0x600000014)), 31))), *(v256_u *)&g_1461781c0);
    v23 = trunc128_256(v22) | extract128_256(v22, 128);
    v24 = ((((a2 >> 8) ^ (uint32_t)v14) & 0x20) | ((((int32_t)(a2 << 9) ^ v14) & 0x1000000000) | ((((int32_t)(a2 << 13) ^ v14) & 0x400000000) | (((int32_t)(a2 << 12) ^ v14) & 0x200000000)))) ^ (((v20 & 0xfffffffeffffffff) ^ (uint64_t)(v23 | v_shuffle32x4(v23, v23, 2, 3, 2, 3))) | ((uint64_t)(int32_t)(a2 << 17) & 0x100000000));
    *(uint64_u *)a3 = ((v24 & 0xfffffffffffff7ff) ^ ((((int32_t)(a2 << 15) ^ v24) & 0x10000000000) | ((((int32_t)(a2 << 16) ^ v24) & 0x8000000000) | ((((int32_t)((uint32_t)((a2 >> 12) & 1) - 1) ^ v24) & 0x2000000000) | (((uint32_t)v14 ^ a2) & 0x40000000))))) | ((a2 >> 20) & 0x800);
    return;
}
