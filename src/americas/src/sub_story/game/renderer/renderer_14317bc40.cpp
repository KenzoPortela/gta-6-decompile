#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14317bc40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_14040c660.h"
#include "americas/src/sub_story/game/scene/scene_1404a8fb0.h"
#include "americas/src/sub_story/game/peds/peds_1404b8950.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/audio/audio_140668d50.h"
#include "americas/src/sub_story/game/audio/audio_140876f40.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/camera/camera_140a42a50.h"
#include "americas/src/sub_story/game/task/ai_140e5b240.h"
#include "americas/src/sub_story/game/text/text_14101e810.h"
#include "americas/src/sub_story/game/renderer/renderer_141187270.h"
#include "americas/src/sub_story/game/physics/physics_141289ca0.h"
#include "americas/src/sub_story/game/audio/audio_1412d13f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1412fce20.h"
#include "americas/src/sub_story/game/weapons/weapons_141508900.h"
#include "americas/src/sub_story/game/audio/audio_1415595b0.h"
#include "americas/src/sub_story/game/peds/peds_1416fb7d0.h"
#include "americas/src/sub_story/game/peds/peds_1416fd120.h"
#include "americas/src/sub_story/game/frontend/frontend_141a335e0.h"
#include "americas/src/sub_story/game/network/network_141a8e490.h"
#include "americas/src/sub_story/game/animation/animation_141a8e530.h"
#include "americas/src/sub_story/game/camera/camera_14264a9e0.h"
#include "americas/src/sub_story/game/peds/peds_142db5250.h"
#include "americas/src/sub_story/game/peds/peds_142dc67b0.h"
#include "americas/src/sub_story/game/peds/peds_142dc67d0.h"
#include "americas/src/sub_story/game/peds/peds_142dc67f0.h"
#include "americas/src/sub_story/game/peds/peds_142dc8020.h"
#include "americas/src/sub_story/game/weapons/weapons_14316bec0.h"
#include "americas/src/sub_story/game/animation/animation_14317bbf0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/network/network_1452da260.h"
#include "americas/src/sub_story/game/task/ai_145311f50.h"
#include "americas/src/sub_story/game/physics/physics_145451dc0.h"
#include "americas/src/sub_story/game/task/ai_1456b8b70.h"
#include "americas/src/sub_story/game/peds/peds_145d9a860.h"

struct class_1463cf340 *class_146693160__vf1(uint64_t a1, uint64_t a2, uint32_t a3)
{
    struct class_1463cf340 *v1;

    v1 = (struct class_1463cf340 *)sub_144f97130(40);
    if (v1 != NULL) {
        ((struct class_1463cf340 *)(v1))->ctor(a2, a3);
    }
    return v1;
}

struct class_146693160 *class_146693160::vf2()
{
    struct class_146693160 *v1, *v2;

    v1 = (struct class_146693160 *)sub_144f97130(64);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        ((struct class_1463cf060 *)((struct class_1463cf060 *)v1))->ctor();
        v1->vt = ((struct class_146693160_vtbl *)((void *)&g_146693160));
        v1->f0x2c_16 = 0;
        v1->f0x30_64 = 0;
        v2 = v1;
    }
    sub_14316cfe0(this, v2);
    return v1;
}

struct class_1463cf340 *class_1463cf340::ctor(uint64_t a2, uint32_t a3)
{
    ((struct class_1463cf160 *)((struct class_1463cf160 *)this))->ctor(a2, a3);
    this->vt = ((struct class_1463cf340_vtbl *)((void *)&g_1463cf340));
    this->f0x20_64 = 0x1ffff;
    return this;
}

struct class_1463cf340 *class_1463cf340::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}

uint64_t class_1463cf340__vf1(void)
{
    return (uint64_t)&g_146abacb8;
}

