#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141785ae0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/camera/camera_14002cc50.h"
#include "americas/src/sub_story/game/audio/audio_140063820.h"
#include "americas/src/sub_story/game/peds/peds_14020ab20.h"
#include "americas/src/sub_story/game/peds/peds_1402e3800.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/scene/scene_140955e40.h"
#include "americas/src/sub_story/game/renderer/renderer_140b5bb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c8d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140fd82c0.h"
#include "americas/src/sub_story/game/system/system_14131a300.h"
#include "americas/src/sub_story/game/renderer/renderer_141804a60.h"
#include "americas/src/sub_story/game/renderer/renderer_1439dd8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1439dda50.h"
#include "americas/src/sub_story/game/renderer/renderer_1439ddab0.h"
#include "americas/src/sub_story/game/audio/audio_144ea6770.h"
#include "americas/src/sub_story/game/audio/audio_144ea72a0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"

void sub_141785ae0(void *a1, float a2)
{
    uint128_t v1, v2;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint8_t local_138[48];
    uint8_t local_108[52];

    ((struct class_1465283f0 *)((struct class_1465283f0 *)local_108))->ctor_5();
    v1 = (uint128_t)as_u32(a2);
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    *(uint32_u *)&local_108[32] = 1;
    *(uint64_u *)&local_108[40] = 0;
    *(uint32_u *)&local_108[48] = 0;
    *(uint8_t *)&local_108[36] = 1;
    *(ptr_u *)local_108 = (void *)&g_146719470;
    local_148 = v2;
    *(uint64_u *)local_138 = 0x3f800000;
    *(uint64_u *)&local_138[8] = 0;
    *(uint64_u *)&local_138[24] = 0;
    *(uint64_u *)&local_138[16] = 0x3f80000000000000;
    *(uint64_u *)&local_138[32] = 0;
    *(uint64_u *)&local_138[40] = 0x3f800000;
    local_158 = *(uint128_t *)a1;
    sub_144ea6fe0(((struct class_1466d3c90 *)(local_108)), &local_158, local_138, &local_148);
    *(uint32_u *)&local_138[36] = 0xffffffff;
    *(uint8_t *)local_138 = 1;
    *(uint64_u *)&local_138[16] = 0;
    *(ptr_u *)&local_138[24] = local_108;
    sub_141785bf0(((struct s_141785bf0_0 *)(local_138)));
    local_168 = *(uint128_t *)a1;
    local_178 = v2;
    sub_141785d00(&local_168, &local_178);
    sub_141785c80(local_108);
    ((struct class_146719690 *)((struct class_146719690 *)local_108))->dtor();
    return;
}

void sub_141785bf0(struct s_141785bf0_0 *a1)
{
    uint8_t v1;
    uint64_t v2;
    uint128_t local_18;

    v1 = a1->f0x0_8;
    if (__builtin_expect(!!(v1 > 5), 0)) {
        return;
    }
    switch ((uint64_t)v1) {
    case 0:
        sub_141786050(a1->f0x10_64, ((struct s_14001a900_38 *)(a1->f0x18_64))); return;
    case 1:
        sub_141785da0(a1->f0x10_64, ((void *)(a1->f0x18_64))); return;
    case 2:
        ((void (*)(FD_ANYARGS))sub_141785f00)(a1, 204); return;
    case 3:
        v2 = a1->f0x10_64;
        local_18 = *(uint128_t *)(((char *)((void *)a1)) + 32);
        sub_1439dd8e0(v2, &local_18);
        break;
    case 4:
        ((void (*)(FD_ANYARGS))sub_1439dda50)(a1, 204); return;
    case 5:
        sub_1439ddab0(); return;
    default:
        __unreachable();
    }
    return;
}

void sub_141785c80(void *a1)
{
    uint32_t v1;
    uint64_t v2, v3;
    struct s_141785c80_32 *v4;
    uint128_t local_48;

    v1 = *(uint32_u *)&g_14980fab4;
    if (v1 == 0) {
        return;
    }
    v2 = (uint64_t)v1 << 3;
    v3 = 0;
    do {
        v4 = ((struct s_14002cc50_32 *)(*(ptr_u *)(g_14980fab8 + v3)));
        local_48 = *(uint128_t *)(((char *)((void *)v4)) + 768);
        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a1, 22))(a1, &local_48)   != 0), 0)) {
            v4->f0x8c_8 = v4->f0x8c_8 | 1;
        }
        v3 = v3 + 8;
    } while (v2 != v3);
    return;
}

