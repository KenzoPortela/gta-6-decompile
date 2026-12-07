#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1426c7e50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/audio/audio_140080b90.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d1f30.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/script/script_140886360.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/streaming/streaming_141248390.h"
#include "americas/src/sub_story/game/text/text_14189df40.h"
#include "americas/src/sub_story/game/network/network_141a6efb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ad1b30.h"
#include "americas/src/sub_story/game/control/control_1426b9260.h"
#include "americas/src/sub_story/game/frontend/frontend_142dd2d60.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/scene/scene_144f81f90.h"
#include "americas/src/sub_story/game/network/network_14522f810.h"
#include "americas/src/sub_story/game/renderer/renderer_145403e20.h"

int32_t class_14628c540::vf8()
{
    uint64_t v1;
    uint32_t v2;

    v1 = sub_1426c8280(this);
    if ((uint8_t)v1 != 0) {
        v2 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        if (sub_14055a9a0(((struct s_14055a920_0 *)(((char *)((void *)this)) + 304))) == 0) {
            return ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf8();
        }
        v2 = 0;
    }
    return v2;
}

int32_t class_14628c540::vf55()
{
    uint64_t v1;

    v1 = sub_1426c8210(this);
    return (uint8_t)v1 != 0 ? ((uint32_t)this->f0xb3_8 >> 1) & 1 : 105;
}

int32_t class_14628c540::vf56(struct class_1463b7370 *a2, struct s_140886cc0_0 *a3)
{
    void *v1;
    struct s_1426c7ec0_32 *v2;
    uint64_t v3, v7, v9;
    uint128_t v4, v5;
    uint32_t v6, v10, v11, v12, v13, v14, v17;
    struct s_1426c7ec0_34 *v8;
    int8_t v15;
    struct s_1426c7ec0_33 *v16;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (void *)sub_14055a9a0(((struct s_14055a920_0 *)(((char *)((void *)this)) + 304)));
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (struct s_1426c7ec0_32 *)VCALL(v1, 71)(v1);
        if (v2 != NULL) {
            v3 = ((uint64_t)(sub_145403e20(((struct class_14625ec90 *)(this)))));
            if (v3 != 0) {
                local_68 = *(uint128_t *)(v3 + 112);
                sub_144dc3790(&local_68, &local_48);
                local_78 = *(uint128_t *)(((char *)((void *)v2)) + 112);
                sub_144dc3790(&local_78, &local_58);
                v4 = v_fsub32x4(local_48, local_58);
                v5 = v_fmul32x4(v4, v4);
                if (4.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)))) {
                    a2->f0x16c_8 = a2->f0x16c_8 | 4;
                }
            }
        }
    }
    a3->f0x0_32 = 24;
    a3->f0x9_8 = a3->f0x9_8 | 0x20;
    sub_14189df40(a3, this->f0x130_32);
    a2->f0xd4_32 = this->f0x130_32;
    v6 = a2->f0x130_32;
    v7 = (uint64_t)v6 & 0x1ffff;
    if (__builtin_expect(!!(v7 != 0x1ffff), 0)) {
        v8 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
        if (v8 == NULL) {
            v9 = 0;
            v10 = v6;
        } else {
            v11 = v8->f0x30_32;
            v12 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
            v13 = ((v6 >> 22) ^ ((v12 >> 17) & 0x3ff)) | ((v12 & v11) ^ v11);
            v9 = v13 == 0 ? v8->f0x8_32 * (uint32_t)v7 + v8->f0x0_64 : 0;
            v10 = v13;
        }
    } else {
        v9 = 0;
        v10 = v6;
    }
    if (v9 == (uint64_t)v2) {
        return v10;
    }
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v14 = 0x1ffff;
    } else {
        v15 = v2->f0x30_8;
        v16 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v15 << 3))));
        v17 = (uint32_t)(((uint64_t)v2 - v16->f0x0_64) / v16->f0x8_32) & 0x1ffff;
        v14 = (((uint32_t)v15 & 0x1f) << 17) | v17 | ((*(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2)) << 5) & 0xffc00000);
        v10 = v17;
    }
    a2->f0x130_32 = v14;
    return v10;
}

