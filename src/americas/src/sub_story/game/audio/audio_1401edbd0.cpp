#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/audio/audio_140080400.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/physics/physics_14010fb80.h"
#include "americas/src/sub_story/game/audio/audio_14011c6a0.h"
#include "americas/src/sub_story/game/task/ai_14011ca30.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/audio/audio_140178180.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/physics/physics_1401d85a0.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14082e1f0.h"
#include "americas/src/sub_story/game/physics/physics_14082e230.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/task/ai_1408afd00.h"
#include "americas/src/sub_story/game/scene/scene_141551060.h"
#include "americas/src/sub_story/game/stats/stats_1426a4a20.h"
#include "americas/src/sub_story/game/task/ai_142d09b70.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144ed0b20.h"
#include "americas/src/sub_story/game/scene/scene_144eda060.h"
#include "americas/src/sub_story/game/peds/peds_144edcc30.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6100.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f98320.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"
#include "americas/src/sub_story/game/network/network_145097580.h"
#include "americas/src/sub_story/game/peds/peds_1450add80.h"
#include "americas/src/sub_story/game/peds/peds_1450ade90.h"
#include "americas/src/sub_story/game/task/ai_1450adee0.h"
#include "americas/src/sub_story/game/peds/peds_1450af310.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/task/ai_145238ab0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/scene/scene_14534bdb0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_1401edbd0(struct s_1401edbd0_0 *a1, struct s_1401edc10_1 *a2)
{
    uint32_t v1;

    v1 = a1->f0x378_32;
    if (((uint8_t)v1 & 2) != 0) {
        sub_1401edc10(((struct s_1401edd60_0 *)(a1)), a2);
        sub_1450adee0(((struct s_1450adee0_0 *)(a1)), a2);
        sub_1401ede10(a2);
    }
    return (v1 & 2) >> 1;
}

void sub_1401edc10(struct s_1401edd60_0 *a1, struct s_1401edc10_1 *a2)
{
    if ((uint8_t)sub_144f987b0(a2->f0x9c_32) == 0) {
        return;
    }
    sub_1401edf00(a1, a2);
    sub_1401edc50(a1, a2); return;
}

void sub_1401edc50(struct s_1401edd60_0 *a1, struct s_1401edc50_1 *a2)
{
    uint32_t v1;
    struct s_1408b0940_1 *v2;

    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_144eda060(v1) != 0) {
        v2 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            if ((uint8_t)sub_1401edcb0(a1, a2, v2) != 0) {
                sub_1401eea50(a1, v1, v2); return;
            }
        }
    }
    return;
}

int8_t sub_1401edcb0(struct s_1401edd60_0 *a1, void *a2, void *a3)
{
    uint64_t v1;
    float v2;
    uint128_t v3, v4, v5, v6;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if (a2 != a3) {
        v1 = sub_1401edd60(a1, a3);
        if (__builtin_expect(!!((uint8_t)v1 == 0), 0)) {
            v2 = *(float_u *)&g_1477af064;
            local_58 = *(uint128_t *)(((char *)(a3)) + 112);
            v3 = (uint128_t)as_u32(v2 * v2);
            sub_144dc3790(&local_58, &local_38);
            local_68 = *(uint128_t *)(((char *)(a2)) + 112);
            sub_144dc3790(&local_68, &local_48);
            v4 = v_fsub32x4(local_48, local_38);
            v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
            v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            return (v_fcmp_uge32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
        }
    }
    return 0;
}

int8_t sub_1401edd60(struct s_1401edd60_0 *a1, void *a2)
{
    struct s_14534beb0_0 *v1;
    uint64_t v2, v4, v6, v8;
    struct s_14534beb0_0 *v3;
    struct s_14534beb0_0 *v5;
    struct s_14534beb0_0 *v7;

    v1 = (struct s_14534beb0_0 *)a1->f0x190_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = ((uint64_t)(sub_1401eddf0(v1)));
        if (__builtin_expect(!!(v2 == (uint64_t)a2), 1)) {
            return 1;
        }
    }
    v3 = (struct s_14534beb0_0 *)a1->f0x1a8_64;
    if (v3 != NULL) {
        v4 = ((uint64_t)(sub_1401eddf0(v3)));
        if (v4 == (uint64_t)a2) {
            return 1;
        }
    }
    v5 = (struct s_14534beb0_0 *)a1->f0x1c0_64;
    if (v5 != NULL) {
        v6 = ((uint64_t)(sub_1401eddf0(v5)));
        if (v6 == (uint64_t)a2) {
            return 1;
        }
    }
    v7 = (struct s_14534beb0_0 *)a1->f0x1d8_64;
    if (__builtin_expect(!!(v7 != NULL), 0)) {
        v8 = ((uint64_t)(sub_1401eddf0(v7)));
        if (__builtin_expect(!!(v8 == (uint64_t)a2), 1)) {
            return 1;
        }
    }
    return 0;
}

