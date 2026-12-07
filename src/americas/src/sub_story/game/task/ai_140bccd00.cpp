#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140bccd00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/peds/peds_140005d30.h"
#include "americas/src/sub_story/game/peds/peds_140006000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_140070340.h"
#include "americas/src/sub_story/game/audio/audio_140074070.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b09a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b09f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1370.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1400.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/physics/physics_1400f1480.h"
#include "americas/src/sub_story/game/renderer/renderer_1401035a0.h"
#include "americas/src/sub_story/game/audio/audio_14010e990.h"
#include "americas/src/sub_story/game/camera/camera_1401379f0.h"
#include "americas/src/sub_story/game/physics/physics_140168500.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/peds/peds_1401eb240.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/audio/audio_14027f120.h"
#include "americas/src/sub_story/game/peds/peds_1404331b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140438bd0.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/peds/peds_140543930.h"
#include "americas/src/sub_story/game/task/ai_14058f250.h"
#include "americas/src/sub_story/game/scene/scene_140638e80.h"
#include "americas/src/sub_story/game/task/ai_140692440.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/physics/physics_1407710a0.h"
#include "americas/src/sub_story/game/frontend/frontend_14078b990.h"
#include "americas/src/sub_story/game/peds/peds_1408050b0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/streaming/streaming_140d2f770.h"
#include "americas/src/sub_story/game/audio/audio_140e0cdc0.h"
#include "americas/src/sub_story/game/streaming/streaming_140e13b10.h"
#include "americas/src/sub_story/game/peds/peds_140fc88d0.h"
#include "americas/src/sub_story/game/peds/peds_1412d64c0.h"
#include "americas/src/sub_story/game/control/control_1413d7900.h"
#include "americas/src/sub_story/game/physics/physics_1416c4260.h"
#include "americas/src/sub_story/game/audio/audio_141f87b50.h"
#include "americas/src/sub_story/game/animation/animation_1420bf3f0.h"
#include "americas/src/sub_story/game/animation/animation_1420bf680.h"
#include "americas/src/sub_story/game/vfx/vfx_1420bfa00.h"
#include "americas/src/sub_story/game/animation/animation_1420bfbf0.h"
#include "americas/src/sub_story/game/animation/animation_1420bfed0.h"
#include "americas/src/sub_story/game/animation/animation_14365ecf0.h"
#include "americas/src/sub_story/game/network/network_143663c20.h"
#include "americas/src/sub_story/game/physics/physics_1442b85f0.h"
#include "americas/src/sub_story/game/system/system_144992170.h"
#include "americas/src/sub_story/game/camera/camera_144d94c10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/physics/physics_144db77b0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/renderer/renderer_144f399e0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"
#include "americas/src/sub_story/game/audio/audio_145050850.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/task/ai_14523f870.h"
#include "americas/src/sub_story/game/renderer/renderer_145272f60.h"
#include "americas/src/sub_story/game/network/network_1452da600.h"
#include "americas/src/sub_story/game/system/system_1454e2570.h"

void sub_140bccd00(struct s_140bccd00_0 *a1, uint8_t a2)
{
    uint32_t v1, v4, v6, v7, v8;
    struct s_140bccd00_33 *v2;
    struct s_140bcd360_1 *v3;
    struct s_140bccd00_34 *v5;
    void *v9, *v10;
    uint8_t local_28[6];

    v1 = *(uint32_u *)(((char *)(sub_144ecff10(((struct s_140051d40_34 *)(a1->f0x8_64))))) + 156);
    v2 = (struct s_140bccd00_33 *)sub_144d9f7c0(v1);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v3 = NULL;
    } else {
        v3 = (struct s_140bcd360_1 *)v2->f0x1eb0_64;
    }
    *(uint16_u *)&local_28[4] = 0;
    *(uint32_u *)local_28 = 0;
    sub_140bcd900(a1, v3, local_28);
    sub_140bce370(a1, v3, ((struct s_140bce370_2 *)(local_28)));
    if (__builtin_expect(!!(a2 != 0), 0)) {
        if (a1->f0xc3_8 == 1) {
            v4 = a1->f0x48_32;
            if (v4 != 0x1ffff) {
                v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe940));
                v6 = v4 & 0x1ffff;
                v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
                if ((v4 ^ v7) <= 0x1ffff) {
                    v8 = v5->f0x30_32;
                    if ((v7 & v8) == v8) {
                        v9 = (void *)v5->f0x0_64;
                        if (v9 != NULL) {
                            v10 = ((char *)(v9)) + v6 * v5->f0x8_32;
                            if (__builtin_expect(!!((*(uint8_t *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(((char *)(v10)) + 40) + 40) + 16) + 866) & 0x40) != 0 && *(uint64_u *)(((char *)(v10)) + 3000) == 0), 0)) {
                                sub_140bcfcc0(((struct s_1400b3550_1 *)(v10)));
                            }
                        }
                    }
                }
            }
            a1->f0xc3_8 = 0;
        }
    }
    sub_140bcce30(a1);
    sub_140bcd360(a1, v3, ((struct s_14010e990_2 *)(local_28)));
    sub_140bce980(a1, v3, ((uint64_t)(local_28)));
    return;
}

void sub_140bcce30(struct s_140bcce30_0 *a1)
{
    uint32_t v1, v3, v4, v5, v9;
    struct s_140bcce30_32 *v2;
    void *v6, *v7;
    struct s_140bcce30_33 *v8;
    struct s_140bcce30_34 *v10;
    struct s_140bcce30_35 *v11;

    v1 = a1->f0x48_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe940));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) > 0x1ffff) {
        return;
    }
    v5 = v2->f0x30_32;
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = (void *)v2->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = ((char *)(v6)) + v3 * v2->f0x8_32;
    sub_140bcd1c0(a1, ((struct s_140bcd1c0_1 *)(v7)));
    sub_140bcde30(a1, ((struct s_140bcde30_1 *)(v7)));
    sub_140bcd520(a1, ((struct s_140bcd520_1 *)(v7)));
    sub_140bccf20(a1, ((struct s_1400b1400_33 *)(v7)));
    v8 = (struct s_140bcce30_33 *)sub_144ecff10(((struct s_140051d40_34 *)(a1->f0x8_64)));
    if (v8 == NULL) {
        return;
    }
    v9 = v8->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_144e238f0(v9) == 0), 1)) {
        v10 = (struct s_140bcce30_34 *)sub_144d9f7c0(v9);
        if (v10 != NULL) {
            v11 = (struct s_140bcce30_35 *)v10->f0x1eb0_64;
            if (v11 != NULL) {
                v11->f0x400_32 = a1->f0x98_32;
                v11->f0x404_32 = a1->f0xb4_32;
            }
        }
    }
    return;
}

void sub_140bccf20(struct s_140bccf20_0 *a1, struct s_140bccf20_1 *a2)
{
    struct s_140bcd000_0 *v1;
    uint128_t v2;
    uint32_t v3;
    uint32_t local_24;
    uint8_t local_20[4];
    uint8_t local_1c[4];

    if (a2 == NULL) {
        return;
    }
    if (__builtin_expect(!!(a1->f0x80_64 == 0), 0)) {
        if ((uint8_t)sub_140bcd000(((struct class_1462e6510 *)(a2->f0x340_64)), 0xf8e526ab, local_1c) != 0) {
            sub_1400b09a0(((struct class_1462e6510 *)(a2->f0x340_64)), 0xf8e526ab, 0.0f);
        }
        v1 = (struct s_140bcd000_0 *)a2->f0x340_64;
        v2 = 0x3f800000;
    } else {
        if (__builtin_expect(!!((uint8_t)sub_140bcd000(((struct class_1462e6510 *)(a2->f0x340_64)), 0xf8e526ab, local_20) != 0), 0)) {
            sub_1400b09a0(((struct class_1462e6510 *)(a2->f0x340_64)), 0xf8e526ab, 1.0f);
        }
        local_24 = 0xbf800000;
        v3 = *(uint32_u *)(((char *)(sub_144ecff10(((struct s_140051d40_34 *)(a1->f0x8_64))))) + 156);
        sub_140bcd100(v3, ((uint64_t)(&local_24)));
        v1 = (struct s_140bcd000_0 *)a2->f0x340_64;
        v2 = (uint128_t)as_u32(f32_max_x86(as_f32(local_24), 0.0f));
    }
    sub_1400b09a0(v1, 0x79f33b79, v2);
    return;
}

int8_t sub_140bcd000(struct s_140bcd000_0 *a1, uint32_t a2, void *a3)
{
    uint32_t v1, v14;
    uint64_t v2, v3, v15;
    void *v4, *v13, *v16;
    uint8_t v5, v6, v7, v8, v9, v10;
    struct s_140bcd000_33 *v11;
    struct s_140bcd000_34 *v12;
    bool v17;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144f399e0(v1) == 0) {
        return 0;
    }
    v2 = sub_144d9fa40(v1);
    if (v2 == 0) {
        return 0;
    }
    v3 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3ad8 << 1) * 3;
    v4 = (void *)(v2 + v3);
    v5 = *(uint8_t *)(((char *)(v4)) + 24);
    if (v5 != 30) {
        v6 = v5;
    } else {
        v7 = *(uint8_t *)(((char *)(v4)) + 25);
        if (v7 != 30) {
            v6 = v7;
        } else {
            v8 = *(uint8_t *)(((char *)(v4)) + 26);
            if (v8 != 30) {
                v6 = v8;
            } else {
                v9 = *(uint8_t *)(((char *)(v4)) + 27);
                if (v9 != 30) {
                    v6 = v9;
                } else {
                    v10 = *(uint8_t *)(((char *)(v4)) + 28);
                    if (v10 != 30) {
                        v6 = v10;
                    } else {
                        v6 = *(uint8_t *)(((char *)(v4)) + 29);
                    }
                }
            }
        }
    }
    v11 = ((struct s_140bcd000_33 *)(*(ptr_u *)(*(uint64_u *)(v2 + ((uint64_t)v6 << 3) + 160) + 24)));
    v12 = (struct s_140bcd000_34 *)v11->f0x8_64;
    if (v12 != NULL) {
        v14 = v12->f0x30_32;
        v13 = (void *)v12->f0x0_64;
        v15 = ((uint64_t)(sub_1401cfe60(v13, v14, 0x2deefadd, a2)));
        if (v15 != 0) {
            v16 = (void *)v11->f0x0_64;
            v17 = *(uint32_u *)(((char *)(v16)) + ((uint64_t)*(uint16_u *)(((char *)(v13)) + (uint64_t)((uint32_t)((v15 - (uint64_t)v13) >> 2) * 0xaaaaaaab) * 12 + 10) << 2)) == -1;
            if (!v17) {
                sub_140005d30(v16, v13, v14, 0x2deefadd, a2, ((uint64_t)(a3)));
                return 1;
            }
        }
    }
    return 0;
}

void sub_140bcd100(uint32_t a1, uint64_t a2)
{
    void *v1, *v6, *v9;
    uint64_t v2, v8;
    uint8_t v3;
    struct s_140bcd100_32 *v4;
    struct s_140bcd100_33 *v5;
    uint32_t v7;
    bool v10;

    v1 = (void *)sub_144d9fa40(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = sub_144db7870(v1);
    v3 = *(uint8_t *)(v2 + *(uint8_t *)&g_14abc3ab0 + 192);
    if (v3 == 255) {
        return;
    }
    v4 = ((struct s_140bcd100_32 *)(*(ptr_u *)(v2 + ((uint64_t)v3 << 3) + 16)));
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_140bcd100_33 *)v4->f0xb0_64;
    if (v5 != NULL) {
        v6 = (void *)v5->f0x0_64;
        v7 = v5->f0x30_32;
        v8 = ((uint64_t)(sub_1401cfe60(v6, v7, 0x2deefadd, 0x10351e8c)));
        if (v8 != 0) {
            v9 = (void *)v4->f0xa8_64;
            v10 = *(uint32_u *)(((char *)(v9)) + ((uint64_t)*(uint16_u *)(((char *)(v6)) + (uint64_t)((uint32_t)((v8 - (uint64_t)v6) >> 2) * 0xaaaaaaab) * 12 + 10) << 2)) == -1;
            if (!v10) {
                sub_140005d30(v9, v6, v7, 0x2deefadd, 0x10351e8c, a2);
            }
        }
    }
    return;
}

