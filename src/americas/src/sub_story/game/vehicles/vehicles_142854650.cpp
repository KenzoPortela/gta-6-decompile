#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142854650.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140076f40.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/animation/animation_14011c5a0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_14014ca70.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/network/network_1404d49a0.h"
#include "americas/src/sub_story/game/task/ai_140547ce0.h"
#include "americas/src/sub_story/game/task/ai_140577d70.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/scene/scene_1406ca320.h"
#include "americas/src/sub_story/game/scene/scene_1406f68f0.h"
#include "americas/src/sub_story/game/camera/camera_140bc0170.h"
#include "americas/src/sub_story/game/physics/physics_140c06c60.h"
#include "americas/src/sub_story/game/physics/physics_140c06cd0.h"
#include "americas/src/sub_story/game/physics/physics_140c12e30.h"
#include "americas/src/sub_story/game/system/system_140e8ecf0.h"
#include "americas/src/sub_story/game/streaming/streaming_1413afe20.h"
#include "americas/src/sub_story/game/network/network_141511fd0.h"
#include "americas/src/sub_story/game/network/network_141b46bf0.h"
#include "americas/src/sub_story/game/peds/peds_141faf9a0.h"
#include "americas/src/sub_story/game/task/ai_141faf9c0.h"
#include "americas/src/sub_story/game/task/ai_141fafa00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/physics/physics_144db7790.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/audio/audio_144ee4df0.h"
#include "americas/src/sub_story/game/task/ai_144fa7490.h"
#include "americas/src/sub_story/game/peds/peds_144fdec90.h"
#include "americas/src/sub_story/game/network/network_145088850.h"
#include "americas/src/sub_story/game/scene/scene_145307e30.h"
#include "americas/src/sub_story/game/scene/scene_145309ff0.h"
#include "americas/src/sub_story/game/audio/audio_1453c85c0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c4770.h"

struct class_1462f89b0 *class_1462f89b0::ctor(void *a2)
{
    ((struct class_1465f6400 *)((struct class_1465f6400 *)this))->ctor();
    this->vt = ((struct class_1462f89b0_vtbl *)((void *)&g_1462f89b0));
    this->f0x20_64 = 0;
    this->f0x28_32 = 0;
    this->f0x30_64 = (uint64_t)a2;
    return this;
}

struct class_1462f89b0 *class_1462f89b0::deleting_dtor(uint32_t a2)
{
    struct s_142854690_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->dtor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1478b0b58));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

int32_t class_1462f89b0::vf3(uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    if ((int32_t)a2 < 0) {
        return 0;
    }
    if (a2 > 4) {
        v1 = 1;
    } else {
        switch ((uint64_t)a2) {
        case 0:
            if (a3 != 1) {
                return 0;
            }
            ((struct class_1465f6400 *)(this))->sub_140578350();
            break;
        case 1:
            if (a3 != 1) {
                return 0;
            }
            sub_1428547d0(this);
            break;
        case 2:
            if (a3 != 1) {
                return 0;
            }
            sub_142854890(this);
            break;
        case 3:
            if (a3 != 1) {
                return 0;
            }
            sub_142854940(this);
            break;
        case 4:
            if (a3 != 1) {
                return 0;
            }
            sub_142854a10(this);
            break;
        default:
            __unreachable();
        }
        v1 = 0;
    }
    return v1;
}