uint64_t class_1463cf340::vf2(uint64_t a2, uint32_t a3)
{
    uint32_t v1, v3;
    struct s_14317bd50_32 *v2;
    uint64_t v4;
    uint8_t local_30[16];
    uint8_t local_20[32];

    if (a2 == 0) {
        v1 = 0x1ffff;
    } else {
        v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v3 = (uint32_t)((a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        v1 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    }
    this->f0x20_32 = v1;
    this->f0x24_32 = a3;
    v4 = this->f0x10_64;
    if (__builtin_expect(!!(v4 != 0), 1)) {
        *(ptr_u *)local_30 = this;
        *(uint64_u *)&local_30[8] = v4;
        *(ptr_u *)local_20 = local_30;
        *(ptr_u *)&local_20[8] = (void *)sub_14317c5e0;
        *(ptr_u *)&local_20[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_20[24] = (void *)sub_140004380;
        v4 = ((uint64_t)(sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_20)))));
    }
    return v4;
}

void class_1463cf340__vf3(uint64_t a1, struct s_14317bde0_1 *a2)
{
    uint32_t v1, v3;
    uint64_t v2;
    struct s_140264ac0_0 *v4;
    struct s_142dc67d0_0 *v5;
    uint8_t local_11;

    if (a2 == NULL) {
        return;
    }
    v1 = a2->f0x9c_32;
    v2 = sub_144e6ea40(v1);
    if (v2 == 0) {
        v3 = v1;
    } else {
        v4 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v2)));
        local_11 = 0;
        sub_140264ac0(v4, 0xf12445b3, &local_11, 0x8000);
        v3 = a2->f0x9c_32;
    }
    v5 = (struct s_142dc67d0_0 *)sub_1451cada0(v3);
    if (v5 != NULL) {
        sub_142dc8020(((struct s_142dc8020_0 *)(v5)), 5);
        ((int32_t (*)(FD_ANYARGS))sub_142dc67d0)(v5, 5); return;
    }
    return;
}