void sub_140bcd1c0(struct s_140bcd1c0_0 *a1, struct s_140bcd1c0_1 *a2)
{
    uint32_t v1, v5, v8;
    uint64_t v2, v7;
    struct s_140bcd1c0_33 *v3;
    uint128_t v4;
    struct s_140bcd1c0_35 *v6, *v11;
    struct s_140bcd1c0_36 *v9;
    struct s_140bcd1c0_37 *v10;

    if (__builtin_expect(!!(a2 == NULL), 0)) {
        return;
    }
    v1 = *(uint32_u *)(((char *)(sub_144ecff10(((struct s_140051d40_34 *)(a1->f0x8_64))))) + 156);
    v2 = sub_144e238f0(v1);
    v3 = (struct s_140bcd1c0_33 *)a2->f0x780_64;
    if (v3 == NULL) {
        v4 = 0;
        a1->f0x98_32 = v4;
        sub_1400b09a0(((struct class_1462e6510 *)(a2->f0x340_64)), 0x6123b256, v4); return;
    }
    v5 = *(uint32_u *)(v3->f0x28_64 + 4);
    if (v5 != 1) {
        if (v5 > 13) {
            v4 = 0;
            a1->f0x98_32 = v4;
            sub_1400b09a0(((struct class_1462e6510 *)(a2->f0x340_64)), 0x6123b256, v4); return;
        }
        if (__builtin_expect(!!(!(((uint32_t)8384 >> (v5 & 0x1f)) & 1)), 0)) {
            v4 = 0;
            a1->f0x98_32 = v4;
            sub_1400b09a0(((struct class_1462e6510 *)(a2->f0x340_64)), 0x6123b256, v4); return;
        }
        if ((uint8_t)v2 != 0) {
            v4 = 0x3f800000;
            a1->f0x98_32 = v4;
            sub_1400b09a0(((struct class_1462e6510 *)(a2->f0x340_64)), 0x6123b256, v4); return;
        }
        if ((uint8_t)sub_1450aae20(v3->f0xc4_32) == 0) {
            v4 = 0x3f800000;
            a1->f0x98_32 = v4;
            sub_1400b09a0(((struct class_1462e6510 *)(a2->f0x340_64)), 0x6123b256, v4); return;
        }
        v6 = (struct s_140bcd1c0_35 *)v3->f0x10_64;
        if (v6 == NULL || v6->f0x4_32 != 1) {
            v4 = 0x3f800000;
        } else {
            if (v5 == 6) {
                if ((uint8_t)sub_1450e1330(((void *)(a2->f0x28_64)), 134) == 0) {
                    v4 = 0x3f800000;
                    a1->f0x98_32 = v4;
                    sub_1400b09a0(((struct class_1462e6510 *)(a2->f0x340_64)), 0x6123b256, v4); return;
                }
            }
            v4 = sub_1404e89c0(v3);
        }
    } else {
        v7 = sub_1450aae20(v3->f0xc4_32);
        if (__builtin_expect(!!((uint8_t)v2 != 0), 1)) {
            if (__builtin_expect(!!((uint8_t)v7 != 0), 0)) {
                v8 = *(uint32_u *)(v3->f0x10_64 + 4);
                if (v8 != 7 && v8 != 13) {
                    v4 = 0;
                    a1->f0x98_32 = v4;
                    sub_1400b09a0(((struct class_1462e6510 *)(a2->f0x340_64)), 0x6123b256, v4); return;
                }
            }
            v9 = (struct s_140bcd1c0_36 *)sub_144d9f7c0(v1);
            if (__builtin_expect(!!(v9 == NULL), 1)) {
                v4 = 0;
            } else {
                v10 = (struct s_140bcd1c0_37 *)v9->f0x1eb0_64;
                if (v10 == NULL) {
                    v4 = 0;
                } else {
                    v4 = v10->f0x400_32;
                }
            }
        } else if ((uint8_t)v7 != 0) {
            v11 = (struct s_140bcd1c0_35 *)v3->f0x10_64;
            if (__builtin_expect(!!(v11 == NULL || v11->f0x4_32 != 7), 0)) {
                v4 = 0;
            } else {
                v4 = insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)sub_1404e89c0(v3))), 0, 32);
            }
        } else {
            v4 = 0;
        }
    }
    a1->f0x98_32 = v4;
    sub_1400b09a0(((struct class_1462e6510 *)(a2->f0x340_64)), 0x6123b256, v4); return;
}

void sub_140bcd360(struct s_140bcd360_0 *a1, struct s_140bcd360_1 *a2, struct s_140bcf9b0_3 *a3)
{
    uint32_t v1, v3, v4, v5, v6, v9, v10, v12, v14, v15, v18;
    uint8_t v2;
    void *v7, *v11, *v13;
    uint128_t v8;
    struct s_140bcd360_32 *v16;
    uint64_t v17;

    if (__builtin_expect(!!(a2 == NULL), 1)) {
        return;
    }
    v1 = a1->f0x20_32;
    v2 = a1->f0xbf_8;
    v3 = a2->f0x4f0_32 - 1;
    v4 = ((v1 >> 16) ^ v1) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = (v5 >> 16) ^ v5;
    v7 = (void *)a2->f0x4f8_64;
    v8 = (uint8_t)v6 & 0x7f;
    v9 = v6 >> 7;
    for (;;) {
        v10 = v9 & v3;
        v11 = ((char *)(v7)) + (uint64_t)v10 * 400;
        v12 = movemask8x16(v_eq8x16(v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), *(uint128_u *)v11));
        if (v12 == 0) goto continue_140bcd4a1;
        v13 = ((char *)(v11)) + 16;
        v14 = (uint16_t)v12;
        do {
            v15 = ctz32(v14);
            if (*(uint32_u *)(((char *)(v13)) + (uint64_t)v15 * 24) != v1) goto continue_140bcd496;
            v16 = ((struct s_140bcd360_32 *)(*(ptr_u *)(((char *)(v7)) + (uint64_t)(((v10 << 4) | v15) >> 4) * 400 + (uint64_t)(v15 & 0xf) * 24 + 24)));
            if (a2->f0x497_8 == 1) {
                v2 = 1;
                a2->f0x497_8 = 0;
                if (v16 != NULL) {
                    v16->f0x295_8 = 1;
                }
            }
            if (v1 != 0x12110fe4) {
                if (v2 == 0) {
                    return;
                }
                if (a2->f0x482_8 != 0) {
                    return;
                }
                sub_140bcd850(a1, ((struct s_140bcd850_1 *)(v16)));
                a2->f0x482_8 = 1;
                a2->f0x448_32 = (uint32_t)sub_140bcf9b0(a1, a2, ((struct s_140bcf9b0_2 *)(v16)), a3);
                v17 = 1148;
            } else {
                if (v2 == 0) {
                    return;
                }
                if (a2->f0x480_8 != 0) {
                    return;
                }
                sub_140bcd850(a1, ((struct s_140bcd850_1 *)(v16)));
                a2->f0x480_8 = 1;
                a2->f0x444_32 = (uint32_t)sub_140bcf9b0(a1, a2, ((struct s_140bcf9b0_2 *)(v16)), a3);
                v17 = 1144;
            }
            *(uint32_u *)(((char *)((void *)a2)) + v17) = (uint32_t)(v16 == NULL) + 2;
            return;
        continue_140bcd496:
            v18 = (v14 - 1) & v14;
            v14 = v18;
        } while (v14 != 0);
    continue_140bcd4a1:
        v9 = v10 + 1;
    }
}

void sub_140bcd520(struct s_140bcd520_0 *a1, struct s_140bcd520_1 *a2)
{
    struct s_140bcd520_32 *v1;
    uint32_t v2, v8, v11, v12, v14, v15, v19, v26;
    uint64_t v3;
    struct s_140bcd520_34 *v4;
    uint8_t v5, v6, v16, v18, v21;
    void *v7;
    struct s_140bcd520_38 *v9;
    struct s_140bcd520_39 *v10;
    struct s_140bcd520_36 *v13;
    bool v17, v20, v23, v24, v25;
    float v22, v27;
    struct s_140bcd000_0 *v28;
    uint32_t local_44;

    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_140bcd520_32 *)a2->f0x780_64;
    if (v1 != NULL) {
        v2 = *(uint32_u *)(((char *)(sub_144ecff10(((struct s_140051d40_34 *)(a1->f0x8_64))))) + 156);
        v3 = sub_144e238f0(v2);
        v4 = (struct s_140bcd520_34 *)sub_145050850(a2->f0x754_32, ((void *)(a2->f0x758_64)), 0x2efdde96);
        v5 = 1;
        v6 = 1;
        if (__builtin_expect(!!(v4 != NULL), 0)) {
            if (v4->f0x70_32 == 1) {
                if (__builtin_expect(!!((uint8_t)v3 != 0), 0)) {
                    if (*(uint32_u *)(v1->f0x28_64 + 4) == 1) {
                        if (__builtin_expect(!!((uint8_t)sub_1450aae20(v1->f0xc4_32) == 0), 1)) {
                            a1->f0xbe_8 = 1;
                            v7 = (void *)a2->f0x348_64;
                            if (v7 != NULL) {
                                VCALL(v7, 11)(v7);
                            }
                            if ((int8_t)a2->f0x11c9_8 < 0) {
                                a1->f0xb4_32 = 0x3f800000;
                                goto L_b13;
                            }
                            a1->f0xb4_32 = 0;
                            v8 = *(uint32_u *)(((char *)(sub_144ecff10(((struct s_140051d40_34 *)(a1->f0x8_64))))) + 156);
                            v9 = (struct s_140bcd520_38 *)sub_144d9f7c0(v8);
                            if (v9 == NULL) goto L_b13;
                            v10 = (struct s_140bcd520_39 *)v9->f0x1eb0_64;
                            if (v10 == NULL) goto L_b13;
                            v11 = v10->f0x404_32;
                            a1->f0xb4_32 = v11;
                            goto L_b13;
                        }
                    }
                } else if ((uint8_t)sub_1450aae20(v1->f0xc4_32) != 0) {
                    if (*(uint32_u *)(v1->f0x28_64 + 4) == 6) {
                        a1->f0xbe_8 = 1;
                        v12 = a1->f0x98_32;
                        a1->f0xb4_32 = v12;
                        goto L_b13;
                    }
                }
                v6 = 0;
            }
        }
        v13 = (struct s_140bcd520_36 *)v1->f0x10_64;
        v14 = v1->f0xc4_32;
        v15 = *(uint32_u *)(v1->f0x28_64 + 4);
        if (__builtin_expect(!!((v15 & 0xfffffffe) != 12), 1)) {
            if ((uint8_t)sub_1450aae20(v14) != 0) {
                v5 = (v13->f0x4_32 & 0xfffffffe) == 12;
            } else {
                v5 = 0;
            }
            if (v15 == 8) goto L_b25;
        }
        v16 = (uint8_t)sub_1450aae20(v14);
        v17 = v16 != 0;
        if (v17) {
            v18 = v13->f0x4_32 == 8;
        } else {
            v18 = 0;
        }
        if ((v6 & v5) == 0 && v18 == 0) {
            if (a1->f0xbe_8 != 1) goto L_b13;
            if (v17) {
                if (__builtin_expect(!!(v15 <= 13), 0)) {
                    if (__builtin_expect(!!(((uint32_t)0x3080 >> (v15 & 0x1f)) & 1), 0)) {
                        v19 = v13->f0x4_32;
                        v20 = v15 == 7;
                        v21 = v20;
                        if (!v20) {
                            if (v16 == 1) {
                                v21 = v13->f0x4_32 == 7;
                                if (v19 == 1) {
                                    v22 = 1.0f - as_f32((uint32_t)sub_1404e89c0(v1));
                                    goto L_b59;
                                }
                                if (v19 != 6) goto L_b23;
                                v22 = 1.0f - as_f32((uint32_t)sub_1404e89c0(v1));
                                goto L_b59;
                            }
                        }
                        if (__builtin_expect(!!(v19 == 6), 1)) {
                            v22 = 1.0f - as_f32((uint32_t)sub_1404e89c0(v1));
                        } else {
                            if (v19 != 1) goto L_b23;
                            v22 = 1.0f - as_f32((uint32_t)sub_1404e89c0(v1));
                        }
                    L_b59:
                        a1->f0xb4_f32 = v22;
                        goto L_b13;
                    }
                    v18 = 128;
                }
                v23 = v15 == 7;
                v21 = v23;
                if (__builtin_expect(!!(!v23), 0)) {
                    if (__builtin_expect(!!(v16 == 1), 0)) {
                        v24 = v13->f0x4_32 == 7;
                        v21 = v24;
                    }
                }
            } else {
                v25 = v15 == 7;
                v21 = v25;
            }
        L_b23:
            if ((v5 | ((v15 != 1) | v21)) != 1) goto L_b13;
            a1->f0xb4_32 = 0xbf800000;
            goto L_b13;
        }
    L_b25:
        a1->f0xbe_8 = 1;
        if (0.0f > a1->f0xb4_f32) {
            local_44 = 0;
            sub_140bcd000(((struct class_1462e6510 *)(a2->f0x340_64)), 0xafc53f20, &local_44);
            v26 = local_44;
            a1->f0xb4_32 = v26;
        }
    }