void sub_1428547d0(struct class_1462f89b0 *a1)
{
    uint16_t v1;
    uint64_t v2, v6;
    struct s_1428547d0_32 *v3;
    struct s_1428547d0_33 *v4;
    struct s_1428547d0_35 *v5;
    uint32_t v7, v9;
    struct s_1428547d0_34 *v8;

    v1 = a1->f0x28_16;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    for (;;) {
        v3 = ((struct s_1428547d0_32 *)(*(ptr_u *)(a1->f0x20_64 + (v2 << 3))));
        if (v3 == NULL) goto continue_b13;
        v4 = (struct s_1428547d0_33 *)v3->f0x38_64;
        if (v4 == NULL) {
            v5 = (struct s_1428547d0_35 *)v3->f0x40_64;
            if (v5 == NULL) goto continue_b13;
            if (v5->f0xb0_64 != 0) break;
            v6 = sub_140577d70(v5);
        } else {
            v7 = v4->f0x1b0_32;
            if (v7 != 0x1ffff) {
                v8 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
                v9 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)(v7 & 0x1ffff) << 2));
                if ((~v9 & v8->f0x30_32) == 0) {
                    if ((v9 & 0x7fe0000) == (v7 & 0xfffe0000) && v8->f0x0_64 != 0) break;
                }
            }
            v6 = sub_1453081f0(((struct s_14012eab0_0 *)(v4)));
        }
        if ((uint8_t)v6 != 0) break;
    continue_b13:
        v2 = v2 + 1;
        if (v1 == v2) {
            return;
        }
    }
    sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 2); return;
}

void sub_142854890(struct class_1462f89b0 *a1)
{
    uint16_t v1;
    void *v2;
    struct s_142854890_32 *v3;
    uint64_t v4, v7;
    struct s_142854890_33 *v5;
    struct s_142854890_34 *v6;
    uint32_t v8, v9;

    v1 = a1->f0x28_16;
    if (v1 == 0) {
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 3); return;
    }
    v2 = (void *)a1->f0x20_64;
    v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
    v4 = 0;
    for (;;) {
        v5 = ((struct s_142854890_33 *)(*(ptr_u *)(((char *)(v2)) + (v4 << 3))));
        if (v5 == NULL) goto continue_14285491b;
        v6 = (struct s_142854890_34 *)v5->f0x38_64;
        if (v6 == NULL) {
            v6 = (struct s_142854890_34 *)v5->f0x40_64;
            if (v6 == NULL) goto continue_14285491b;
            v7 = (uint64_t)&v6->f0xb0_64;
        } else {
            v8 = v6->f0x1b0_32;
            if (v8 == 0x1ffff) break;
            v9 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)(v8 & 0x1ffff) << 2));
            if ((~v9 & v3->f0x30_32) != 0 || (v9 & 0x7fe0000) != (v8 & 0xfffe0000)) break;
            v7 = (uint64_t)v3;
        }
        if (*(uint64_u *)v7 == 0) break;
        if (v6->f0x8_32 != 6) break;
    continue_14285491b:
        v4 = v4 + 1;
        if (v1 == v4) {
            sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 3); return;
        }
    }
    return;
}

void sub_142854940(struct class_1462f89b0 *a1)
{
    uint16_t v1;
    uint64_t v2, v6;
    struct s_142854940_32 *v3;
    struct s_142854940_33 *v4;
    struct s_142854940_35 *v5;
    uint32_t v7, v9;
    struct s_142854940_34 *v8;

    v1 = a1->f0x28_16;
    if (v1 == 0) {
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 4); return;
    }
    v2 = 0;
    do {
        v3 = ((struct s_142854940_32 *)(*(ptr_u *)(a1->f0x20_64 + (v2 << 3))));
        if (v3 == NULL) goto continue_b13;
        v4 = (struct s_142854940_33 *)v3->f0x38_64;
        if (v4 == NULL) {
            v5 = (struct s_142854940_35 *)v3->f0x40_64;
            if (v5 == NULL || v5->f0xb0_64 == 0) goto continue_b13;
            v6 = sub_142854ae0(v5);
        } else {
            v7 = v4->f0x1b0_32;
            if (v7 == 0x1ffff) goto continue_b13;
            v8 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
            v9 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)(v7 & 0x1ffff) << 2));
            if ((~v9 & v8->f0x30_32) != 0) goto continue_b13;
            if ((v9 & 0x7fe0000) != (v7 & 0xfffe0000) || v8->f0x0_64 == 0) goto continue_b13;
            v6 = sub_140547ce0(((struct s_140083200_33 *)(v4)));
        }
        if ((uint8_t)v6 == 0) {
            return;
        }
    continue_b13:
        v2 = v2 + 1;
    } while (v1 != v2);
    sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 4); return;
}