void class_1463cf340::vf7(struct s_1400016d0_33 *a2, uint64_t a3, struct s_14317c530_1 *a4, uint64_t a5)
{
    struct s_14317be60_32 *v1;
    struct s_14317be60_33 *v2;
    uint64_t v3, v9, v14, v17;
    uint32_t v4, v5, v6, v7, v16;
    struct s_14317be60_35 *v8;
    struct s_140264ac0_0 *v10;
    struct s_140e5ba30_1 *v11;
    struct s_141289ca0_0 *v12;
    struct s_140e5ba30_0 *v13;
    struct s_141508910_0 *v15;
    struct s_14317be60_36 *v18;
    float v19;
    uint8_t local_29;

    v1 = (struct s_14317be60_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14317be60_33 *)a5;
    v3 = sub_14317c130(v1, a2->f0x9c_32, a4);
    v2->f0x10_64 = v3;
    v2->f0x19_8 = v3 != 0;
    v2->f0x1a_8 = 1;
    v4 = v1->f0x28_32;
    v5 = v1->f0x24_32;
    v2->f0x0_32 = v4 == 5 ? v5 : v4;
    v2->f0x4_32 = v5;
    v2->f0x1c_16 = 257;
    v6 = a2->f0x9c_32;
    if (v1->f0x2d_8 != 1) {
        v7 = v6;
    } else if (*(uint64_u *)(((char *)(sub_144f12500(v6))) + 2000) == 0) {
        v7 = v6;
    } else {
        sub_14317c4c0(v1->f0x30_32, v6, v1->f0x34_32);
        v7 = a2->f0x9c_32;
    }
    if (v1->f0x39_8 == 1) {
        v8 = (struct s_14317be60_35 *)sub_144d9f7c0(v7);
        if (v8 != NULL) {
            v8->f0x177_8 = v8->f0x177_8 | 0x20;
            v7 = a2->f0x9c_32;
        }
    }
    if (v1->f0x2c_8 == 1) {
        v9 = sub_144e6ea40(v7);
        if (v9 != 0) {
            v10 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v9)));
            local_29 = 1;
            sub_140264ac0(v10, 0x9384c281, &local_29, 2);
            v7 = a2->f0x9c_32;
        }
    }
    if ((uint8_t)sub_1452cd3a0(v7) == 0) {
        v11 = (struct s_140e5ba30_1 *)sub_14317c530(v7, a4);
        if (v11 != NULL) {
            if (v1->f0x38_8 == 1) {
                v12 = (struct s_141289ca0_0 *)sub_144f20050(v7);
                if (v12 != NULL) {
                    sub_141289ca0(v12, v11, (__clobbered_r8 & 0xffffffffffffff00) | 1, 1, 0, 0);
                    v7 = a2->f0x9c_32;
                }
            }
            v13 = (struct s_140e5ba30_0 *)sub_145311f50(v7);
            if (__builtin_expect(!!(v13 == NULL), 0)) {
                sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a2, a2->f0xc0_16, 0x20045, 1, 1, 1, 1, 5);
                v13 = (struct s_140e5ba30_0 *)sub_145311f50(a2->f0x9c_32);
                if (v13 == NULL) goto L_b17;
            }
            sub_140e5ba30(v13, v11, 0, 0);
            sub_142db5250(v13, v11);
        }
    L_b17:
        if (v1->f0x1c_32 != 0) {
            if (v1->f0x20_f32 >= 0.0f) {
                v14 = ((uint64_t)(sub_1452da260(a2)));
                if (v14 != 0) {
                    v15 = (struct s_141508910_0 *)sub_145451dc0(((void *)(v14)));
                    sub_141508900(v15, v1->f0x1c_32, 5, 0, (uint32_t)f32_to_i64_trunc(v1->f0x20_f32 * 1000.0f));
                }
            }
        }
        if (sub_144e58980(a2->f0x9c_32) == 0 && v1->f0x8_8 == 0) {
            v16 = v1->f0x18_32;
            if (__builtin_expect(!!(v16 <= 3 && v16 != 2), 1)) {
                sub_14264a9e0(a2);
                v17 = ((uint64_t)(sub_1452da260(a2)));
                if (v17 != 0) {
                    sub_141023060(((struct s_140876f40_0 *)(sub_145451dc0(((void *)(v17))))), 0x9f66cbc6, 0, 3000, 5);
                }
            }
        }
    }
    v18 = (struct s_14317be60_36 *)sub_1451cada0(a2->f0x9c_32);
    if (v18 != NULL) {
        if (v1->f0x10_8 == 1) {
            v19 = v1->f0x14_f32;
            sub_142dc67f0(((struct class_1463786a0 *)(v18)), v1->f0xc_32, v_select32x4((uint128_t)(uint32_t)-(int32_t)(v19 < 1e-6f), u128(0x3f8000003f800000, 0x3f8000003f800000), (uint128_t)as_u32(v19)), 0);
        }
        v18->f0x49_8 = v18->f0x49_8 | 8;
    }
    return;
}

