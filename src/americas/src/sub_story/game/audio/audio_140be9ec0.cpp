#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140be9ec0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/audio/audio_1400c6b50.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/audio/audio_1400f8220.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/animation/animation_14011c5a0.h"
#include "americas/src/sub_story/game/system/system_14011c690.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/stats/stats_14026adf0.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/audio/audio_1404bd730.h"
#include "americas/src/sub_story/game/network/network_1404dfad0.h"
#include "americas/src/sub_story/game/task/ai_14050c850.h"
#include "americas/src/sub_story/game/system/system_1405139a0.h"
#include "americas/src/sub_story/game/task/ai_1405274e0.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140646970.h"
#include "americas/src/sub_story/game/audio/audio_14066d030.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/network/network_1407dddb0.h"
#include "americas/src/sub_story/game/stats/stats_1407e16c0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1409ab5e0.h"
#include "americas/src/sub_story/game/task/ai_140a613e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b71a50.h"
#include "americas/src/sub_story/game/audio/audio_140beb530.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/system/system_140e8ecf0.h"
#include "americas/src/sub_story/game/animation/animation_141102d60.h"
#include "americas/src/sub_story/game/audio/audio_141163170.h"
#include "americas/src/sub_story/game/audio/audio_1411cfd50.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a4c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a52c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1418cf8b0.h"
#include "americas/src/sub_story/game/animation/animation_141faf5b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14266d3d0.h"
#include "americas/src/sub_story/game/physics/physics_14281dad0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142855270.h"
#include "americas/src/sub_story/game/frontend/frontend_1433f2890.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"
#include "americas/src/sub_story/game/peds/peds_144fde830.h"
#include "americas/src/sub_story/game/peds/peds_144fdec90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/audio/audio_1451e71e0.h"
#include "americas/src/sub_story/game/audio/audio_1451e8820.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"
#include "americas/src/sub_story/game/network/network_1452d56f0.h"
#include "americas/src/sub_story/game/task/ai_1452dd7c0.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/scene/scene_145307e30.h"
#include "americas/src/sub_story/game/control/control_145357620.h"
#include "americas/src/sub_story/game/task/ai_1453b7790.h"
#include "americas/src/sub_story/game/task/ai_1453b77c0.h"
#include "americas/src/sub_story/game/task/ai_1453b78a0.h"
#include "americas/src/sub_story/game/audio/audio_1453defa0.h"
#include "americas/src/sub_story/game/camera/camera_1453ff470.h"
#include "americas/src/sub_story/game/network/network_145492ab0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d6430.h"
#include "americas/src/sub_story/game/network/network_1456f5e40.h"
#include "americas/src/sub_story/game/frontend/frontend_1458064f0.h"

void sub_140be9ec0(void)
{
    struct s_140be9ec0_32 *v1;
    int32_t v2, v9, v13, v14;
    void *v3, *v5, *v11, *v12;
    uint32_t v4, v6, v8, v10, v16;
    uint64_t v7;
    bool v15;
    struct s_140be9ec0_35 *v17;
    uint32_t local_34;

    v1 = ((struct s_1400b9980_32 *)(*(ptr_u *)&g_14a9ec8f0));
    if (v1->f0x10_32 == 0) {
        return;
    }
    v2 = v1->f0xc_32;
    if (v2 < 1) {
        return;
    }
    v3 = (void *)v1->f0x28_64;
    v5 = (void *)v1->f0x0_64;
    v4 = v1->f0x30_32;
    v6 = v1->f0x8_32;
    v7 = *(uint64_u *)&g_14a9ec8e8 + 4;
    v8 = *(uint32_u *)v7;
    v9 = 1;
    for (;;) {
        v10 = v8 & 0x1ffff;
        v11 = ((char *)(v5)) + v10 * v6;
        v12 = (~*(uint32_u *)(((char *)(v3)) + ((uint64_t)v10 << 2)) & v4) == 0 ? v11 : NULL;
        v13 = v8 + 1;
        v14 = v13 >= v2 ? 0 : v13;
        v15 = v12 == NULL;
        if ((v15 & (v9 < v2)) != 0) {
            v8 = v14;
            v9 = v9 + 1;
        } else {
            break;
        }
    }
    *(uint32_u *)v7 = v14;
    if (v15) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_140be9fe0(*(uint32_u *)(*(uint64_u *)(((char *)(v12)) + 80) + 360)) == 0), 1)) {
        sub_140be9fd0(((struct s_140bea030_0 *)(v11))); return;
    }
    sub_140bea090(v12, &local_34);
    v16 = local_34;
    if (__builtin_expect(!!(v16 != 0), 0)) {
        v17 = (struct s_140be9ec0_35 *)sub_144f61f30(v16);
        if (v17 != NULL) {
            if (v17->f0x344_8 != 7) {
                sub_140be9fd0(((struct s_140bea030_0 *)(v11))); return;
            }
        }
    }
    if (__builtin_expect(!!(*(uint8_t *)(((char *)(v12)) + 200) == 0), 1)) {
        sub_140bea100(((struct class_1462f8a40 *)(v12))); return;
    }
    sub_140be9fd0(((struct s_140bea030_0 *)(v11))); return;
}

