#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d39980.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_1402eb9d0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/peds/peds_14044cb70.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/network/network_1412129f0.h"
#include "americas/src/sub_story/game/vfx/vfx_141269f80.h"
#include "americas/src/sub_story/game/physics/physics_14139f6b0.h"
#include "americas/src/sub_story/game/task/ai_1414455f0.h"
#include "americas/src/sub_story/game/control/control_14160d980.h"
#include "americas/src/sub_story/game/control/control_1416114a0.h"
#include "americas/src/sub_story/game/peds/peds_1418532d0.h"
#include "americas/src/sub_story/game/task/ai_142d2b080.h"
#include "americas/src/sub_story/game/task/ai_142d30a10.h"
#include "americas/src/sub_story/game/task/ai_142d30a60.h"
#include "americas/src/sub_story/game/task/ai_142d39920.h"
#include "americas/src/sub_story/game/task/ai_1434f0e00.h"
#include "americas/src/sub_story/game/task/ai_1449c9c70.h"
#include "americas/src/sub_story/game/task/ai_144b14d70.h"
#include "americas/src/sub_story/game/task/ai_144b38450.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1a0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"

uint64_t class_146372fb0::vf11(struct s_140001440_32 *a2, struct s_140004ce0_1 *a3)
{
    struct s_142d39980_32 *v1;
    uint32_t v2;
    uint128_t v3, v10, v11, v12, v13;
    void *v4, *v9;
    uint64_t v5, v6, v8, v15;
    float v7, v14;
    uint64_t local_b0;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = (struct s_142d39980_32 *)sub_142d39b50(((void *)(a3->f0x0_64)), a3->f0x8_32);
    if (v1 == NULL) {
        return 0;
    }
    local_88 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_88, &local_98);
    v2 = v1->f0x1c_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = local_98;
    v4 = (void *)v1->f0x20_64;
    local_b0 = (uint64_t)this;
    v5 = (uint64_t)v2 << 3;
    v6 = 0;
    v7 = 3.4028235e38f;
    v8 = 0;
    do {
        v9 = *(ptr_u *)(((char *)(v4)) + v6);
        if (v9 == NULL) goto continue_b6;
        VCALL(v9, 5)(v9, &local_a8);
        v10 = local_a8;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v10)) & 7) != 0) {
            v11 = v_fsub32x4(v10, v3);
            v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            v14 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)));
            v8 = v7 > v14 ? (uint64_t)v9 : v8;
            v7 = f32_min_x86(v14, v7);
        }
    continue_b6:
        v6 = v6 + 8;
    } while (v5 != v6);
    if (v8 != 0) {
        v15 = sub_142d39ba0(((void *)(local_b0)), ((void *)(v8)), a2, a3);
        return v15;
    }
    return 0;
}

int32_t class_146372fb0::vf38(struct s_140001440_32 *a2, struct s_140004ce0_1 *a3, uint64_t a4, uint32_t a5)
{
    uint64_t rsi;
    uint32_t v1, v3, v4;
    struct s_142d39ac0_32 *v2;
    void *v5, *v8;
    uint64_t v6, v7;

    v1 = a5;
    v2 = (struct s_142d39ac0_32 *)sub_142d39b50(((void *)(a3->f0x0_64)), a3->f0x8_32);
    v3 = (rsi & 0xffffffffffffff00) | 1;
    if (v2 == NULL) {
        return v3;
    }
    v4 = v2->f0x1c_32;
    if (v4 == 0) {
        return v3;
    }
    v5 = (void *)v2->f0x20_64;
    v6 = (uint64_t)v4 << 3;
    v7 = 0;
    do {
        v8 = *(ptr_u *)(((char *)(v5)) + v7);
        if (v8 == NULL) goto continue_b5;
        if ((uint8_t)sub_142d30a60(((struct class_146372e70 *)(this)), v8, a2, a3, v1) == 0) {
            return 0;
        }
    continue_b5:
        v7 = v7 + 8;
    } while (v6 != v7);
    return v3;
}

