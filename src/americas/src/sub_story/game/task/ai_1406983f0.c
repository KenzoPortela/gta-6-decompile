#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1406983f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_14006cfb0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/audio/audio_140ae34f0.h"
#include "americas/src/sub_story/game/network/network_1411968f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1412665e0.h"
#include "americas/src/sub_story/game/task/ai_14136b2b0.h"
#include "americas/src/sub_story/game/frontend/frontend_141aad000.h"
#include "americas/src/sub_story/game/vfx/vfx_141b10810.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c14470.h"
#include "americas/src/sub_story/game/system/system_141d6e4c0.h"
#include "americas/src/sub_story/game/frontend/frontend_142dd2d60.h"
#include "americas/src/sub_story/game/task/ai_142ddbc90.h"
#include "americas/src/sub_story/game/task/ai_142de8720.h"
#include "americas/src/sub_story/game/scene/scene_142dfc200.h"
#include "americas/src/sub_story/game/peds/peds_143020a00.h"
#include "americas/src/sub_story/game/script/script_144875090.h"
#include "americas/src/sub_story/game/script/script_144875460.h"
#include "americas/src/sub_story/game/physics/physics_144db7770.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/vfx/vfx_145e741e0.h"

void sub_1406983f0(void)
{
    int32_t v1;
    uint64_t v2, v3;
    struct s_1406983f0_32 *v4;

    v1 = *(uint32_u *)&g_14ab76970;
    if (v1 != 0) {
        v2 = (int64_t)v1 << 3;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(g_14ab767f0 + v3);
            sub_1406987e0(v4);
            sub_140698450(v4->f0x20_64, v4->f0x28_16);
            sub_1406986d0(v4);
            v3 = v3 + 8;
        } while (v2 != v3);
    }
    return;
}

void sub_140698450(void *a1, uint16_t a2)
{
    uint64_t v1, v2;

    if (a2 != 0) {
        v1 = (uint32_t)a2 << 3;
        v2 = 0;
        do {
            sub_140698490(*(uint64_u *)(a1 + v2));
            v2 = v2 + 8;
        } while (v1 != v2);
    }
    return;
}

void sub_140698490(struct s_1406984a0_0 *a1)
{
    sub_1406984a0(a1); return;
}

void sub_1406984a0(struct s_1406984a0_0 *a1)
{
    if (a1->f0x190_32 == 0) {
        sub_1406984c0(a1); return;
    }
    a1->f0x1a4_32 = 0;
    return;
}

void sub_1406984c0(struct s_1406984c0_0 *a1)
{
    struct s_1406984c0_32 *v1;
    float v2, v6, v7, v8, v11, v12;
    uint128_t v3;
    uint32_t v4, v5, v9;
    uint64_t v10;

    v1 = (struct s_1406984c0_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        v2 = 5000.0f;
    } else {
        ((void (*)(FD_ANYARGS))sub_1406985e0)(v1->f0x234_32, v1->f0x294_32,   &v3);
        v2 = as_f32((uint32_t)v3) * 1000.0f;
    }
    v4 = a1->f0x194_32;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        v5 = (uint32_t)sub_144dc06c0(v4);
        if (__builtin_expect(!!(((v5 == 0) | (!f32_lessgreater(v2, 0.0f) & !f32_unordered(v2, 0.0f))) != 0), 0)) {
            v6 = 0.0f;
        } else {
            v7 = (float)(int64_t)(uint64_t)v5 / v2;
            v6 = as_f32((uint32_t)~(int32_t)-(int32_t)(v7 < 0.0f) & as_u32(f32_min_x86(1.0f, v7)));
        }
        v8 = f32_max_x86(a1->f0x1a4_f32, v6);
    } else {
        v9 = a1->f0x198_32;
        if (__builtin_expect(!!(v9 == 0), 0)) {
            a1->f0x1a4_32 = 0;
            return;
        }
        v10 = sub_144dc06c0(v9);
        if (v2 != 0.0f) {
            if ((uint32_t)v10 == 0) {
                v11 = 0.0f;
            } else {
                v12 = (float)(int64_t)(uint64_t)(uint32_t)v10 / v2;
                v11 = as_f32((uint32_t)~(int32_t)-(int32_t)(v12 < 0.0f) & as_u32(f32_min_x86(1.0f, v12)));
            }
        } else {
            v11 = 0.0f;
        }
        v8 = f32_min_x86(a1->f0x1a4_f32, 1.0f - v11);
    }
    a1->f0x1a4_f32 = v8;
    return;
}