void sub_142854a10(struct class_1462f89b0 *a1)
{
    uint16_t v1;
    uint64_t v2;
    uint8_t v3;
    struct s_142854a10_32 *v4;
    struct s_142854a10_33 *v5;
    struct s_142854a10_35 *v6;
    uint32_t v7, v9;
    struct s_142854a10_34 *v8;

    v1 = a1->f0x28_16;
    if (v1 == 0) {
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 1); return;
    }
    v2 = 0;
    v3 = 1;
    do {
        v4 = ((struct s_142854a10_32 *)(*(ptr_u *)(a1->f0x20_64 + (v2 << 3))));
        if (v4 == NULL) goto continue_b13;
        v5 = (struct s_142854a10_33 *)v4->f0x38_64;
        if (v5 == NULL) {
            v6 = (struct s_142854a10_35 *)v4->f0x40_64;
            if (v6 == NULL || v6->f0xb0_64 == 0) goto continue_b13;
            sub_141faf9a0(v6);
        } else {
            v7 = v5->f0x1b0_32;
            if (v7 == 0x1ffff) goto continue_b13;
            v8 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
            v9 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)(v7 & 0x1ffff) << 2));
            if ((~v9 & v8->f0x30_32) != 0) goto continue_b13;
            if ((v9 & 0x7fe0000) != (v7 & 0xfffe0000) || v8->f0x0_64 == 0) goto continue_b13;
            sub_141511fd0(v5);
        }
        v3 = 0;
    continue_b13:
        v2 = v2 + 1;
    } while (v1 != v2);
    if (__builtin_expect(!!((v3 & 1) == 0), 0)) {
        return;
    }
    sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 1); return;
}

