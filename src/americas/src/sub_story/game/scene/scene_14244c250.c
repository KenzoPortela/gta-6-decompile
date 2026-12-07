#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14244c250.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/audio/audio_140077fc0.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/network/network_140688af0.h"
#include "americas/src/sub_story/game/audio/audio_14076b190.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"
#include "americas/src/sub_story/game/renderer/renderer_140a74cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a74ce0.h"
#include "americas/src/sub_story/game/script/script_140e12d00.h"
#include "americas/src/sub_story/game/vfx/vfx_140f08770.h"
#include "americas/src/sub_story/game/renderer/renderer_141818800.h"
#include "americas/src/sub_story/game/renderer/renderer_14244c0f0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/camera/camera_1451d3ae0.h"
#include "americas/src/sub_story/game/audio/audio_1451dbca0.h"
#include "americas/src/sub_story/game/physics/physics_145457660.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c5550.h"
#include "americas/src/sub_story/game/script/script_1454c55a0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d3f70.h"
#include "americas/src/sub_story/game/system/system_14555db10.h"
#include "americas/src/sub_story/game/renderer/renderer_1455ac0c0.h"

__regs_t sub_14244c250(struct s_14244c250_0 *a1, uint64_t a2)
{
    uint128_t xmm0;
    uint32_t v1, v6, v9, v10, v12, v13;
    void *v2, *v5;
    uint64_t v3, v7, v11;
    int32_t v4;
    struct s_14244c250_32 *v8;

    v1 = a1->f0xc_32;
    if (v1 == 0) {
        return __regs(  v1,   xmm0);
    }
    if (v1 == 1) {
        return __tailcall(sub_140a74cd0(a1));
    }
    v2 = (void *)a1->f0x10_64;
    v3 = (uint64_t)v1 + 1;
    for (;;) {
        v4 = v3 - 2;
        if (v4 < 0) break;
        v5 = v2 + ((uint64_t)((uint32_t)v4 & 0x7fffffff) << 2);
        v6 = *(uint32_u *)v5;
        v7 = (uint64_t)v6 & 0x1ffff;
        if (__builtin_expect(!!(v7 != 0x1ffff), 1)) {
            v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3));
            if (v8 != NULL) {
                v9 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
                v10 = v8->f0x30_32;
                v11 = (((v6 >> 22) ^ ((v9 >> 17) & 0x3ff)) | ((v9 & v10) ^ v10)) != 0 ? 0 : v8->f0x8_32 * (uint32_t)v7 + v8->f0x0_64;
                goto continue_b9;
            }
        }
        v11 = 0;
    continue_b9:
        v3 = v3 - 1;
        if (v11 == a2) {
            if (v1 == (uint32_t)v3) {
                v12 = v1;
            } else {
                *(uint32_u *)v5 = *(uint32_u *)(v2 + ((uint64_t)(v1 - 1) << 2));
                v12 = a1->f0xc_32;
                v2 = (void *)a1->f0x10_64;
            }
            a1->f0xc_32 = v12 - 1;
            break;
        }
    }
    v13 = *(uint32_u *)v2;
    a1->f0x0_32 = v13;
    return __regs(  v13,   xmm0);
}

void sub_14244c340(struct s_14244c340_0 *a1, struct s_14244c340_1 *a2)
{
    uint32_t v1, v3, v6, v7;
    uint64_t v2, v4;
    struct s_14244c340_32 *v5;
    void *v8, *v9;

    v1 = a2->f0xc_32;
    if (v1 == 0) {
        sub_140a74ce0(a2); return;
    }
    v2 = 0;
    do {
        v3 = *(uint32_u *)(a2->f0x10_64 + (v2 << 2));
        v4 = (uint64_t)v3 & 0x1ffff;
        if (v4 == 0x1ffff) goto continue_b9;
        v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3));
        if (v5 == NULL) goto continue_b9;
        v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
        if (((v6 >> 17) & 0x3ff) != v3 >> 22) goto continue_b9;
        v7 = v5->f0x30_32;
        if ((v6 & v7) != v7) goto continue_b9;
        v8 = (void *)v5->f0x0_64;
        if (v8 == NULL) goto continue_b9;
        v9 = v8 + (uint32_t)v4 * v5->f0x8_32;
        if (__builtin_expect(!!((uint8_t)sub_1455ac0c0(a1->f0xc_32, a1->f0x10_64, v9) == 0), 1)) {
            sub_14244c0f0(a1, v9);
        }
    continue_b9:
        v2 = v2 + 1;
    } while (v1 != v2);
    sub_140a74ce0(a2); return;
}