void sub_1406985e0(float a1, uint32_t a2)
{
    if (!(a1 >= 0.0f)) {
        (void)(sub_140698610(a2) == 0);
    }
    return;
}

uint64_t sub_140698610(uint32_t a1)
{
    return sub_140698620(a1);
}

void *sub_140698620(uint32_t a1)
{
    uint32_t v1, v3, v6, v10;
    uint64_t v2, v4, v5, v9;
    uint8_t v7;
    void *v8;

    if (a1 != 0) {
        v1 = *(uint32_u *)&g_14ab76b30;
        if (v1 == 0) {
            v2 = 0;
            return (void *)(v2 == 0 ? v2 : v2 + 16);
        }
        v3 = v1 - 1;
        v4 = *(uint64_u *)&g_14ab76b38;
        v5 = v3 & a1;
        v2 = v4 + v5 * 400;
        v6 = *(uint32_u *)v2;
        v7 = v6 != 0;
        if (((v6 == a1) | (v6 == 0)) == 0) {
            v8 = (void *)(v4 + 400);
            do {
                v5 = ((uint32_t)((v5 * 400 + (uint64_t)v8 - v4) >> 4) * 0xc28f5c29) & v3;
                v9 = v5 * 400;
                v2 = v4 + v9;
                v10 = *(uint32_u *)v2;
                v7 = v10 != 0;
                if (v10 == 0) {
                    if (v7 != 0) {
                        return (void *)(v2 == 0 ? v2 : v2 + 16);
                    }
                    v2 = 0;
                    return (void *)(v2 == 0 ? v2 : v2 + 16);
                }
            } while (v10 != a1);
        }
        if (v7 != 0) {
            return (void *)(v2 == 0 ? v2 : v2 + 16);
        }
        v2 = 0;
        return (void *)(v2 == 0 ? v2 : v2 + 16);
    }
    return NULL;
}

