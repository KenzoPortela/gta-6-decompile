#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1456b11c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/streaming/streaming_14025daf0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_1402fe8f0.h"
#include "americas/src/sub_story/game/network/network_1403766b0.h"
#include "americas/src/sub_story/game/camera/camera_1404dd290.h"
#include "americas/src/sub_story/game/peds/peds_1406e3d60.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/audio/audio_140be4f10.h"
#include "americas/src/sub_story/game/network/network_140d55720.h"
#include "americas/src/sub_story/game/peds/peds_14130ca10.h"
#include "americas/src/sub_story/game/task/ai_141b5a8a0.h"
#include "americas/src/sub_story/game/frontend/frontend_144d9db40.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_14505a1d0.h"
#include "americas/src/sub_story/game/peds/peds_14505a200.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/peds/peds_1453f15c0.h"
#include "americas/src/sub_story/game/peds/peds_1457487f0.h"

void sub_1456b11c0(struct s_1456b11c0_0 *a1)
{
    uint32_t v1;
    struct class_1466cd260 *v2;

    if ((a1->f0x7_8 & 1) == 0) {
        return;
    }
    if ((uint8_t)sub_144d9db40(((void *)(a1->f0x100_64))) == 0) {
        return;
    }
    v1 = a1->f0x0_32;
    sub_1456b1220(a1);
    if (!((v1 >> 24) & 1)) {
        v2 = (struct class_1466cd260 *)a1->f0xd0_64;
        if (v2 != NULL) {
            v2->vt->vf3(v2);
        }
    }
    a1->f0x3_8 = a1->f0x3_8 | 1;
    return;
}

int8_t class_1466cd260::vf3()
{
    return sub_1402fe8f0(this, 0xffffffff);
}

void sub_1456b1220(struct s_1456b1220_0 *a1)
{
    if (a1->f0xd0_64 == 0) {
        a1->f0xd0_64 = ((uint64_t)(sub_1456b1250(((struct s_1400016d0_33 *)(a1->f0x100_64)))));
    }
    return;
}

struct class_1466cd260 *sub_1456b1250(struct s_1406e4b60_1 *a1)
{
    struct class_1466cd260 *v1;

    v1 = (struct class_1466cd260 *)sub_144f97130(224);
    ((struct class_1466cd260 *)(v1))->ctor(a1);
    v1->f0x28_32 = 24;
    return v1;
}

int32_t sub_1456b1290(struct s_1456b1290_0 *a1, void *a2)
{
    int32_t v1;
    uint32_t v2;

    v1 = a1->f0x0_32;
    if (__builtin_expect(!!(v1 < 1), 0)) {
        v2 = 0xffffffff;
    } else {
        v2 = *(uint32_u *)(((char *)(sub_1402f41e0(a1, (uint32_t)(v1 - 1)))) + 4);
    }
    *(uint32_u *)a2 = v2;
    return v2;
}

int64_t sub_1456b12c0(struct s_14505a210_0 *a1, struct s_1456b12c0_1 *a2, uint8_t a3)
{
    uint64_t v1, v8, v9;
    uint128_t v2, v4, v5, v6, v11;
    struct s_1456b12c0_32 *v3;
    float v7, v10;

    v1 = sub_14505a1d0(a2->f0x9c_32);
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = sub_1453f15c0(((struct s_140303700_1 *)(&g_14a1e8694)), sub_14505a210(a1, a2));
    } else {
        v3 = (struct s_1456b12c0_32 *)sub_1402fdfb0(a2, v1);
        v4 = sub_1453f15c0(((struct s_140303700_1 *)(v3)), sub_14505a210(a1, a2));
        ((uint64_t (*)(FD_ANYARGS))sub_140d55ce0)(v3->f0x10_32, v3->f0x14_32,   &v5);
        ((uint64_t (*)(FD_ANYARGS))sub_140d55ce0)(v3->f0x1c_32, v3->f0x20_32,   &v6);
        v7 = (float)(int32_t)(uint32_t)a3;
        v8 = *(uint64_u *)&g_146df5b88;
        v9 = (uint64_t)(uint32_t)v8 * 0x5cdcfaa7 + (v8 >> 32);
        *(uint64_u *)&g_146df5b88 = v9;
        v10 = f32_fma(as_f32((uint32_t)v4), as_f32((uint32_t)v5), -(as_f32((uint32_t)v6) * v7));
        v11 = insert128(__clobbered_xmm2, (uint32_t)-(int32_t)((float)(int32_t)((uint32_t)v9 & 0x7fff) * 0.003051851f < v7 * v3->f0x18_f32), 0, 32) & insert128(v6, as_u32(v10), 0, 32);
        v2 = insert128(v11, as_u32(f32_max_x86(as_f32((uint32_t)v11) + v10, 0.0f) * 1000.0f), 0, 32);
    }
    return f32_to_i64_trunc(as_f32((uint32_t)v2));
}

