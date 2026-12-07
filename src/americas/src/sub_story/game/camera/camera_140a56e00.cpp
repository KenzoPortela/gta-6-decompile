#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140a56e00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_1400804c0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/renderer/renderer_1403495d0.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14079c080.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/text/text_140a2bba0.h"
#include "americas/src/sub_story/game/animation/animation_1413746c0.h"
#include "americas/src/sub_story/game/physics/physics_1416bc1a0.h"
#include "americas/src/sub_story/game/streaming/streaming_143c7d270.h"
#include "americas/src/sub_story/game/task/ai_143c7d300.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/animation/animation_144ff9ee0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa120.h"
#include "americas/src/sub_story/game/scene/scene_145309ff0.h"
#include "americas/src/sub_story/game/task/ai_145311e60.h"
#include "americas/src/sub_story/game/scene/scene_14534ea50.h"

int32_t class_14653d4c0::vf3(int32_t a2, uint32_t a3)
{
    if (this->f0x28_64 != 0) {
        if ((uint8_t)sub_145311e60(((char *)((void *)this)) + 48) != 0) {
            if (a2 < 0) {
                return 0;
            }
            if (__builtin_expect(!!(a2 == 0), 1)) {
                if (__builtin_expect(!!(a3 == 1), 1)) {
                    sub_140a56e90(this);
                    return 0;
                }
                if (a3 != 0) {
                    return 0;
                }
                sub_140a571e0(((struct class_146631e10 *)(this)));
                return 0;
            }
            if (__builtin_expect(!!(a2 != 1), 0)) {
                return 1;
            }
            if (__builtin_expect(!!(a3 == 1), 1)) {
                sub_140a57200(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_140a57370(this);
            return 0;
        }
    }
    if (__builtin_expect(!!(a3 != 1), 0)) {
        return 0;
    }
    sub_145309ff0(((struct s_14012eab0_0 *)(this)), 0);
    return 0;
}

void sub_140a56e90(struct class_14653d4c0 *a1)
{
    void *v1, *v10;
    uint64_t v2, v3, v7, v11;
    uint32_t v4, v9, v13, v14;
    struct s_140a56e90_32 *v5;
    uint128_t v6, v8, v17, v18, v19, v20, v21, v22, v23, v24;
    struct s_140a56e90_33 *v12;
    struct s_140080650_2 *v15;
    float v16;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    if (a1->f0x28_64 == 0) {
        return;
    }
    v1 = ((char *)((void *)a1)) + 48;
    if ((uint8_t)sub_145311e60(v1) == 0) {
        return;
    }
    if (a1->f0xc_32 == 1) {
        if (!(a1->f0x10_f32 > 0.0f)) {
            return;
        }
    }
    v2 = sub_140a570b0(a1->f0x40_32, a1->f0x78_32);
    v3 = sub_144fd53c0();
    v4 = (uint32_t)sub_144dc06d0((uint32_t)v2, (uint32_t)v3);
    if (__builtin_expect(!!(v4 <= 0x240c83ff && v4 <= *(uint32_u *)&g_1492dceec), 1)) {
        return;
    }
    sub_144ff9ee0(((struct class_1464029b0 *)(v1)), &local_88, 0);
    v5 = (struct s_140a56e90_32 *)a1->f0x28_64;
    v6 = *(uint32_u *)&g_1492dcef0;
    v7 = ((uint64_t)(sub_144f20050(v5->f0x9c_32)));
    if (v7 == 0) {
        v8 = v6;
    } else {
        v9 = a1->f0x78_32;
        v10 = (void *)(v7 + 24);
        v11 = (uint64_t)v9 & 0x1ffff;
        if (v11 != 0x1ffff) {
            v12 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3))));
            if (v12 != NULL) {
                v13 = v12->f0x30_32;
                v14 = *(uint32_u *)(v12->f0x28_64 + (v11 << 2));
                v15 = (struct s_140080650_2 *)((((v9 >> 22) ^ ((v14 >> 17) & 0x3ff)) | ((v14 & v13) ^ v13)) == 0 ? v12->f0x8_32 * (uint32_t)v11 + v12->f0x0_64 : 0);
                goto L_b11;
            }
        }
        v15 = NULL;
    L_b11:
        ((void * (*)(FD_ANYARGS))sub_14534ea50)(v10, v15, 0,   &v8);
        v6 = *(uint32_u *)&g_1492dcef0;
        v5 = (struct s_140a56e90_32 *)a1->f0x28_64;
    }
    v16 = *(float_u *)&g_1492dcef4;
    v17 = local_88;
    v18 = v_select32x4(insert128(v8, (uint32_t)-(int32_t)(as_f32((uint32_t)v8) < v16), 0, 32), (uint128_t)as_u32(v16), insert128(v6, as_u32(f32_min_x86(as_f32((uint32_t)v6), as_f32((uint32_t)v8))), 0, 32));
    local_78 = *(uint128_t *)(((char *)((void *)v5)) + 112);
    sub_144dc3790(&local_78, &local_58);
    v19 = v_fsub32x4(local_58, v17);
    v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = (uint128_t)as_u32(as_f32((uint32_t)v18) * as_f32((uint32_t)v18));
    v23 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    if ((v_fcmp_ugt32x4(v23, v_shuffle32x4(v22, v22, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v24 = (uint128_t)as_u32(v16 * v16);
        if ((v_fcmp_ugt32x4(v23, v_shuffle32x4(v24, v24, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            local_68 = local_88;
            sub_140a57460(a1, &local_68);
        } else {
            sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 1);
        }
    }
    return;
}

int32_t sub_140a570b0(uint32_t a1, uint32_t a2)
{
    uint32_t v1, v4, v5, v7, v8;
    uint64_t v2;
    struct s_140a570b0_32 *v3;
    struct s_140a570b0_33 *v6;
    struct s_140a57170_0 *v9;

    v1 = a2 & 0x1ffff;
    if (v1 == 0x1ffff) {
        v2 = 0;
    } else {
        v3 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a2 >> 17) & 0x1f) << 3))));
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v4 = v3->f0x30_32;
            v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v1 << 2));
            v2 = (((a2 >> 22) ^ ((v5 >> 17) & 0x3ff)) | ((v5 & v4) ^ v4)) == 0 ? v1 * v3->f0x8_32 + v3->f0x0_64 : 0;
        }
    }
    if (a1 != 0x1ffff) {
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v7 = a1 & 0x1ffff;
        v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
        if ((~v8 & v6->f0x30_32) == 0) {
            if ((v8 & 0x7fe0000) == (a1 & 0xfffe0000)) {
                v9 = (struct s_140a57170_0 *)(v7 * v6->f0x8_32 + v6->f0x0_64);
                return sub_140a57170(v9, v2);
            }
        }
    }
    v9 = NULL;
    return sub_140a57170(v9, v2);
}