void sub_140be9fd0(struct s_140bea030_0 *a1)
{
    sub_140bea030(a1); return;
}

int32_t sub_140be9fe0(uint32_t a1)
{
    uint64_t rbx;
    uint32_t v1;
    struct s_140be9fe0_32 *v2;
    int16_t v3;
    void *v4, *v5;
    uint64_t v6;

    v1 = (rbx & 0xffffffffffffff00) | 1;
    if (a1 == 0) {
        return v1;
    }
    v2 = (struct s_140be9fe0_32 *)sub_14011c690();
    v3 = v2->f0x8_16;
    if (v3 == 0) {
        return v1;
    }
    v4 = (void *)v2->f0x0_64;
    v5 = v4;
    v6 = (uint32_t)v3 << 2;
    while (*(uint32_u *)v5 != a1) {
        if (v6 == 4) {
            return v1;
        }
        v5 = ((char *)(v5)) + 4;
        v6 = v6 - 4;
    }
    return (uint32_t)(((uint64_t)v5 - (uint64_t)v4) >> 33) & 1;
}

void sub_140bea030(struct s_140bea030_0 *a1)
{
    struct s_140bea030_32 *v1, *v3;
    uint64_t v2, v5;
    uint32_t v4;

    v1 = (struct s_140bea030_32 *)a1->f0x28_64;
    v2 = sub_145309310(v1->f0x10_32, ((struct s_14012d550_32 *)(v1->f0x48_64)));
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_140bea110(((struct s_140245e50_32 *)(*(uint64_u *)v2)));
        v3 = (struct s_140bea030_32 *)a1->f0x28_64;
        v4 = v3->f0x10_32;
        if (v4 != (uint32_t)sub_1451e71e0(v3)) {
            v5 = sub_140bea3d0(((struct class_1461f6560 *)(a1->f0x28_64)));
            if (v5 != 0) {
                sub_140bea110(((struct s_140245e50_32 *)(*(uint64_u *)v5))); return;
            }
        }
    }
    return;
}

uint64_t sub_140bea090(void *a1, void *a2)
{
    uint64_t v1;
    uint32_t v2;
    uint8_t v3;

    v1 = ((uint64_t)(sub_14026adf0(a1, 1)));
    if (v1 == 0) {
        *(uint32_u *)a2 = 0;
        return v1;
    }
    v1 = ((uint64_t)(sub_145492ab0(((struct s_140309840_32 *)(sub_140bea0f0())), 43, ((void *)(v1)))));
    if (v1 != 0) {
        v2 = *(uint32_u *)(v1 + 28);
        *(uint32_u *)a2 = v2;
        if (v2 != 0) {
            v1 = ((uint64_t)(sub_144f61f30(v2)));
            if (v1 != 0) {
                v3 = *(uint8_t *)(v1 + 836);
                v1 = (v1 & 0xffffffffffffff00) | v3;
                if (v3 != 7) {
                    return v1;
                }
            }
        }
    }
    *(uint32_u *)a2 = 0;
    return v1;
}

void *sub_140bea0f0(void)
{
    return *(ptr_u *)&g_147445e90;
}

uint64_t sub_140bea100(struct s_140bea410_0 *a1)
{
    return sub_140bea410(a1, 1);
}

