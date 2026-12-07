#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1456f3170.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f560.h"
#include "americas/src/sub_story/game/camera/camera_14043ffa0.h"
#include "americas/src/sub_story/game/frontend/frontend_140590d30.h"
#include "americas/src/sub_story/game/control/control_1405910f0.h"
#include "americas/src/sub_story/game/audio/audio_1406699b0.h"
#include "americas/src/sub_story/game/control/control_140787a70.h"
#include "americas/src/sub_story/game/renderer/renderer_1407ed790.h"
#include "americas/src/sub_story/game/renderer/renderer_140978220.h"
#include "americas/src/sub_story/game/task/ai_140aca3d0.h"
#include "americas/src/sub_story/game/task/ai_140aca4f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140aca500.h"
#include "americas/src/sub_story/game/system/system_140b25cb0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b83ec0.h"
#include "americas/src/sub_story/game/system/system_140bfaea0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c753c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1414f55e0.h"
#include "americas/src/sub_story/game/streaming/streaming_141517f60.h"
#include "americas/src/sub_story/game/renderer/renderer_1419f4880.h"
#include "americas/src/sub_story/game/weapons/weapons_141f6a410.h"
#include "americas/src/sub_story/game/streaming/streaming_1422ad480.h"
#include "americas/src/sub_story/game/streaming/streaming_1422c59c0.h"
#include "americas/src/sub_story/game/scene/scene_1423228d0.h"
#include "americas/src/sub_story/game/frontend/frontend_142a58930.h"
#include "americas/src/sub_story/game/streaming/letterSpacing.h"
#include "americas/src/sub_story/game/streaming/streaming_144e9b630.h"
#include "americas/src/sub_story/game/renderer/renderer_14501f4a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145204e60.h"
#include "americas/src/sub_story/game/renderer/renderer_1454a8650.h"
#include "americas/src/sub_story/game/frontend/frontend_1459f6ef0.h"
#include "americas/src/sub_story/game/frontend/frontend_1459f84d0.h"

int8_t sub_1456f3170(void *a1, uint128_t a2)
{
    return sub_1456f3190(a1, a2);
}

void sub_1456f3180(void *a1, uint32_t a2)
{
    sub_1456f31d0(a1, a2); return;
}

int8_t sub_1456f3190(void *a1, uint128_t a2)
{
    return sub_1456f31f0(((struct s_1456f31f0_0 *)(((char *)(a1)) + 0x1a4e0)), a2);
}

void sub_1456f31a0(void *a1, uint32_t a2)
{
    struct s_141517f60_0 *v1;

    v1 = ((struct s_140787a70_0 *)(*(ptr_u *)&g_149e24da8));
    if (v1 != NULL) {
        sub_1456f31c0(a1, a2, v1); return;
    }
    return;
}

void sub_1456f31c0(void *a1, uint32_t a2, struct s_141517f60_0 *a3)
{
    *(uint32_u *)a1 = a2;
    sub_1456f3260(a1, a3); return;
}

void sub_1456f31d0(void *a1, uint32_t a2)
{
    struct s_141517f60_0 *v1;

    v1 = ((struct s_140787a70_0 *)(*(ptr_u *)&g_149e24da8));
    if (v1 != NULL) {
        sub_1456f3230(a1, a2, v1); return;
    }
    return;
}

int8_t sub_1456f31f0(struct s_1456f31f0_0 *a1, uint128_t a2)
{
    uint64_t v1;

    v1 = sub_1456f3460(((struct s_1456f3460_0 *)(a1)), a2);
    a1->f0x33c3_8 = a1->f0x33c3_8 | (uint8_t)v1;
    return v1;
}

int32_t sub_1456f3210(void)
{
    struct class_146194cc0 *v1;
    uint32_t v2;

    v1 = ((struct class_146194cc0 *)(*(ptr_u *)(*(uint64_u *)&g_14aad3ce0 + 8)));
    v2 = *(uint32_u *)(v1->vt->vf9(v1)   + 764);
    return v2;
}

int8_t sub_1456f3230(void *a1, uint64_t a2, struct s_141517f60_0 *a3)
{
    uint32_t v1;

    v1 = *(uint32_u *)a1;
    if (__builtin_expect(!!(v1 != (uint32_t)a2), 0)) {
        sub_1422c6630(a1, (uint32_t)a2, a3);
        a2 = (uint32_t)a2;
    }
    return v1 != (uint32_t)a2;
}