void sub_1406986d0(struct s_1406986d0_0 *a1)
{
    uint16_t v1;
    void *v2, *v10, *v11;
    uint64_t v3, v4;
    uint32_t v5, v6, v8, v9;
    struct s_1406986d0_32 *v7;
    uint32_t local_24;

    v1 = a1->f0xb8_16;
    if (v1 != 0) {
        v2 = (void *)a1->f0xb0_64;
        v3 = (uint32_t)v1 << 3;
        v4 = 0;
        do {
            sub_140698950(*(uint64_u *)(v2 + v4));
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    v5 = a1->f0x484_32;
    if (__builtin_expect(!!(v5 == 0), 1)) {
        return;
    }
    if ((uint8_t)sub_144db7770(v5) == 0) {
        return;
    }
    if ((uint8_t)sub_140ae4010((uint16_t)a1->f0x214_32, a1->f0x48d_8) == 0) {
        a1->f0x484_64 = 0x1ffff00000000;
        return;
    }
    v6 = a1->f0x488_32;
    if (v6 != 0x1ffff) {
        v7 = *(ptr_u *)&g_14abb6918;
        v8 = v6 & 0x1ffff;
        v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
        if ((~v9 & v7->f0x30_32) == 0) {
            if ((v9 & 0x7fe0000) == (v6 & 0xfffe0000)) {
                v10 = (void *)v7->f0x0_64;
                v11 = v10 + v8 * v7->f0x8_32;
                sub_142ddbc90(a1, v11);
                if (v10 == NULL) {
                    a1->f0x484_64 = 0x1ffff00000000;
                    return;
                }
                sub_140ae4080(a1->f0x294_32, a1->f0x2b8_32, &local_24);
                if (local_24 == 0) {
                    a1->f0x484_64 = 0x1ffff00000000;
                    return;
                }
                sub_142ddbf40(a1, v11);
                a1->f0x484_64 = 0x1ffff00000000;
                return;
            }
        }
    }
    sub_142ddbc90(a1, 0);
    a1->f0x484_64 = 0x1ffff00000000;
    return;
}

void sub_1406987e0(struct s_1406987e0_0 *a1)
{
    struct s_1406987e0_32 *v1, *v2;
    struct s_143023820_0 *v3;
    struct s_141c14470_0 *v4;
    struct s_141c14470_0 *v5;
    uint32_t local_14;

    v1 = (struct s_1406987e0_32 *)a1->f0x168_64;
    if (v1 != NULL) {
        if (v1->f0x14_8 == 1) {
            sub_142de8720(v1);
            v2 = (struct s_1406987e0_32 *)a1->f0x168_64;
            if (v2->f0x0_f32 >= v2->f0x8_f32) {
                v3 = (struct s_143023820_0 *)sub_141aad000(a1);
                if (v3 != NULL) {
                    sub_143023820(v3);
                }
                sub_140ae4080(a1->f0x294_32, a1->f0x2b8_32, &local_14);
                if (local_14 != 0) {
                    sub_142dfdce0(a1);
                }
                *(uint8_t *)(a1->f0x168_64 + 20) = 0;
            }
        }
    }
    if (a1->f0x3a4_8 == 1) {
        sub_142de8720((void *)a1 + 912);
        if (a1->f0x390_f32 >= a1->f0x398_f32) {
            v4 = (struct s_141c14470_0 *)sub_141aad000(a1);
            if (v4 != NULL) {
                sub_141c14470(v4, (__clobbered_rdx & 0xffffffffffffff00) | 1, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1);
            }
            a1->f0x3a4_8 = 0;
        }
    }
    if (a1->f0x3bc_8 == 1) {
        sub_142de8720((void *)a1 + 936);
        if (a1->f0x3a8_f32 >= a1->f0x3b0_f32) {
            v5 = (struct s_141c14470_0 *)sub_141aad000(a1);
            if (v5 != NULL) {
                sub_141c14470(v5, (__clobbered_rdx & 0xffffffffffffff00) | 1, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1);
            }
            a1->f0x3bc_8 = 0;
        }
    }
    if ((uint8_t)sub_140083270(a1->f0x18c_32) == 0) {
        return;
    }
    if ((uint8_t)sub_1411968f0(a1->f0xf0_64, a1->f0xf8_16, 1) == 0) {
        if (a1->f0x18c_32 != 4) {
            return;
        }
        if ((uint8_t)sub_14136b2b0(a1) == 0) {
            return;
        }
    }
    sub_141d6e4c0(a1, 6); return;
}

void sub_140698950(struct s_140698950_0 *a1)
{
    void *v1;
    uint32_t v2, v7, v8, v9, v11, v12, v16, v19, v20, v23;
    struct s_14006cfb0_0 *v3;
    struct s_140698950_32 *v4;
    struct s_140698950_33 *v5;
    bool v6;
    float v10, v13, v21;
    uint64_t v14, v17;
    uint8_t v15;
    struct s_145e741e0_3 *v18;
    struct s_145e741e0_3 *v22;
    uint32_t local_70;
    uint32_t local_6c;
    uint8_t local_68[16];
    uint8_t local_58[16];

    if (__builtin_expect(!!(a1->f0xf8_32 == 1), 0)) {
        if ((uint8_t)sub_142dd7c90(a1) != 0) {
            sub_142dd7950(a1, 0);
        }
    }
    v1 = (void *)sub_1400bf810(a1->f0xa8_64, 0, 0);
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 17))(v1, 0x7f002c1f)   != 0) {
            if (VCALL(a1, 71)(a1)   == 0) {
                return;
            }
        }
    }
    v2 = a1->f0xf8_32;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        if (a1->f0xe0_32 == 0) {
            return;
        }
        a1->f0xe0_32 = 0;
        if (a1->f0xe8_32 == 2) {
            sub_142dd7cf0(a1);
        }
        sub_144875460(a1->f0x58_32);
        v3 = (struct s_14006cfb0_0 *)VCALL(a1, 71)(a1);
        if (v3 == NULL) {
            return;
        }
        sub_141b10810(a1, v3, a1->f0xf8_32); return;
    }
    if (v2 != 1) {
        if (v2 != 2) {
            return;
        }
        if (a1->f0xe0_32 == 0) {
            return;
        }
        a1->f0xe0_32 = 0;
        sub_144875460(a1->f0x58_32); return;
    }
    if (a1->f0xe0_32 == 0) {
        return;
    }
    v4 = (struct s_140698950_32 *)sub_142dd7f00(a1);
    v5 = (struct s_140698950_33 *)a1->f0x10_64;
    v6 = v5 == NULL;
    if (v6) {
        v7 = 1;
    } else {
        if (__builtin_expect(!!((v5->f0x222_8 & 2) != 0), 0)) {
            v8 = a1->f0xec_32;
            if (v8 != 0) {
                v9 = v8;
                v10 = (float)(int64_t)(uint64_t)v9;
                goto L_b24;
            }
            v10 = as_f32(v4->f0x4_32);
            goto L_b24;
        }
        v7 = v5->f0x18c_32;
    }
    v11 = a1->f0xec_32;
    if (v11 == 0) {
        if (v7 - 4 > 2) {
            v10 = as_f32(v4->f0x4_32);
        } else {
            v10 = as_f32(v4->f0x8_32);
        }
    } else {
        v12 = v11;
        v10 = (float)(int64_t)(uint64_t)v12;
    }