void *sub_142d39b50(void *a1, uint32_t a2)
{
    void *v1, *v2;

    v1 = (void *)sub_140504440(a1, a2, 0x43ad279b);
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 50))(v1, __noarg, 0x43ad279b)   != 0) {
            v2 = ((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0x62a60362)   != 0 ? v1 : NULL;
            return v2;
        }
    }
    return NULL;
}

uint64_t sub_142d39ba0(void *a1, void *a2, struct s_142d39ba0_2 *a3, struct s_142d39ba0_3 *a4)
{
    uint64_t v1, v8, v9, v10, v11, v14, v19, v20, v21, v22, v25, v30, v31, v32, v33, v36, v40, v41, v46,
        v48, v49, v50, v51, v52, v55, v59, v61, v62, v63, v64, v67;
    void *v2, *v15, *v16, *v26, *v27, *v37, *v39, *v42, *v56, *v57, *v68;
    struct s_14126a770_1 *v3;
    struct s_142d39ba0_33 *v4;
    struct s_1408a52a0_0 *v5;
    uint128_t v6, v17, v28;
    struct s_142d39ba0_36 *v7;
    bool v12, v23, v34, v53, v65;
    uint32_t v13, v24, v35, v54, v66;
    struct s_142d39ba0_37 *v18;
    struct s_142d39ba0_34 *v29;
    uint16_t v38;
    struct s_1450cb0e0_0 *v43;
    struct s_1450cb0e0_0 *v44;
    struct s_1450cb0e0_0 *v45;
    struct s_142d39ba0_32 *v47;
    struct s_144f02e30_0 *v58;
    struct s_142d39ba0_35 *v60;
    uint64_t local_670;
    uint128_t local_668;
    uint128_t local_658;
    uint8_t local_648[760];
    uint64_t local_298;
    uint8_t local_290[560];

    v1 = VCALL(a2, 35)(a2);
    v2 = *(ptr_u *)a2;
    if ((uint8_t)v1 == 0) {
        v3 = (struct s_14126a770_1 *)VTCALL(v2, 7)(a2);
        if (v3 == NULL) {
            return 0;
        }
        v4 = (struct s_142d39ba0_33 *)sub_144dd7540(a3->f0x9c_32);
        if (__builtin_expect(!!(v4 != NULL), 1)) {
            v5 = (struct s_1408a52a0_0 *)v4->f0x898_64;
            if (((v5 == NULL) | ((v4->f0x10_8 & 0x20) == 0)) == 0) {
                if (((uint64_t)(sub_145234970(v5, 0, 0))) == (uint64_t)a3) {
                    *(uint32_u *)&local_648[40] = 0;
                    *(v256_u *)&local_648[8] = v256(0, 0, 0, 0);
                    *(ptr_u *)local_648 = (void *)&g_146714218;
                    *(uint128_t *)&local_648[48] = 0;
                    *(uint32_u *)&local_648[64] = 0x104083;
                    *(uint128_u *)&local_648[72] = 0;
                    *(uint32_u *)&local_648[88] = 0;
                    *(uint64_u *)&local_648[92] = 0xbf800000;
                    *(uint8_t *)&local_648[100] = 0;
                    *(v256_u *)&local_648[112] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_648[129] = v256(0, 0, 0, 0);
                    *(uint128_u *)&local_648[168] = 0;
                    *(uint8_t *)&local_648[184] = 0;
                    *(uint128_t *)&local_648[192] = 0;
                    *(uint32_u *)&local_648[208] = 0;
                    *(uint64_u *)&local_648[212] = 0x42700000;
                    *(uint128_t *)&local_648[224] = 0;
                    *(uint8_t *)&local_648[220] = 0;
                    *(uint32_u *)&local_648[244] = 0;
                    *(v256_u *)&local_648[273] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_648[256] = v256(0, 0, 0, 0);
                    *(uint32_u *)&local_648[92] = 0x40800000;
                    *(uint32_u *)&local_648[212] = 0x42700000;
                    *(uint32_u *)&local_648[240] = 0x1ffff;
                    local_668 = 0;
                    local_658 = 0;
                    if ((uint8_t)sub_144fdb1a0(&local_658, &local_668) == 0) {
                        *(uint32_u *)&local_648[244] = 0;
                    }
                    *(uint128_t *)&local_648[272] = 0;
                    *(uint128_t *)&local_648[128] = 0;
                    *(uint32_u *)&local_648[64] = 0x118314;
                    sub_14126a770(((struct s_140fdecc0_1 *)(local_648)), v3);
                    ((void * (*)(FD_ANYARGS))sub_142d2d040)(a4->f0x0_64, a4->f0x8_32, 0xeaf3cc69,   &v6);
                    v7 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                    *(uint32_u *)&local_648[212] = v6;
                    v8 = v7->f0x20_64;
                    for (;;) {
                        if ((uint32_t)v8 == 0x1fffe) break;
                        v9 = (uint64_t)(uint32_t)v8 << 2;
                        v10 = (*(uint32_u *)(v7->f0x28_64 + v9) & 0x1ffff) | (v8 & 0xffffffff00000000);
                        v11 = atomic_cas64((uint64_t)&v7->f0x20_64, v8, v10);
                        v12 = v8 == v11;
                        if (v8 == v11) {
                            v13 = atomic_add32((uint64_t)&v7->f0x10_32, 1);
                            v14 = v7->f0x28_64 + v9;
                            *(uint32_u *)v14 = *(uint32_u *)v14 | v7->f0x30_32;
                            v15 = (void *)v7->f0x0_64;
                            if (v15 == NULL) break;
                            v16 = ((char *)(v15)) + v7->f0x8_32 * (uint32_t)v8;
                            if (v7->f0x18_64 != 0) {
                                sub_14004c030(v7, v16);
                            }
                            ((void * (*)(FD_ANYARGS))sub_142d2d040)(a4->f0x0_64, a4->f0x8_32, 0xf69c10b0,   &v17);
                            ((struct class_1466b64b0 *)((struct class_1466b64b0 *)v16))->ctor(((struct s_140fdecc0_1 *)(local_648)), f32_to_i32_trunc(as_f32((uint32_t)v17)), 0, 0xbf800000, 20, 0, 0);
                            local_670 = (uint64_t)v16;
                            sub_1412129f0(v5, &local_670);
                            v18 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                            v19 = v18->f0x20_64;
                            for (;;) {
                                if ((uint32_t)v19 == 0x1fffe) {
                                    __trap("bp");
                                }
                                v20 = (uint64_t)(uint32_t)v19 << 2;
                                v21 = (*(uint32_u *)(v18->f0x28_64 + v20) & 0x1ffff) | (v19 & 0xffffffff00000000);
                                v22 = atomic_cas64((uint64_t)&v18->f0x20_64, v19, v21);
                                v23 = v19 == v22;
                                if (v19 != v22) {
                                    v19 = v23 ? v19 : v22;
                                } else {
                                    break;
                                }
                            }
                            v24 = atomic_add32((uint64_t)&v18->f0x10_32, 1);
                            v25 = v18->f0x28_64 + v20;
                            *(uint32_u *)v25 = *(uint32_u *)v25 | v18->f0x30_32;
                            v26 = (void *)v18->f0x0_64;
                            if (v26 == NULL) {
                                __trap("bp");
                            }
                            v27 = ((char *)(v26)) + v18->f0x8_32 * (uint32_t)v19;
                            if (v18->f0x18_64 != 0) {
                                sub_14004c030(v18, v27);
                            }
                            ((struct class_14666b350 *)((struct class_14666b350 *)v27))->ctor(v5, 2, 0);
                            return (uint64_t)v27;
                        }
                        v8 = v12 ? v8 : v11;
                    }
                    __trap("bp");
                }
            }
        }
        ((struct class_1466e0030 *)((struct class_1466e0030 *)local_648))->ctor(((struct s_140007b80_0 *)(&g_14a954e50)), v3);
        *(uint32_u *)&local_290[556] = 0xffffffff;
        ((void * (*)(FD_ANYARGS))sub_142d2d040)(a4->f0x0_64, a4->f0x8_32, 0xf69c10b0,   &v28);
        v29 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        *(uint32_u *)&local_648[756] = v28;
        v30 = v29->f0x20_64;
        for (;;) {
            if ((uint32_t)v30 == 0x1fffe) break;
            v31 = (uint64_t)(uint32_t)v30 << 2;
            v32 = (*(uint32_u *)(v29->f0x28_64 + v31) & 0x1ffff) | (v30 & 0xffffffff00000000);
            v33 = atomic_cas64((uint64_t)&v29->f0x20_64, v30, v32);
            v34 = v30 == v33;
            if (v30 == v33) {
                v35 = atomic_add32((uint64_t)&v29->f0x10_32, 1);
                v36 = v29->f0x28_64 + v31;
                *(uint32_u *)v36 = *(uint32_u *)v36 | v29->f0x30_32;
                v37 = (void *)v29->f0x0_64;
                if (v37 == NULL) break;
                v27 = ((char *)(v37)) + v29->f0x8_32 * (uint32_t)v30;
                if (v29->f0x18_64 != 0) {
                    sub_14004c030(v29, v27);
                }
                ((struct class_146414ec0 *)((struct class_146414ec0 *)v27))->ctor_6(((struct s_140f21460_2 *)(local_648)));
                *(ptr_u *)local_648 = (void *)&g_1466e1680;
                v38 = *(uint16_u *)&local_290[18];
                if (v38 != 0) {
                    v39 = *(ptr_u *)&local_290[8];
                    v40 = (uint32_t)v38 << 3;
                    v41 = 0;
                    do {
                        v42 = ((char *)(v39)) + v41;
                        v43 = ((struct s_1400016d0_33 *)(*(ptr_u *)v42));
                        if (__builtin_expect(!!(v43 != NULL), 0)) {
                            sub_1450cb0e0(v43, v42);
                        }
                        v41 = v41 + 8;
                        *(uint64_u *)v42 = 0;
                    } while (v40 != v41);
                    if (v39 != NULL) {
                        sub_144d9c130(((uint64_t)(v39)));
                    }
                }
                v44 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_290));
                if (v44 != NULL) {
                    sub_1450cb0e0(v44, local_290);
                }
                *(uint64_u *)local_290 = 0;
                v45 = (struct s_1450cb0e0_0 *)local_298;
                if (v45 == NULL) {
                    return (uint64_t)v27;
                }
                sub_1450cb0e0(v45, &local_298);
                return (uint64_t)v27;
            }
            v30 = v34 ? v30 : v33;
        }
        __trap("bp");
    }
    v46 = VTCALL(v2, 10)(a2);
    if (v46 == 0) {
        return 0;
    }
    if (*(uint8_t *)(((char *)(a1)) + 45) == 1) {
        v47 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v48 = (uint64_t)((uint32_t)*(uint8_t *)(((char *)(a1)) + 44) << 15) | 0x102;
        v49 = v47->f0x20_64;
        for (;;) {
            if ((uint32_t)v49 == 0x1fffe) break;
            v50 = (uint64_t)(uint32_t)v49 << 2;
            v51 = (*(uint32_u *)(v47->f0x28_64 + v50) & 0x1ffff) | (v49 & 0xffffffff00000000);
            v52 = atomic_cas64((uint64_t)&v47->f0x20_64, v49, v51);
            v53 = v49 == v52;
            if (v49 == v52) {
                v54 = atomic_add32((uint64_t)&v47->f0x10_32, 1);
                v55 = v47->f0x28_64 + v50;
                *(uint32_u *)v55 = *(uint32_u *)v55 | v47->f0x30_32;
                v56 = (void *)v47->f0x0_64;
                if (v56 == NULL) break;
                v27 = ((char *)(v56)) + v47->f0x8_32 * (uint32_t)v49;
                if (v47->f0x18_64 != 0) {
                    sub_14004c030(v47, v27);
                }
                ((struct class_1466d7400 *)((struct class_1466d7400 *)v27))->ctor(((void *)(v46)), v48, 1.5f);
                v57 = ((char *)(v27)) + 1424;
                if (*(uint8_t *)v57 != 0) {
                    return (uint64_t)v27;
                }
                *(uint8_t *)v57 = 1;
                return (uint64_t)v27;
            }
            v49 = v53 ? v49 : v52;
        }
        __trap("bp");
    }
    v58 = (struct s_144f02e30_0 *)sub_144f02de0(a3->f0x9c_32);
    if (v58 == NULL) {
        return 0;
    }
    v59 = sub_144f02e30(v58, 0);
    if (v59 == 0) {
        return 0;
    }
    v60 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v61 = v60->f0x20_64;
    for (;;) {
        if (__builtin_expect(!!((uint32_t)v61 == 0x1fffe), 1)) {
            __trap("bp");
        }
        v62 = (uint64_t)(uint32_t)v61 << 2;
        v63 = (*(uint32_u *)(v60->f0x28_64 + v62) & 0x1ffff) | (v61 & 0xffffffff00000000);
        v64 = atomic_cas64((uint64_t)&v60->f0x20_64, v61, v63);
        v65 = v61 == v64;
        if (v61 != v64) {
            v61 = v65 ? v61 : v64;
        } else {
            break;
        }
    }
    v66 = atomic_add32((uint64_t)&v60->f0x10_32, 1);
    v67 = v60->f0x28_64 + v62;
    *(uint32_u *)v67 = *(uint32_u *)v67 | v60->f0x30_32;
    v68 = (void *)v60->f0x0_64;
    if (v68 == NULL) {
        __trap("bp");
    }
    v27 = ((char *)(v68)) + v60->f0x8_32 * (uint32_t)v61;
    if (v60->f0x18_64 != 0) {
        sub_14004c030(v60, v27);
    }
    ((struct class_1466d8180 *)((struct class_1466d8180 *)v27))->ctor(((void *)(v59)), ((void *)(v46)), 0);
    if (*(uint8_t *)(((char *)(a1)) + 44) != 1) {
        return (uint64_t)v27;
    }
    *(uint8_t *)(((char *)(v27)) + 866) = 1;
    return (uint64_t)v27;
}