void sub_140bea110(struct s_140bea110_0 *a1)
{
    int32_t v1, v6;
    uint64_t v2, v7, v20, v21, v23;
    struct s_140bea110_32 *v3;
    struct s_140bea110_33 *v4;
    struct s_140bea110_34 *v5;
    uint32_t v8, v10, v11, v12, v19;
    struct s_140bea110_36 *v9;
    void *v13, *v14, *v22;
    struct s_140beb110_0 *v15;
    uint128_t v16;
    uint16_t v17;
    struct s_140bea110_37 *v18;
    uint64_t local_220;
    uint64_t local_218;
    uint64_t local_210;
    uint128_t local_208;
    uint128_t local_1f8;
    uint8_t local_1e8[128];
    uint8_t local_148[258];

    v1 = a1->f0x4c_32;
    if (v1 < 1) {
        return;
    }
    v2 = 0;
    do {
        v3 = ((struct s_140bea110_32 *)(*(ptr_u *)(a1->f0x50_64 + (v2 << 3))));
        v4 = (struct s_140bea110_33 *)v3->f0x8_64;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 1))(v4, 0x6b0c8129)   == 0) goto continue_b4;
        if (*(uint8_t *)(v3->f0x8_64 + 88) != 1) goto continue_b4;
        v5 = (struct s_140bea110_34 *)sub_14057a1d0(((struct s_140579030_0 *)(v3)));
        local_210 = (uint64_t)v5;
        v6 = v5->f0x4_32;
        local_218 = v6;
        if (v6 < 1) goto continue_b4;
        v7 = 0;
        for (;;) {
            v8 = *(uint32_u *)(*(uint64_u *)(local_210 + 8) + (v7 << 2));
            if (__builtin_expect(!!(v8 != 0x1ffff), 1)) {
                v9 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
                v10 = v8 & 0x1ffff;
                v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
                if ((v8 ^ v11) <= 0x1ffff) {
                    v12 = v9->f0x30_32;
                    if ((v11 & v12) == v12) {
                        v13 = (void *)v9->f0x0_64;
                        if (v13 != NULL) {
                            v14 = ((char *)(v13)) + v10 * v9->f0x8_32;
                            if (__builtin_expect(!!((uint8_t)sub_1453ff470(*(uint32_u *)(((char *)(v14)) + 112)) == 0), 1)) {
                                v15 = ((struct s_140beb110_0 *)(*(ptr_u *)&g_149df7ad8));
                                local_220 = (uint64_t)v15;
                                if (__builtin_expect(!!((uint8_t)sub_140beb110(v15, v14) != 0), 1)) {
                                    *(uint16_u *)local_148 = 0;
                                    *(uint8_t *)&local_148[2] = 1;
                                    *(uint16_u *)&local_148[72] = 0;
                                    *(v256_u *)&local_148[40] = v256(0, 0, 0, 0);
                                    *(v256_u *)&local_148[8] = v256(0, 0, 0, 0);
                                    *(v256_u *)&local_148[80] = v256(0, 0, 0, 0);
                                    *(uint32_u *)&local_148[112] = 0;
                                    *(v256_u *)&local_148[226] = v256(0, 0, 0, 0);
                                    *(v256_u *)&local_148[216] = v256(0, 0, 0, 0);
                                    *(v256_u *)&local_148[184] = v256(0, 0, 0, 0);
                                    *(v256_u *)&local_148[152] = v256(0, 0, 0, 0);
                                    *(v256_u *)&local_148[120] = v256(0, 0, 0, 0);
                                    ((struct class_146713e68 *)((struct class_146713e68 *)local_1e8))->ctor(((struct s_1453576a0_0 *)(local_148)));
                                    sub_1452dd7c0(((struct s_140e3bba0_1 *)(local_148)), ((struct s_140090fb0_0 *)(v14)));
                                    *(uint8_t *)&local_1e8[94] = 1;
                                    sub_144f92060(((uint64_t)(v14)), ((struct s_1401a1ca0_37 *)(&local_208)));
                                    *(uint128_t *)&local_1e8[32] = local_208;
                                    ((__regs_t (*)(FD_ANYARGS))sub_14075e560)(v14,   &v16);
                                    *(uint32_u *)&local_1e8[56] = v16;
                                    *(uint16_u *)local_148 = 1;
                                    v17 = *(uint16_u *)(((char *)(v14)) + 76);
                                    if (v17 != 0) {
                                        v18 = ((struct s_140646970_35 *)(*(ptr_u *)&g_14ab83d78));
                                        v19 = v18->f0xc_32;
                                        v20 = v17 - v19;
                                        if (__builtin_expect(!!(v17 < v19), 1)) {
                                            v21 = v17;
                                        } else if (v18->f0x9c_32 + v19 > v17) {
                                            v21 = *(uint16_u *)(*(uint64_u *)(*(uint64_u *)(v18->f0xa0_64 + (v20 << 3)) + 16) + 12);
                                        } else {
                                            v21 = v17;
                                        }
                                        v22 = (void *)sub_144f1ba00(v19, ((void *)(v18->f0x10_64)), v21);
                                        if (v22 != NULL) {
                                            if ((uint8_t)sub_141163370(v22, v14, ((struct s_140b9e800_0 *)(local_148))) == 0) {
                                                local_1f8 = *(uint128_t *)&local_1e8[32];
                                                if ((uint8_t)sub_140b72550(&local_1f8, 0.5f, 50.0f, 0.0f) == 0) {
                                                    sub_1404bd730(((struct s_1400c6d90_0 *)(local_220)), ((struct s_140090fb0_0 *)(v14)));
                                                }
                                            }
                                        }
                                    }
                                    *(ptr_u *)local_1e8 = (void *)&g_146713e68;
                                    *(uint32_u *)&local_1e8[116] = 0;
                                    v23 = *(uint64_u *)&local_1e8[120];
                                    if (v23 != 0) {
                                        sub_144d9c130(v23);
                                    }
                                }
                            }
                        }
                    }
                }
            }
            v7 = v7 + 1;
            if (local_218 == v7) break;
        }
    continue_b4:
        v2 = v2 + 1;
    } while (v2 != (uint64_t)v1);
    return;
}

uint64_t sub_140bea3d0(struct s_140bea3d0_0 *a1)
{
    struct s_140bea3d0_32 *v1;
    uint64_t v2;

    v1 = (struct s_140bea3d0_32 *)a1->f0x48_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = sub_1451e71e0(a1);
    return ((uint64_t)(sub_144fdebb0(v1->f0x7c_32, ((void *)(v1->f0x80_64)), (uint32_t)v2)));
}