L_b13:
    if (a1->f0xbe_8 != 1) {
        return;
    }
    v27 = a1->f0xb4_f32;
    v28 = (struct s_140bcd000_0 *)a2->f0x340_64;
    if (__builtin_expect(!!(v27 != -1.0f), 1)) {
        sub_1400b09a0(v28, 0xafc53f20, v27); return;
    }
    sub_1400b09f0(v28, 0xafc53f20);
    a1->f0xbe_8 = 0;
    return;
}

__regs_t sub_140bcd850(struct s_140bcd850_0 *a1, struct s_140bcd850_1 *a2)
{
    uint128_t v1;
    uint64_t v2, v4;
    struct s_140bcd850_32 *v3;
    struct s_140bcd850_33 *v5;

    a1->f0xbf_8 = 0;
    sub_140bcf760(a1);
    ((void (*)(FD_ANYARGS))sub_140bcf5e0)(a1,   &v1,   &v2);
    if (a2 == NULL) {
        return __regs(  v2,   v1);
    }
    v3 = (struct s_140bcd850_32 *)a2->f0x140_64;
    if (v3 != NULL && v3->f0x0_64 != 0) {
        v4 = v3->f0x8_64;
        if (v4 != 0) goto L_b4;
    }
    v5 = (struct s_140bcd850_33 *)a2->f0x280_64;
    if (v5 != NULL && v5->f0x0_64 != 0) {
        v4 = v5->f0x8_64;
    } else {
        v4 = 0;
    }
L_b4:
    sub_140543980(((struct s_1403837e0_33 *)(a2)), ((void *)(v4)));
    sub_140bcd8e0(((struct s_140bcd8e0_0 *)(a2)), a1->f0x80_64);
    return __tailcall(sub_140bcd8f0(((struct s_1404331c0_32 *)(a2))));
}

void sub_140bcd8e0(struct s_140bcd8e0_0 *a1, uint64_t a2)
{
    a1->f0x2b8_64 = a2;
    return;
}

void sub_140bcd8f0(struct s_140bcd8f0_0 *a1)
{
    a1->f0x2b0_64 = 0;
    return;
}

void sub_140bcd900(struct s_140bcd900_0 *a1, struct s_140bcd900_1 *a2, void *a3)
{
    struct s_140bcd900_32 *v1;
    struct s_140bcd900_33 *v2;
    uint8_t v3, v60;
    struct s_140bcd900_36 *v4;
    struct s_140bcd900_34 *v5;
    uint32_t v6, v8, v9, v12, v17, v18, v19, v20, v23, v24, v26, v28, v29, v30, v31, v33, v34, v43, v44,
        v45, v46, v47, v50, v51, v53, v55, v56, v58;
    struct s_140bcd900_35 *v7;
    void *v10, *v11, *v21, *v25, *v27, *v35, *v36, *v48, *v52, *v54;
    struct s_140bcd900_38 *v13;
    struct s_140bcd900_37 *v14;
    bool v15, v41;
    struct s_140d2f770_1 *v16;
    uint128_t v22, v49;
    struct s_140bcd900_39 *v32;
    struct s_140d2f770_2 *v37;
    struct s_140bcd900_40 *v38;
    float v39, v40;
    uint64_t v42, v59, v62;
    struct s_140bcd900_41 *v57;
    struct s_140066b50_0 *v61;
    uint8_t local_18c[4];
    uint8_t local_188[32];
    uint8_t local_160[258];

    v1 = (struct s_140bcd900_32 *)sub_144ecff10(((struct s_140051d40_34 *)(a1->f0x8_64)));
    if (a1->f0x88_64 != 0) {
        *(uint16_u *)local_160 = 0;
        *(uint8_t *)&local_160[2] = 1;
        *(v256_u *)&local_160[8] = v256(0, 0, 0, 0);
        *(v256_u *)&local_160[40] = v256(0, 0, 0, 0);
        *(uint16_u *)&local_160[72] = 0;
        *(v256_u *)&local_160[80] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_160[112] = 0;
        *(v256_u *)&local_160[216] = v256(0, 0, 0, 0);
        *(v256_u *)&local_160[120] = v256(0, 0, 0, 0);
        *(v256_u *)&local_160[152] = v256(0, 0, 0, 0);
        *(v256_u *)&local_160[184] = v256(0, 0, 0, 0);
        *(v256_u *)&local_160[226] = v256(0, 0, 0, 0);
        sub_144ed0120(local_160, 0, v1);
        v2 = (struct s_140bcd900_33 *)sub_1450e1520(v1->f0x9c_32);
        v3 = 1;
        if (v2 == NULL) {
            v4 = NULL;
        } else {
            v5 = (struct s_140bcd900_34 *)v2->f0x90_64;
            if (v5 == NULL) {
                v4 = NULL;
            } else {
                v6 = v5->f0x18_32;
                if (v6 == 0x1ffff) {
                    v4 = NULL;
                } else {
                    v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                    v8 = v6 & 0x1ffff;
                    v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
                    if ((~v9 & v7->f0x30_32) != 0) {
                        v4 = NULL;
                    } else if ((v9 & 0x7fe0000) != (v6 & 0xfffe0000)) {
                        v4 = NULL;
                    } else {
                        v10 = (void *)v7->f0x0_64;
                        if (v10 == NULL) {
                            v4 = NULL;
                        } else {
                            v4 = (struct s_140bcd900_36 *)sub_144eaa5a0(*(uint32_u *)(((char *)(v10)) + v8 * v7->f0x8_32 + 156));
                            if (v4 != NULL) {
                                sub_144ed0120(local_160, 1, ((void *)(v4->f0x340_64)));
                                v3 = 0;
                            }
                        }
                    }
                }
            }
        }
        v11 = ((char *)((void *)a1)) + 88;
        sub_14365f790(((struct class_146485360 *)(a1->f0x88_64 + 80)), ((struct s_1400763f0_34 *)(local_160)), ((struct s_140001550_33 *)(v11)));
        v12 = a1->f0x20_32;
        a1->f0x60_32 = v12;
        if (v3 != 0) {
            v13 = NULL;
        } else {
            v14 = (struct s_140bcd900_37 *)v4->f0x28_64;
            if (v14 == NULL) {
                v13 = NULL;
            } else {
                v13 = (struct s_140bcd900_38 *)v14->f0x28_64;
            }
        }
        v15 = a2 == NULL;
        if (v15) {
            v16 = NULL;
        } else {
            v17 = ((v12 >> 16) ^ v12) * 0x85ebca6b;
            v18 = a2->f0x4f0_32 - 1;
            v19 = ((v17 >> 13) ^ v17) * 0xc2b2ae35;
            v20 = (v19 >> 16) ^ v19;
            v21 = (void *)a2->f0x4f8_64;
            v22 = (uint8_t)v20 & 0x7f;
            v23 = v20 >> 7;
            for (;;) {
                v24 = v23 & v18;
                v25 = ((char *)(v21)) + (uint64_t)v24 * 400;
                v26 = movemask8x16(v_eq8x16(v_shuffle8x16(v22, v22, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), *(uint128_u *)v25));
                if (v26 == 0) goto continue_140bcdb0a;
                v27 = ((char *)(v25)) + 16;
                v28 = (uint16_t)v26;
                do {
                    v29 = ctz32(v28);
                    if (*(uint32_u *)(((char *)(v27)) + (uint64_t)v29 * 24) == v12) {
                        v16 = ((struct s_1401eaa10_34 *)(*(ptr_u *)(((char *)(v21)) + (uint64_t)(((v24 << 4) | v29) >> 4) * 400 + (uint64_t)(v29 & 0xf) * 24 + 24)));
                        goto break_b23;
                    }
                    v30 = (v28 - 1) & v28;
                    v28 = v30;
                } while (v28 != 0);
            continue_140bcdb0a:
                v23 = v24 + 1;
            }
        }
    break_b23:
        if (v13 == NULL) {
            v31 = 0;
        } else {
            v31 = v13->f0x20_32;
        }
        a1->f0x64_32 = v31;
        v32 = (struct s_140bcd900_39 *)sub_144eda820(v1->f0x9c_32);
        if (v32 == NULL) {
            v33 = 0xb8ccc339;
        } else {
            v33 = (v32->f0x10_8 & 0x40) == 0 ? (uint32_t)0xb8ccc339 : 0x6fa34840;
        }
        v34 = a1->f0x68_32;
        if (v34 != 0 && v33 != v34) {
            *(uint8_t *)(((char *)(a3)) + 1) = 1;
        }
        a1->f0x68_32 = v33;
        if (!v15) {
            a1->f0x70_32 = a2->f0xd8_32;
        }
        v35 = (void *)a1->f0x88_64;
        *(v256_u *)local_188 = v256(0, 0, 0, 0);
        v36 = (void *)sub_1436652d0(v35, ((struct s_140001550_33 *)(v11)), local_188);
        if (v36 == NULL) {
            v37 = NULL;
        } else {
            VCALL(v36, 6)(v36, local_18c);
            if (*(uint32_u *)local_18c != 0xd7aaa7ad) {
                v37 = NULL;
            } else {
                v38 = (struct s_140bcd900_40 *)sub_141f87b50(v36);
                if (v38 == NULL) {
                    v37 = NULL;
                } else {
                    VCALL(v38, 4)(v38, local_18c);
                    if (*(uint32_u *)local_18c != 0x8771fe6) {
                        v37 = NULL;
                    } else {
                        v37 = (struct s_140d2f770_2 *)sub_1407710e0(v38->f0x8_32, v38->f0xc_32);
                    }
                }
            }
        }
        *(uint8_t *)local_18c = 0;
        v39 = a1->f0xb8_f32;
        v40 = as_f32((uint32_t)sub_1420bfed0(v1->f0x9c_32));
        a1->f0xb8_f32 = v40;
        v41 = f32_unordered(v40, 1.0f);
        a1->f0xc6_8 = (f32_lessgreater(v40, v39) | f32_unordered(v40, v39)) & ((!f32_lessgreater(v40, 1.0f) & !f32_unordered(v40, 1.0f)) | (!f32_lessgreater(v39, 1.0f) & !f32_unordered(v39, 1.0f)));
        if (__builtin_expect(!!(f32_lessgreater(v40, 1.0f) || v41), 0)) {
            if ((uint8_t)sub_140d2f770(v1, v16, v37, local_18c) == 0) {
                if ((*(uint8_t *)local_18c & 1) == 0) {
                    v37 = NULL;
                } else {
                    sub_144d94c10(((struct s_14058f8b0_34 *)(v16)));
                    v37 = NULL;
                }
            }
        } else {
            v37 = NULL;
        }
        *(uint8_t *)(((char *)(a3)) + 5) = 0;
        if ((uint64_t)v37 != a1->f0x80_64) {
            a1->f0x80_64 = (uint64_t)v37;
        }
    }
    if (a2 == NULL) {
        v42 = 0;
    } else {
        v44 = a2->f0x4f0_32 - 1;
        v43 = a1->f0x20_32;
        v45 = ((v43 >> 16) ^ v43) * 0x85ebca6b;
        v46 = ((v45 >> 13) ^ v45) * 0xc2b2ae35;
        v47 = (v46 >> 16) ^ v46;
        v48 = (void *)a2->f0x4f8_64;
        v49 = (uint8_t)v47 & 0x7f;
        v50 = v47 >> 7;
        for (;;) {
            v51 = v50 & v44;
            v52 = ((char *)(v48)) + (uint64_t)v51 * 400;
            v53 = movemask8x16(v_eq8x16(v_shuffle8x16(v49, v49, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), *(uint128_u *)v52));
            if (v53 == 0) goto continue_140bcdd1c;
            v54 = ((char *)(v52)) + 16;
            v55 = (uint16_t)v53;
            do {
                v56 = ctz32(v55);
                if (*(uint32_u *)(((char *)(v54)) + (uint64_t)v56 * 24) != v43) goto continue_140bcdd15;
                v57 = ((struct s_14058f8b0_34 *)(*(ptr_u *)(((char *)(v48)) + (uint64_t)(((v51 << 4) | v56) >> 4) * 400 + (uint64_t)(v56 & 0xf) * 24 + 24)));
                if (__builtin_expect(!!(v57 == NULL), 0)) {
                    v42 = 0;
                    goto break_b54;
                }
                v42 = v57->f0x2b8_64;
                goto break_b54;
            continue_140bcdd15:
                v58 = (v55 - 1) & v55;
                v55 = v58;
            } while (v55 != 0);
        continue_140bcdd1c:
            v50 = v51 + 1;
        }
    }
break_b54:
    if (a1->f0x80_64 != v42) {
        *(uint8_t *)a3 = 1;
    }
    v59 = sub_144e6ea40(v1->f0x9c_32);
    if (v59 == 0) {
        v60 = 0;
    } else {
        v61 = (struct s_140066b50_0 *)sub_144e6e9f0(((void *)(v59)));
        v62 = sub_140066b50(v61, 0x810f5e15);
        v60 = 1;
        if ((uint8_t)v62 == 0) {
            if ((uint8_t)sub_140066b50(v61, 0xd3df3a81) == 0) {
                v60 = (uint8_t)sub_140066b50(v61, 0xa4069dcd);
            }
        }
    }
    if (v42 != 0 && a1->f0xc5_8 != v60) {
        *(uint8_t *)a3 = 1;
    }
    a1->f0xc5_8 = v60;
    return;
}