void sub_1456f3260(void *a1, struct s_141517f60_0 *a2)
{
    uint8_t local_1c[4];

    sub_1414f55e0(local_1c);
    sub_141517f60(a2, a1, local_1c, 2);
    return;
}

void sub_1456f32a0(void *a1, uint8_t a2)
{
    sub_1456f3400(a1, a2); return;
}

void sub_1456f32b0(void *a1, uint8_t a2)
{
    sub_1456f3410(a1, a2); return;
}

void sub_1456f32c0(void *a1, uint32_t a2)
{
    sub_1456f3420(a1, a2); return;
}

void sub_1456f32d0(struct s_1456f32d0_0 *a1, uint16_t a2)
{
    a1->f0x1d852_16 = a2;
    return;
}

uint64_t sub_1456f32e0(struct s_1456f32e0_0 *a1, float a2, float a3, uint128_t a4)
{
    struct s_1456f32e0_32 *v1;

    v1 = (struct s_1456f32e0_32 *)a1->f0x1c0_64;
    sub_1456f3360(((struct s_1456f3360_0 *)(v1)), f32_max_x86(v1->f0x19a48_f32 / (a2 * *(float_u *)(((char *)((void *)a1)) + ((uint64_t)(a2 > 32.0f) << 2) + 556)), 0.8f) * a3);
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1456f3350)(((struct s_1456f3350_0 *)(a1->f0x1c0_64)), a4)));
}

void sub_1456f3350(struct s_1456f3350_0 *a1, float a2)
{
    a1->f0x1d8b8_32 = as_u32(a2);
    return;
}

void sub_1456f3360(struct s_1456f3360_0 *a1, float a2)
{
    float v1, v2;

    v1 = a1->f0x1d8b4_f32;
    a1->f0x1d8b4_f32 = a2;
    v2 = v1 - a2;
    a1->f0x1d8bc_8 = !(f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32(as_u32(v1) ^ 0x80000000), v1)), f32_max_x86(as_f32(as_u32(a2) ^ 0x80000000), a2)) * 1e-6f >= f32_max_x86(as_f32(as_u32(v2) ^ 0x80000000), v2));
    return;
}

void sub_1456f33c0(struct s_1456f33c0_0 *a1, float a2)
{
    a1->f0x19a40_32 = as_u32(a2);
    return;
}

void sub_1456f33d0(void *a1, uint64_t a2)
{
    sub_1456f33e0(((struct s_142a5ac60_0 *)(((char *)(a1)) + 0x19bd0)), a2); return;
}

void sub_1456f33e0(struct s_1456f33e0_0 *a1, uint64_t a2)
{
    a1->f0x760_64 = a2;
    return;
}

void sub_1456f33f0(void *a1, uint32_t a2)
{
    sub_1456f37e0(((struct s_1454a8650_44 *)(((char *)(a1)) + 0x19bd0)), a2); return;
}

void sub_1456f3400(void *a1, uint8_t a2)
{
    sub_1456f3540(((char *)(a1)) + 0x1a4e0, a2); return;
}

void sub_1456f3410(void *a1, uint8_t a2)
{
    sub_1459f8490(((struct s_1409f6400_0 *)(((char *)(a1)) + 0x1acf0)), a2); return;
}

void sub_1456f3420(void *a1, uint32_t a2)
{
    sub_1456f3430(((struct s_1456f3430_0 *)(((char *)(a1)) + 0x1a4e0)), a2); return;
}

void sub_1456f3430(struct s_1456f3430_0 *a1, uint32_t a2)
{
    a1->f0x33d0_32 = a2;
    return;
}

void sub_1456f3440(void *a1, uint8_t a2)
{
    *(uint8_t *)(((char *)(a1)) + 0x1989d) = a2;
    *(uint8_t *)(((char *)(a1)) + 0x19aad) = a2;
    return;
}

void class_14619eba0::vf107()
{
    if ((this->f0x250_8 & 1) != 0) {
        this->sub_140b83fd0(); return;
    }
    return;
}