void *sub_1401eddf0(struct s_14534beb0_0 *a1)
{
    struct s_1401eddf0_32 *v1;

    v1 = (struct s_1401eddf0_32 *)sub_14534beb0(a1);
    if (__builtin_expect(!!(v1 == NULL || v1->f0x30_8 != 3), 0)) {
        v1 = NULL;
    }
    return (void *)v1;
}

void sub_1401ede10(struct s_1401ede10_0 *a1)
{
    uint32_t v1;
    struct s_1450af310_0 *v2;
    uint64_t v3;
    struct s_14004d4a0_0 *v4;
    struct s_1450cb0e0_0 *v5;
    uint8_t local_149;
    uint64_t local_148;
    uint64_t local_48;

    v1 = a1->f0x9c_32;
    v2 = (struct s_1450af310_0 *)sub_144fdf400(v1);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return;
    }
    if (sub_144da6540(v1) == 0) {
        return;
    }
    if ((uint8_t)sub_1450af310(v2, 487, 0) == 0) {
        return;
    }
    v3 = sub_144e6ea40(v1);
    if (v3 == 0) {
        return;
    }
    v4 = (struct s_14004d4a0_0 *)sub_144e6e9f0(((void *)(v3)));
    local_149 = 0;
    sub_14004d4a0(v4, 0xa405105a, &local_149);
    if (local_149 == 1) {
        ((struct class_146278470 *)((struct class_146278470 *)&local_148))->ctor(a1);
        sub_14082e1f0(((struct class_14626cb90 *)(&local_148)), -1.0f);
        sub_14082e8f0(a1, &local_148);
        local_148 = (uint64_t)&g_1467149b0;
        v5 = (struct s_1450cb0e0_0 *)local_48;
        if (v5 != NULL) {
            sub_1450cb0e0(v5, &local_48);
        }
        local_48 = 0;
        ((struct class_146209880 *)((struct class_146209880 *)&local_148))->dtor();
    }
    return;
}