void sub_140bcde30(struct s_140bcde30_0 *a1, struct s_140bcde30_1 *a2)
{
    float v1, v2, v14, v15, v16, v17, v18, v19, v22, v23, v24, v25, v27, v29;
    struct s_140bcde30_32 *v3;
    struct s_140bcde30_34 *v4;
    uint32_t v5, v9, v10, v13, v20, v21;
    uint8_t v6, v8, v11, v12;
    uint64_t v7;
    struct s_140bcd000_0 *v26, *v28, *v30;
    uint32_t local_6c;

    if (a2 == NULL) {
        return;
    }
    v1 = a1->f0x9c_f32;
    v2 = a1->f0xa4_f32;
    a1->f0xa0_f32 = v1;
    a1->f0xa8_f32 = v2;
    a1->f0xb0_32 = a1->f0xac_32;
    v3 = (struct s_140bcde30_32 *)a2->f0x780_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v4 = (struct s_140bcde30_34 *)v3->f0x10_64;
        v5 = *(uint32_u *)(v3->f0x28_64 + 4);
        if (v5 == 7) {
            v6 = 1;
        } else {
            if ((uint8_t)sub_1450aae20(v3->f0xc4_32) != 0) {
                v6 = v4->f0x4_32 == 7;
            } else {
                v6 = 0;
            }
            if (__builtin_expect(!!((v5 & 0xfffffffe) == 12), 1)) {
                a1->f0xbc_8 = a1->f0xbc_8 | v6;
                goto L_b44;
            }
        }
        v7 = sub_1450aae20(v3->f0xc4_32);
        if ((uint8_t)v7 != 0) {
            v9 = v4->f0x4_32 & 0xfffffffe;
            v8 = v6 | a1->f0xbc_8;
            a1->f0xbc_8 = v8;
            if (v9 == 12) goto L_b44;
            if (__builtin_expect(!!(v8 == 0), 1)) {
                if (a1->f0xbd_8 == 0) goto L_b11;
                v10 = v4->f0x4_32 ^ 8;
                v11 = ((v5 ^ 1) | v10) == 0;
                goto L_b39;
            }
        } else {
            v12 = v6 | a1->f0xbc_8;
            a1->f0xbc_8 = v12;
            if (v12 == 0) {
                if (a1->f0xbd_8 == 0) goto L_b11;
                goto L_b36;
            }
        }
        if ((a2->f0x11cb_8 & 2) != 0) {
            v13 = a2->f0x338_32;
            if (*(uint32_u *)((v13 < a2->f0x330_16 ? (uint64_t)v13 * 20 + a2->f0x328_64 : 0) + 12) != 0) goto L_b10;
        }
        if ((uint8_t)sub_1450e1330(((void *)(a2->f0x28_64)), 258) == 0) {
            local_6c = 0;
            sub_140bcd000(((struct class_1462e6510 *)(a2->f0x340_64)), 0xb9c0051, &local_6c);
            v14 = as_f32(local_6c);
            v15 = as_f32((uint32_t)~(int32_t)-(int32_t)(v14 < 0.0f) & as_u32(f32_min_x86(1.0f, v14)));
            a1->f0x9c_f32 = v15;
            if (__builtin_expect(!!(a1->f0xa0_f32 > v15), 0)) {
                a1->f0x9c_32 = 0x3f800000;
                a1->f0xbc_16 = 256;
            }
            local_6c = 0;
            sub_140bcd000(((struct class_1462e6510 *)(a2->f0x340_64)), 0xc24b4c37, &local_6c);
            v16 = as_f32(local_6c);
            v17 = as_f32((uint32_t)~(int32_t)-(int32_t)(v16 < 0.0f) & as_u32(f32_min_x86(1.0f, v16)));
            a1->f0xa4_f32 = v17;
            if (__builtin_expect(!!(a1->f0xa8_f32 > v17), 0)) {
                a1->f0xa4_32 = 0x3f800000;
            }
            local_6c = 0;
            sub_140bcd000(((struct class_1462e6510 *)(a2->f0x340_64)), 0xd824a8f1, &local_6c);
            v18 = as_f32(local_6c);
            v19 = as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v18 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v18)), 0, 32)));
            a1->f0xac_f32 = v19;
            if (!(a1->f0xb0_f32 > v19)) goto L_b11;
            a1->f0xac_32 = 0x3f800000;
            goto L_b11;
        }
        v7 = (uint32_t)v7;
    L_b10:
        if (a1->f0xbd_8 == 0) goto L_b11;
        if (__builtin_expect(!!((uint8_t)v7 != 0), 0)) {
            v20 = v4->f0x4_32 ^ 8;
            v11 = ((v5 ^ 1) | v20) == 0;
            goto L_b39;
        }
    L_b36:
        if (((v5 != 1) | (uint8_t)v7) != 0 || (a2->f0x11cb_8 & 2) == 0) {
            v11 = 0;
        } else {
            v21 = a2->f0x338_32;
            if (*(uint32_u *)((v21 >= a2->f0x330_16 ? 0 : (uint64_t)v21 * 20 + a2->f0x328_64) + 12) != 0) goto L_b41;
            v11 = 0;
        }
    L_b39:
        if (v11 == 0 && v5 == 1) goto L_b11;
    L_b41:
        a1->f0x9c_32 = 0xbf800000;
        a1->f0xa4_32 = 0xbf800000;
        a1->f0xac_32 = 0xbf800000;
        goto L_b11;
    L_b44:
        a1->f0xbd_8 = 1;
        if (0.0f > v1) {
            local_6c = 0;
            sub_140bcd000(((struct class_1462e6510 *)(a2->f0x340_64)), 0xb9c0051, &local_6c);
            v22 = as_f32(local_6c);
            a1->f0x9c_32 = ~(uint128_t)(uint32_t)-(int32_t)(v22 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v22)), 0, 32);
            v2 = a1->f0xa4_f32;
        }
        if (0.0f > v2) {
            local_6c = 0;
            sub_140bcd000(((struct class_1462e6510 *)(a2->f0x340_64)), 0xc24b4c37, &local_6c);
            v23 = as_f32(local_6c);
            a1->f0xa4_32 = ~(uint128_t)(uint32_t)-(int32_t)(v23 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v23)), 0, 32);
        }
        if (0.0f > a1->f0xac_f32) {
            local_6c = 0;
            sub_140bcd000(((struct class_1462e6510 *)(a2->f0x340_64)), 0xd824a8f1, &local_6c);
            v24 = as_f32(local_6c);
            a1->f0xac_32 = ~(uint128_t)(uint32_t)-(int32_t)(v24 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v24)), 0, 32);
        }
    }
L_b11:
    if (__builtin_expect(!!(a1->f0xbd_8 != 1), 1)) {
        return;
    }
    v25 = a1->f0x9c_f32;
    v26 = (struct s_140bcd000_0 *)a2->f0x340_64;
    if (__builtin_expect(!!(v25 != -1.0f), 1)) {
        sub_1400b09a0(v26, 0xb9c0051, v25);
    } else {
        sub_1400b09f0(v26, 0xb9c0051);
        a1->f0xbd_8 = 0;
    }
    v27 = a1->f0xa4_f32;
    v28 = (struct s_140bcd000_0 *)a2->f0x340_64;
    if (__builtin_expect(!!(v27 != -1.0f), 1)) {
        sub_1400b09a0(v28, 0xc24b4c37, v27);
    } else {
        sub_1400b09f0(v28, 0xc24b4c37);
    }
    v29 = a1->f0xac_f32;
    v30 = (struct s_140bcd000_0 *)a2->f0x340_64;
    if (v29 != -1.0f) {
        sub_1400b09a0(v30, 0xd824a8f1, v29); return;
    }
    sub_1400b09f0(v30, 0xd824a8f1); return;
}

void sub_140bce370(struct s_140bce370_0 *a1, struct s_140bce370_1 *a2, struct s_140bce370_2 *a3)
{
    uint64_t rbp;
    uint32_t v1, v3, v4, v5, v8, v10, v12, v18, v20, v21, v22, v28, v30, v31, v33, v35, v36, v37, v38,
        v40, v41, v44, v46, v47, v48, v51, v52, v53, v54, v55, v57, v58, v61, v63, v64, v65;
    struct s_140bce370_33 *v2;
    void *v6, *v7, *v27, *v34, *v42, *v45, *v59, *v62;
    float v9;
    uint64_t v11, v15, v23, v24, v25, v26, v67, v68;
    struct s_140bce370_32 *v13;
    uint8_t v14, v16, v17;
    struct s_144ecff10_0 *v19;
    struct s_140bce370_39 *v29;
    bool v32, v49, v66;
    uint128_t v39, v43, v56, v60;
    struct s_140bce370_40 *v50;
    uint32_t local_34;

    if ((uint8_t)sub_140bcf760(a1) != 0) {
        a3->f0x2_8 = 1;
        v1 = a1->f0x48_32;
        if (__builtin_expect(!!(v1 != 0x1ffff), 0)) {
            v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe940));
            v3 = v1 & 0x1ffff;
            v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
            if ((v1 ^ v4) <= 0x1ffff) {
                v5 = v2->f0x30_32;
                if ((v4 & v5) == v5) {
                    v6 = (void *)v2->f0x0_64;
                    if (v6 != NULL) {
                        v7 = ((char *)(v6)) + v3 * v2->f0x8_32;
                        if (__builtin_expect(!!((*(uint8_t *)(((char *)(v7)) + 4555) & 2) != 0), 0)) {
                            v8 = *(uint32_u *)(((char *)(v7)) + 824);
                            if (*(uint32_u *)((v8 < *(uint16_u *)(((char *)(v7)) + 816) ? (uint64_t)v8 * 20 + *(uint64_u *)(((char *)(v7)) + 808) : 0) + 12) != 0) goto L_b2;
                        }
                        a1->f0xbd_8 = 1;
                        local_34 = 0;
                        sub_140bcd000(((struct class_1462e6510 *)(*(uint64_u *)(((char *)(v7)) + 832))), 0xb9c0051, &local_34);
                        v9 = as_f32(local_34);
                        v10 = ~(uint128_t)(uint32_t)-(int32_t)(v9 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v9)), 0, 32);
                        a1->f0x9c_32 = v10;
                        a1->f0xa4_32 = v10;
                        a1->f0xac_32 = v10;
                    }
                }
            }
        }
    }