int32_t sub_142854ae0(struct s_142854ae0_0 *a1)
{
    struct s_1404d4da0_0 *v1, *v16, *v32;
    struct s_142854ae0_32 *v2;
    void *v3, *v9, *v31;
    struct s_142854ae0_33 *v4, *v27;
    uint32_t v5, v7, v8, v13, v17, v29, v33;
    struct s_142854ae0_34 *v6;
    struct s_1453c85c0_0 *v10;
    uint64_t v11, v22;
    uint128_t v12, v15;
    float v14;
    uint8_t v18, v25;
    struct s_142854ae0_35 *v19;
    struct s_142854ae0_37 *v20;
    struct s_142854ae0_36 *v21;
    struct s_142854ae0_38 *v23;
    struct s_142854ae0_39 *v24;
    struct s_142854ae0_41 *v26;
    struct s_142854ae0_42 *v28;
    struct s_142854ae0_43 *v30;
    struct s_142854ae0_44 *v34;
    struct s_142854ae0_45 *v35;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[16];
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint128_t local_68;
    uint8_t local_58[16];

    v1 = (struct s_1404d4da0_0 *)a1->f0xb0_64;
    v2 = (struct s_142854ae0_32 *)a1->f0x20_64;
    if ((uint8_t)((struct class_1462f8a40 *)(v2))->sub_142854fe0(v1) == 0) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_1450903f0(v2->f0xcc_32) != 0), 1)) {
        return 0;
    }
    v3 = (void *)v2->f0x50_64;
    if (__builtin_expect(!!(*(uint8_t *)(((char *)(v3)) + 416) == 1 || *(uint8_t *)(((char *)(v3)) + 418) == 1), 1)) {
        return sub_141faf9c0(v1);
    }
    if (*(uint8_t *)(((char *)(v3)) + 200) == 1 && *(uint8_t *)&g_149e40e38 == 1) {
        return sub_141faf9c0(v1);
    }
    if (a1->f0xc8_32 != 6) {
        local_128 = *(uint128_t *)(((char *)((void *)a1)) + 208);
        if ((uint8_t)sub_144ee5a70(&local_128) != 0) {
            v1 = (struct s_1404d4da0_0 *)a1->f0xb0_64;
            return sub_141faf9c0(v1);
        }
    }
    if ((a1->f0x104_8 & 2) == 0) {
        v4 = ((struct s_14012eab0_0 *)(*(ptr_u *)(a1->f0x20_64 + 56)));
        if (v4 != NULL) {
            if ((uint8_t)sub_1453092b0(v4) != 0) {
                v5 = v4->f0x1b0_32;
                if (v5 != 0x1ffff) {
                    v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                    v7 = v5 & 0x1ffff;
                    v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
                    if ((~v8 & v6->f0x30_32) == 0) {
                        if ((v8 & 0x7fe0000) == (v5 & 0xfffe0000)) {
                            v9 = (void *)v6->f0x0_64;
                            if (v9 != NULL) {
                                v10 = (struct s_1453c85c0_0 *)sub_144e591d0(*(uint32_u *)(((char *)(v9)) + v7 * v6->f0x8_32 + 156));
                                if (v10 != NULL) {
                                    if ((uint8_t)sub_140548080(v10) != 0) {
                                        if ((uint8_t)sub_140548840(v4) != 0) {
                                            if (__builtin_expect(!!((uint8_t)sub_141fafa00(a1) == 0), 1)) {
                                                if ((uint8_t)sub_141faf9c0(((struct s_1400016d0_33 *)(a1->f0xb0_64))) != 0) {
                                                    return ((uint64_t)v4 & 0xffffffffffffff00) | 1;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    v11 = a1->f0x30_32 == 1;
    v12 = sub_1406f68f0(a1);
    v13 = a1->f0x104_32;
    v14 = as_f32((uint32_t)v12) + *(float_u *)(g_1461628e0 + (v11 << 2));
    if (((uint8_t)v13 & 0x10) == 0) {
        v15 = insert128(v12, as_u32(v14), 0, 32);
    } else {
        v15 = insert128(v12, as_u32(v14 * 0.5f), 0, 32);
    }
    v16 = (struct s_1404d4da0_0 *)a1->f0xb0_64;
    if (v16 != NULL) {
        v17 = a1->f0x30_32;
        if (__builtin_expect(!!(v17 == 1), 1)) {
            v18 = (uint8_t)((v13 & 2) >> 1) & (uint8_t)sub_144db7790();
            v19 = (struct s_142854ae0_35 *)sub_141b46bf0(v16);
            if (v18 == 1) {
                if (__builtin_expect(!!(((v19 == NULL) | ((uint8_t)sub_144fa7490() ^ 1)) == 0), 1)) {
                    if (__builtin_expect(!!((uint8_t)sub_142855050(v19) != 0), 0)) {
                        return 0;
                    }
                }
            }
            local_68 = *(uint128_t *)(((char *)((void *)a1)) + 208);
            sub_140e90b90(&local_128, ((struct s_1400044d0_16 *)(&local_68)), __noarg, __noarg);
            if (v19 != NULL) {
                if (v18 == 0) {
                    do {
                        local_f8 = *(uint128_t *)(((char *)((void *)v19)) + 112);
                        sub_144dc3790(&local_f8, local_88);
                        if ((uint8_t)sub_1454c4770(local_88, v15, 0) != 0) {
                            return 0;
                        }
                        v20 = (struct s_142854ae0_37 *)sub_144e2a320(v19->f0x9c_32);
                        if (v20 == NULL) break;
                        v19 = (struct s_142854ae0_35 *)v20->f0x28_64;
                    } while (v19 != NULL);
                } else {
                    for (;;) {
                        local_108 = *(uint128_t *)(((char *)((void *)v19)) + 112);
                        sub_144dc3790(&local_108, local_78);
                        if ((uint8_t)sub_1454c4770(local_78, v15, &local_128) != 0) {
                            return 0;
                        }
                        v21 = (struct s_142854ae0_36 *)sub_144e2a320(v19->f0x9c_32);
                        if (v21 == NULL) break;
                        v19 = (struct s_142854ae0_35 *)v21->f0x28_64;
                        if (v19 == NULL) break;
                    }
                }
            }
        } else if (v17 == 2) {
            local_c8 = *(uint128_t *)(((char *)((void *)v16)) + 112);
            sub_144dc3790(&local_c8, local_58);
            if ((uint8_t)sub_1454c4770(local_58, v15, 0) != 0) {
                return 0;
            }
        }
    }
    v22 = ((uint64_t)(sub_144fdec90(((struct s_14012eab0_0 *)(*(uint64_u *)(a1->f0x20_64 + 56))))));
    v23 = (struct s_142854ae0_38 *)a1->f0x28_64;
    v24 = (struct s_142854ae0_39 *)sub_145309310(v23->f0x10_32, ((struct s_14012d550_32 *)(v23->f0x48_64)));
    if (v22 == 0 || v24 == NULL) {
        v25 = 0;
    } else {
        v26 = ((struct s_14004cb50_0 *)(*(ptr_u *)(v24->f0x8_64 + 88)));
        if ((uint8_t)sub_145309330(v26->f0xc_32, ((void *)(v26->f0x10_64))) == 0) {
            v25 = 0;
        } else if ((a1->f0x104_8 & 2) != 0) {
            v25 = 1;
        } else {
            v27 = ((struct s_14012eab0_0 *)(*(ptr_u *)(a1->f0x20_64 + 56)));
            if (v27 == NULL) {
                v25 = 1;
            } else {
                if ((uint8_t)sub_140548470(v27) == 0) {
                    return 0;
                }
                v25 = 1;
            }
        }
    }
    if ((uint8_t)sub_141fafa00(a1) != 0) {
        return 0;
    }
    v28 = ((struct s_142854ae0_42 *)(*(ptr_u *)&g_149276cf8));
    if (v28 == NULL) {
        v29 = (uint32_t)sub_141faf9c0(((struct s_1400016d0_33 *)(a1->f0xb0_64)));
        return v29;
    }
    v30 = (struct s_142854ae0_43 *)v28->f0x28_64;
    if (v30 == NULL) {
        v29 = (uint32_t)sub_141faf9c0(((struct s_1400016d0_33 *)(a1->f0xb0_64)));
        return v29;
    }
    v31 = (void *)v30->f0x18_64;
    if (v31 == NULL) {
        v29 = (uint32_t)sub_141faf9c0(((struct s_1400016d0_33 *)(a1->f0xb0_64)));
        return v29;
    }
    if (v25 != 0) {
        local_d8 = *(uint128_t *)(v22 + 112);
        sub_144dc3790(&local_d8, local_98);
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v31, 22))(v31, local_98)   != 0) {
            return 0;
        }
    }
    v32 = (struct s_1404d4da0_0 *)a1->f0xb0_64;
    if (__builtin_expect(!!(v32 == NULL), 1)) {
        v29 = (uint32_t)sub_141faf9c0(((struct s_1400016d0_33 *)(a1->f0xb0_64)));
        return v29;
    }
    v33 = a1->f0x30_32;
    if (__builtin_expect(!!(v33 == 1), 1)) {
        v34 = (struct s_142854ae0_44 *)sub_141b46bf0(v32);
        if (v34 == NULL) {
            v29 = (uint32_t)sub_141faf9c0(((struct s_1400016d0_33 *)(a1->f0xb0_64)));
            return v29;
        }
        do {
            local_118 = *(uint128_t *)(((char *)((void *)v34)) + 112);
            sub_144dc3790(&local_118, local_b8);
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v31, 22))(v31, local_b8)   != 0) {
                return 0;
            }
            v35 = (struct s_142854ae0_45 *)sub_144e2a320(v34->f0x9c_32);
            if (v35 == NULL) break;
            v34 = (struct s_142854ae0_44 *)v35->f0x28_64;
        } while (v34 != NULL);
    } else if (v33 == 2) {
        local_e8 = *(uint128_t *)(((char *)((void *)v32)) + 112);
        sub_144dc3790(&local_e8, local_a8);
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v31, 22))(v31, local_a8)   != 0) {
            return 0;
        }
    }
    v29 = (uint32_t)sub_141faf9c0(((struct s_1400016d0_33 *)(a1->f0xb0_64)));
    return v29;
}

int8_t class_1462f8a40::sub_142854fe0(struct s_1400016d0_33 *a2)
{
    struct s_142854fe0_32 *v1;
    uint32_t v2;

    v1 = (struct s_142854fe0_32 *)this->f0x50_64;
    if (v1->f0x1a2_8 == 0) {
        if (v1->f0x1a4_8 != 0) {
            return 0;
        }
        v1 = (struct s_142854fe0_32 *)sub_144fdec90(((struct s_14012eab0_0 *)(this->f0x38_64)));
        if (v1 != NULL && (v1->f0xe8_32 & 0x380000) == 0x180000) {
            return 0;
        }
    }
    if (a2 != NULL) {
        v2 = a2->f0xe8_32 & 0x380000;
        if (v2 == 0x180000) {
            return 0;
        }
        v1 = (struct s_142854fe0_32 *)(uint64_t)v2;
    }
    return 1;
}

int8_t sub_142855050(struct s_1406ca320_0 *a1)
{
    struct s_142855050_32 *v1;
    struct s_142855050_33 *v2;
    struct s_142855050_34 *v3;
    struct s_142855050_35 *v4;
    struct s_142855050_36 *v5;
    struct s_142855050_37 *v6;
    bool v7;
    uint8_t v8;

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_142855050_33 *)sub_144da6540(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_142855050_34 *)v2->f0x1080_64;
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_142855050_35 *)sub_140bc0170(v3->f0xf8_32);
    if (v4 == NULL || (v4->f0xfa_8 & 0xfe) != 12) {
        return 0;
    }
    if ((void *)v4 == a1) {
        return 1;
    }
    v5 = (struct s_142855050_36 *)sub_1406ca320(a1);
    if ((((void *)v5 == v4) | (v5 == NULL)) != 0) {
        return v5 != NULL;
    }
    do {
        v6 = (struct s_142855050_37 *)sub_144e2a320(v5->f0x9c_32);
        if (v6 == NULL) {
            return 0;
        }
        v5 = (struct s_142855050_36 *)v6->f0x28_64;
        v7 = v5 != NULL;
        v8 = v7;
        if ((void *)v5 == v4) {
            return v8;
        }
    } while (v7);
    return v8;
}