void sub_1401edf00(struct s_1401edf00_0 *a1, struct s_1401ee510_1 *a2)
{
    struct s_1401ee370_0 *v1, *v2;
    struct s_1401edf00_32 *v3;
    uint32_t v4, v5, v6, v8, v10, v16, v17, v18, v20, v22, v28, v29, v30, v32, v34, v40, v41, v42, v44,
        v46;
    uint64_t v7, v9, v11, v19, v21, v23, v31, v33, v35, v43, v45, v47;
    bool v12, v24, v36, v48;
    struct s_1401ee370_0 *v13, *v14;
    struct s_1401edf00_33 *v15;
    struct s_1401ee370_0 *v25, *v26;
    struct s_1401edf00_34 *v27;
    struct s_1401ee370_0 *v37, *v38;
    struct s_1401edf00_35 *v39;

    v1 = (struct s_1401ee370_0 *)a1->f0x190_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_1401ee370(v1) != 0) {
            if ((uint8_t)sub_1401ee410(a2, ((struct s_14011c6a0_32 *)(a1->f0x190_64))) != 0) {
                v2 = (struct s_1401ee370_0 *)a1->f0x190_64;
                if (v2 != NULL) {
                    sub_14048aae0(v2);
                    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a02df88));
                    v4 = ((uint64_t)v2 - v3->f0x0_64) / v3->f0x8_32;
                    v5 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
                    v6 = v5 < 0xfffe0000 ? v5 + 0x20000 : (v4 & 0x1ffff) | 0x20000;
                    v7 = v3->f0x20_64;
                    v8 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
                    v9 = v6 & 0x1ffff;
                    v10 = v6 & 0xfffe0000;
                    for (;;) {
                        *(uint32_u *)(v3->f0x28_64 + (v9 << 2)) = ((uint32_t)v7 & 0x1ffff) | v10;
                        v11 = atomic_cas64((uint64_t)&v3->f0x20_64, v7, ((v7 & 0xffffffff00000000) + 0x100000000) | v9);
                        v12 = v7 == v11;
                        if (v7 != v11) {
                            v7 = v12 ? v7 : v11;
                        } else {
                            break;
                        }
                    }
                    if (__builtin_expect(!!(v3->f0x18_64 != 0), 0)) {
                        sub_140189080(v3, v2);
                    }
                }
                a1->f0x1a0_64 = 0;
                *(uint128_t *)&a1->f0x190_64 = 0;
            }
        }
    }
    v13 = (struct s_1401ee370_0 *)a1->f0x1a8_64;
    if (v13 != NULL) {
        if ((uint8_t)sub_1401ee370(v13) != 0) {
            if ((uint8_t)sub_1401ee410(a2, ((struct s_14011c6a0_32 *)(a1->f0x1a8_64))) != 0) {
                v14 = (struct s_1401ee370_0 *)a1->f0x1a8_64;
                if (v14 != NULL) {
                    sub_14048aae0(v14);
                    v15 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a02df88));
                    v16 = ((uint64_t)v14 - v15->f0x0_64) / v15->f0x8_32;
                    v17 = (*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) & 0xfffe0000) | v16;
                    v18 = v17 < 0xfffe0000 ? v17 + 0x20000 : (v16 & 0x1ffff) | 0x20000;
                    v19 = v15->f0x20_64;
                    v20 = atomic_add32((uint64_t)&v15->f0x10_32, 0xffffffff);
                    v21 = v18 & 0x1ffff;
                    v22 = v18 & 0xfffe0000;
                    for (;;) {
                        *(uint32_u *)(v15->f0x28_64 + (v21 << 2)) = ((uint32_t)v19 & 0x1ffff) | v22;
                        v23 = atomic_cas64((uint64_t)&v15->f0x20_64, v19, ((v19 & 0xffffffff00000000) + 0x100000000) | v21);
                        v24 = v19 == v23;
                        if (v19 != v23) {
                            v19 = v24 ? v19 : v23;
                        } else {
                            break;
                        }
                    }
                    if (__builtin_expect(!!(v15->f0x18_64 != 0), 0)) {
                        sub_140189080(v15, v14);
                    }
                }
                a1->f0x1b8_64 = 0;
                *(uint128_u *)&a1->f0x1a8_64 = 0;
            }
        }
    }
    v25 = (struct s_1401ee370_0 *)a1->f0x1c0_64;
    if (v25 != NULL) {
        if ((uint8_t)sub_1401ee370(v25) != 0) {
            if ((uint8_t)sub_1401ee410(a2, ((struct s_14011c6a0_32 *)(a1->f0x1c0_64))) != 0) {
                v26 = (struct s_1401ee370_0 *)a1->f0x1c0_64;
                if (v26 != NULL) {
                    sub_14048aae0(v26);
                    v27 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a02df88));
                    v28 = ((uint64_t)v26 - v27->f0x0_64) / v27->f0x8_32;
                    v29 = (*(uint32_u *)(v27->f0x28_64 + ((uint64_t)v28 << 2)) & 0xfffe0000) | v28;
                    v30 = v29 < 0xfffe0000 ? v29 + 0x20000 : (v28 & 0x1ffff) | 0x20000;
                    v31 = v27->f0x20_64;
                    v32 = atomic_add32((uint64_t)&v27->f0x10_32, 0xffffffff);
                    v33 = v30 & 0x1ffff;
                    v34 = v30 & 0xfffe0000;
                    for (;;) {
                        *(uint32_u *)(v27->f0x28_64 + (v33 << 2)) = ((uint32_t)v31 & 0x1ffff) | v34;
                        v35 = atomic_cas64((uint64_t)&v27->f0x20_64, v31, ((v31 & 0xffffffff00000000) + 0x100000000) | v33);
                        v36 = v31 == v35;
                        if (v31 != v35) {
                            v31 = v36 ? v31 : v35;
                        } else {
                            break;
                        }
                    }
                    if (__builtin_expect(!!(v27->f0x18_64 != 0), 0)) {
                        sub_140189080(v27, v26);
                    }
                }
                a1->f0x1d0_64 = 0;
                *(uint128_t *)&a1->f0x1c0_64 = 0;
            }
        }
    }
    v37 = (struct s_1401ee370_0 *)a1->f0x1d8_64;
    if (__builtin_expect(!!(v37 == NULL), 1)) {
        return;
    }
    if ((uint8_t)sub_1401ee370(v37) == 0) {
        return;
    }
    if ((uint8_t)sub_1401ee410(a2, ((struct s_14011c6a0_32 *)(a1->f0x1d8_64))) == 0) {
        return;
    }
    v38 = (struct s_1401ee370_0 *)a1->f0x1d8_64;
    if (v38 != NULL) {
        sub_14048aae0(v38);
        v39 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a02df88));
        v40 = ((uint64_t)v38 - v39->f0x0_64) / v39->f0x8_32;
        v41 = (*(uint32_u *)(v39->f0x28_64 + ((uint64_t)v40 << 2)) & 0xfffe0000) | v40;
        v42 = v41 < 0xfffe0000 ? v41 + 0x20000 : (v40 & 0x1ffff) | 0x20000;
        v43 = v39->f0x20_64;
        v44 = atomic_add32((uint64_t)&v39->f0x10_32, 0xffffffff);
        v45 = v42 & 0x1ffff;
        v46 = v42 & 0xfffe0000;
        for (;;) {
            *(uint32_u *)(v39->f0x28_64 + (v45 << 2)) = ((uint32_t)v43 & 0x1ffff) | v46;
            v47 = atomic_cas64((uint64_t)&v39->f0x20_64, v43, ((v43 & 0xffffffff00000000) + 0x100000000) | v45);
            v48 = v43 == v47;
            if (v43 != v47) {
                v43 = v48 ? v43 : v47;
            } else {
                break;
            }
        }
        if (__builtin_expect(!!(v39->f0x18_64 != 0), 0)) {
            sub_140189080(v39, v38);
        }
    }
    a1->f0x1e8_64 = 0;
    *(uint128_u *)&a1->f0x1d8_64 = 0;
    return;
}

