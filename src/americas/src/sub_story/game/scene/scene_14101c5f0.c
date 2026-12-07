#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14101c5f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/streaming/streaming_140462760.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d88b0.h"
#include "americas/src/sub_story/game/camera/camera_140a0e7c0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/camera/camera_144dd5cf0.h"
#include "americas/src/sub_story/game/system/system_144deb740.h"
#include "americas/src/sub_story/game/scene/scene_144fb2630.h"
#include "americas/src/sub_story/game/renderer/renderer_14528f0a0.h"

uint64_t sub_14101c5f0(struct s_14101c5f0_0 *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v8, v9, v20;
    struct s_14101c5f0_32 *v3;
    void *v6, *v7, *v10;
    uint8_t v11, v12, v13, v14, v15, v16, v17, v19;
    struct s_14101c5f0_33 *v18;

    v1 = a1->f0x2b0_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return 0;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return 0;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return 0;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return 0;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return 0;
    }
    v7 = v6 + (uint32_t)v2 * v3->f0x8_32;
    if (*(uint8_t *)(v7 + 48) != 3) {
        return 0;
    }
    v8 = sub_144d9fa40(*(uint32_u *)(v7 + 156));
    if (v8 == 0) {
        return 0;
    }
    v9 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe8d0 << 1) * 3;
    v10 = (void *)(v8 + v9);
    v11 = *(uint8_t *)(v10 + 24);
    if (v11 == 30) {
        v12 = *(uint8_t *)(v10 + 25);
        if (v12 != 30) {
            v13 = v12;
        } else {
            v14 = *(uint8_t *)(v10 + 26);
            if (v14 != 30) {
                v13 = v14;
            } else {
                v15 = *(uint8_t *)(v10 + 27);
                if (v15 != 30) {
                    v13 = v15;
                } else {
                    v16 = *(uint8_t *)(v10 + 28);
                    if (v16 != 30) {
                        v13 = v16;
                    } else {
                        v17 = *(uint8_t *)(v10 + 29);
                        if (v17 == 30) {
                            return 0;
                        }
                        v13 = v17;
                    }
                }
            }
        }
    } else {
        v13 = v11;
    }
    v18 = *(ptr_u *)(v8 + ((uint64_t)v13 << 3) + 160);
    if (v18 == NULL) {
        return 0;
    }
    v19 = v18->f0x119_8;
    if ((v19 & 0x10) != 0 || ((v18->f0x116_8 != 0 || (v18->f0x11a_8 & 8) == 0) && (v19 & 8) == 0)) {
        v20 = *(uint64_u *)&g_147f0aa58;
        sub_144fb2630();
        if (v20 == (uint64_t)&g_147bde6b8) {
            if (!(0.0001f >= as_f32((uint32_t)((uint128_t)v18->f0x110_32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) {
                return sub_14101c770(a1);
            }
        }
    }
    return 0;
}

uint64_t sub_14101c770(struct s_14101c770_0 *a1)
{
    struct s_14101c770_32 *v1;

    v1 = (struct s_14101c770_32 *)a1->f0x3a0_64;
    if (v1 != NULL) {
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v1, 36))(v1)   == 1) {
            return sub_14101c7b0(a1->f0x3a0_64);
        }
    }
    return 0;
}