uint64_t sub_14317c130(struct s_14317c130_0 *a1, uint32_t a2, struct s_14317c530_1 *a3)
{
    struct s_145224ba0_1 *v1;
    uint64_t v2, v5, v6, v7, v8, v11, v16, v17, v18, v19, v22, v26, v27, v29, v30, v31, v32, v35, v38,
        v41, v42, v43, v44, v47, v50, v51, v52, v53, v54, v57;
    uint32_t v3, v10, v21, v34, v46, v56;
    struct s_14317c130_33 *v4;
    bool v9, v20, v33, v45, v55;
    void *v12, *v13, *v14, *v23, *v36, *v48, *v58;
    struct s_14317c130_36 *v15;
    struct class_14665a9a0 *v24;
    uint128_t v25, v39;
    struct s_14317c130_34 *v28;
    struct class_14665b220 *v37;
    struct s_14317c130_35 *v40;
    struct s_14317c130_32 *v49;
    uint8_t local_38[16];
    uint8_t local_28[16];

    if (a1 == NULL) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_1452cd3a0(a2) != 0), 0)) {
        return 0;
    }
    v1 = (struct s_145224ba0_1 *)sub_14317c530(a2, a3);
    if (v1 == NULL) {
        return 0;
    }
    v2 = sub_144e58980(a2);
    v3 = a1->f0x18_32;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        if (v3 > 3) {
            return 0;
        }
        switch ((uint64_t)v3) {
        case 0:
            v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v5 = v4->f0x20_64;
            for (;;) {
                if ((uint32_t)v5 == 0x1fffe) break;
                v6 = (uint64_t)(uint32_t)v5 << 2;
                v7 = (*(uint32_u *)(v4->f0x28_64 + v6) & 0x1ffff) | (v5 & 0xffffffff00000000);
                v8 = atomic_cas64((uint64_t)&v4->f0x20_64, v5, v7);
                v9 = v5 == v8;
                if (v5 == v8) {
                    v10 = atomic_add32((uint64_t)&v4->f0x10_32, 1);
                    v11 = v4->f0x28_64 + v6;
                    *(uint32_u *)v11 = *(uint32_u *)v11 | v4->f0x30_32;
                    v12 = (void *)v4->f0x0_64;
                    if (v12 == NULL) break;
                    v13 = ((char *)(v12)) + v4->f0x8_32 * (uint32_t)v5;
                    if (v4->f0x18_64 != 0) {
                        sub_14004c030(v4, v13);
                    }
                    ((struct class_14665f830 *)((struct class_14665f830 *)v13))->ctor_2(v1);
                    v14 = ((char *)(v13)) + 832;
                    if (*(uint32_u *)v14 != 4) {
                        *(uint32_u *)v14 = 4;
                    }
                    sub_141189ff0(((struct class_14665f830 *)(v13)), 1);
                    sub_1416fcb80(((struct class_14665f830 *)(v13)), 2);
                    return (uint64_t)v13;
                }
                v5 = v9 ? v5 : v8;
            }
            __trap("bp");
        case 1:
            v15 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v16 = v15->f0x20_64;
            for (;;) {
                if (__builtin_expect(!!((uint32_t)v16 == 0x1fffe), 1)) {
                    __trap("bp");
                }
                v17 = (uint64_t)(uint32_t)v16 << 2;
                v18 = (*(uint32_u *)(v15->f0x28_64 + v17) & 0x1ffff) | (v16 & 0xffffffff00000000);
                v19 = atomic_cas64((uint64_t)&v15->f0x20_64, v16, v18);
                v20 = v16 == v19;
                if (v16 != v19) {
                    v16 = v20 ? v16 : v19;
                } else {
                    break;
                }
            }
            v21 = atomic_add32((uint64_t)&v15->f0x10_32, 1);
            v22 = v15->f0x28_64 + v17;
            v23 = (void *)v15->f0x0_64;
            *(uint32_u *)v22 = *(uint32_u *)v22 | v15->f0x30_32;
            if (v23 == NULL) {
                __trap("bp");
            }
            v24 = ((struct class_14665a9a0 *)(((char *)(v23)) + v15->f0x8_32 * (uint32_t)v16));
            if (v15->f0x18_64 != 0) {
                sub_14004c030(v15, v24);
            }
            v25 = 0;
            v26 = (uint64_t)local_28;
            v27 = 1;
            v13 = (void *)v24;
            break;
        case 2:
            v28 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v29 = v28->f0x20_64;
            for (;;) {
                if (__builtin_expect(!!((uint32_t)v29 == 0x1fffe), 1)) {
                    __trap("bp");
                }
                v30 = (uint64_t)(uint32_t)v29 << 2;
                v31 = (*(uint32_u *)(v28->f0x28_64 + v30) & 0x1ffff) | (v29 & 0xffffffff00000000);
                v32 = atomic_cas64((uint64_t)&v28->f0x20_64, v29, v31);
                v33 = v29 == v32;
                if (v29 != v32) {
                    v29 = v33 ? v29 : v32;
                } else {
                    break;
                }
            }
            v34 = atomic_add32((uint64_t)&v28->f0x10_32, 1);
            v35 = v28->f0x28_64 + v30;
            *(uint32_u *)v35 = *(uint32_u *)v35 | v28->f0x30_32;
            v36 = (void *)v28->f0x0_64;
            if (v36 == NULL) {
                __trap("bp");
            }
            v37 = ((struct class_14665b220 *)(((char *)(v36)) + v28->f0x8_32 * (uint32_t)v29));
            if (v28->f0x18_64 != 0) {
                sub_14004c030(v28, v37);
            }
            v38 = 0;
            v39 = 0xbf800000;
            v13 = (void *)v37;
            ((struct class_14665b220 *)(v37))->ctor(v39, v38);
            return (uint64_t)v13;
        case 3:
            v40 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v41 = v40->f0x20_64;
            for (;;) {
                if (__builtin_expect(!!((uint32_t)v41 == 0x1fffe), 1)) {
                    __trap("bp");
                }
                v42 = (uint64_t)(uint32_t)v41 << 2;
                v43 = (*(uint32_u *)(v40->f0x28_64 + v42) & 0x1ffff) | (v41 & 0xffffffff00000000);
                v44 = atomic_cas64((uint64_t)&v40->f0x20_64, v41, v43);
                v45 = v41 == v44;
                if (v41 != v44) {
                    v41 = v45 ? v41 : v44;
                } else {
                    break;
                }
            }
            v46 = atomic_add32((uint64_t)&v40->f0x10_32, 1);
            v47 = v40->f0x28_64 + v42;
            *(uint32_u *)v47 = *(uint32_u *)v47 | v40->f0x30_32;
            v48 = (void *)v40->f0x0_64;
            if (v48 == NULL) {
                __trap("bp");
            }
            v24 = ((struct class_14665a9a0 *)(((char *)(v48)) + v40->f0x8_32 * (uint32_t)v41));
            if (v40->f0x18_64 != 0) {
                sub_14004c030(v40, v24);
            }
            v25 = 0;
            v26 = (uint64_t)local_38;
            v27 = 3;
            v13 = (void *)v24;
            break;
        default:
            __unreachable();
        }
        *(uint128_t *)v26 = v25;
        ((struct class_14665a9a0 *)(v24))->ctor_2(v27, v1, ((void *)(v26)));
        return (uint64_t)v13;
    }
    v49 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v50 = v49->f0x20_64;
    for (;;) {
        if ((uint32_t)v50 == 0x1fffe) {
            __trap("bp");
        }
        v51 = (uint32_t)v50;
        v52 = v51 << 2;
        v53 = (*(uint32_u *)(v49->f0x28_64 + v52) & 0x1ffff) | (v50 & 0xffffffff00000000);
        v54 = atomic_cas64((uint64_t)&v49->f0x20_64, v50, v53);
        v55 = v50 == v54;
        if (v50 != v54) {
            v50 = v55 ? v50 : v54;
        } else {
            break;
        }
    }
    v56 = atomic_add32((uint64_t)&v49->f0x10_32, 1);
    v57 = v49->f0x28_64 + v52;
    *(uint32_u *)v57 = *(uint32_u *)v57 | v49->f0x30_32;
    v58 = (void *)v49->f0x0_64;
    if (v58 == NULL) {
        __trap("bp");
    }
    v37 = ((struct class_14665b220 *)(((char *)(v58)) + v49->f0x8_32 * (uint32_t)v50));
    if (v49->f0x18_64 != 0) {
        sub_14004c030(v49, v37);
        v51 = __clobbered_r8;
    }
    v38 = (v51 & 0xffffffffffffff00) | (uint8_t)((v3 == 1) << 2);
    v39 = 0xbf800000;
    v13 = (void *)v37;
    ((struct class_14665b220 *)(v37))->ctor(v39, v38);
    return (uint64_t)v13;
}