struct class_146372e70 *sub_142d3a220(void)
{
    struct class_146372e70 *v1;

    v1 = (struct class_146372e70 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        v1->f0xc_64 = 0;
        v1->vt = ((struct class_146372e70_vtbl *)((void *)&g_146372e70));
    }
    return v1;
}

int8_t class_146372e70__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x7d184337) | (a2 == 0x9d118942);
}

uint64_t class_146372e70::vf11(struct s_140001440_32 *a2, struct s_140004ce0_1 *a3)
{
    void *v1;

    v1 = (void *)sub_142d3a300(a3);
    if (v1 == NULL) {
        return 0;
    }
    return sub_142d39ba0(this, v1, a2, a3);
}

int32_t class_146372e70::vf38(struct s_140001440_32 *a2, struct s_140004ce0_1 *a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_142d3a300(a3)));
    if (v1 == 0) {
        return (v1 & 0xffffffffffffff00) | 1;
    }
    return sub_142d30a60(this, ((void *)(v1)), a2, a3, a5);
}

struct class_14659e650 *class_146372e70__vf39(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a12088));
}

void *sub_142d3a300(struct s_142d3a300_0 *a1)
{
    uint32_t v1, v4;
    void *v2, *v3, *v5;

    v2 = (void *)a1->f0x0_64;
    v1 = a1->f0x8_32;
    v3 = (void *)sub_140504440(v2, v1, 0xda2c46c3);
    if (v3 == NULL) {
        v4 = v1;
    } else {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 50))(v3, __noarg, 0xda2c46c3)   != 0) {
            v5 = ((uint8_t (*)(FD_ANYARGS))VCALL(v3, 1))(v3, 0xf6b29a99)   != 0 ? v3 : NULL;
            return v5;
        }
        v2 = (void *)a1->f0x0_64;
        v4 = a1->f0x8_32;
    }
    v3 = (void *)sub_140504440(v2, v4, 0xbe5b3f24);
    if (v3 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 50))(v3, __noarg, 0xbe5b3f24)   != 0) {
            v5 = ((uint8_t (*)(FD_ANYARGS))VCALL(v3, 1))(v3, 0xf6b29a99)   != 0 ? v3 : NULL;
            return v5;
        }
    }
    return NULL;
}