uint64_t sub_14101c7b0(struct s_14101c7b0_0 *a1)
{
    uint128_t v1, v10, v14, v15, v17;
    struct s_14101c7b0_33 *v2;
    int32_t v3, v4, v7, v11, v12;
    uint64_t v5, v9;
    uint32_t v6;
    float v8, v16;
    void *v13;
    uint8_t local_88[44];

    if (a1->f0x310_64 != 0) {
        v1 = sub_14528f0a0(a1, 0);
        *(uint64_u *)local_88 = *(uint64_u *)(a1->f0x310_64 + 64);
        *(uint64_u *)&local_88[8] = 0xffffffff;
        *(uint64_u *)&local_88[16] = 0xffffffffffffffff;
        *(uint64_u *)&local_88[24] = 0;
        *(uint32_u *)&local_88[32] = v1;
        *(uint32_u *)&local_88[36] = v1;
        *(uint32_u *)&local_88[40] = 0xa10eae8a;
        sub_144dd6e40(local_88);
        v2 = *(ptr_u *)local_88;
        v3 = *(uint32_u *)&local_88[8];
        v4 = v2->f0x1c_32 & 0x7fffffff;
        if (((v3 >= v4) | (v3 < *(int32_u *)&local_88[16])) == 0) {
            v5 = v2->f0x20_64;
            if (v5 != 1 && v5 != 0xffffffffffffffe0 - (uint64_t)v2) {
                v6 = v3;
                v7 = v4;
                v8 = as_f32((uint32_t)v1);
                goto L_b8;
            }
        }
    }
    if (a1->f0x318_64 == 0) {
        v9 = 0;
        return (v9 & 0xffffffffffffff00) | ((uint8_t)v9 & 1);
    }
    v10 = sub_14528f0a0(a1, 1);
    *(uint64_u *)local_88 = *(uint64_u *)(a1->f0x318_64 + 64);
    *(uint64_u *)&local_88[8] = 0xffffffff;
    *(uint64_u *)&local_88[16] = 0xffffffffffffffff;
    *(uint64_u *)&local_88[24] = 0;
    *(uint32_u *)&local_88[32] = v10;
    *(uint32_u *)&local_88[36] = v10;
    *(uint32_u *)&local_88[40] = 0xa10eae8a;
    sub_144dd6e40(local_88);
    v2 = *(ptr_u *)local_88;
    v11 = *(uint32_u *)&local_88[8];
    v12 = v2->f0x1c_32 & 0x7fffffff;
    if (((v11 >= v12) | (v11 < *(int32_u *)&local_88[16])) != 0) {
        v9 = 0;
        return (v9 & 0xffffffffffffff00) | ((uint8_t)v9 & 1);
    }
    v5 = v2->f0x20_64;
    if (v5 == 1) {
        v9 = 0;
        return (v9 & 0xffffffffffffff00) | ((uint8_t)v9 & 1);
    }
    if (v5 == 0xffffffffffffffe0 - (uint64_t)v2) {
        v9 = 0;
        return (v9 & 0xffffffffffffff00) | ((uint8_t)v9 & 1);
    }
    v6 = v11;
    v7 = v12;
    v8 = as_f32((uint32_t)v10);
L_b8:
    v13 = (void *)v2 + 32 + v5 + (uint64_t)(uint32_t)((int32_t)(v6 + *(uint32_u *)&local_88[12]) % v7) * 80;
    ((void (*)(FD_ANYARGS))sub_144debd00)(v13,   &v14);
    ((int8_t (*)(FD_ANYARGS))sub_144debda0)(v13,   &v15);
    if (as_f32((uint32_t)(~insert128(v15, (uint32_t)-(int32_t)(as_f32((uint32_t)v15) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v15))), 0, 32))) > v8) {
        v9 = 0;
        return (v9 & 0xffffffffffffff00) | ((uint8_t)v9 & 1);
    }
    v16 = 1.0f - as_f32((uint32_t)v14);
    if (v8 > as_f32((uint32_t)(~insert128(0x3f800000, (uint32_t)-(int32_t)(v16 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v16)), 0, 32)))) {
        v9 = 0;
        return (v9 & 0xffffffffffffff00) | ((uint8_t)v9 & 1);
    }
    ((void (*)(FD_ANYARGS))sub_144debdd0)(v13,   &v17);
    v9 = (uint32_t)(v_fcmp_uge32x4(v17, 0) & v_fcmp_ole32x4(0x3f800000, insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v17))), 0, 32)));
    return (v9 & 0xffffffffffffff00) | ((uint8_t)v9 & 1);
}