int32_t sub_140a57170(struct s_140a57170_0 *a1, uint64_t a2)
{
    struct s_144ffa120_0 *v1;
    struct s_140a57170_32 *v2;
    uint32_t v3, v5;
    uint64_t v4;

    if (__builtin_expect(!!(a1 != NULL && a2 != 0), 1)) {
        v1 = (struct s_144ffa120_0 *)sub_144f20050(a1->f0x9c_32);
        if (v1 != NULL) {
            v2 = (struct s_140a57170_32 *)sub_144ffa120(v1, ((void *)(a2)));
            if (v2 != NULL) {
                v3 = v2->f0x50_32;
                v4 = sub_144fd53c0();
                if ((uint32_t)sub_144dc06d0(v3, (uint32_t)v4) <= 0x240c83ff) {
                    return v3;
                }
            }
        }
    }
    v5 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    return v5;
}

void sub_140a571e0(struct class_146631e10 *a1)
{
    ((struct class_146631e10 *)(a1))->vf17(); return;
}

void class_146631e10::vf17()
{
    this->f0xa0_32 = 0;
    return;
}

void sub_140a57200(struct class_14653d4c0 *a1)
{
    void *v1, *v6;
    uint128_t v2;
    struct s_140a57200_33 *v3;
    uint64_t v4;
    int32_t v5, v8, v10, v11;
    struct s_140a57200_34 *v7;
    uint8_t v9;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = ((char *)((void *)a1)) + 176;
    v2 = *(uint128_t *)v1;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v2, 0)) & 7) == 0) {
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 0); return;
    }
    v3 = (struct s_140a57200_33 *)sub_144f20050(*(uint32_u *)(a1->f0x28_64 + 156));
    if (v3 == NULL) {
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 0); return;
    }
    v4 = v3->f0x8_64;
    v5 = a1->f0xa0_32;
    local_68 = v2;
    v6 = (void *)(v4 & 0xfffffffffffffff0);
    v7 = (struct s_140a57200_34 *)sub_141375150(((struct s_1400016d0_33 *)(v6)), &local_68, 0x104002410, v5);
    if (__builtin_expect(!!(v7 != NULL), 0)) {
        if (v7->f0x104_8 == 2) {
            v8 = *(uint32_u *)&g_14abbef40;
        } else {
            v8 = 0;
        }
        a1->f0xa0_32 = v8;
        v9 = v7->f0x104_8;
        if (v7->f0xfc_32 == 0 && v9 != 2) {
            v7->f0xfc_32 = *(uint32_u *)&g_14abbef40;
        }
        if (v9 != 2) {
            if (v9 != 1) {
                sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 0); return;
            }
            local_58 = *(uint128_t *)v1;
            sub_140a57460(a1, &local_58);
            sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 0); return;
        }
    } else {
        a1->f0xa0_32 = *(uint32_u *)&g_14abbef40;
        v10 = atomic_add32((uint64_t)&g_14a952bc8, 1);
        if (!(v10 > 255)) {
            local_48 = *(uint128_t *)v1;
            sub_1413750e0(((struct s_140152900_33 *)(g_14a952bd0 + ((uint64_t)v10 << 5))), ((struct s_1400016d0_33 *)(v6)), &local_48, 0x104002410);
        } else {
            v11 = atomic_add32((uint64_t)&g_14a952bc8, 0xffffffff);
        }
    }
    return;
}