uint64_t sub_1401ee370(struct s_1401ee370_0 *a1)
{
    struct s_144ef3ee0_0 *v1;
    uint32_t v2, v5, v6, v7;
    uint64_t v3;
    struct s_1401ee370_32 *v4;

    v1 = (struct s_144ef3ee0_0 *)sub_144ed0b20(a1->f0xc_32);
    if (v1 != NULL) {
        return sub_144ef3ee0(v1);
    }
    if (__builtin_expect(!!((a1->f0x18_8 & 1) != 0), 0)) {
        v2 = a1->f0x14_32;
        v3 = (uint64_t)v2 & 0x1ffff;
        if (v3 != 0x1ffff) {
            v4 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
            if (v4 != NULL) {
                v5 = v4->f0x30_32;
                v6 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
                v7 = ((v2 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5);
                return ((uint64_t)v7 & 0xffffffffffffff00) | ((v4->f0x0_64 != 0) & (v7 == 0));
            }
        }
    }
    return 0;
}

int8_t sub_1401ee410(struct s_1401ee510_1 *a1, struct s_14534beb0_0 *a2)
{
    void *rax;
    uint64_t v1;
    float v2;
    uint128_t v3, v4, v5, v6;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if (a2 == NULL) {
        return 1;
    }
    rax = (void *)sub_1401eddf0(a2);
    if (rax != NULL) {
        v1 = sub_1401ee4e0(((void *)(*(uint64_u *)&g_149dc5c30)), a1, rax);
        if (__builtin_expect(!!((uint8_t)v1 == 0), 1)) {
            v2 = *(float_u *)&g_1477af068;
            local_58 = *(uint128_t *)(((char *)(rax)) + 112);
            v3 = (uint128_t)as_u32(v2 * v2);
            sub_144dc3790(&local_58, &local_38);
            local_68 = *(uint128_t *)(((char *)((void *)a1)) + 112);
            sub_144dc3790(&local_68, &local_48);
            v4 = v_fsub32x4(local_48, local_38);
            v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
            v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)), v_shuffle32x4(v3, v3, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                rax = (void *)v1;
                return 1;
            }
        }
        return 0;
    }
    return 1;
}