L_b2:
    v11 = sub_1442b9b70(((struct s_140051d40_34 *)(a1->f0x8_64)));
    if (__builtin_expect(!!(a2 == NULL), 1)) {
        return;
    }
    v12 = a1->f0x4c_32;
    if (v12 != (uint32_t)v11) {
        rbp = (uint32_t)v11;
        sub_1416c4260(a1, v12);
        a1->f0x4c_32 = v11;
        sub_140bcf5e0(a1);
        if ((uint32_t)v11 == 2) {
            sub_140bcd900(a1, a2, a3);
        }
    }
    v13 = (struct s_140bce370_32 *)sub_1420bf3f0(a1->f0x20_32, a2->f0x4f0_32, ((void *)(a2->f0x4f8_64)), a1->f0x80_64 != 0);
    if (v13 != NULL) {
        if (v13->f0x293_8 != 1) {
            v14 = 1;
            if (__builtin_expect(!!(v13->f0x294_8 != 1), 0)) {
                v15 = 0;
            } else {
                if (__builtin_expect(!!(a1->f0x80_64 == 0), 1)) {
                    v16 = a3->f0x0_8;
                    v17 = v16;
                    if (v13->f0x299_8 == 0) {
                        if ((v16 & 1) != 0) {
                            v18 = *(uint32_u *)(((char *)(sub_144ecff10(((struct s_140051d40_34 *)(a1->f0x8_64))))) + 156);
                            if ((uint8_t)sub_1450aa1a0(v18, 1) != 0) goto L_b22;
                        }
                        v14 = 0;
                        v15 = 4;
                        goto L_b33;
                    }
                } else {
                    v17 = a3->f0x0_8;
                }
            L_b22:
                if (__builtin_expect(!!((v17 & 1) == 0), 0)) {
                    v15 = 0;
                } else {
                    v19 = (struct s_144ecff10_0 *)a1->f0x8_64;
                    v20 = *(uint32_u *)(((char *)(sub_144ecff10(v19))) + 156);
                    if (__builtin_expect(!!((uint8_t)sub_1450aa1a0(v20, 1) != 0), 0)) {
                        v15 = 0;
                    } else if (a1->f0xc6_8 != 1) {
                        v15 = 2;
                        v14 = 0;
                    } else {
                        v21 = *(uint32_u *)(((char *)(sub_144ecff10(v19))) + 156);
                        if ((uint8_t)sub_1449923b0(v21) != 0) {
                            v14 = 0;
                            v15 = 2;
                        } else {
                            v22 = *(uint32_u *)(((char *)(sub_144ecff10(v19))) + 156);
                            v23 = ((uint64_t)(sub_144e371c0(v22)));
                            if (v23 == 0) {
                                v14 = 0;
                                v15 = 2;
                            } else if ((*(uint8_t *)(v23 + 99) & 2) != 0) {
                                v15 = 2;
                                v14 = 0;
                            } else {
                                *(uint8_t *)(v23 + 98) = 1;
                                v15 = 2;
                                v14 = 0;
                            }
                        }
                    }
                }
            }
        } else if ((uint8_t)sub_1420bfa00(a1, v13, a3->f0x1_8, a3->f0x2_8) == 0) {
            a1->f0xc0_8 = (uint8_t)sub_1420bfbf0(a1, v13, ((struct s_14010e990_2 *)(a3)));
            v14 = 1;
            v15 = 0;
        } else {
            v13->f0x293_16 = 256;
            v15 = 1;
            v14 = 0;
        }
    L_b33:
        if (a3->f0x0_8 == 1) {
            v24 = v13->f0x140_64;
            if (v24 == 0) {
                v25 = 0;
            } else {
                v26 = *(uint64_u *)v24;
                v25 = v26 == 0 ? v26 : v24;
            }
            if (v13->f0xf8_32 + 1 > 1) {
                v13->f0x295_8 = 1;
            } else if (v13->f0xc_32 != 0 || v13->f0x294_8 != 1 || v13->f0x293_8 == 1) {
                if (v25 == 0) {
                    v13->f0x295_8 = 1;
                } else {
                    v27 = *(ptr_u *)v25;
                    if (v27 == NULL) {
                        v13->f0x295_8 = 1;
                    } else if (*(uint32_u *)v27 != 0xde37f72e) {
                        v13->f0x295_8 = 1;
                    } else {
                        a1->f0xc4_8 = 1;
                        v13->f0x295_8 = 1;
                    }
                }
            } else {
                a1->f0xc4_8 = 1;
                v13->f0x295_8 = 1;
            }
        }
        if (v14 != 0) {
            if (v13->f0x292_8 == 0 && (a1->f0xc0_8 != 1 || v13->f0x294_8 != 1)) {
                if (a1->f0xbf_8 != 0) goto L_b49;
                sub_14078b990(a1, v13);
                goto L_b49;
            }
            v15 = 1;
        }
        sub_1420bf680(a1, a2, ((struct s_1404eb960_35 *)(v13)), v15);
        a1->f0xc0_8 = 0;
    }