void sub_141785d00(void *a1, void *a2)
{
    int32_t v1;
    uint128_t v2, v5, v6, v7;
    void *v3;
    uint64_t v4;

    v1 = *(uint32_u *)&g_1499d1f04 - 1;
    if (v1 < 0) {
        return;
    }
    v2 = *(uint128_t *)a2;
    v3 = ((char *)((void *)&g_1499d1f60)) + (uint64_t)(uint32_t)v1 * 592;
    v4 = (uint32_t)v1;
    for (;;) {
        v5 = v_fsub32x4(*(uint128_t *)v3, *(uint128_u *)a1);
        v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)), v_fmul32x4(v2, v2)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            sub_141804a60((uint32_t)v4);
        }
        if (v4 > 0) {
            v3 = ((char *)(v3)) - 592;
            v4 = v4 - 1;
        } else {
            break;
        }
    }
    return;
}

void sub_141785da0(uint64_t a1, void *a2)
{
    void *v1, *v3;
    uint64_t v2, v4, v7;
    struct s_141785da0_32 *v5;
    uint32_t v6, v9, v10, v11, v12;
    struct s_141785da0_33 *v8;
    uint128_t local_58;

    if (*(uint32_u *)&g_14a226be4 == 0) {
        return;
    }
    if (__builtin_expect(!!(a1 == 0), 1)) {
        v1 = (void *)&g_14a226e4c;
        v2 = 0;
        for (;;) {
            local_58 = *(uint128_t *)(((char *)(v1)) - 492);
            if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 22))(a2, &local_58)   != 0 && (*(uint8_t *)(((char *)(v1)) - 405) & 0xfe) != 2) {
                *(uint8_t *)v1 = *(uint8_t *)v1 | 1;
            }
            v2 = v2 + 1;
            if (v2 >= *(uint32_u *)&g_14a226be4) {
                return;
            }
            v1 = ((char *)(v1)) + 656;
        }
    }
    v3 = (void *)&g_14a226e4c;
    v4 = 0;
    for (;;) {
        v5 = ((struct s_140001550_33 *)(*(ptr_u *)(((char *)(v3)) - 604)));
        if (v5 != NULL) {
            v6 = v5->f0x4_32;
            v7 = (uint64_t)v6 & 0x1ffff;
            if (v7 != 0x1ffff) {
                v8 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
                if (v8 != NULL) {
                    v9 = v8->f0x30_32;
                    v10 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
                    v11 = (v10 >> 17) & 0x3ff;
                    v12 = (v10 & v9) ^ v9;
                    if (((((v6 >> 22) ^ v11) | v12) != 0 ? 0 : v8->f0x8_32 * (uint32_t)v7 + v8->f0x0_64) == a1) {
                        local_58 = *(uint128_t *)(((char *)(v3)) - 492);
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 22))(a2, &local_58, v12, v11)   != 0 && (*(uint8_t *)(((char *)(v3)) - 405) & 0xfe) != 2) {
                            *(uint8_t *)v3 = *(uint8_t *)v3 | 1;
                        }
                    }
                }
            }
        }
        v4 = v4 + 1;
        v3 = ((char *)(v3)) + 656;
        if (v4 >= *(uint32_u *)&g_14a226be4) break;
    }
    return;
}

void sub_141785f00(struct s_141785f00_0 *a1)
{
    uint64_t rax;
    uint32_t v1, v4, v8, v12, v13, v14;
    uint64_t v2, v3, v5, v6, v9, v10, v15;
    struct s_141785f00_32 *v7;
    struct s_141785f00_33 *v11;
    uint8_t local_48[8];

    *(uint64_u *)local_48 = rax;
    v1 = *(uint32_u *)&g_14a226be4;
    if (v1 == 0) {
        return;
    }
    v2 = a1->f0x10_64;
    v3 = a1->f0x18_64;
    *(uint32_u *)local_48 = a1->f0x20_32;
    v4 = a1->f0x24_32;
    v5 = (uint64_t)v1 * 656;
    *(uint32_u *)&local_48[4] = v4;
    v6 = 0;
    do {
        v7 = ((struct s_14020b590_0 *)(*(ptr_u *)(g_14a226bf0 + v6)));
        if (v7 == NULL) goto continue_141785f63;
        v8 = v7->f0x4_32;
        v9 = (uint64_t)v8 & 0x1ffff;
        if (__builtin_expect(!!(v9 == 0x1ffff), 0)) {
            v10 = 0;
        } else {
            v11 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
            if (v11 == NULL) {
                v10 = 0;
            } else {
                v12 = *(uint32_u *)(v11->f0x28_64 + (v9 << 2));
                v13 = v11->f0x30_32;
                v10 = (((v8 >> 22) ^ ((v12 >> 17) & 0x3ff)) | ((v12 & v13) ^ v13)) != 0 ? 0 : v11->f0x8_32 * (uint32_t)v9 + v11->f0x0_64;
            }
        }
        if (v2 != v10 || (v3 != 0 && v3 != v7->f0x8_64)) goto continue_141785f63;
        if (*(uint32_u *)local_48 != -1) {
            v14 = v7->f0x10_32;
            if (v14 != -1 && v14 != *(uint32_u *)local_48) goto continue_141785f63;
        }
        if (__builtin_expect(!!((*(uint32_u *)&local_48[4] >> (*(uint32_u *)(g_14a226cec + v6) & 0x1f)) & 1 && (*(uint8_t *)(g_14a226cb7 + v6) & 0xfe) != 2), 0)) {
            v15 = v6 + (uint64_t)g_14a226e4c;
            *(uint8_t *)v15 = *(uint8_t *)v15 | 1;
        }
    continue_141785f63:
        v6 = v6 + 656;
    } while (v5 != v6);
    return;
}