int32_t sub_1401ee4e0(void *a1, struct s_1401ee510_1 *a2, void *a3)
{
    struct s_1450add80_0 *v1;

    v1 = (struct s_1450add80_0 *)sub_1401ee510(a1, a2);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        return sub_1450add80(v1, a3);
    }
    return 0;
}

void *sub_1401ee510(void *a1, struct s_1401ee510_1 *a2)
{
    struct s_1401ee510_32 *v1;
    void *v2, *v3;

    sub_140004b40(((struct s_140004b40_0 *)(&g_147c30e20)));
    v1 = (struct s_1401ee510_32 *)sub_1450ade90(a2->f0x9c_32);
    if (v1 != NULL) {
        v2 = (void *)sub_1401ee700(v1->f0x8_64, ((struct s_142d0a490_32 *)(v1->f0x58_64)));
        if (v2 != NULL) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c30e20)));
            return v2;
        }
    }
    v2 = ((char *)(a1)) + 5328;
    if ((uint8_t)sub_1450add80(((struct s_142d0a490_32 *)(v2)), a2) != 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c30e20)));
        return v2;
    }
    v2 = ((char *)(a1)) + 6384;
    if ((uint8_t)sub_1450add80(((struct s_142d0a490_32 *)(v2)), a2) != 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c30e20)));
        return v2;
    }
    v2 = ((char *)(a1)) + 7440;
    if ((uint8_t)sub_1450add80(((struct s_142d0a490_32 *)(v2)), a2) != 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c30e20)));
        return v2;
    }
    v2 = ((char *)(a1)) + 8496;
    if ((uint8_t)sub_1450add80(((struct s_142d0a490_32 *)(v2)), a2) != 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c30e20)));
        return v2;
    }
    v2 = ((char *)(a1)) + 9552;
    if ((uint8_t)sub_1450add80(((struct s_142d0a490_32 *)(v2)), a2) != 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c30e20)));
        return v2;
    }
    v2 = ((char *)(a1)) + 0x2970;
    if ((uint8_t)sub_1450add80(((struct s_142d0a490_32 *)(v2)), a2) != 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c30e20)));
        return v2;
    }
    v2 = ((char *)(a1)) + 0x2d90;
    if ((uint8_t)sub_1450add80(((struct s_142d0a490_32 *)(v2)), a2) != 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c30e20)));
        return v2;
    }
    v2 = ((char *)(a1)) + 0x31b0;
    if ((uint8_t)sub_1450add80(((struct s_142d0a490_32 *)(v2)), a2) != 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c30e20)));
        return v2;
    }
    v2 = ((char *)(a1)) + 0x35d0;
    if ((uint8_t)sub_1450add80(((struct s_142d0a490_32 *)(v2)), a2) != 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c30e20)));
        return v2;
    }
    v2 = ((char *)(a1)) + 0x39f0;
    if ((uint8_t)sub_1450add80(((struct s_142d0a490_32 *)(v2)), a2) != 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c30e20)));
        return v2;
    }
    v2 = ((char *)(a1)) + 0x3e10;
    if ((uint8_t)sub_1450add80(((struct s_142d0a490_32 *)(v2)), a2) != 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c30e20)));
        return v2;
    }
    v2 = ((char *)(a1)) + 0x4230;
    if ((uint8_t)sub_1450add80(((struct s_142d0a490_32 *)(v2)), a2) != 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c30e20)));
        return v2;
    }
    v2 = ((char *)(a1)) + 0x4650;
    if ((uint8_t)sub_1450add80(((struct s_142d0a490_32 *)(v2)), a2) != 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c30e20)));
        return v2;
    }
    v2 = ((char *)(a1)) + 0x4a70;
    if ((uint8_t)sub_1450add80(((struct s_142d0a490_32 *)(v2)), a2) != 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c30e20)));
        return v2;
    }
    v2 = ((char *)(a1)) + 0x4e90;
    if ((uint8_t)sub_1450add80(((struct s_142d0a490_32 *)(v2)), a2) != 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c30e20)));
        return v2;
    }
    v3 = ((char *)(a1)) + 0x52b0;
    v2 = (uint8_t)sub_1450add80(((struct s_142d0a490_32 *)(v3)), a2) != 0 ? v3 : NULL;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147c30e20)));
    return v2;
}

