#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d38580.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_140114490.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413214e0.h"
#include "americas/src/sub_story/game/physics/physics_14139f6b0.h"
#include "americas/src/sub_story/game/peds/peds_1416fb7d0.h"
#include "americas/src/sub_story/game/network/network_141926880.h"
#include "americas/src/sub_story/game/task/ai_142d2b080.h"
#include "americas/src/sub_story/game/scene/scene_142d340f0.h"
#include "americas/src/sub_story/game/task/ai_142d38520.h"
#include "americas/src/sub_story/game/task/ai_1434f2de0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145203960.h"
#include "americas/src/sub_story/game/physics/physics_145453850.h"
#include "americas/src/sub_story/game/task/ai_1456b8b70.h"
#include "americas/src/sub_story/game/frontend/frontend_145800c80.h"

struct class_146414ec0 *class_146373730::vf11(void *a2, struct s_140004ce0_1 *a3)
{
    struct s_142d38580_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v12, v13, v14, v15, v18, v23, v24;
    bool v6, v16;
    uint32_t v7, v17;
    void *v9, *v19, *v20, *v22, *v25;
    struct class_146414ec0 *v10;
    struct s_142d38580_33 *v11;
    uint16_t v21;
    struct s_1450cb0e0_0 *v26;
    struct s_1450cb0e0_0 *v27;
    struct s_1450cb0e0_0 *v28;
    uint128_t local_4d8;
    uint8_t local_4c8[16];
    uint64_t local_4b8;
    uint64_t local_108;
    uint8_t local_100[36];

    local_4d8 = *(uint128_t *)&g_14a954e40;
    if (this->f0x29_8 == 1) {
        local_4d8 = *(uint128_u *)&g_14a954e50;
    }
    this->sub_142d38950(local_4c8, a2, ((void *)(a3->f0x0_64)), a3->f0x8_32);
    ((struct class_1466e1680 *)((struct class_1466e1680 *)&local_4b8))->ctor(((struct s_140007b80_0 *)(&local_4d8)), local_4c8);
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    *(uint32_u *)&local_100[32] = *(uint32_u *)&local_100[32] | 0x800002;
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_146414ec0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_146414ec0 *)(v10))->ctor_21(((struct s_145800d60_1 *)(&local_4b8)));
            if (this->f0x2a_8 == 1) {
                v11 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v12 = v11->f0x20_64;
                for (;;) {
                    if ((uint32_t)v12 == 0x1fffe) break;
                    v13 = (uint64_t)(uint32_t)v12 << 2;
                    v14 = (*(uint32_u *)(v11->f0x28_64 + v13) & 0x1ffff) | (v12 & 0xffffffff00000000);
                    v15 = atomic_cas64((uint64_t)&v11->f0x20_64, v12, v14);
                    v16 = v12 == v15;
                    if (v12 == v15) {
                        v17 = atomic_add32((uint64_t)&v11->f0x10_32, 1);
                        v18 = v11->f0x28_64 + v13;
                        *(uint32_u *)v18 = *(uint32_u *)v18 | v11->f0x30_32;
                        v19 = (void *)v11->f0x0_64;
                        if (v19 == NULL) break;
                        v20 = ((char *)(v19)) + v11->f0x8_32 * (uint32_t)v12;
                        if (v11->f0x18_64 != 0) {
                            sub_14004c030(v11, v20);
                        }
                        ((struct class_14665b220 *)((struct class_14665b220 *)v20))->ctor(2.0f, 1);
                        sub_1434f2de0(v10, ((struct class_1463ca1c0 *)(v20)));
                        goto L_b12;
                    }
                    v12 = v16 ? v12 : v15;
                }
                __trap("bp");
            }
        L_b12:
            local_4b8 = (uint64_t)&g_1466e1680;
            v21 = *(uint16_u *)&local_100[18];
            if (v21 != 0) {
                v22 = *(ptr_u *)&local_100[8];
                v23 = (uint32_t)v21 << 3;
                v24 = 0;
                do {
                    v25 = ((char *)(v22)) + v24;
                    v26 = ((struct s_1400016d0_33 *)(*(ptr_u *)v25));
                    if (v26 != NULL) {
                        sub_1450cb0e0(v26, v25);
                    }
                    v24 = v24 + 8;
                    *(uint64_u *)v25 = 0;
                } while (v23 != v24);
                if (v22 != NULL) {
                    sub_144d9c130(((uint64_t)(v22)));
                }
            }
            v27 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_100));
            if (v27 != NULL) {
                sub_1450cb0e0(v27, local_100);
            }
            *(uint64_u *)local_100 = 0;
            v28 = (struct s_1450cb0e0_0 *)local_108;
            if (v28 != NULL) {
                sub_1450cb0e0(v28, &local_108);
            }
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int8_t sub_142d387d0(uint64_t a1, struct s_142d387d0_1 *a2)
{
    struct s_142d387d0_32 *v1;
    uint8_t v2;
    uint64_t v3;

    v1 = (struct s_142d387d0_32 *)sub_144da10f0(a2->f0x9c_32);
    if (v1 == NULL) {
        v2 = 1;
    } else {
        v3 = ((uint64_t)(sub_145203960(((void *)(v1->f0x650_64)), ((void *)(v1->f0x660_64)), 264, 1)));
        v2 = v3 == 0;
    }
    return v2;
}