L_b49:
    v28 = *(uint32_u *)(((char *)(sub_144ecff10(((struct s_140051d40_34 *)(a1->f0x8_64))))) + 156);
    v29 = (struct s_140bce370_39 *)sub_1451cada0(v28);
    if (v29 != NULL) {
        if (v29->f0x77d_8 == 1) {
            v29->f0x77d_8 = 0;
        }
    }
    v30 = a1->f0x20_32;
    v31 = a2->f0x4f0_32;
    v32 = v31 == 0;
    if (v32) {
        v33 = 0xffffffff;
        v34 = (void *)a2->f0x4f8_64;
    } else {
        v36 = ((v30 >> 16) ^ v30) * 0x85ebca6b;
        v35 = v31 - 1;
        v37 = ((v36 >> 13) ^ v36) * 0xc2b2ae35;
        v38 = (v37 >> 16) ^ v37;
        v34 = (void *)a2->f0x4f8_64;
        v39 = (uint8_t)v38 & 0x7f;
        v40 = v38 >> 7;
        for (;;) {
            v41 = v40 & v35;
            v42 = ((char *)(v34)) + (uint64_t)v41 * 400;
            v43 = *(uint128_t *)v42;
            v44 = movemask8x16(v_eq8x16(v43, v_shuffle8x16(v39, v39, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v44 != 0) {
                v45 = ((char *)(v42)) + 16;
                v46 = (uint16_t)v44;
                do {
                    v47 = ctz32(v46);
                    if (*(uint32_u *)(((char *)(v45)) + (uint64_t)v47 * 24) == v30) {
                        v33 = v47 | (v41 << 4);
                        goto break_b61;
                    }
                    v48 = (v46 - 1) & v46;
                    v46 = v48;
                } while (v46 != 0);
            }
            if (movemask8x16(v_select8x16(v43, v_neg8x16(v43), v43) & v_ne8x16(v43, 0)) != 0) {
                v33 = 0xffffffff;
                break;
            }
            v40 = v41 + 1;
        }
    }
break_b61:
    v49 = v33 == -1;
    v50 = ((struct s_1400b1370_33 *)(*(ptr_u *)((v49 ? 0 : (v49 ? 0 : (uint64_t)(v33 >> 4) * 400 + (uint64_t)v34 + (uint64_t)(v33 & 0xf) * 24 + 16) + 8) + 8)));
    if (v50 == NULL || v50->f0x30_32 != 0 || v50->f0x34_32 != 0x8451f94f) {
        return;
    }
    if (v32) {
        v51 = 0xffffffff;
    } else {
        v52 = v31 - 1;
        v53 = ((v30 >> 16) ^ v30) * 0x85ebca6b;
        v54 = ((v53 >> 13) ^ v53) * 0xc2b2ae35;
        v55 = (v54 >> 16) ^ v54;
        v56 = (uint8_t)v55 & 0x7f;
        v57 = v55 >> 7;
        for (;;) {
            v58 = v57 & v52;
            v59 = ((char *)(v34)) + (uint64_t)v58 * 400;
            v60 = *(uint128_t *)v59;
            v61 = movemask8x16(v_eq8x16(v60, v_shuffle8x16(v56, v56, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v61 != 0) {
                v62 = ((char *)(v59)) + 16;
                v63 = (uint16_t)v61;
                do {
                    v64 = ctz32(v63);
                    if (*(uint32_u *)(((char *)(v62)) + (uint64_t)v64 * 24) == v30) {
                        v51 = v64 | (v58 << 4);
                        goto break_b77;
                    }
                    v65 = (v63 - 1) & v63;
                    v63 = v65;
                } while (v63 != 0);
            }
            if (movemask8x16(v_select8x16(v60, v_neg8x16(v60), v60) & v_ne8x16(v60, 0)) != 0) {
                v51 = 0xffffffff;
                break;
            }
            v57 = v58 + 1;
        }
    }
break_b77:
    v66 = v51 == -1;
    v67 = (v66 ? 0 : (v66 ? 0 : (uint64_t)v34 + (uint64_t)(v51 >> 4) * 400 + (uint64_t)(v51 & 0xf) * 24 + 16) + 8) + 8;
    v68 = *(uint64_u *)v67;
    if (v68 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v68, 72);
        *(uint64_u *)v67 = 0;
    }
    return;
}

void sub_140bce980(struct s_140bce980_0 *a1, struct s_140bce980_1 *a2, uint64_t a3)
{
    struct s_140bce980_32 *v1;
    float v2, v3, v33, v34, v36, v37, v43;
    uint32_t v4, v5, v6, v7, v8, v11, v12, v14, v16, v17, v21, v22, v23, v24, v26, v28, v29, v57;
    void *v9, *v13, *v15;
    uint128_t v10, v27, v44, v45, v56;
    struct s_140bce980_33 *v18;
    bool v19, v35, v41, v53;
    uint8_t v20, v39, v42, v46, v47, v48, v49, v50, v54;
    uint64_t v25, v30, v31, v38, v55;
    struct s_140264ac0_0 *v32;
    struct s_140bce980_35 *v40;
    struct s_14027f120_0 *v51;
    struct s_140bcf190_0 *v52;
    uint8_t local_b1;
    uint8_t local_b0;
    uint8_t local_af;
    uint8_t local_ae;
    uint8_t local_ad;
    uint8_t local_ac[12];
    uint8_t local_a0[8];
    uint8_t local_94[28];

    *(uint64_u *)&local_ac[4] = a3;
    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_140bce980_32 *)sub_144ecff10(((struct s_140051d40_34 *)(a1->f0x8_64)));
    v2 = a1->f0x90_f32;
    v3 = a1->f0x94_f32;
    a1->f0x90_64 = 0;
    v5 = a2->f0x4f0_32 - 1;
    v4 = a1->f0x20_32;
    v6 = ((v4 >> 16) ^ v4) * 0x85ebca6b;
    v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
    v8 = (v7 >> 16) ^ v7;
    v9 = (void *)a2->f0x4f8_64;
    v10 = (uint8_t)v8 & 0x7f;
    v11 = v8 >> 7;
    for (;;) {
        v12 = v11 & v5;
        v13 = ((char *)(v9)) + (uint64_t)v12 * 400;
        v14 = movemask8x16(v_eq8x16(v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), *(uint128_u *)v13));
        if (v14 == 0) goto continue_140bcefd2;
        v15 = ((char *)(v13)) + 16;
        v16 = (uint16_t)v14;
        do {
            v17 = ctz32(v16);
            if (*(uint32_u *)(((char *)(v15)) + (uint64_t)v17 * 24) != v4) goto continue_140bcefc7;
            v18 = ((struct s_140bcd8e0_0 *)(*(ptr_u *)(((char *)(v9)) + (uint64_t)(((v12 << 4) | v17) >> 4) * 400 + (uint64_t)(v17 & 0xf) * 24 + 24)));
            v19 = v18 == NULL;
            if (__builtin_expect(!!(v19), 0)) {
                v20 = 0;
            } else {
                v21 = v1->f0x9c_32;
                v20 = 1;
                if (__builtin_expect(!!((uint8_t)sub_1450aa1a0(v21, 1) != 0), 0)) {
                    v22 = v21;
                    goto L_b12;
                }
                if (__builtin_expect(!!(v18->f0x293_8 == 1), 0)) {
                    v20 = v18->f0xf8_32 == 2;
                } else {
                    v20 = 0;
                }
            }
            if (a1->f0x80_64 != 0) {
                v22 = v1->f0x9c_32;
            } else {
                if (v20 == 0) goto L_b46;
                v22 = v1->f0x9c_32;
            }
        L_b12:
            *(ptr_u *)&local_94[12] = ((char *)((void *)a1)) + 128;
            *(uint32_u *)local_94 = 0xbf800000;
            *(uint32_u *)local_ac = 0xbf800000;
            sub_140bcf490(v22, ((uint64_t)(local_94)), ((uint64_t)(local_ac)));
            v23 = a1->f0x20_32;
            if (__builtin_expect(!!(v23 != 0x12110fe4), 0)) {
                v24 = v1->f0x9c_32;
                v25 = sub_140bcf0c0(v24, v23);
                v26 = v24;
                v27 = *(uint32_u *)local_ac;
            } else {
                a1->f0x90_32 = *(uint32_u *)local_94;
                v28 = *(uint32_u *)local_ac;
                a1->f0x94_32 = v28;
                v29 = v1->f0x9c_32;
                v25 = sub_140bcf0c0(v29, 0x12110fe4);
                v26 = v29;
                v27 = v28;
            }
            if ((uint8_t)sub_140bcf370(v23, v26, a2, v27) != 0) {
                a1->f0x94_32 = 0x3f800000;
            }
            local_af = 0;
            local_b0 = 0;
            local_b1 = 0;
            sub_140bcf290(v1, a2->f0xe8_32, &local_ad, &local_ae, ((uint64_t)(&local_af)), ((uint64_t)(&local_b0)), ((uint64_t)(&local_b1)));
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)&local_ac[4] + 5) == 1), 0)) {
                a1->f0x90_64 = 0x3f8000003f800000;
            }
            v30 = sub_144e6ea40(v1->f0x9c_32);
            *(uint64_u *)&local_94[20] = v30;
            if (__builtin_expect(!!(v30 == 0), 0)) {
                *(uint64_u *)&local_94[4] = 0;
                v31 = v23;
            } else {
                v32 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v30)));
                *(ptr_u *)&local_94[4] = v32;
                if (__builtin_expect(!!((uint32_t)v25 == 0x8451f94f), 0)) {
                    v31 = v23;
                } else {
                    v33 = a1->f0x90_f32;
                    if (v33 >= 0.0f) {
                        *(uint8_t *)local_a0 = v33 >= 0.6f;
                        sub_140264ac0(v32, (uint32_t)v25 != 0xb8ccc339 ? (uint64_t)0x8ab4bc82 : 0x527aaa1b, local_a0, 2);
                    }
                    v34 = a1->f0x94_f32;
                    if (!(v34 >= 0.0f)) {
                        v31 = 0x8ab4bc82;
                    } else {
                        *(uint8_t *)local_a0 = v34 >= 0.6f;
                        sub_140264ac0(v32, (uint32_t)v25 == 0xb8ccc339 ? (uint64_t)0x8ab4bc82 : 0x527aaa1b, local_a0, 2);
                        v31 = 0x8ab4bc82;
                    }
                }
            }
            if (!v19) {
                v35 = sub_140bcf210(v1->f0x9c_32, 1) != 0;
                if (!v35 && *(uint8_t *)*(uint64_u *)&local_ac[4] == 0) {
                    v36 = v2 - a1->f0x90_f32;
                    if (__builtin_expect(!!(f32_max_x86(as_f32(as_u32(v36) ^ 0x80000000), v36) > 0.5f || (v37 = v3 - a1->f0x94_f32, f32_max_x86(as_f32(as_u32(v37) ^ 0x80000000), v37) > 0.5f)), 0)) {
                        v18->f0x295_8 = 1;
                    }
                }
                if (v20 != 0 && v18->f0x295_8 == 1) {
                    v38 = *(uint64_u *)*(uint64_u *)&local_94[12];
                    if (v18->f0x2b8_64 == v38) {
                    } else {
                        sub_140bcd8e0(v18, v38);
                    }
                } else {
                    v38 = __clobbered_rdx;
                }
                v39 = local_af;
                v40 = ((struct s_14007bb30_1 *)(*(ptr_u *)&local_ac[4]));
                v18->f0x296_8 = v39;
                v41 = v40->f0x5_8 != 0;
                if (__builtin_expect(!!(v41), 0)) {
                    v42 = 1;
                } else if (v18->f0x29a_8 == 1 && v18->f0x295_8 == 1) {
                    v42 = *(uint8_t *)(((char *)((void *)a2)) + ((uint64_t)(a1->f0x20_32 != 0x12110fe4) << 1) + 1152) ^ 1;
                } else {
                    v42 = 0;
                }
                v18->f0x29a_8 = v42;
                v43 = a1->f0xb8_f32;
                if (__builtin_expect(!!(v43 > 0.0f), 0)) {
                    v44 = (uint128_t)as_u32(1.0f - v43);
                    v45 = v_fmuladd32x4(v_fmax_x86_32x4(0, (uint128_t)a1->f0x90_64), v_shuffle32x4(v44, v44, 0, 0, 0, 0), v_shuffle32x4((uint128_t)as_u32(v43), (uint128_t)as_u32(v43), 0, 0, 0, 0));
                    a1->f0x90_64 = v45;
                } else {
                    v45 = a1->f0x90_64;
                }
                v18->f0x288_64 = v_select32x4(v_fcmp_olt32x4(u128(0x3f7d70a43f7d70a4, 0x3f7d70a43f7d70a4), v45), u128(0x3f8000003f800000, 0x3f8000003f800000), v45);
                v46 = local_ae;
                if (__builtin_expect(!!(v46 != 0), 0)) {
                    v47 = 0;
                } else {
                    v47 = v18->f0x291_8 != 0;
                }
                if (v35) {
                    a2->f0x44c_32 = 0;
                } else if (v41) {
                    a2->f0x44c_32 = 0x3e19999a;
                } else if ((((uint8_t)(v_fcmp_oeq32x4((uint128_t)as_u32(v3), 0x3f800000) & v_fcmp_olt32x4(0x3f000000, (uint128_t)as_u32(v3 - a1->f0x94_f32))) | v47) & 1) != 0) {
                    a2->f0x44c_32 = 0x3ecccccd;
                } else {
                    a2->f0x44c_32 = 0x3e19999a;
                }
                v48 = local_ad;
                if (v18->f0x290_8 != v48) {
                    v49 = local_b1;
                } else {
                    v50 = local_b1;
                    v49 = v50;
                    if (v18->f0x291_8 == v46 && v18->f0x298_8 == v50) goto L_b42;
                }
                v18->f0x290_8 = v48;
                v18->f0x291_8 = v46;
                v18->f0x298_8 = v49;
                v18->f0x295_8 = 1;
            L_b42:
                if (__builtin_expect(!!(v35 && ((*(uint64_u *)&local_94[20] == 0) | v39) == 0), 0)) {
                    v51 = ((struct s_14004d4a0_0 *)(*(ptr_u *)&local_94[4]));
                    *(uint32_u *)local_a0 = 0;
                    if ((uint8_t)sub_14027f120(v51, 0x108e5472d, local_a0) != 0) {
                        a2->f0x44c_32 = *(uint32_u *)local_a0;
                    }
                }
                v52 = (struct s_140bcf190_0 *)sub_1451cada0(v1->f0x9c_32);
                if (v52 != NULL) {
                    *(uint32_u *)&local_a0[4] = 0xbf800000;
                    v53 = a1->f0x20_32 == 0x12110fe4;
                    v54 = v39 ^ 1;
                    v55 = (uint32_t)((v31 & 0xffffffffffffff00) | v54);
                    if (__builtin_expect(!!((uint8_t)sub_140bcf190(v52, ((struct s_140214c90_1 *)(local_a0)), v53, v54) != 0), 0)) {
                        a2->f0x44c_32 = *(uint32_u *)&local_a0[4];
                        sub_140bcfc50(v52, v53, v54);
                    }
                }
                v18->f0x297_8 = local_b0;
                v56 = sub_14504fc60(v1);
                a2->f0x44c_f32 = a2->f0x44c_f32 / as_f32((uint32_t)v56);
            }
        L_b46:
            if (a1->f0xc6_8 == 1) {
                a2->f0x44c_32 = 0;
                a1->f0xc6_8 = 0;
            }
            if (__builtin_expect(!!(a1->f0xc4_8 == 1), 0)) {
                a2->f0x444_32 = (uint32_t)sub_140bcf9b0(a1, a2, ((struct s_140bcf9b0_2 *)(v18)), ((struct s_14010e990_2 *)(*(uint64_u *)&local_ac[4])));
                a2->f0x478_32 = (uint32_t)v19 + 2;
                a1->f0xc4_8 = 0;
            }
            return;
        continue_140bcefc7:
            v57 = (v16 - 1) & v16;
            v16 = v57;
        } while (v16 != 0);
    continue_140bcefd2:
        v11 = v12 + 1;
    }
}

int32_t sub_140bcf0c0(uint32_t a1, uint32_t a2)
{
    uint64_t v1;

    v1 = sub_140bcf100(a1, 1);
    if (__builtin_expect(!!(a2 == 0xc9b4499c), 0)) {
        if (__builtin_expect(!!((uint32_t)v1 == 0xb8ccc339), 1)) {
            return 0x6fa34840;
        }
        if ((uint32_t)v1 == 0x6fa34840) {
            return 0xb8ccc339;
        }
    }
    return v1;
}

uint64_t sub_140bcf100(uint32_t a1, uint8_t a2)
{
    struct s_140bcf100_32 *v1;
    void *v2, *v4, *v5;
    uint64_t v3;

    v1 = (struct s_140bcf100_32 *)sub_144d9f7c0(a1);
    if (v1 == NULL) {
        return 0x8451f94f;
    }
    v2 = (void *)v1->f0x1eb0_64;
    if (v2 == NULL) {
        v3 = 0x8451f94f;
    } else {
        v4 = *(ptr_u *)(a2 == 0 ? (uint64_t)v2 + 32 : (uint64_t)v2 + 120);
        if (v4 == NULL) {
            v3 = 0x8451f94f;
        } else {
            v5 = ((char *)(v4)) + 24;
            if (__builtin_expect(!!((uint8_t)sub_145272f60(v5, 4, 2) == 0), 0)) {
                v3 = (uint8_t)sub_145272f60(v5, 4, 3) != 0 ? (uint32_t)0x6fa34840 : 0x8451f94f;
            } else {
                v3 = 0xb8ccc339;
            }
        }
    }
    return v3;
}