int32_t class_14628c540::vf86(struct s_1400016d0_33 *a2)
{
    void *v1, *v8;
    uint16_t v2;
    struct s_1426c8070_32 *v3, *v6;
    uint32_t v4, v9;
    uint64_t v5, v7;
    struct s_1426c8070_33 *v10;
    struct s_1426c8070_34 *v11;

    if (__builtin_expect(!!(a2 != NULL), 0)) {
        v1 = (void *)sub_14055a9a0(((struct s_14055a920_0 *)(((char *)((void *)this)) + 304)));
        if (v1 == NULL) {
            return ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf86(a2);
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 0))(v1, 2)   == 0) {
            return ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf86(a2);
        }
        v2 = *(uint16_u *)&g_14ab76988;
        if (v2 == 0) {
            return ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf86(a2);
        }
        v3 = ((struct s_1426c8070_32 *)(*(ptr_u *)&g_14ab76980));
        v4 = this->f0x130_32;
        v5 = v2;
        v6 = v3;
        do {
            v7 = v5 >> 1;
            v8 = ((char *)((void *)v6)) + (v7 << 4);
            v9 = *(uint32_u *)v8;
            v5 = v9 >= v4 ? v7 : ~v7 + v5;
            v6 = (struct s_1426c8070_32 *)(v9 < v4 ? (uint64_t)v8 + 16 : (uint64_t)v6);
        } while ((int64_t)v5 > 0);
        if ((uint64_t)v6 == (uint64_t)v3 + ((uint32_t)v2 << 4) || v6->f0x0_32 != v4) {
            return ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf86(a2);
        }
        v10 = (struct s_1426c8070_33 *)v6->f0x8_64;
        if (v10 != NULL && (v10->f0x222_8 & 1) != 0) {
            v11 = (struct s_1426c8070_34 *)sub_144ef6110(a2->f0x9c_32);
            if (v11 != NULL) {
                if (sub_144f81f90(v11->f0x128_32) != 0) {
                    return ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf86(a2);
                }
            }
            return 521;
        }
    }
    return ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf86(a2);
}

int8_t class_14628c540__vf115(uint64_t a1, uint64_t a2, void *a3, void *a4)
{
    *(uint32_u *)a3 = *(uint32_u *)&g_1477b57c8;
    *(uint32_u *)a4 = *(uint32_u *)&g_1477b57cc;
    return 1;
}

uint128_t class_14628c540__vf116(void)
{
    float v1;

    v1 = f32_max_x86(*(float_u *)&g_1477b57ac, *(float_u *)&g_1477b57b4);
    return v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v1), (uint128_t)as_u32(v1), u128(0x41f0000041f00000, 0x41f0000041f00000));
}

struct class_14628c540 *class_14628c540::vf140()
{
    struct class_14628c540 *v1;

    v1 = (struct class_14628c540 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_14628c540 *)(v1))->ctor();
        sub_140872380(((struct class_14625cbb0 *)(this)), ((struct class_14625c0a0 *)(v1)), 1);
        *(uint128_t *)(((char *)((void *)v1)) + 304) = *(uint128_t *)(((char *)((void *)this)) + 304);
    }
    return v1;
}

uint64_t class_14628c540__vf147(void)
{
    return (uint64_t)&g_1477b5798;
}

int8_t sub_1426c8210(void *a1)
{
    struct s_1426c8210_32 *v1;
    uint64_t v2;

    v1 = (struct s_1426c8210_32 *)sub_14055a9a0(((struct s_14055a920_0 *)(((char *)(a1)) + 304)));
    if (v1 == NULL) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 0))(v1, 2)   != 0) {
        v2 = sub_141a6efb0(((struct s_140001550_33 *)(((char *)((void *)v1)) + 224)));
        return (uint32_t)v2 != 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 0))(v1, 1)   != 0) {
        return sub_142dd96b0(((struct class_14637de80 *)(v1)));
    }
    return 0;
}

int8_t sub_1426c8280(struct class_14628c540 *a1)
{
    void *v1;
    uint64_t v2, v4;
    uint8_t v3;

    v1 = (void *)sub_14055a9a0(((struct s_14055a920_0 *)(((char *)((void *)a1)) + 304)));
    if (v1 == NULL) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 0))(v1, 2)   == 0) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 0))(v1, 1)   == 0) {
            return 0;
        }
        v2 = VCALL(v1, 34)(v1);
        v3 = 1;
        if ((uint32_t)v2 == 1) {
            return v3;
        }
    }
    v4 = VCALL(v1, 34)(v1);
    return (uint32_t)v4 == 0;
}