uint64_t sub_1401ee700(uint64_t a1, struct s_1450add80_0 *a2)
{
    uint64_t v1;

    if (__builtin_expect(!!(a2 != NULL), 0)) {
        v1 = (uint8_t)sub_1450add80(a2, ((void *)(a1 & 0xfffffffffffffff0))) != 0 ? (uint64_t)a2 : 0;
    } else {
        v1 = 0;
    }
    return v1;
}

int32_t sub_1401ee740(uint32_t a1)
{
    struct s_1401ee740_32 *v1;

    v1 = (struct s_1401ee740_32 *)sub_144d9f7c0(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_1401ee770(v1->f0xf04_32);
}

int8_t sub_1401ee770(float a1)
{
    return a1 >= 2.001f;
}

void *sub_1401ee780(uint32_t a1)
{
    struct s_1401ee780_32 *v1;

    v1 = (struct s_1401ee780_32 *)sub_144dd7510(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if ((uint8_t)sub_1401781c0(*(uint32_u *)(v1->f0x20_64 + 1036)) != 0) {
            return (void *)v1;
        }
    }
    return NULL;
}

void *sub_1401ee7c0(uint32_t a1, uint8_t a2)
{
    struct s_1401ee7c0_32 *v1;
    uint8_t v2, v4;
    struct s_1401ee7c0_33 *v3;

    if (__builtin_expect(!!((a2 & 8) == 0), 1)) {
        return NULL;
    }
    v1 = (struct s_1401ee7c0_32 *)sub_1450021b0(a1);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = v1->f0x30_8;
    if (v2 == 4) {
        v3 = (struct s_1401ee7c0_33 *)sub_1450d94f0(v1->f0x9c_32);
        if (v3 == NULL) {
            return NULL;
        }
        v1 = (struct s_1401ee7c0_32 *)sub_1450fb340(v3->f0x50_32);
        if (v1 == NULL || v1->f0x30_8 != 2) {
            return NULL;
        }
    } else if (v2 != 2) {
        return NULL;
    }
    v4 = v1->f0xfa_8;
    if (v4 <= 11 && ((uint32_t)3711 >> ((uint32_t)v4 & 0x1f)) & 1) {
        return (void *)v1;
    }
    return NULL;
}

int32_t sub_1401ee830(struct s_1401ee830_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return a1->f0x20_32;
}

int8_t sub_1401ee840(uint32_t a1, struct s_1401ee840_1 *a2)
{
    struct s_1401ee840_32 *v1;
    struct s_1401ee840_33 *v2;

    if (__builtin_expect(!!((uint8_t)sub_1401ee8a0(a2->f0x9c_32) != 0), 0)) {
        return 0;
    }
    v1 = (struct s_1401ee840_32 *)sub_144e24670(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1401ee840_33 *)sub_144eb3640(a1);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        if (v1->f0x27c8_8 > 2) {
            v2 = (struct s_1401ee840_33 *)sub_144dc3fb0(v2->f0x3e04_32);
            if ((void *)v2 != a2) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}

int8_t sub_1401ee8a0(uint32_t a1)
{
    struct s_1401ee8a0_32 *v1;
    uint8_t v2;
    struct s_1401ee8a0_33 *v3;

    v1 = (struct s_1401ee8a0_32 *)sub_144dd79f0(a1);
    if (v1 == NULL) {
        v2 = 0;
        return v2 & (uint8_t)__clobbered_rcx;
    }
    if ((v1->f0x10_8 & 2) == 0) {
        v2 = 0;
        return v2 & (uint8_t)__clobbered_rcx;
    }
    v3 = (struct s_1401ee8a0_33 *)v1->f0x11e8_64;
    if (__builtin_expect(!!(v3 != NULL && v3->f0x2770_8 != 0), 0)) {
        v2 = 1;
        return v2 & 1;
    }
    v3 = (struct s_1401ee8a0_33 *)sub_145238d70(a1);
    if (__builtin_expect(!!(v3 != NULL && v3->f0x58_32 != -1 && v3->f0x5c_32 != 0xffff && (v3->f0x74_8 & 0x20) != 0), 0)) {
        v2 = 1;
        return v2 & 0;
    }
    v2 = 1;
    return v2 & 1;
}

struct class_146287e90 *class_146287e90::ctor(struct s_1400016d0_33 *a2, uint32_t a3)
{
    uint128_t local_38;
    uint8_t local_28[16];

    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_146287e90_vtbl *)((void *)&g_146287e90));
    this->f0x130_32 = 0;
    this->f0x134_32 = a3;
    sub_1450e1440(((struct s_1408f7fa0_0 *)(((char *)((void *)this)) + 312)), 0);
    this->f0x10_32 = 245;
    this->f0x6e_16 = 0;
    local_38 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_38, local_28);
    sub_140872830(((struct class_14625c0a0 *)(this)), local_28, a2, 0);
    return this;
}