struct s_140c06c60_0 *sub_142855100(struct s_140c06c60_0 *a1, void *a2, void *a3)
{
    uint128_t xmm1;
    uint32_t v1;
    uint128_t local_a8;
    uint8_t local_98[104];

    sub_140c06c60(a1, xmm1);
    sub_14014cfe0(((struct s_14014cfe0_0 *)(local_98)));
    *(uint128_t *)local_98 = *(uint128_t *)a2;
    *(uint32_u *)&local_98[16] = 0x41a00000;
    *(uint32_u *)&local_98[52] = 2048;
    *(uint64_u *)&local_98[20] = 0x7ffffffffffff;
    *(uint32_u *)&local_98[100] = 0x40800000;
    sub_1403fc0d0(((struct s_140173510_0 *)(local_98)), 0);
    if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_14014cec0)(local_98, 0)   != 0) {
        if (*(uint16_u *)&local_98[56] != 0xffff) {
            v1 = *(uint32_u *)&local_98[56];
            local_a8 = *(uint128_t *)a3;
            sub_140c06cd0(((struct s_140c06ac0_0 *)(a1)), v1, &local_a8);
        }
    }
    return a1;
}

void class_1462f89b0::dtor()
{
    uint64_t v1;

    this->vt = ((struct class_1462f89b0_vtbl *)((void *)&g_1462f89b0));
    if (this->f0x2a_16 != 0) {
        v1 = this->f0x20_64;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}