int8_t sub_140bcf190(struct s_140bcf190_0 *a1, struct s_140bcf190_1 *a2, uint8_t a3, uint8_t a4)
{
    uint8_t v1, v2;
    void *v3, *v4;
    struct s_140bcf190_32 *v5;
    uint64_t v6;

    v1 = a3 ^ 1;
    a2->f0x0_32 = 0xffffffff;
    if (__builtin_expect(!!(a1->f0x1814_32 <= v1), 1)) {
        v2 = 0;
    } else {
        v3 = ((char *)((void *)a1)) + 6168;
        if (a4 == 0) {
            v4 = ((char *)(v3)) + (uint64_t)v1 * 24;
            v5 = ((struct s_14001b020_1 *)(((char *)(v4)) + 12));
            if (*(uint32_u *)v5 == -1) {
                return 0;
            }
            if (!(*(float_u *)(((char *)(v4)) + 16) >= 0.0f)) {
                return 0;
            }
        } else {
            v5 = ((struct s_14001b020_1 *)(((char *)(v3)) + (uint64_t)v1 * 24));
            if (*(uint32_u *)v5 == -1) {
                return 0;
            }
            if (!(*(float_u *)(((char *)((void *)v5)) + 4) >= 0.0f)) {
                return 0;
            }
        }
        a2->f0x8_32 = v5->f0x8_32;
        v6 = v5->f0x0_64;
        a2->f0x0_64 = v6;
        v2 = 1;
    }
    return v2;
}

uint64_t sub_140bcf210(uint32_t a1, uint8_t a2)
{
    struct s_140bcf210_32 *v1;
    uint64_t v2;
    struct s_144f3ea40_0 *v3;
    uint32_t local_20;

    v1 = (struct s_140bcf210_32 *)sub_144da10f0(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_144f3ea40_0 *)v1->f0x650_64;
        v2 = sub_144f3ea40(v3, 1);
        if (__builtin_expect(!!(v2 == 0), 1)) {
            v2 = sub_144f3ea40(v3, 141);
        }
        if (((a2 ^ 1) | (v2 == 0)) == 0) {
            VCALL(v2, 82)(v2, &local_20);
            v2 = local_20 == 0 ? 0 : v2;
        }
    }
    return v2;
}

void sub_140bcf290(struct s_140bcf290_0 *a1, int32_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v3;
    uint8_t v2;
    uint64_t v4;
    uint8_t local_1a;
    uint8_t local_19;

    v1 = (void *)a7;
    *(uint8_t *)a3 = 0;
    *(uint8_t *)a4 = 0;
    if (__builtin_expect(!!(a2 > -327707246), 0)) {
        if (__builtin_expect(!!(a2 > 520125455), 1)) {
            if (a2 == 520125456 || a2 == 1750771149 || a2 == 1095396675) goto L_b2;
        } else if (a2 == -327707245) goto L_b2;
    } else if (a2 == -1340199114) goto L_b2;
    v2 = *(uint8_t *)v1 & 1;
    local_1a = 0;
    local_19 = 0;
    if (v2 == 0) {
        if ((uint8_t)sub_140d2fa80(a1->f0x9c_32, &local_1a, &local_19) == 0) goto L_b11;
        v3 = (void *)a5;
        *(uint8_t *)a3 = 1;
        *(uint8_t *)a4 = 1;
        *(uint8_t *)v3 = 1;
        if (local_1a != 0) goto L_b11;
        v1 = (void *)a6;
    L_b2:
        *(uint8_t *)v1 = 1;
    }
L_b11:
    v4 = sub_144e6ea40(a1->f0x9c_32);
    if (v4 != 0) {
        if (__builtin_expect(!!((uint8_t)sub_140066b50(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v4))))), 0x6dfbf0e3) != 0), 0)) {
            *(uint8_t *)a3 = 1;
            *(uint8_t *)a4 = 1;
        }
    }
    return;
}

int32_t sub_140bcf370(uint32_t a1, uint32_t a2, struct s_140bcf370_2 *a3, float a4)
{
    bool v1;
    struct s_140bcf370_32 *v2;
    void *v3;
    uint32_t v4, v6, v8, v9, v11;
    struct s_140bcf370_33 *v5;
    uint64_t v7, v10;

    v1 = (uint32_t)sub_140bcf0c0(a2, a1) == 0xb8ccc339;
    v2 = (struct s_140bcf370_32 *)sub_144f3a1d0(a2);
    v3 = (void *)a3->f0x78_64;
    v4 = a3->f0xd8_32;
    v5 = (struct s_140bcf370_33 *)sub_144dd7540(a2);
    if (__builtin_expect(!!(v5 == NULL || (v5->f0x14_8 & 0x20) == 0), 1)) {
        v6 = 0;
    } else {
        v6 = (uint32_t)sub_140638e80(a2);
    }
    if (0.0f > a4 && a3->f0x4a9_8 != 0) {
        v7 = 0;
        return (v7 & 0xffffffffffffff00) | 1;
    }
    if (v2 == NULL) {
        v7 = 0;
    } else {
        if ((uint8_t)sub_1452da600(v2, v1) != 0) {
            return 1;
        }
        if ((uint8_t)sub_144e238f0(a2) != 0) {
            v7 = 1;
        } else {
            v8 = v2->f0x17fc_32;
            if (v8 != 0x8451f94f) {
                v9 = v8;
            } else {
                v9 = v2->f0x17f8_32;
            }
            if (v9 == 0x621cb850) {
                return 1;
            }
            v7 = 1;
        }
    }
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        if (__builtin_expect(!!(v4 == 0x239551e3), 0)) {
            return (v7 & 0xffffffffffffff00) | 1;
        }
    } else {
        v10 = sub_145272f60(((char *)(v3)) + 24, 4, 0);
        v11 = (v7 & 0xffffffffffffff00) | 1;
        if (__builtin_expect(!!((uint8_t)v10 != 0 || v4 == 0x239551e3), 0)) {
            return v11;
        }
    }
    return v6;
}

void sub_140bcf490(uint32_t a1, uint64_t a2, uint64_t a3)
{
    void *v1, *v6, *v10, *v14;
    uint64_t v2, v8, v13;
    uint8_t v3;
    struct s_140bcf490_32 *v4;
    struct s_140bcf490_33 *v5, *v12;
    uint32_t v7, v9;
    bool v11, v15;

    v1 = (void *)sub_144d9fa40(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = sub_144db7870(v1);
    v3 = *(uint8_t *)(v2 + *(uint8_t *)&g_14abc3ab0 + 192);
    if (v3 == 255) {
        return;
    }
    v4 = ((struct s_140bcf490_32 *)(*(ptr_u *)(v2 + ((uint64_t)v3 << 3) + 16)));
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_140bcf490_33 *)v4->f0xb0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = (void *)v5->f0x0_64;
    v7 = v5->f0x30_32;
    v8 = ((uint64_t)(sub_1401cfe60(v6, v7, 0x2deefadd, 0x2b322d4f)));
    if (v8 == 0) {
        v6 = (void *)v5->f0x0_64;
        v9 = v5->f0x30_32;
    } else {
        v10 = (void *)v4->f0xa8_64;
        v11 = *(uint32_u *)(((char *)(v10)) + ((uint64_t)*(uint16_u *)(((char *)(v6)) + (uint64_t)((uint32_t)((v8 - (uint64_t)v6) >> 2) * 0xaaaaaaab) * 12 + 10) << 2)) == -1;
        if (v11) {
            v9 = v7;
        } else {
            sub_140005d30(v10, v6, v7, 0x2deefadd, 0x2b322d4f, a2);
            v12 = (struct s_140bcf490_33 *)v4->f0xb0_64;
            if (v12 == NULL) {
                return;
            }
            v6 = (void *)v12->f0x0_64;
            v9 = v12->f0x30_32;
        }
    }
    v13 = ((uint64_t)(sub_1401cfe60(v6, v9, 0x2deefadd, 0xe5a913f7)));
    if (v13 != 0) {
        v14 = (void *)v4->f0xa8_64;
        v15 = *(uint32_u *)(((char *)(v14)) + ((uint64_t)*(uint16_u *)(((char *)(v6)) + (uint64_t)((uint32_t)((v13 - (uint64_t)v6) >> 2) * 0xaaaaaaab) * 12 + 10) << 2)) == -1;
        if (!v15) {
            sub_140005d30(v14, v6, v9, 0x2deefadd, 0xe5a913f7, a3);
        }
    }
    return;
}

void sub_140bcf5e0(struct s_140bcf5e0_0 *a1)
{
    uint32_t v1, v6;
    uint64_t v2, v8, v9;
    struct s_140bcf5e0_32 *v3;
    int16_t v4;
    void *v5, *v7;
    uint8_t local_40[16];

    v1 = a1->f0x4c_32;
    v2 = sub_1442b8690(a1, v1);
    if (v1 == -1 || (uint8_t)v2 != 0) {
        return;
    }
    v3 = (struct s_140bcf5e0_32 *)sub_14078baa0(a1);
    if (v3 == NULL) {
        return;
    }
    *(uint64_u *)&local_40[8] = 0;
    sub_1442b86b0(a1, &local_40[8]);
    *(ptr_u *)local_40 = a1;
    v4 = v3->f0x138_16;
    v5 = (void *)v3->f0x130_64;
    if (__builtin_expect(!!(v4 == v3->f0x13a_16), 0)) {
        v6 = (uint32_t)v4 + 16;
        v7 = (void *)sub_144d9c140(8, v6 << 4);
        if (__builtin_expect(!!(v4 != 0), 0)) {
            memcpy(v7, v5, (uint32_t)v4 << 4);
        }
        v8 = ((uint32_t)v4 << 4) + (uint64_t)v7;
        if (v7 != NULL) {
            *(uint128_u *)v8 = 0;
        }
        *(v256_u *)(v8 + 224) = v256(0, 0, 0, 0);
        *(v256_u *)(v8 + 208) = v256(0, 0, 0, 0);
        *(v256_u *)(v8 + 176) = v256(0, 0, 0, 0);
        *(v256_u *)(v8 + 144) = v256(0, 0, 0, 0);
        *(v256_u *)(v8 + 112) = v256(0, 0, 0, 0);
        *(v256_u *)(v8 + 80) = v256(0, 0, 0, 0);
        *(v256_u *)(v8 + 48) = v256(0, 0, 0, 0);
        *(v256_u *)(v8 + 16) = v256(0, 0, 0, 0);
        if (__builtin_expect(!!(v5 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v5)));
        }
        v3->f0x13a_16 = v6;
        v3->f0x130_64 = (uint64_t)v7;
        v9 = v3->f0x138_16;
        v5 = v7;
    } else {
        v9 = v4;
    }
    v3->f0x138_16 = v9 + 1;
    *(uint128_u *)(((char *)(v5)) + ((uint32_t)(uint16_t)v9 << 4)) = *(uint128_u *)local_40;
    sub_140fc88d0(((struct s_14047fa70_0 *)(v3)), ((struct s_140007b80_0 *)(local_40)));
    *(uint8_t *)(((char *)((void *)a1)) + (int32_t)a1->f0x4c_32 + 199) = 1;
    return;
}