void sub_140a57370(struct class_14653d4c0 *a1)
{
    uint32_t v1, v6, v7;
    uint64_t v2, v3, v4;
    struct s_140a57370_32 *v5;
    uint8_t local_48[32];
    uint8_t local_20[16];

    sub_1416bc470(((struct class_1464029b0 *)(((char *)((void *)a1)) + 48)), local_48);
    *(uint128_t *)(((char *)((void *)a1)) + 176) = *(uint128_t *)local_48;
    v1 = a1->f0x78_32;
    v2 = a1->f0x28_64;
    v3 = (uint64_t)v1 & 0x1ffff;
    if (v3 == 0x1ffff) {
        v4 = 0;
    } else {
        v5 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v5 == NULL) {
            v4 = 0;
        } else {
            v6 = v5->f0x30_32;
            v7 = *(uint32_u *)(v5->f0x28_64 + (v3 << 2));
            v4 = (((v1 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v5->f0x8_32 * (uint32_t)v3 + v5->f0x0_64 : 0;
        }
    }
    *(uint64_u *)local_20 = v2;
    *(uint64_u *)&local_20[8] = v4;
    *(ptr_u *)local_48 = local_20;
    *(ptr_u *)&local_48[8] = (void *)sub_143c7d300;
    *(ptr_u *)&local_48[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_48[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_48)));
    return;
}

void sub_140a57460(struct class_14653d4c0 *a1, void *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v6, v7;
    struct s_140a57460_32 *v3;
    uint128_t v8;
    uint8_t local_68[32];
    uint8_t local_40[32];

    v1 = a1->f0x78_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) == v5) {
        v6 = v3->f0x0_64;
        if (v6 != 0) {
            v7 = (uint32_t)v2 * v3->f0x8_32;
            if ((uint8_t)sub_14079c4f0(a1->f0x40_32, v1) == 0) {
                *(uint64_u *)local_68 = a1->f0x28_64;
                *(uint64_u *)&local_68[8] = v6 + v7;
                v8 = *(uint128_t *)a2;
                *(ptr_u *)local_40 = local_68;
                *(ptr_u *)&local_40[8] = (void *)sub_143c7d270;
                *(ptr_u *)&local_40[16] = (void *)sub_1403a85f0;
                *(ptr_u *)&local_40[24] = (void *)sub_140004380;
                *(uint128_t *)&local_68[16] = v8;
                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_40)));
            }
        }
    }
    return;
}