uint64_t sub_140bea410(struct s_140bea410_0 *a1, uint8_t a2)
{
    struct s_140bea410_32 *v1;
    uint64_t v2, v3;

    v1 = (struct s_140bea410_32 *)sub_144fdec90(((struct s_14012eab0_0 *)(a1->f0x38_64)));
    if (__builtin_expect(!!(a2 == 0), 0)) {
        if (__builtin_expect(!!(a1->f0x20_8 == 1), 0)) {
            a1->f0x20_8 = 0;
        }
        if (__builtin_expect(!!(v1 == NULL), 1)) {
            return (uint64_t)v1;
        }
        v1 = (struct s_140bea410_32 *)sub_144e591d0(v1->f0x9c_32);
        if (v1 == NULL) {
            return (uint64_t)v1;
        }
        v2 = 0;
    } else {
        if (__builtin_expect(!!(v1 == NULL), 1)) {
            v1 = (struct s_140bea410_32 *)sub_1407dddb0(((struct class_1462f8a10 *)(a1->f0x40_64)));
            if (__builtin_expect(!!(v1 == NULL), 1)) {
                return sub_140bea4d0(a1);
            }
            if (a1->f0x20_8 != 0) {
                return (uint64_t)v1;
            }
            a1->f0x20_8 = 1;
            return (uint64_t)v1;
        }
        if (__builtin_expect(!!(a1->f0x20_8 == 0), 0)) {
            a1->f0x20_8 = 1;
        }
        v3 = sub_140586cc0(v1);
        if ((uint8_t)v3 == 0) {
            return v3;
        }
        v1 = (struct s_140bea410_32 *)sub_144e591d0(v1->f0x9c_32);
        if (v1 == NULL) {
            return (uint64_t)v1;
        }
        v2 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
    }
    return sub_1403f1d70(v1, v2, 5000, 0);
}

int8_t sub_140bea4d0(struct s_140bea4d0_0 *a1)
{
    uint32_t v1;
    struct s_140bea4d0_32 *v2;
    uint32_t local_14;

    sub_140bea090(a1, &local_14);
    v1 = local_14;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (struct s_140bea4d0_32 *)sub_144f61f30(v1);
        if (v2 != NULL && v2->f0x344_8 != 7) {
            a1->f0x20_8 = 1;
            return 0;
        }
    }
    VCALL(a1, 0)(a1, 1);
    return 1;
}

struct class_1462f8a40 *class_1462f8a40::vf0(uint32_t a2)
{
    struct s_140bea520_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    ((struct class_1465283f0 *)((struct class_1465283f0 *)this))->ctor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9ec8f0));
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
    if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
        sub_140189080(v1, this);
    }
    return this;
}

void class_1465283f0::ctor()
{
    uint64_t v1, v3, v4, v6, v13;
    uint8_t v2;
    uint32_t v5, v7, v12;
    struct s_140bea600_32 *v8;
    struct s_140beb4d0_0 *v9;
    void *v10, *v11;
    struct s_1450cb0e0_0 *v14;

    this->vt = ((struct class_1465283f0_vtbl *)((void *)&g_1462f8a40));
    v1 = sub_145308510(this);
    v2 = (uint8_t)v1 & 0x1f;
    v3 = (uint32_t)(uint16_t)v1 >> 5 << 2;
    v4 = *(uint64_u *)&g_1478b0b80 + v3;
    v5 = atomic_or32(v4, shl32(1, v2));
    sub_144e98dd0(((struct s_14179e3c0_0 *)(&g_1478b0b70)), (uint16_t)v1, 2);
    v6 = *(uint64_u *)&g_1478b0b80 + v3;
    v7 = atomic_and32(v6, rol32(0xfffffffe, v2));
    v8 = (struct s_140bea600_32 *)this->f0x50_64;
    v9 = (struct s_140beb4d0_0 *)v8->f0x158_64;
    if (__builtin_expect(!!(v9 != NULL), 0)) {
        if ((uint8_t)sub_140beb4d0(v9) != 0) {
            sub_14281dc00(v8);
            v8 = (struct s_140bea600_32 *)this->f0x50_64;
        }
    }
    sub_140bea8b0(v8->f0x0_32);
    sub_140bea760(this);
    v10 = (void *)this->f0x28_64;
    if (v10 != NULL) {
        VCALL(v10, 0)(v10, 1);
    }
    *(uint64_u *)(this->f0x50_64 + 384) = 0;
    v11 = (void *)this->f0xb0_64;
    v12 = this->f0xac_32;
    if (__builtin_expect(!!(v12 != 0), 0)) {
        v13 = (uint64_t)v12 << 3;
        do {
            v14 = ((struct s_1400016d0_33 *)(*(ptr_u *)v11));
            if (v14 != NULL) {
                sub_1450cb0e0(v14, v11);
            }
            *(uint64_u *)v11 = 0;
            v11 = ((char *)(v11)) + 8;
            v13 = v13 - 8;
        } while (v13 != 0);
        v11 = (void *)this->f0xb0_64;
    }
    this->f0xac_32 = 0;
    if (__builtin_expect(!!(v11 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v11)));
    }
    this->f0xa8_32 = 0;
    this->f0xb0_64 = 0;
    this->vt = ((struct class_1465283f0_vtbl *)((void *)&g_1465283f0));
    sub_1451f2560(((struct s_144f15400_0 *)(((char *)((void *)this)) + 16)));
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->dtor(); return;
}