int32_t sub_1401ee9a0(struct s_1401ee9a0_0 *a1)
{
    struct s_1401ee9a0_32 *v1;
    struct s_1401ee9a0_34 *v2;
    struct s_1401ee9a0_36 *v3;

    v1 = (struct s_1401ee9a0_32 *)sub_144edcc30(a1, 0);
    if (v1 == NULL) {
        return 0;
    }
    if (*(int8_t *)(v1->f0x10_64 + 842) >= 0 || v1->f0x118_16 == 0) {
        return 0;
    }
    v2 = ((struct s_1401ee9a0_34 *)(*(ptr_u *)v1->f0x110_64));
    if (v2 != NULL && *(uint32_u *)(v2->f0x10_64 + 28) - 7 <= 1) {
        v3 = (struct s_1401ee9a0_36 *)sub_145097580(a1->f0x9c_32, 0);
        if (v3 == NULL) {
            return 0;
        }
        return (uint32_t)((v3->f0x11c8_8 & 2) >> 1);
    }
    return 0;
}

int8_t sub_1401eea20(uint32_t a1)
{
    uint64_t v1;
    struct s_1401eea20_32 *v2;
    uint8_t v3;

    v1 = ((uint64_t)(sub_144ef6110(a1)));
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (struct s_1401eea20_32 *)sub_144ef6100(((void *)(v1)));
        v3 = (v2->f0xe_8 & 2) >> 1;
    } else {
        v3 = 1;
    }
    return v3;
}