void sub_14244c410(struct s_14244c410_0 *a1, void *a2)
{
    struct s_14244c410_32 *v1;
    struct s_14244c0f0_0 *v2;
    void *v3;
    uint128_t v4;
    struct s_1454c55a0_0 *v5;
    uint64_t v6, v7, v9, v10;
    uint32_t v8, v12, v13;
    struct s_14244c410_33 *v11;
    struct s_14244c340_0 *v14;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[16];
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_14244c410_32 *)sub_14244c5b0(a1->f0x14_32, a1->f0x18_64, *(uint64_u *)a2);
    if ((uint8_t)sub_14244c600(a1->f0x8_64, a2) != 0) {
        if (v1 == NULL) {
            local_38 = *(uint128_t *)(a2 + 112);
            v2 = (struct s_14244c0f0_0 *)sub_14244c6c0(a1->f0x14_32, a1->f0x18_64, &local_38, 0);
            if (v2 == NULL) {
                sub_1454d3f70(local_48);
                sub_14244c7c0(a1, *(uint64_u *)a2);
                return;
            }
            sub_14244c0f0(v2, *(uint64_u *)a2); return;
        }
        v3 = (void *)v1 + 32;
        v4 = *(uint128_t *)v3;
        v5 = (struct s_1454c55a0_0 *)v1->f0x30_64;
        local_68 = *(uint128_t *)(a2 + 112);
        local_58 = v4;
        v6 = sub_14555db10(&local_58, v5, &local_68);
        v7 = *(uint64_u *)a2;
        if (__builtin_expect(!!((uint8_t)v6 != 0), 0)) {
            sub_14244c250(v1, v7); return;
        }
        v8 = v1->f0x0_32;
        v9 = (uint64_t)v8 & 0x1ffff;
        if (v9 == 0x1ffff) {
            v10 = 0;
        } else {
            v11 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3));
            if (v11 == NULL) {
                v10 = 0;
            } else {
                v12 = v11->f0x30_32;
                v13 = *(uint32_u *)(v11->f0x28_64 + (v9 << 2));
                v10 = (((v8 >> 22) ^ ((v13 >> 17) & 0x3ff)) | ((v13 & v12) ^ v12)) == 0 ? v11->f0x8_32 * (uint32_t)v9 + v11->f0x0_64 : 0;
            }
        }
        if (v10 != v7) {
            return;
        }
        local_28 = *(uint128_t *)v3;
        v14 = (struct s_14244c340_0 *)sub_14244c6c0(a1->f0x14_32, a1->f0x18_64, &local_28, v1);
        if (v14 == NULL) {
            return;
        }
        sub_14244c340(v14, v1); return;
    }
    if (v1 == NULL) {
        return;
    }
    v7 = *(uint64_u *)a2;
    sub_14244c250(v1, v7); return;
}

void *sub_14244c5b0(uint32_t a1, struct s_14244c5b0_1 *a2, uint64_t a3)
{
    uint64_t v1;

    if (a1 != 0) {
        v1 = (uint64_t)a1 << 6;
        do {
            if ((uint8_t)sub_1455ac0c0(a2->f0xc_32, a2->f0x10_64, a3) != 0) {
                return (void *)a2;
            }
            a2 = (void *)a2 + 64;
            v1 = v1 - 64;
        } while (v1 != 0);
    }
    a2 = NULL;
    return (void *)a2;
}

int8_t sub_14244c600(struct s_1451d3ae0_0 *a1, void *a2)
{
    uint128_t v1;
    uint32_t v2;
    uint64_t v3;
    void *v4, *v5;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[12];

    if (a1 == NULL) {
        return 0;
    }
    v1 = *(uint128_t *)(a2 + 128);
    local_88 = *(uint128_t *)(a2 + 112);
    local_78 = v1;
    if ((uint8_t)sub_145457660(a1, &local_78, &local_88) == 0) {
        return 0;
    }
    *(uint64_u *)local_68 = 0;
    *(uint32_u *)&local_68[8] = 0;
    sub_1451d3ae0(a1, local_68);
    v2 = *(uint32_u *)&local_68[8];
    if (v2 == 0) {
        v3 = v2;
        return 1;
    }
    v4 = *(ptr_u *)local_68;
    v5 = v4 + ((uint64_t)v2 << 1);
    v3 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    for (;;) {
        if (__builtin_expect(!!(((uint8_t)v3 & 1) == 0), 0)) {
            v4 = v4 + 2;
            if (v4 == v5) {
                return 0;
            }
            v3 = 0;
        } else {
            v3 = sub_14244c830(*(uint8_t *)v4, a2, *(uint8_t *)(v4 + 1) != 0);
            v4 = v4 + 2;
            if (v4 == v5) {
                if ((uint8_t)v3 != 0) break;
                return 0;
            }
        }
    }
    return 1;
}