void sub_140bea760(struct class_1465283f0 *a1)
{
    sub_140beaf00(a1);
    sub_140bea7d0(a1);
    sub_140bea7a0(a1);
    sub_140bea860(a1);
    sub_140bea810(((struct class_1462f8a40 *)(a1))); return;
}

void sub_140bea7a0(struct class_1465283f0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x40_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1);
        a1->f0x40_64 = 0;
    }
    return;
}

void sub_140bea7d0(struct class_1465283f0 *a1)
{
    void *v1;

    if (a1->f0x38_64 != 0) {
        sub_1453088d0(((struct class_1462f8a40 *)(a1)));
        v1 = (void *)a1->f0x38_64;
        if (v1 != NULL) {
            VCALL(v1, 0)(v1, 1);
        }
        a1->f0x38_64 = 0;
    }
    return;
}

void sub_140bea810(struct s_140bea810_0 *a1)
{
    struct class_1461f68d0 *v1;

    if (__builtin_expect(!!(a1->f0x30_64 != 0), 0)) {
        sub_14012e320(((struct class_1461f6560 *)(a1->f0x28_64)));
        v1 = (struct class_1461f68d0 *)a1->f0x30_64;
        if (v1 != NULL) {
            v1->vt->vf0(v1, 1);
        }
        a1->f0x30_64 = 0;
    }
    return;
}

void sub_140bea860(struct class_1465283f0 *a1)
{
    struct s_140bea860_32 *v1, *v2;

    v1 = (struct s_140bea860_32 *)a1->f0x48_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    sub_142855270(v1, a1);
    v2 = (struct s_140bea860_32 *)a1->f0x48_64;
    if (v2 != NULL && v2->f0x28_16 == 0) {
        VCALL(v2, 0)(v2, 1);
    }
    a1->f0x48_64 = 0;
    return;
}

void sub_140bea8b0(uint32_t a1)
{
    struct s_140bea8b0_32 *v1;
    uint32_t v2;
    void *v3;
    struct s_140bea8b0_33 *v4, *v5;

    v1 = ((struct s_140bea8b0_32 *)(*(ptr_u *)&g_14a9ec8e8));
    v2 = v1->f0x20_32;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)(v1->f0x18_64 + ((uint64_t)(a1 % v2) << 3));
    v4 = ((struct s_140bea8b0_33 *)(*(ptr_u *)v3));
    if (v4 == NULL) {
        return;
    }
    if (__builtin_expect(!!(v4->f0x0_32 != a1), 0)) {
        for (;;) {
            v5 = (struct s_140bea8b0_33 *)v4->f0x10_64;
            if (__builtin_expect(!!(v5 == NULL), 0)) {
                return;
            }
            if (v5->f0x0_32 != a1) {
                v4 = v5;
            } else {
                break;
            }
        }
        v3 = ((char *)((void *)v4)) + 16;
        v4 = v5;
    }
    *(uint64_u *)v3 = v4->f0x10_64;
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 24);
    v1->f0x28_32 = v1->f0x28_32 - 1;
    return;
}

struct class_1461f6560 *class_1461f6560::deleting_dtor(uint32_t a2)
{
    struct s_140bea920_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->dtor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a02ceb0));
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
    if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
        sub_140189080(v1, this);
    }
    return this;
}

void class_1461f6560::dtor()
{
    uint64_t v1;
    struct s_1450cb0e0_0 *v2;
    struct s_1450cb0e0_0 *v3;
    struct s_1450cb0e0_0 *v4;
    struct s_1452e2b10_0 *v5;

    this->vt = ((struct class_1461f6560_vtbl *)((void *)&g_1461f6560));
    sub_14012e320(this);
    sub_14012d660(this);
    sub_140beab20(this, ((void *)(__noarg)));
    sub_140beab80(this);
    this->f0xe4_32 = 0;
    v1 = this->f0xe8_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    this->f0xe0_32 = 0;
    this->f0xe8_64 = 0;
    v2 = (struct s_1450cb0e0_0 *)this->f0xd8_64;
    if (v2 != NULL) {
        sub_1450cb0e0(v2, ((char *)((void *)this)) + 216);
    }
    this->f0xd8_64 = 0;
    v3 = (struct s_1450cb0e0_0 *)this->f0xc0_64;
    if (v3 != NULL) {
        sub_1450cb0e0(v3, ((char *)((void *)this)) + 192);
    }
    this->f0xc0_64 = 0;
    v4 = (struct s_1450cb0e0_0 *)this->f0xa0_64;
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        sub_1450cb0e0(v4, ((char *)((void *)this)) + 160);
    }
    this->f0xa0_64 = 0;
    v5 = (struct s_1452e2b10_0 *)this->f0x80_64;
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        sub_1452e2b10(v5, this->f0x78_16);
    }
    this->f0x80_64 = 0;
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->dtor(); return;
}