int8_t sub_140bcf760(struct s_140bcf760_0 *a1)
{
    struct s_140bcf760_32 *v1;
    uint64_t v2, v3, v15, v16;
    void *v4, *v10, *v22;
    struct s_140bcf760_33 *v5;
    uint32_t v6, v8, v9, v17, v19, v20, v21, v24;
    struct s_140bcf760_34 *v7;
    struct s_140bcf760_35 *v11;
    struct s_140bcf760_36 *v12;
    struct s_140bcf760_37 *v13;
    struct s_140bcf760_38 *v14;
    struct s_140bcf760_39 *v18;
    struct s_140bcf760_40 *v23;

    v1 = (struct s_140bcf760_32 *)sub_144ecff10(((struct s_140051d40_34 *)(a1->f0x8_64)));
    v2 = ((uint64_t)(sub_1450e1520(v1->f0x9c_32)));
    if (v2 == 0) {
        return 0;
    }
    v3 = sub_140bcf990(a1->f0x20_32);
    if (__builtin_expect(!!((int32_t)v3 < 0 || ((uint32_t)((uint64_t)1551 >> ((uint8_t)v3 & 0x3f)) & 1) == 0), 0)) {
        v4 = (void *)&g_14ab6c948;
    } else {
        v4 = (void *)(v2 + (int64_t)*(int32_u *)(g_14670ec90 + ((uint64_t)(uint32_t)v3 << 2)) * 40 + 136);
    }
    v5 = ((struct s_140003730_35 *)(*(ptr_u *)v4));
    if (v5 == NULL) {
        return 0;
    }
    v6 = v5->f0x18_32;
    if (v6 == 0x1ffff) {
        return 0;
    }
    v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v8 = v6 & 0x1ffff;
    v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
    if ((~v9 & v7->f0x30_32) != 0) {
        return 0;
    }
    if ((v9 & 0x7fe0000) != (v6 & 0xfffe0000)) {
        return 0;
    }
    v10 = (void *)v7->f0x0_64;
    if (v10 == NULL) {
        return 0;
    }
    v11 = (struct s_140bcf760_35 *)sub_14523f870(*(uint32_u *)(((char *)(v10)) + v8 * v7->f0x8_32 + 156));
    if (v11 == NULL) {
        return 0;
    }
    v12 = (struct s_140bcf760_36 *)sub_1401ec990(v11);
    v13 = (struct s_140bcf760_37 *)v11->f0x28_64;
    if (v13 == NULL) {
        return 0;
    }
    v14 = (struct s_140bcf760_38 *)v13->f0x28_64;
    if (v14 == NULL) {
        return 0;
    }
    v15 = v12->f0x0_64;
    v16 = v12->f0x8_64;
    if (__builtin_expect(!!(v16 == *(uint64_u *)&g_14abb6908 && v15 == *(uint64_u *)&g_14abb6900), 0)) {
        return 0;
    }
    if (v16 == a1->f0x40_64 && v15 == a1->f0x38_64) {
        v17 = a1->f0x48_32;
        if (v17 != 0x1ffff) {
            v18 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe940));
            v19 = v17 & 0x1ffff;
            v20 = *(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2));
            if ((v17 ^ v20) <= 0x1ffff) {
                v21 = v18->f0x30_32;
                if ((v20 & v21) == v21 && (uint64_t)v11 == v19 * v18->f0x8_32 + v18->f0x0_64) {
                    return 0;
                }
            }
        }
    }
    sub_1416c4260(a1, 0);
    if (a1->f0x4c_32 == 0) {
        a1->f0x4c_32 = 0xffffffff;
    }
    a1->f0xc1_16 = 0;
    v22 = (void *)v14->f0x10_64;
    if ((*(uint8_t *)(((char *)(v22)) + 861) & 0x20) != 0) {
        a1->f0xc1_8 = 1;
        if ((*(uint8_t *)(((char *)(v22)) + 869) & 4) != 0) {
            a1->f0xc2_8 = (uint8_t)sub_1413d79c0(v1);
        }
    }
    *(uint128_u *)(((char *)((void *)a1)) + 40) = *(uint128_u *)&a1->f0x38_64;
    *(uint128_u *)&a1->f0x38_64 = *(uint128_u *)v12;
    v23 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe940));
    v24 = (uint32_t)(((uint64_t)v11 - v23->f0x0_64) / v23->f0x8_32) & 0x1ffff;
    a1->f0x48_32 = (*(uint32_u *)(v23->f0x28_64 + ((uint64_t)v24 << 2)) & 0xfffe0000) | v24;
    return 1;
}

int32_t sub_140bcf990(uint32_t a1)
{
    return a1 != 0x12110fe4 ? (uint32_t)(((uint64_t)(a1 == 0xc9b4499c) << 1) - 1) : 0;
}

uint128_t sub_140bcf9b0(struct s_140bcf9b0_0 *a1, struct s_140bcf9b0_1 *a2, struct s_140bcf9b0_2 *a3, struct s_140bcf9b0_3 *a4)
{
    struct s_140bcf9b0_32 *v1;
    struct s_140bcf190_0 *v2;
    uint32_t v3;
    bool v4, v5;
    uint128_t v6, v12, v15;
    float v7, v14, v16, v18, v19, v20, v21;
    struct s_140bcf9b0_33 *v8, *v9, *v10;
    struct s_1404e89c0_0 *v11;
    struct s_140bcf9b0_34 *v13;
    struct s_140bcf9b0_35 *v17;
    uint8_t local_64[8];

    v1 = (struct s_140bcf9b0_32 *)sub_144ecff10(((struct s_140051d40_34 *)(a1->f0x8_64)));
    v2 = (struct s_140bcf190_0 *)sub_1451cada0(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = a1->f0x20_32;
        v4 = a3 != NULL;
        v5 = v3 == 0x12110fe4;
        *(uint32_u *)&local_64[4] = 0xbf800000;
        if ((uint8_t)sub_140bcf190(v2, ((struct s_140214c90_1 *)(local_64)), v5, v4) != 0) {
            sub_140bcfc50(v2, v5, v4);
            return *(uint32_u *)&local_64[4];
        }
    }
    if (__builtin_expect(!!(a1->f0xc4_8 == 1), 0)) {
        v6 = a2->f0x44c_32;
    } else {
        v6 = 0x3e000000;
    }
    if (__builtin_expect(!!(a3 == NULL), 1)) {
        v7 = a2->f0x398_f32;
        if (v7 >= 0.0f) {
            v6 = (uint128_t)as_u32(v7);
        }
    } else {
        v8 = (struct s_140bcf9b0_33 *)a3->f0x140_64;
        if (v8 != NULL) {
            v9 = (struct s_140bcf9b0_33 *)v8->f0x0_64;
            v10 = v9 == NULL ? v9 : v8;
        } else {
            v10 = NULL;
        }
        v11 = (struct s_1404e89c0_0 *)sub_14078baa0(a1);
        if (__builtin_expect(!!(((v10 == NULL) | (v11 == NULL)) == 0), 1)) {
            v12 = sub_1404e89c0(v11);
        } else {
            v12 = 0x3f800000;
        }
        if (!(as_f32((uint32_t)v12) >= 1.0f) || a4->f0x3_8 == 0) {
            v13 = (struct s_140bcf9b0_34 *)a3->f0x2a0_64;
            if (v13 != NULL) {
                v14 = v13->f0x2c_f32;
                v6 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v14), v6, (uint128_t)as_u32(v14));
                if (__builtin_expect(!!(v14 >= 0.0f), 1)) {
                    v15 = insert128(v6, as_u32(as_f32((uint32_t)v6) / as_f32((uint32_t)sub_14504fc60(v1))), 0, 32);
                    return v15;
                }
            } else {
                v16 = a2->f0x398_f32;
                if (v16 >= 0.0f) {
                    v17 = (struct s_140bcf9b0_35 *)sub_144f3a1d0(v1->f0x9c_32);
                    if (v17 == NULL || v17->f0x77e_8 == 0) {
                        v6 = (uint128_t)as_u32(v16);
                        v15 = insert128(v6, as_u32(as_f32((uint32_t)v6) / as_f32((uint32_t)sub_14504fc60(v1))), 0, 32);
                        return v15;
                    }
                    v6 = 0x3e800000;
                    v15 = insert128(v6, as_u32(as_f32((uint32_t)v6) / as_f32((uint32_t)sub_14504fc60(v1))), 0, 32);
                    return v15;
                }
            }
            if (v10 == NULL) {
                v15 = insert128(v6, as_u32(as_f32((uint32_t)v6) / as_f32((uint32_t)sub_14504fc60(v1))), 0, 32);
                return v15;
            }
            if (!(1.0f > as_f32((uint32_t)v12))) {
                v18 = v10->f0x30_f32;
                if (!(v18 > 0.0f)) {
                    v19 = 1.0f;
                } else {
                    v20 = v10->f0x24_f32;
                    if (!(v20 >= 0.0f)) {
                        v19 = 1.0f;
                    } else {
                        v19 = v20 / v18;
                        if (!(v19 > 0.0f)) {
                            v6 = 0x3e000000;
                            v15 = insert128(v6, as_u32(as_f32((uint32_t)v6) / as_f32((uint32_t)sub_14504fc60(v1))), 0, 32);
                            return v15;
                        }
                    }
                }
                v21 = 0.25f / v19;
                return v_select32x4(insert128(0x3e800000, (uint32_t)-(int32_t)(v21 < 0.125f), 0, 32), u128(0x3e0000003e000000, 0x3e0000003e000000), insert128(0x3e800000, as_u32(f32_min_x86(0.25f, v21)), 0, 32));
            }
            v6 = insert128(0x3e000000, as_u32(f32_max_x86(0.125f, f32_max_x86(0.0f, f32_fma(v10->f0x28_f32 - as_f32((uint32_t)v12), a3->f0x100_f32, *(float_u *)&g_14abbef4c)))), 0, 32);
        } else {
            v6 = 0x3eb33333;
        }
    }
    v15 = insert128(v6, as_u32(as_f32((uint32_t)v6) / as_f32((uint32_t)sub_14504fc60(v1))), 0, 32);
    return v15;
}

void sub_140bcfc50(struct s_140bcfc50_0 *a1, uint8_t a2, uint8_t a3)
{
    uint8_t v1;
    void *v2, *v3;

    v1 = a2 ^ 1;
    if (a1->f0x1814_32 <= v1) {
        return;
    }
    v2 = ((char *)((void *)a1)) + (uint64_t)v1 * 24;
    v3 = ((char *)(v2)) + 6168;
    if (__builtin_expect(!!(a3 == 0), 0)) {
        v3 = ((char *)(v2)) + 6180;
        if (*(uint32_u *)v3 == -1) {
            return;
        }
        if (!(*(float_u *)(((char *)(v2)) + 6184) >= 0.0f) || *(uint8_t *)(((char *)(v2)) + 6188) != 1) {
            return;
        }
    } else {
        if (*(uint32_u *)v3 == -1) {
            return;
        }
        if (!(*(float_u *)(((char *)(v2)) + 6172) >= 0.0f) || *(uint8_t *)(((char *)(v2)) + 6176) == 0) {
            return;
        }
    }
    *(uint32_u *)v3 = 0xffffffff;
    return;
}

void sub_140bcfcc0(struct s_140bcfcc0_0 *a1)
{
    struct s_140bcfcc0_32 *v1, *v5;
    uint32_t v2, v3;
    struct class_14633ab50 *v4;
    struct s_1412d64c0_0 *v6;
    uint32_t local_1c;

    v1 = (struct s_140bcfcc0_32 *)a1->f0x340_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_144f399e0(v2) == 0), 0)) {
        sub_140e13ed0(v1);
        v3 = *(uint32_u *)(a1->f0x340_64 + 156);
    } else {
        v3 = v2;
    }
    if ((uint8_t)sub_144f399e0(v3) == 0) {
        return;
    }
    v4 = (struct class_14633ab50 *)a1->f0xbb8_64;
    if (v4 == NULL) {
        v4 = (struct class_14633ab50 *)sub_1401379f0(96);
        if (__builtin_expect(!!(v4 == NULL), 0)) {
            a1->f0xbb8_64 = 0;
            return;
        }
        ((struct class_14633ab50 *)(v4))->ctor();
        a1->f0xbb8_64 = (uint64_t)v4;
    }
    if (v4->f0x50_64 == 0) {
        local_1c = 0xe68a4a98;
        sub_1408e2260(v4, &local_1c);
        if ((uint8_t)sub_1402130b0(((void *)(a1->f0xbb8_64))) != 0) {
            v5 = (struct s_140bcfcc0_32 *)a1->f0x340_64;
            sub_1402104d0(((struct class_146657060 *)(a1->f0xbb8_64)), v5, &local_1c, 0);
            v6 = (struct s_1412d64c0_0 *)sub_1454e2570(v5->f0x9c_32);
            sub_1412d64c0(v6, ((struct s_14020d810_34 *)(*(uint64_u *)(a1->f0xbb8_64 + 80))), 0.0, 0);
        }
    }
    return;
}