void sub_1401eea50(struct s_1401eea50_0 *a1, uint32_t a2, struct s_1408b0940_1 *a3)
{
    struct s_1408b0940_2 *v1;
    struct s_1401ee370_0 *v2, *v3;
    struct s_1401ee370_0 *v4, *v6;
    struct s_1401eea50_33 *v5;
    struct s_1401ee370_0 *v7, *v8;
    struct s_1401ee370_0 *v9;
    struct s_1401eea50_35 *v10, *v30, *v32;
    struct s_1401eea50_38 *v11;
    int32_t v12, v13, v14, v16, v18, v27;
    uint64_t v15, v17, v19, v22, v23, v24, v25, v28, v31;
    bool v20, v26;
    struct s_1401eea50_34 *v21;
    void *v29;

    v1 = (struct s_1408b0940_2 *)sub_144f20050(a2);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1401ee370_0 *)a1->f0x190_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        if (__builtin_expect(!!((uint8_t)sub_1401ee370(v2) != 0), 0)) {
            v3 = (struct s_1401ee370_0 *)a1->f0x190_64;
            if (v3 != NULL) {
                if (((uint64_t)(sub_14534beb0(v3))) == (uint64_t)a3) {
                    return;
                }
            }
            v4 = (struct s_1401ee370_0 *)a1->f0x1a8_64;
            if (v4 == NULL) {
                v5 = ((struct s_1401eea50_33 *)(((char *)((void *)a1)) + 424));
                goto L_b3;
            }
            if ((uint8_t)sub_1401ee370(v4) == 0) {
                v5 = ((struct s_1401eea50_33 *)(((char *)((void *)a1)) + 424));
            } else {
                v6 = (struct s_1401ee370_0 *)a1->f0x1a8_64;
                if (v6 != NULL) {
                    if (((uint64_t)(sub_14534beb0(v6))) == (uint64_t)a3) {
                        return;
                    }
                }
                v7 = (struct s_1401ee370_0 *)a1->f0x1c0_64;
                if (v7 == NULL) {
                    v5 = ((struct s_1401eea50_33 *)(((char *)((void *)a1)) + 448));
                    goto L_b3;
                }
                if ((uint8_t)sub_1401ee370(v7) == 0) {
                    v5 = ((struct s_1401eea50_33 *)(((char *)((void *)a1)) + 448));
                } else {
                    v8 = (struct s_1401ee370_0 *)a1->f0x1c0_64;
                    if (v8 != NULL) {
                        if (((uint64_t)(sub_14534beb0(v8))) == (uint64_t)a3) {
                            return;
                        }
                    }
                    v9 = (struct s_1401ee370_0 *)a1->f0x1d8_64;
                    if (v9 == NULL) {
                        v5 = ((struct s_1401eea50_33 *)(((char *)((void *)a1)) + 472));
                        goto L_b3;
                    }
                    if (__builtin_expect(!!((uint8_t)sub_1401ee370(v9) != 0), 0)) {
                        return;
                    }
                    v5 = ((struct s_1401eea50_33 *)(((char *)((void *)a1)) + 472));
                }
            }
        } else {
            v5 = ((struct s_1401eea50_33 *)(((char *)((void *)a1)) + 400));
        }
        v10 = (struct s_1401eea50_35 *)v5->f0x0_64;
        if (v10 != NULL) {
            sub_14048aae0(((struct s_14011c6a0_32 *)(v10)));
            v11 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a02df88));
            v12 = ((uint64_t)v10 - v11->f0x0_64) / v11->f0x8_32;
            v13 = (*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) & 0xfffe0000) | v12;
            v14 = v13 < 0xfffe0000 ? v13 + 0x20000 : (v12 & 0x1ffff) | 0x20000;
            v15 = v11->f0x20_64;
            v16 = atomic_add32((uint64_t)&v11->f0x10_32, 0xffffffff);
            v17 = v14 & 0x1ffff;
            v18 = v14 & 0xfffe0000;
            for (;;) {
                *(uint32_u *)(v11->f0x28_64 + (v17 << 2)) = ((uint32_t)v15 & 0x1ffff) | v18;
                v19 = atomic_cas64((uint64_t)&v11->f0x20_64, v15, (v15 & 0xffffffff00000000) + v17 + 0x100000000);
                v20 = v15 == v19;
                if (v15 != v19) {
                    v15 = v20 ? v15 : v19;
                } else {
                    break;
                }
            }
            if (v11->f0x18_64 != 0) {
                sub_140189080(v11, v10);
            }
        }
    } else {
        v5 = ((struct s_1401eea50_33 *)(((char *)((void *)a1)) + 400));
    }
L_b3:
    v5->f0x0_64 = 0;
    v21 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a02df88));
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
            v30 = ((struct s_14010fb80_33 *)(((char *)(v29)) + v21->f0x8_32 * (uint32_t)v22));
            if (v21->f0x18_64 != 0) {
                sub_14004c030(v21, v30);
            }
            v30->f0x0_64 = 0xffffffffffffffff;
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
            }
            v31 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
            if (*(uint64_u *)v31 == 0) {
                v30->f0x8_32 = 0;
            }
            v30->f0xc_64 = 0x1ffff0001ffff;
            v30->f0x14_32 = 0x1ffff;
            v30->f0x18_8 = v30->f0x18_8 & 0xfc;
            v5->f0x0_64 = (uint64_t)v30;
            sub_14062ea80(v30, 7);
            v32 = (struct s_1401eea50_35 *)v5->f0x0_64;
            if (__builtin_expect(!!(v32 == NULL), 0)) {
                v32 = (struct s_1401eea50_35 *)sub_141551060();
                if (v32 != NULL) {
                    v32->f0x0_64 = 0xffffffffffffffff;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    if (*(uint64_u *)v31 == 0) {
                        v32->f0x8_32 = 0;
                    }
                    v32->f0xc_64 = 0x1ffff0001ffff;
                    v32->f0x14_32 = 0x1ffff;
                    v32->f0x18_8 = v32->f0x18_8 & 0xfc;
                }
                v5->f0x0_64 = (uint64_t)v32;
            }
            sub_1408b0940(v32, a3, v1, 0);
            v5->f0x10_32 = *(uint32_u *)&g_14abbef40;
            return;
        }
        v22 = v26 ? v22 : v25;
    }
    __trap("bp");
}