void sub_140beab20(struct s_140beab20_0 *a1, void *a2)
{
    void *v1, *v2;

    v1 = (void *)a1->f0xd8_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    VCALL(v1, 36)(v1, 1);
    v2 = (void *)a1->f0xd8_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    sub_1454d6430(((char *)((void *)a1)) + 216, 0); return;
}

void sub_140beab80(struct class_1461f6560 *a1)
{
    void *v1, *v10;
    uint32_t v2, v5, v7, v8, v9;
    uint64_t v3, v4;
    struct s_140beab80_32 *v6;
    uint8_t local_38[16];

    if (__builtin_expect(!!(a1->f0xe4_32 == 0), 1)) {
        return;
    }
    *(uint32_u *)local_38 = 0;
    *(uint64_u *)&local_38[8] = 0;
    sub_1453b7790(((struct s_14075cca0_32 *)(local_38)));
    v1 = (void *)a1->f0xe8_64;
    v2 = a1->f0xe4_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 2;
        v4 = 0;
        do {
            v5 = *(uint32_u *)(((char *)(v1)) + v4);
            if (v5 == 0x1ffff) goto continue_b5;
            v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
            v7 = v5 & 0x1ffff;
            v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
            if ((v5 ^ v8) > 0x1ffff) goto continue_b5;
            v9 = v6->f0x30_32;
            if ((v8 & v9) != v9) goto continue_b5;
            v10 = (void *)v6->f0x0_64;
            if (v10 != NULL) {
                sub_1453b7c70(((struct s_140090fb0_0 *)(((char *)(v10)) + v7 * v6->f0x8_32)), 512);
            }
        continue_b5:
            v4 = v4 + 4;
        } while (v3 != v4);
        v1 = (void *)a1->f0xe8_64;
    }
    a1->f0xe4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0xe8_64 = 0;
    a1->f0xe0_32 = 0;
    while (*(uint32_u *)local_38 != 0) {
        sub_1453b77c0(((struct s_14075cca0_32 *)(local_38)));
    }
    return;
}

struct class_1462f89e0 *class_1462f89e0::deleting_dtor(uint32_t a2)
{
    struct s_140beac90_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->dtor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1478b0b60));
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
    if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
        sub_140189080(v1, this);
    }
    return this;
}

void class_1462f89e0::dtor()
{
    this->vt = ((struct class_1462f89e0_vtbl *)((void *)&g_1462f89e0));
    this->vf4();
    sub_140d95680(((struct s_140d95680_0 *)(((char *)((void *)this)) + 472)));
    sub_141102d60(((struct s_14075c920_0 *)(((char *)((void *)this)) + 456)));
    ((struct class_146538870 *)((struct class_146538870 *)((uint64_t)this + 288)))->dtor();
    this->f0x78_64 = 16;
    sub_1452d56f0(((struct s_1404dfad0_0 *)(((char *)((void *)this)) + 52))); return;
}

void class_146538870::dtor()
{
    this->vt = ((struct class_146538870_vtbl *)((void *)&g_146538870));
    sub_140beade0(this); return;
}

uint64_t sub_140beade0(struct s_140beade0_0 *a1)
{
    uint64_t v1;

    v1 = sub_140beae00(a1);
    a1->f0x74_16 = 256;
    a1->f0x70_32 = 0;
    return v1;
}

uint64_t sub_140beae00(struct s_140beae00_0 *a1)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a1->f0x88_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = sub_140255b70();
        a1->f0x88_32 = 0;
    } else {
        v2 = v1;
    }
    return v2;
}

uint64_t class_1462f89e0::vf4()
{
    void *v1;

    sub_1405798f0(((struct s_14012eab0_0 *)(this)));
    sub_1418cf8b0(((struct s_14012eab0_0 *)(this)), 1);
    sub_140579a60(((struct s_14012eab0_0 *)(this)));
    if (this->f0x1dc_32 != 0) {
        if (this->f0x1e0_8 == 0) {
            v1 = ((char *)((void *)this)) + 472;
            if ((uint8_t)sub_1413a4ce0(((struct s_140d95680_0 *)(v1))) == 0) {
                if ((uint8_t)sub_1413a4ce0(((struct s_140d95680_0 *)(v1))) == 0) {
                    sub_1413a52c0(((struct s_140d95680_0 *)(v1)), 7);
                }
            }
        }
    }
    this->f0x30_32 = 0x3fffff;
    sub_1452d56f0(((struct s_1404dfad0_0 *)(((char *)((void *)this)) + 52)));
    this->f0x38_32 = 0x3fffff;
    this->f0x40_64 = 0;
    this->f0x48_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 80) = v256(0, 0, 0, 0);
    this->f0x70_64 = 0;
    sub_1451e8820(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 192)));
    this->f0xcc_8 = 0;
    this->f0xce_8 = 0;
    sub_145308c50(this);
    sub_1405876f0(this);
    sub_140beade0(((struct class_146538870 *)(((char *)((void *)this)) + 288)));
    return sub_141faf5b0(((struct s_14012eab0_0 *)(this)));
}