void *sub_14244c6c0(uint32_t a1, struct s_14244c6c0_1 *a2, void *a3, void *a4)
{
    void *v1;
    float v2, v10;
    uint64_t v3;
    uint128_t v4, v5, v7, v8, v9;
    struct s_1454c55a0_0 *v6;
    uint128_t local_98;
    uint128_t local_88;

    if (a1 == 0) {
        v1 = NULL;
    } else {
        v2 = 100000000.0f;
        v3 = (uint64_t)a1 << 6;
        v1 = NULL;
        do {
            if (a2 == a4) goto continue_b7;
            v4 = *(uint128_t *)((void *)a2 + 32);
            v5 = *(uint128_t *)a3;
            v6 = (struct s_1454c55a0_0 *)a2->f0x30_64;
            local_98 = v5;
            local_88 = v4;
            if ((uint8_t)sub_1454c5550(&local_88, v6, &local_98) == 0) goto continue_b7;
            if ((uint8_t)sub_140688e20(a2->f0xc_32) != 0) goto continue_b7;
            v7 = v_fsub32x4(v5, v4);
            v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
            if (v2 > v10) {
                v2 = v10;
                v1 = (void *)a2;
            }
        continue_b7:
            a2 = (void *)a2 + 64;
            v3 = v3 - 64;
        } while (v3 != 0);
    }
    return v1;
}

void sub_14244c7c0(struct s_14244c7c0_0 *a1, struct s_14244c0f0_1 *a2)
{
    uint32_t v1;
    void *v2, *v3;

    v1 = a1->f0x14_32;
    if (v1 == a1->f0x10_32) {
        return;
    }
    v2 = (void *)a1->f0x18_64;
    a1->f0x14_32 = v1 + 1;
    v3 = v2 + ((uint64_t)v1 << 6);
    if (v2 != NULL) {
        *(uint32_u *)v3 = 0x1ffff;
        *(uint128_u *)(v3 + 8) = 0;
        sub_140e12d00(v3, 0);
    }
    sub_140e12d00(v3, a1);
    sub_14244c0f0(v3, a2); return;
}

int8_t sub_14244c830(uint32_t a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2;

    if (a1 <= 28) {
        v1 = *(uint64_u *)(g_14759fc30 + ((uint64_t)a1 << 3));
        if (v1 != 0) {
            v2 = ((fn_t)v1)(a2, a2, a3, g_14759fc30);
            return (uint8_t)v2 ^ (uint8_t)a3 ^ 1;
        }
    }
    return 0;
}

int32_t sub_14244c870(uint32_t a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2, v3;
    void *v4;

    if (a1 == 0) {
        v1 = 0;
    } else {
        v2 = ((uint64_t)a1 << 6) - 64;
        v3 = 0;
        for (;;) {
            v4 = a2 + v3;
            v1 = sub_141818850(*(uint32_u *)(v4 + 12), *(uint64_u *)(v4 + 16), a3);
            if ((uint8_t)v1 != 0) {
                return v1;
            }
            if (v2 != v3) {
                v3 = v3 + 64;
            } else {
                break;
            }
        }
    }
    return v1;
}

struct s_14244c8c0_0 *sub_14244c8c0(struct s_14244c8c0_0 *a1, struct s_14244c8c0_1 *a2)
{
    struct s_14244c8c0_32 *v1;
    uint128_t local_38;
    uint128_t local_28;

    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0xee717723;
    *(v256_u *)((void *)a1 + 52) = v256(0, 0, 0, 0);
    *(v256_u *)&a1->f0x14_32 = v256(0, 0, 0, 0);
    *(v256_u *)&a1->f0x48_64 = v256(0, 0, 0, 0);
    if (a2->f0x30_8 == 3) {
        a1->f0x8_64 = (uint64_t)a2;
        v1 = (struct s_14244c8c0_32 *)sub_144d9f7c0(a2->f0x9c_32);
        a1->f0x60_64 = (uint64_t)v1;
        if (v1 != NULL) {
            a1->f0x10_32 = (uint32_t)sub_144f14a50(v1, v1->f0x14a0_32);
        }
        a1->f0x18_64 = sub_144fa1860(a2->f0x9c_32);
        a1->f0x20_64 = sub_144dd7540(a2->f0x9c_32);
        a1->f0x28_64 = sub_144fe0500(a2->f0x9c_32);
        a1->f0x30_64 = sub_144fab120(a2->f0x9c_32);
        a1->f0x38_64 = sub_144ef6110(a2->f0x9c_32);
        a1->f0x40_64 = sub_144e63d10(a2->f0x9c_32);
        a1->f0x48_64 = sub_144dd1230(a2->f0x9c_32);
        a1->f0x50_64 = sub_144da10f0(a2->f0x9c_32);
        a1->f0x58_64 = sub_144e23bb0(a2->f0x9c_32);
        a1->f0x14_32 = (uint32_t)sub_1451dbca0(a2->f0x9c_32);
        local_28 = *(uint128_t *)((void *)a2 + 112);
        sub_144dc3790(&local_28, &local_38);
        *(uint128_t *)((void *)a1 + 112) = local_38;
        sub_1454d3f70(&local_38);
        *(uint128_t *)((void *)a1 + 128) = local_38;
    }
    return a1;
}