int8_t sub_1456f3460(struct s_1456f3460_0 *a1, float a2)
{
    struct s_1456f3460_32 *v1;
    uint8_t local_40[34];

    *(uint64_u *)local_40 = a1->f0x730_64;
    *(uint32_u *)&local_40[8] = a1->f0x738_32;
    *(uint64_u *)&local_40[26] = a1->f0x74a_64;
    *(uint128_u *)&local_40[12] = *(uint128_u *)(((char *)((void *)a1)) + 1852);
    a1->f0x748_f32 = f32_max_x86(0.0f, f32_min_x86(a2, 1.0f));
    v1 = (struct s_1456f3460_32 *)a1->f0x758_64;
    sub_140aca500(((struct s_140031a00_35 *)(a1)), ((struct s_140aca500_1 *)(((char *)((void *)a1)) + 1840)), v1->f0x19a34_32, v1->f0x19a38_32, v1->f0x19a3c_32, v1->f0x19a40_32);
    a1->f0x751_8 = 1;
    a1->f0x754_8 = 1;
    return sub_140aca4f0(((struct s_140898160_0 *)(local_40)), ((struct s_140898160_1 *)(((char *)((void *)a1)) + 1840)));
}

void *sub_1456f3520(void *a1, struct s_1456f3580_1 *a2)
{
    sub_1456f3580(a1, a2);
    return a1;
}

void sub_1456f3540(void *a1, uint8_t a2)
{
    sub_1459f84d0(((struct s_1409f6400_0 *)(((char *)(a1)) + 2064)), a2, ((struct s_140303700_1 *)(((char *)(a1)) + 2368))); return;
}

struct class_14619e260 *class_14619e260::ctor(struct class_14619e340 *a2)
{
    ((struct class_146315380 *)((struct class_146315380 *)this))->ctor(a2);
    this->vt = ((struct class_14619e260_vtbl *)((void *)&g_14619e260));
    return this;
}

void sub_1456f3580(void *a1, struct s_1456f3580_1 *a2)
{
    uint32_t v1;

    if (a2 != NULL) {
        v1 = atomic_add32((uint64_t)&a2->f0x8_32, 1);
    }
    sub_1456f35b0(a1);
    *(ptr_u *)a1 = a2;
    return;
}

int32_t sub_1456f35b0(void *a1)
{
    struct s_1456f35b0_32 *v1;
    uint32_t v2, v3, v4;

    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)a1));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = atomic_add32((uint64_t)&v1->f0x8_32, 0xffffffff);
        v3 = v2 - 1;
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1);
        }
        *(uint64_u *)a1 = 0;
        v4 = v3;
    } else {
        v4 = 0;
    }
    return v4;
}

void sub_1456f3600(void *a1)
{
    if (*(uint64_u *)a1 == 0) {
        return;
    }
    sub_1456f36b0(sub_1456f3630(), a1); return;
}

void *sub_1456f3630(void)
{
    return *(ptr_u *)&g_147bc7e60;
}

void sub_1456f3640(struct s_1456f36a0_0 *a1, uint32_t a2)
{
    struct s_1456f3640_32 *v1;

    if (a1 == NULL) {
        return;
    }
    v1 = ((struct s_1422ad500_0 *)(*(ptr_u *)&g_1474fc260));
    sub_1456f3690(a1, ((uint64_t)(sub_1456f3710(((void *)(v1->f0x180_64)), v1->f0x188_16, a2)))); return;
}

void sub_1456f3690(struct s_1456f36a0_0 *a1, uint64_t a2)
{
    sub_1456f36a0(a1, a2); return;
}

void sub_1456f36a0(struct s_1456f36a0_0 *a1, uint64_t a2)
{
    a1->f0x1d8a8_64 = a2;
    return;
}

void sub_1456f36b0(void *a1, void *a2)
{
    uint64_t v1;
    uint64_t local_28;

    v1 = *(uint64_u *)a2;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        if ((uint32_t)sub_1456f35b0(a2) == 2) {
            ((struct class_14630ec90 *)((struct class_14630ec90 *)&local_28))->ctor(v1);
            sub_1406699b0(((struct s_1406699b0_0 *)(((char *)(a1)) + 408)), &local_28, VCALL(&local_28, 3)(&local_28, v1));
        }
    }
    return;
}