void sub_140beaf00(struct class_1465283f0 *a1)
{
    uint64_t v1, v3, v6, v7, v8, v14;
    uint32_t v2;
    int64_t v4;
    void *v5, *v9, *v15;
    struct s_140beaf00_32 *v10;
    uint32_t v11, v13;
    struct s_14266d500_1 *v12;
    struct s_1450cb0e0_0 *v16;

    v1 = sub_140a613e0(a1);
    v2 = a1->f0xac_32 - 1;
    if (v2 < 0) {
        return;
    }
    v3 = (uint64_t)(uint32_t)v2 << 3;
    v4 = (uint64_t)(uint32_t)v2 + 1;
    for (;;) {
        v5 = (void *)a1->f0xb0_64;
        v6 = *(uint64_u *)(((char *)(v5)) + v3);
        if (v6 != 0) {
            v7 = sub_14266e140(((void *)(v6)));
            v8 = sub_14266e170(v6, (uint32_t)v1);
            if ((uint32_t)v7 == (uint32_t)v1) {
                v9 = (void *)sub_144e3bfa0(((void *)(v6)));
                v10 = (struct s_140beaf00_32 *)sub_144e8f430(v9, *(uint32_u *)&g_147bba034);
                if (__builtin_expect(!!(v10 != NULL && (int32_t)v10->f0x98_32 > 0), 0)) {
                    v11 = v10->f0x20_32;
                    if (v11 != 0) {
                        sub_14266e720(v6, v11);
                        goto continue_b15;
                    }
                    v12 = (struct s_14266d500_1 *)v10->f0x18_64;
                    if (v12 != NULL) {
                        sub_14266e1b0(v6, v12, 1);
                        goto continue_b15;
                    }
                }
                sub_14266dbd0(((void *)(v6)));
                goto continue_b15;
            }
            if ((uint8_t)v8 != 0) {
                sub_14266e7f0(v6, (uint32_t)v1);
                goto continue_b15;
            }
            v5 = (void *)a1->f0xb0_64;
        }
        v13 = a1->f0xac_32;
        v14 = v13 - 1;
        if ((uint32_t)v4 != v13) {
            sub_140872980(((char *)(v5)) + v3, ((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)(v5)) + (v14 << 3)))));
            v14 = a1->f0xac_32 - 1;
            v5 = (void *)a1->f0xb0_64;
        }
        a1->f0xac_32 = v14;
        v15 = ((char *)(v5)) + (v14 << 3);
        v16 = ((struct s_1400016d0_33 *)(*(ptr_u *)v15));
        if (v16 != NULL) {
            sub_1450cb0e0(v16, v15);
        }
        *(uint64_u *)v15 = 0;
    continue_b15:
        if (v4 > 1) {
            v3 = v3 - 8;
            v4 = v4 - 1;
        } else {
            break;
        }
    }
    return;
}

struct class_1462f8a10 *class_1462f8a10::deleting_dtor(uint32_t a2)
{
    struct s_140beb030_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->dtor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1478b0b68));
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
    if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
        sub_140189080(v1, this);
    }
    return this;
}

int32_t sub_140beb110(struct s_140beb110_0 *a1, void *a2)
{
    uint32_t v1, v2, v6, v8, v10;
    bool v3, v7, v12, v16;
    uint64_t v4, v5;
    int64_t v9, v11, v13, v14, v15;
    uint64_t local_48;

    v1 = a1->f0x78_32;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x78_32, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 == v2) {
                v4 = sub_1433f29a0(a1->f0x34_32, ((void *)(a1->f0x38_64)), a2);
                sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 120)));
                return v4;
            }
            v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
        } else {
            v5 = v1;
            v6 = atomic_cas32((uint64_t)&a1->f0x78_32, v1, v1 + 256);
            v7 = v1 == v6;
            if (__builtin_expect(!!(v1 != v6), 1)) {
                v1 = v7 ? v5 : (uint64_t)v6;
                continue;
            }
            v8 = ((uint32_t)a1->f0x80_64 >> 7) & 0xffffff;
            v9 = a1->f0x80_64;
            v10 = v8;
            while (v10 != 0) {
                if (__builtin_expect(!!(v9 < 4294967296), 0)) {
                    pause();
                    v9 = a1->f0x80_64;
                } else {
                    v11 = atomic_cas64((uint64_t)&a1->f0x80_64, (uint64_t)v9, (uint64_t)(v9 + -4294967296));
                    v12 = v9 == v11;
                    v13 = v12 ? v9 : v11;
                    if (v9 == v13) goto L_b16;
                    v9 = v13;
                }
                v10 = v10 - 1;
            }
            v14 = a1->f0x80_64;
            do {
                local_48 = v14;
                for (; v14 <= 4294967295; v14 = local_48) {
                    if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 128, 1, &local_48) != 0) goto L_b16;
                }
                v15 = atomic_cas64((uint64_t)&a1->f0x80_64, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
                v16 = v14 == v15;
                v14 = v16 ? v14 : v15;
            } while (local_48 != (uint64_t)v14);
        L_b16:
            v1 = v5;
        }
    }
}