void sub_141786050(uint64_t a1, struct s_141786050_1 *a2)
{
    void *v1, *v3, *v6, *v14;
    uint64_t v2, v7, v10;
    uint128_t v4, v5, v15, v16;
    struct s_141786050_32 *v8;
    uint32_t v9, v12, v13;
    struct s_141786050_33 *v11;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    if (__builtin_expect(!!(a2 == NULL), 1)) {
        return;
    }
    if (__builtin_expect(!!(*(uint32_u *)&g_14a226be4 == 0), 1)) {
        return;
    }
    if (__builtin_expect(!!(a1 == 0), 1)) {
        v1 = (void *)&g_14a226e4c;
        v2 = 0;
        for (;;) {
            local_d8 = *(uint128_t *)(((char *)(v1)) - 492);
            v3 = (void *)a2->f0x18_64;
            if (v3 == NULL) goto continue_b6;
            v4 = *(uint128_t *)(((char *)((void *)a2)) + 144);
            v5 = local_d8;
            local_a8 = *(uint128_t *)(((char *)((void *)a2)) + 160);
            local_98 = v4;
            local_b8 = v5;
            local_c8 = v5;
            if ((uint8_t)sub_144ea88c0(&local_98, &local_a8, &local_b8, &local_c8) == 0) goto continue_b6;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 8))(v3, &local_d8, &local_b8, &local_c8)   != 0 && (*(uint8_t *)(((char *)(v1)) - 405) & 0xfe) != 2) {
                *(uint8_t *)v1 = *(uint8_t *)v1 | 1;
            }
        continue_b6:
            v2 = v2 + 1;
            if (v2 >= *(uint32_u *)&g_14a226be4) {
                return;
            }
            v1 = ((char *)(v1)) + 656;
        }
    }
    v6 = (void *)&g_14a226e4c;
    v7 = 0;
    do {
        v8 = ((struct s_140001550_33 *)(*(ptr_u *)(((char *)(v6)) - 604)));
        if (v8 == NULL) goto continue_b14;
        v9 = v8->f0x4_32;
        v10 = (uint64_t)v9 & 0x1ffff;
        if (v10 == 0x1ffff) goto continue_b14;
        v11 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3))));
        if (v11 == NULL) goto continue_b14;
        v12 = v11->f0x30_32;
        v13 = *(uint32_u *)(v11->f0x28_64 + (v10 << 2));
        if (((((v9 >> 22) ^ ((v13 >> 17) & 0x3ff)) | ((v13 & v12) ^ v12)) != 0 ? 0 : v11->f0x8_32 * (uint32_t)v10 + v11->f0x0_64) != a1) goto continue_b14;
        local_d8 = *(uint128_t *)(((char *)(v6)) - 492);
        v14 = (void *)a2->f0x18_64;
        if (v14 == NULL) goto continue_b14;
        v15 = *(uint128_t *)(((char *)((void *)a2)) + 144);
        v16 = local_d8;
        local_68 = *(uint128_t *)(((char *)((void *)a2)) + 160);
        local_58 = v15;
        local_78 = v16;
        local_88 = v16;
        if ((uint8_t)sub_144ea88c0(&local_58, &local_68, &local_78, &local_88) == 0) goto continue_b14;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v14, 8))(v14, &local_d8, &local_78, &local_88)   != 0 && (*(uint8_t *)(((char *)(v6)) - 405) & 0xfe) != 2) {
            *(uint8_t *)v6 = *(uint8_t *)v6 | 1;
        }
    continue_b14:
        v7 = v7 + 1;
        v6 = ((char *)(v6)) + 656;
    } while (v7 < *(uint32_u *)&g_14a226be4);
    return;
}