void *sub_1456f3710(void *a1, uint16_t a2, uint32_t a3)
{
    uint64_t v1, v2, v3;
    void *v4;
    uint32_t v5;

    if (__builtin_expect(!!(a3 == 0), 1)) {
        return NULL;
    }
    if (a2 == 0) {
        return NULL;
    }
    v1 = a2;
    v2 = (uint64_t)a1;
    do {
        v3 = v1 >> 1;
        v4 = (void *)(v2 + (v3 << 5));
        v5 = *(uint32_u *)v4;
        v1 = v5 >= a3 ? v3 : ~v3 + v1;
        v2 = v5 < a3 ? (uint64_t)v4 + 32 : v2;
    } while ((int64_t)v1 > 0);
    if (v2 != (uint64_t)a1 + ((uint32_t)a2 << 5) && *(uint32_u *)v2 == a3) {
        return (void *)(v2 + 8);
    }
    return NULL;
}

int32_t sub_1456f3770(struct s_1456f3770_0 *a1, uint32_t a2)
{
    void *v1;
    int32_t v2;
    uint64_t v3, v4;
    struct s_1456f3770_32 *v5;
    uint32_t v6;

    v1 = ((char *)((void *)a1)) + 352;
    sub_140c75480(((struct s_140c75480_0 *)(v1)));
    v2 = a1->f0x158_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (int64_t)v2 << 3;
        v4 = 0;
        for (;;) {
            v5 = ((struct s_140b86160_32 *)(*(ptr_u *)(((char *)((void *)a1)) + v4 + 328)));
            if (v5->f0x19a30_32 == a2) {
                if (v5->f0x8_32 > 2) {
                    v6 = 1;
                    break;
                }
            }
            v4 = v4 + 8;
            if (v3 == v4) {
                v6 = 0;
                break;
            }
        }
    } else {
        v6 = 0;
    }
    sub_144e9b630(((struct s_140c75480_0 *)(v1)));
    return v6;
}

void sub_1456f37e0(struct s_1456f37e0_0 *a1, uint32_t a2)
{
    struct class_1461ecb10 *v1;
    uint32_t v2, v4, v5;
    uint64_t v3, v7, v12;
    v256_t v6, v8, v9, v10, v11, v13, v14, v15, v17;
    uint128_t v16;
    uint8_t local_98[16];
    uint8_t local_80[37];
    uint128_t local_58;

    sub_1456f39a0(a1);
    sub_14501f4a0(((struct s_1403441f0_0 *)(local_80)), 87, 1, 1, 1, 0, 255, 1, 1);
    v1 = (struct class_1461ecb10 *)sub_140b860c0(((struct s_140317be0_1 *)(local_80)));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = v1->f0x24_32;
    v3 = v1->f0x18_64;
    if (__builtin_expect(!!(v2 < 4), 0)) {
        v4 = v2;
    } else {
        v5 = v2 >> 2;
        v6 = concat256_128(__clobbered_ymm5h, __clobbered_xmm5);
        v7 = (v5 + 7) & 0xfffffff8;
        v8 = zext256_32(v5 - 1);
        v9 = zext256_32(a2);
        v10 = v_shuffle32x8(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0);
        v11 = or256(v_shuffle64x4(v8, v8, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v12 = 0;
        do {
            v13 = v_shuffle64x4(zext256_64(v12), zext256_64(v12), 0, 0, 0, 0);
            v14 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v13, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v11)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v13, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v11)));
            v15 = xor256(v_shuffle64x4(v14, v14, 0, 2, 1, 3), v_eq32x8(v6, v6));
            v16 = ((uint128_t)v_truncsats32to16x4(extract128_256(v15, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v15));
            v17 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v16, v16, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v3,   v12,   trunc128_256(v10),   trunc128_256(v17),   extract128_256(v10, 128),   extract128_256(v17, 128));
            v12 = v12 + 8;
        } while (v7 != v12);
        v4 = v1->f0x24_32;
    }
    *(uint64_u *)local_80 = v3;
    *(uint64_u *)&local_80[8] = v4;
    *(uint128_u *)&local_80[16] = 0;
    *(uint64_u *)&local_80[29] = 0;
    local_58 = 0;
    *(uint128_u *)local_98 = 0;
    a1->f0x778_64 = sub_145204e60(0x53890c0910784115, ((struct s_140164db0_1 *)(((char *)((void *)v1)) + 8)), 0, 2, ((uint64_t)(local_80)), 8, 0, ((uint64_t)(&local_58)), *(uint64_u *)local_98, __unset(stack_50));
    ((struct class_1465f4440 *)((struct class_1465f4440 *)v1))->vf2();
    return;
}

void sub_1456f39a0(struct s_1456f39a0_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x778_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_140bfb010(((void *)(v1)));
        a1->f0x778_64 = 0;
    }
    return;
}