void sub_14317c4c0(uint32_t a1, uint32_t a2, float a3)
{
    void *v1;
    struct s_1404b8950_0 *v2;
    uint32_t local_2c;

    v1 = (void *)sub_144e6ea40(a2);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_145d9a860(v1, 0xbdd90e3c, a1, f32_to_i64_trunc(a3 * 1000.0f));
        v2 = (struct s_1404b8950_0 *)sub_144e6e9f0(v1);
        local_2c = a1;
        sub_1404b8950(v2, 0x648cde51, &local_2c, 0x8000);
    }
    return;
}

void *sub_14317c530(uint32_t a1, struct s_14317c530_1 *a2)
{
    void *v1, *v2;
    uint32_t v3, v6, v7;
    uint64_t v4;
    struct s_14317c530_32 *v5;

    if ((uint8_t)sub_1452cd3a0(a1) == 0) {
        if (a2 == NULL || a2->f0x10_32 != 373) {
            v1 = NULL;
            if (v1 != NULL) {
                return v1;
            }
            return *(ptr_u *)&g_14ab56e38;
        }
        v2 = (void *)a2->f0x128_64;
        if (v2 != NULL) {
            v3 = *(uint32_u *)v2;
            v4 = (uint64_t)v3 & 0x1ffff;
            if (v4 != 0x1ffff) {
                v5 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
                if (v5 != NULL) {
                    v6 = v5->f0x30_32;
                    v7 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
                    v1 = (void *)((((v3 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v5->f0x8_32 * (uint32_t)v4 + v5->f0x0_64 : 0);
                    if (v1 != NULL) {
                        return v1;
                    }
                    return *(ptr_u *)&g_14ab56e38;
                }
            }
        }
        v1 = NULL;
        if (v1 != NULL) {
            return v1;
        }
        return *(ptr_u *)&g_14ab56e38;
    }
    return NULL;
}

uint64_t sub_14317c5e0(struct s_14317c5e0_0 *a1)
{
    struct s_14317c5e0_32 *v1;
    uint32_t v2, v3, v4, v7, v9;
    void *v5;
    uint64_t v6;
    struct s_141a8e530_0 *v8;
    struct s_140264ac0_0 *v10;
    uint8_t local_2a;
    uint8_t local_29;

    v1 = (struct s_14317c5e0_32 *)a1->f0x0_64;
    v2 = v1->f0x20_32;
    if (v2 == 0x1ffff) {
        return (uint64_t)v1;
    }
    v1 = ((struct s_14003aff0_32 *)(*(ptr_u *)&g_14abb6918));
    v3 = v2 & 0x1ffff;
    v4 = *(uint32_u *)(*(uint64_u *)(((char *)((void *)v1)) + 40) + ((uint64_t)v3 << 2));
    if ((~v4 & *(uint32_u *)(((char *)((void *)v1)) + 48)) != 0) {
        return (uint64_t)v1;
    }
    if ((v4 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        return (uint64_t)v1;
    }
    v5 = *(ptr_u *)v1;
    if (v5 == NULL) {
        return (uint64_t)v1;
    }
    v6 = (uint64_t)v5 + v3 * *(uint32_u *)(((char *)((void *)v1)) + 8) + 156;
    v7 = *(uint32_u *)v6;
    v8 = (struct s_141a8e530_0 *)sub_1451cada0(v7);
    if (v8 == NULL) {
        v9 = v7;
    } else {
        sub_142dc8020(((struct s_142dc8020_0 *)(v8)), *(uint32_u *)(a1->f0x8_64 + 36));
        sub_141a8e530(v8, *(uint32_u *)(a1->f0x8_64 + 12), -1.0f);
        sub_142dc67b0(((struct s_142dc67b0_0 *)(v8)));
        v9 = *(uint32_u *)v6;
    }
    v1 = (struct s_14317c5e0_32 *)sub_144e6ea40(v9);
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        v10 = (struct s_140264ac0_0 *)sub_144e6e9f0(v1);
        local_29 = 1;
        sub_140264ac0(v10, 0xf12445b3, &local_29, 0x8000);
        v1 = (struct s_14317c5e0_32 *)a1->f0x8_64;
        if (*(uint8_t *)(((char *)((void *)v1)) + 44) == 1) {
            local_2a = 1;
            v1 = (struct s_14317c5e0_32 *)sub_140264ac0(v10, 0x9384c281, &local_2a, 2);
        }
    }
    return (uint64_t)v1;
}

void class_1463cf340::dtor()
{
    this->vt = ((struct class_1463cf340_vtbl *)((void *)&g_1463cf340));
    ((struct class_1463cf160 *)((struct class_1463cf160 *)this))->dtor(); return;
}