void sub_1456b13e0(struct class_1466be710 *a1, struct s_1456b13e0_1 *a2)
{
    uint8_t v1;
    struct class_1466c1590 *v2;
    uint8_t local_158[320];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = a2->f0xfa_8;
    ((struct class_146714218 *)((struct class_146714218 *)local_158))->ctor();
    v2 = (struct class_1466c1590 *)sub_14130ca10();
    if (v2 != NULL) {
        ((struct class_1466c1590 *)(v2))->ctor_2(((struct s_140fdecc0_1 *)(local_158)), (uint32_t)(v1 == 1) << 2);
    }
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v2)), 0);
    a1->f0x370_8 = 0;
    sub_144ecf9b0();
    return;
}

struct class_1466cd260 *class_1466cd260::ctor(struct s_1400016d0_33 *a2)
{
    uint64_t v1, v2, v5;
    struct s_1456b1460_32 *v3;
    uint32_t v4;
    float v6, v7, v8;

    ((struct class_1466cd890 *)((struct class_1466cd890 *)this))->ctor(a2);
    this->vt = ((struct class_1466cd260_vtbl *)((void *)&g_1466cd260));
    this->f0x30_32 = 0x1ffff;
    *(v256_u *)(((char *)((void *)this)) + 56) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 88) = v256(0, 0, 0, 0);
    this->f0x78_64 = 0;
    this->f0x80_64 = 0xffffffff;
    this->f0x88_8 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 140) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 148) = 0x7f7fffff00000000;
    this->f0x9c_32 = 3;
    this->f0xa0_32 = *(uint32_u *)&g_14ab3cd80;
    this->f0xb0_32 = 0;
    this->f0xbc_16 = 0;
    this->f0xc0_64 = 0;
    this->f0xc8_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 208) = 0;
    this->f0xa4_64 = 0;
    v1 = *(uint64_u *)&g_146df5b88;
    v2 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    *(uint64_u *)&g_146df5b88 = v2;
    this->f0xb8_f32 = f32_fma((float)(int32_t)((uint32_t)v2 & 0x7fff), 1.5259253e-5f, 0.8f);
    v3 = (struct s_1456b1460_32 *)this->f0x8_64;
    if (__builtin_expect(!!((uint8_t)sub_1451bb750(v3->f0x9c_32) != 0), 0)) {
        v4 = 0x3f63d70a;
    } else {
        v5 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
        *(uint64_u *)&g_146df5b88 = v5;
        v6 = f32_fma((float)(int32_t)((uint32_t)v5 & 0x7fff), 3.051851e-6f, -0.05f);
        v7 = f32_fma(as_f32((uint32_t)sub_140378240(v3)), 0.8333333f, -0.6666667f);
        v8 = v6 + as_f32((uint32_t)v_select32x4(insert128(0x3f555555, (uint32_t)-(int32_t)(v7 < 0.0f), 0, 32), 0x3f19999a, insert128(0x3f800000, as_u32(f32_fma(f32_min_x86(1.0f, v7), 0.28999996f, 0.6f)), 0, 32)));
        v4 = v_select32x4(insert128(0x364cce67, (uint32_t)-(int32_t)(v8 < 0.6f), 0, 32), 0x3f19999a, insert128(0x3f63d70a, as_u32(f32_min_x86(0.89f, v8)), 0, 32));
    }
    this->f0xb4_32 = v4;
    return this;
}