int8_t class_146373730::vf38(void *a2, struct s_140004ce0_1 *a3)
{
    void *v1, *v3;
    float v2;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    local_38 = *(uint128_t *)(((char *)(a2)) + 112);
    sub_144dc3790(&local_38, &local_48);
    this->sub_142d38950(&local_58, a2, ((void *)(a3->f0x0_64)), a3->f0x8_32);
    v1 = (void *)sub_140504440(((void *)(a3->f0x0_64)), a3->f0x8_32, 0xe824ed11);
    if (v1 == NULL) {
        v2 = as_f32(((uint32_t (*)(FD_ANYARGS))this->vt->vf25)(this));
    } else {
        v3 = *(ptr_u *)v1;
        v2 = f32_max_x86(1.0f, as_f32(((uint32_t (*)(FD_ANYARGS))VTCALL(v3, 22))(v1, v3, 0xe824ed11)) + -2.0f);
    }
    ((void * (*)(FD_ANYARGS))sub_142d2d040)(a3->f0x0_64, a3->f0x8_32, 0x7bd4c884,   &v4);
    v5 = local_58;
    v6 = local_48;
    v7 = (uint128_t)as_u32(v2 * v2);
    v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
    if (as_f32((uint32_t)v4) >= 0.0f) {
        v9 = v_fsub32x4(v5, v6);
        v10 = v_fmul32x4(v9, v9);
        v11 = (uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v8, v_shuffle32x4(v11, v11, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0 || (v12 = v_fsub32x4(v6, v5), as_f32((uint32_t)v_shuffle64x2(v12, v12, 1, 2) & 0x7fffffff) > as_f32((uint32_t)v4))) {
            return 0;
        }
    } else {
        v13 = v_fsub32x4(v6, v5);
        v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v8, v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            return 0;
        }
    }
    return 1;
}

void class_146373730::sub_142d38950(void *a2, void *a3, void *a4, uint32_t a5)
{
    uint32_t v1, v4, v5, v15, v16, v17;
    struct s_142d38950_32 *v2;
    uint128_t v3, v20, v21, v22;
    void *v6, *v9, *v18, *v19;
    uint64_t v7, v8, v11, v13, v14;
    struct s_142d38950_33 *v10;
    struct s_142d38950_34 *v12;
    uint8_t local_88[32];
    uint128_t local_68;

    v1 = a5;
    *(uint128_t *)a2 = 0;
    v2 = (struct s_142d38950_32 *)sub_142d34290(a4, v1);
    if (v2 == NULL) {
        v3 = 0;
        v4 = 0;
    } else {
        v5 = v2->f0x1c_32;
        *(ptr_u *)&local_88[24] = a2;
        if (v5 == 0) {
            v3 = 0;
            v4 = 0;
        } else {
            v6 = (void *)v2->f0x20_64;
            v7 = (uint64_t)v5 << 3;
            v8 = 0;
            v3 = 0;
            v4 = 0;
            do {
                v9 = *(ptr_u *)(((char *)(v6)) + v8);
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 1))(v9, 0xee15315d)   == 0) goto continue_b6;
                if (VCALL(v9, 7)(v9)   != (uint64_t)a3) {
                    VCALL(v9, 5)(v9, local_88);
                    v3 = v_fadd32x4(v3, *(uint128_u *)local_88);
                    v4 = v4 + 1;
                }
            continue_b6:
                v8 = v8 + 8;
            } while (v7 != v8);
        }
        a2 = *(ptr_u *)&local_88[24];
        *(uint128_t *)a2 = v3;
    }
    if (this->f0x28_8 == 1) {
        v10 = (struct s_142d38950_33 *)sub_145453850(a3);
        if (v10 != NULL && v10->f0x1d8_8 == 0) {
            v11 = v10->f0x28_16;
            v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v13 = 0;
            v14 = 16;
            do {
                if (v13 >= v11) goto continue_b22;
                v15 = *(uint32_u *)(v10->f0x20_64 + v14);
                if (v15 == 0x1ffff) goto continue_b22;
                v16 = v15 & 0x1ffff;
                v17 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v16 << 2));
                if ((~v17 & v12->f0x30_32) != 0 || (v17 & 0x7fe0000) != (v15 & 0xfffe0000)) goto continue_b22;
                v18 = (void *)v12->f0x0_64;
                if (v18 == NULL) goto continue_b22;
                v19 = ((char *)(v18)) + v16 * v12->f0x8_32;
                if (v19 != a3) {
                    local_68 = *(uint128_t *)(((char *)(v19)) + 112);
                    sub_144dc3790(&local_68, local_88);
                    v3 = v_fadd32x4(v3, *(uint128_u *)local_88);
                    *(uint128_t *)a2 = v3;
                    v4 = v4 + 1;
                }
            continue_b22:
                v13 = v13 + 1;
                v14 = v14 + 24;
            } while (v14 != 208);
        }
    }
    if (v4 != 0) {
        v20 = (uint128_t)as_u32((float)(int64_t)(uint64_t)v4);
        v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
        v22 = rcpps(v21);
        *(uint128_t *)a2 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v22, v21, u128(0xbf800000bf800000, 0xbf800000bf800000))), v22, v22), v3);
    }
    return;
}