void class_1462f8a10::dtor()
{
    uint64_t v1, v2, v5, v8, v9;
    struct s_1450cb0e0_0 *v3;
    struct s_1450cb0e0_0 *v4;
    struct s_1452d56f0_0 *v6;
    uint32_t v7;

    this->vt = ((struct class_1462f8a10_vtbl *)((void *)&g_1462f8a10));
    this->vf4();
    this->f0x154_32 = 0;
    v1 = this->f0x158_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x150_32 = 0;
    this->f0x158_64 = 0;
    this->f0x144_32 = 0;
    v2 = this->f0x148_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x140_32 = 0;
    this->f0x148_64 = 0;
    v3 = (struct s_1450cb0e0_0 *)this->f0xc0_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        sub_1450cb0e0(v3, ((char *)((void *)this)) + 192);
    }
    this->f0xc0_64 = 0;
    v4 = (struct s_1450cb0e0_0 *)this->f0xb0_64;
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        sub_1450cb0e0(v4, ((char *)((void *)this)) + 176);
    }
    this->f0xb0_64 = 0;
    this->f0x8c_32 = 0;
    v5 = this->f0x90_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    this->f0x88_32 = 0;
    this->f0x90_64 = 0;
    sub_1452d56f0(((struct s_1404dfad0_0 *)(((char *)((void *)this)) + 124)));
    v6 = (struct s_1452d56f0_0 *)this->f0x60_64;
    v7 = this->f0x5c_32;
    if (__builtin_expect(!!(v7 != 0), 0)) {
        v8 = (uint64_t)v7 << 1;
        do {
            sub_1452d56f0(v6);
            v6 = ((struct s_1404dfad0_0 *)(((char *)((void *)v6)) + 2));
            v8 = v8 - 2;
        } while (v8 != 0);
        v6 = (struct s_1452d56f0_0 *)this->f0x60_64;
    }
    this->f0x5c_32 = 0;
    if (__builtin_expect(!!(v6 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v6)));
    }
    this->f0x58_32 = 0;
    this->f0x60_64 = 0;
    this->f0x4c_32 = 0;
    v9 = this->f0x50_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    this->f0x48_32 = 0;
    this->f0x50_64 = 0;
    sub_1452d56f0(((struct s_1404dfad0_0 *)(((char *)((void *)this)) + 64))); return;
}

uint64_t class_1462f8a10::vf4()
{
    sub_140beb530(this);
    sub_1407e23a0(this);
    sub_140beb420(this);
    return sub_140beb3e0(this);
}

uint64_t sub_140beb3e0(struct class_1462f8a10 *a1)
{
    struct class_1465b2330 *v1;

    a1->f0x106_8 = a1->f0x106_8 & 0xfc;
    v1 = (struct class_1465b2330 *)a1->f0x128_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v1 = (struct class_1465b2330 *)v1->vt->vf0_deleting_dtor(v1, 1);
        a1->f0x128_64 = 0;
    }
    return (uint64_t)v1;
}

void sub_140beb420(struct s_140beb420_0 *a1)
{
    void *v1;

    sub_140e95370(((struct class_1461f6560 *)(a1->f0x28_64)));
    v1 = ((char *)((void *)a1)) + 240;
    if (__builtin_expect(!!((uint8_t)sub_140beb4a0(((struct s_1409ab5e0_0 *)(v1))) != 0), 0)) {
        return;
    }
    sub_140beb460(((struct s_1409ab5e0_0 *)(v1))); return;
}

void sub_140beb460(struct s_140beb460_0 *a1)
{
    if (__builtin_expect(!!((uint8_t)sub_1453df180(a1->f0x0_16, ((void *)(a1->f0x8_64))) != 0), 0)) {
        sub_140beb490(((struct s_1409ab630_0 *)(a1->f0x8_64))); return;
    }
    return;
}

void sub_140beb490(struct s_1411cfe90_0 *a1)
{
    sub_1411cfe90(a1); return;
}

int32_t sub_140beb4a0(struct s_140beb4a0_0 *a1)
{
    if (__builtin_expect(!!((uint8_t)sub_1453df180(a1->f0x0_16, ((void *)(a1->f0x8_64))) != 0), 0)) {
        return sub_1456f5e40(((struct s_1409ab630_0 *)(a1->f0x8_64)));
    }
    return 0;
}

int8_t sub_140beb4d0(struct s_140beb4d0_0 *a1)
{
    uint64_t v1;

    if (a1->f0x8_64 != 0) {
        if (a1->f0x10_8 != 0 || a1->f0x11_8 != 0) {
            return 0;
        }
    }
    if (__builtin_expect(!!(a1->f0x12_8 != 0), 1)) {
        return 0;
    }
    if ((a1->f0x13_8 & 1) != 0) {
        return 0;
    }
    if ((int32_t)a1->f0x18_32 > 0) {
        if ((uint8_t)sub_1458064f0(a1) == 0) {
            return 0;
        }
    }
    v1 = sub_14058c770(a1->f0x1c_32);
    return (uint8_t)v1 ^ 1;
}