int32_t sub_14244ca10(int32_t a1)
{
    uint32_t v1, v3, v6;
    int32_t v2, v4, v7, v8, v11, v12, v13, v14, v16, v17, v19, v21, v22, v23, v25, v26, v30;
    bool v5;
    uint64_t v9, v10, v29;
    struct s_14244ca10_33 *v15;
    void *v18, *v27;
    struct s_14244c410_0 *v20, *v28;
    struct s_14244ca10_32 *v24;
    uint8_t local_d8[152];

    v1 = *(uint32_u *)&g_14aa56d20;
    v2 = mulhi_s32((uint32_t)v1, 0x2aaaaaab) + (uint32_t)((uint64_t)((int64_t)v1 * 715827883) >> 63);
    v3 = v1 - v2 * 6;
    v4 = *(uint32_u *)&g_14aa56d30;
    v5 = v3 > a1;
    v6 = v3 >= a1 ? a1 : v3;
    if (v4 == 0) {
        return v4;
    }
    v7 = v6 + a1 * v2;
    v8 = v2 + v7 + v5;
    if (v7 >= v8) {
        v9 = *(uint32_u *)&g_14aa56d2c;
        v10 = 0;
        v11 = *(uint32_u *)&g_14aa553c4;
        v12 = v4;
        for (;;) {
            v13 = v9 + v10;
            if (v13 >= v11) goto continue_b20;
            v14 = *(uint32_u *)(g_14aa553c8 + ((uint64_t)v13 << 2));
            if (v14 == 0x1ffff) goto continue_b20;
            v15 = *(ptr_u *)&g_14abb6918;
            v16 = v14 & 0x1ffff;
            v17 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2));
            if ((~v17 & v15->f0x30_32) != 0 || (v17 & 0x7fe0000) != (v14 & 0xfffe0000)) goto continue_b20;
            v18 = (void *)v15->f0x0_64;
            if (v18 != NULL) {
                sub_14244c8c0(local_d8, v18 + v16 * v15->f0x8_32);
                v12 = *(uint32_u *)&g_14aa56d30;
                v9 = *(uint32_u *)&g_14aa56d2c;
                v11 = *(uint32_u *)&g_14aa553c4;
            }
        continue_b20:
            v19 = (uint32_t)v10 + 1;
            if (v19 >= v12) {
                return v12;
            }
            v10 = v19;
        }
    }
    v20 = (struct s_14244c410_0 *)((uint64_t)v7 * 48 + 0x14aa56660);
    v21 = 0;
    v12 = v4;
    do {
        v22 = *(uint32_u *)&g_14aa56d2c + v21;
        if (v22 >= *(uint32_u *)&g_14aa553c4) goto continue_b11;
        v23 = *(uint32_u *)(g_14aa553c8 + ((uint64_t)v22 << 2));
        if (v23 == 0x1ffff) goto continue_b11;
        v24 = *(ptr_u *)&g_14abb6918;
        v25 = v23 & 0x1ffff;
        v26 = *(uint32_u *)(v24->f0x28_64 + ((uint64_t)v25 << 2));
        if ((~v26 & v24->f0x30_32) != 0) goto continue_b11;
        if ((v26 & 0x7fe0000) != (v23 & 0xfffe0000)) goto continue_b11;
        v27 = (void *)v24->f0x0_64;
        if (v27 == NULL) goto continue_b11;
        sub_14244c8c0(local_d8, v27 + v25 * v24->f0x8_32);
        v28 = v20;
        v29 = v7;
        do {
            sub_14244c410(v28, local_d8);
            v29 = v29 + 1;
            v28 = (void *)v28 + 48;
        } while (v29 < v8);
        v12 = *(uint32_u *)&g_14aa56d30;
    continue_b11:
        v30 = v21 + 1;
        v21 = v30;
    } while (v21 < v12);
    return v12;
}