L_b24:
    v13 = v4->f0xc_f32;
    v14 = sub_144dc06c0(a1->f0xe4_32);
    if (__builtin_expect(!!(v6), 1)) {
        v15 = 1;
    } else {
        v15 = (v5->f0x221_8 & 4) == 0;
    }
    v16 = a1->f0xe8_32;
    if (v16 == 0) {
        if ((v15 & !(v10 > 0.0f)) != 0) {
            return;
        }
        v17 = VCALL(a1, 71)(a1, v16);
        if (v17 != 0) {
            sub_141b10810(a1, v17, a1->f0xf8_32);
        }
        sub_142dd8080(a1);
        VCALL(a1, 15)(a1, local_58);
        v18 = (struct s_145e741e0_3 *)VCALL(a1, 71)(a1);
        sub_142dd8550(a1->f0x18_64, &local_6c);
        v19 = local_6c;
        sub_142dd8590(a1->f0x10_64, a1->f0x18_64, &local_70);
        sub_144875090(a1->f0x58_32, local_70, v19, v18, local_58, 0);
        v20 = 1;
    } else {
        v21 = (float)(int64_t)(uint64_t)(uint32_t)v14 * 0.001f;
        if (!(v16 == 2)) {
            if (v16 != 1) {
                return;
            }
            if ((v15 & (v21 > v10)) == 0) {
                return;
            }
            if (!(v13 > 0.0f)) {
                sub_144875460(a1->f0x58_32);
                v20 = 3;
            } else {
                VCALL(a1, 15)(a1, local_68);
                v22 = (struct s_145e741e0_3 *)VCALL(a1, 71)(a1);
                sub_142dd85e0(a1->f0x18_64, &local_6c);
                v23 = local_6c;
                sub_142dd8590(a1->f0x10_64, a1->f0x18_64, &local_70);
                sub_144875090(a1->f0x58_32, local_70, v23, v22, local_68, 0);
                v20 = 2;
            }
        } else {
            if (!(v21 > v13)) {
                return;
            }
            sub_142dd7cf0(a1);
            sub_144875460(a1->f0x58_32);
            v20 = 3;
        }
    }
    a1->f0xe8_32 = v20;
    a1->f0xe4_32 = *(uint32_u *)&g_14abbef40;
    return;
}
