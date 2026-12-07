#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1416bdf40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/audio/audio_1400093e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/audio/audio_140075a70.h"
#include "americas/src/sub_story/game/peds/peds_1400c7c00.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/camera/camera_1401379f0.h"
#include "americas/src/sub_story/game/audio/audio_14013b5a0.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_14025cea0.h"
#include "americas/src/sub_story/game/peds/peds_1402648b0.h"
#include "americas/src/sub_story/game/peds/peds_1402d6a30.h"
#include "americas/src/sub_story/game/peds/peds_1402f0770.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/stats/stats_14046a430.h"
#include "americas/src/sub_story/game/peds/peds_1404b24e0.h"
#include "americas/src/sub_story/game/audio/audio_1404f8590.h"
#include "americas/src/sub_story/game/physics/physics_140832db0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/physics/physics_1409e4c70.h"
#include "americas/src/sub_story/game/system/system_140b02da0.h"
#include "americas/src/sub_story/game/camera/camera_140b9df60.h"
#include "americas/src/sub_story/game/audio/audio_1410e9770.h"
#include "americas/src/sub_story/game/peds/peds_1418eb520.h"
#include "americas/src/sub_story/game/physics/physics_141ff42f0.h"
#include "americas/src/sub_story/game/peds/peds_1432024a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/physics/physics_144da54f0.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/audio/audio_144eb0a10.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/physics/physics_144fb2170.h"
#include "americas/src/sub_story/game/physics/physics_144fb2690.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb8930.h"
#include "americas/src/sub_story/game/text/text_144fb8950.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa950.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/audio/audio_1450c0ef0.h"
#include "americas/src/sub_story/game/animation/animation_14521d3d0.h"
#include "americas/src/sub_story/game/peds/peds_14526ac00.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/system/system_1454f3a40.h"
#include "americas/src/sub_story/game/physics/physics_1457b6bc0.h"

int32_t class_1463c7f80::vf27(uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    if ((int32_t)a2 >= 0) {
        if (a2 > 4) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (__builtin_expect(!!(a3 == 1), 0)) {
                sub_1416be3d0(this);
                return 0;
            }
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (__builtin_expect(!!(a3 != 0), 1)) {
                return 0;
            }
            sub_1416be010(this);
            return 0;
        case 1:
            if (__builtin_expect(!!(a3 == 1), 1)) {
                sub_1416be100(this);
                return 0;
            }
            if (__builtin_expect(!!(a3 == 0), 0)) {
                sub_1416be040(this);
                return 0;
            }
            v1 = 0;
            break;
        case 2:
            if (__builtin_expect(!!(a3 == 1), 1)) {
                sub_1416be060(this);
                return 0;
            }
            if (__builtin_expect(!!(a3 == 0), 0)) {
                sub_1416be0a0(this);
                return 0;
            }
            v1 = 0;
            break;
        case 3:
            if (a3 == 1) {
                sub_1416be0d0(this);
                return 0;
            }
            if (a3 == 0) {
                sub_1416be6d0(this);
                return 0;
            }
            v1 = 0;
            break;
        case 4:
            if (a3 != 1) goto L_1416bdffa;
            return 1;
        default:
            __unreachable();
        }
        if (__builtin_expect(!!(a3 != 2), 0)) {
            return v1;
        }
        this->f0xc4_8 = this->f0xc4_8 | 0x20;
        return v1;
    }
L_1416bdffa:
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

void sub_1416be010(struct class_1463c7f80 *a1)
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_1408e2260(((char *)((void *)a1)) + 560, ((void *)(&g_1463cb610)));
    sub_144ecf9b0(); return;
}

void sub_1416be040(struct class_1463c7f80 *a1)
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_1416be2b0(a1);
    sub_144ecf9b0(); return;
}

void sub_1416be060(struct class_1463c7f80 *a1)
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if (__builtin_expect(!!((uint8_t)sub_1416be1b0(a1) != 0), 0)) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 4);
    }
    sub_144ecf9b0(); return;
}

void sub_1416be0a0(struct class_1463c7f80 *a1)
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_1416be340(a1);
    sub_1416be4d0(a1, __noarg);
    sub_144ecf9b0(); return;
}

void sub_1416be0d0(struct class_1463c7f80 *a1)
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if (__builtin_expect(!!(a1->f0x2c0_8 == 0), 0)) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1);
    }
    sub_144ecf9b0(); return;
}

void sub_1416be100(struct class_1463c7f80 *a1)
{
    uint64_t v1;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if (__builtin_expect(!!((uint8_t)sub_1416be150(a1) == 0), 0)) {
        v1 = ((uint64_t)(((char *)(sub_144e371c0(*(uint32_u *)(a1->f0x10_64 + 156)))) + 98));
        (void)(atomic_xchg8(v1, 1));
    } else {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2);
    }
    sub_144ecf9b0(); return;
}

int8_t sub_1416be150(struct class_1463c7f80 *a1)
{
    uint8_t v1;
    uint64_t v2;
    uint64_t local_18;

    if (__builtin_expect(!!((uint8_t)sub_14526ac00(((struct s_140003c10_0 *)(a1->f0x290_64))) == 0), 0)) {
        v1 = 0;
    } else {
        local_18 = 0;
        sub_140212360(&local_18, a1->f0x2b8_32);
        v2 = ((uint64_t)(sub_1403854c0(((struct s_140018d40_32 *)(local_18)), ((char *)((void *)a1)) + 700)));
        v1 = v2 != 0;
    }
    return v1;
}

int8_t sub_1416be1b0(struct class_1463c7f80 *a1)
{
    uint64_t v1, v3;
    struct s_1416be1b0_32 *v2;
    uint8_t v4;
    uint32_t local_28;
    uint32_t local_24;

    v1 = sub_1416be270(*(uint32_u *)(a1->f0x10_64 + 156));
    v2 = (struct s_1416be1b0_32 *)a1->f0x10_64;
    v3 = sub_1416be250(v2->f0x9c_32);
    if (__builtin_expect(!!(a1->f0x2b0_32 != (uint32_t)v1 || a1->f0x2b4_32 != (uint32_t)v3), 0)) {
        local_28 = 0;
        local_24 = 0;
        sub_1416be590(v2, (uint32_t)v3, (uint32_t)v1, &local_24, ((uint64_t)(&local_28)));
        v4 = 1;
        if (a1->f0x2b8_32 == local_24 && a1->f0x2bc_32 == local_28) {
            a1->f0x2b0_32 = v1;
            a1->f0x2b4_32 = v3;
            v4 = 0;
        }
    } else {
        v4 = 0;
    }
    return v4;
}

int32_t sub_1416be250(uint32_t a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)(((char *)(sub_144d9f7c0(a1))) + 20);
    return v1;
}

int32_t sub_1416be270(uint32_t a1)
{
    uint64_t v1;

    v1 = sub_144e6ea40(a1);
    if (v1 == 0) {
        return 1;
    }
    return sub_1402648b0(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v1))))), 0xc303d231);
}

void sub_1416be2b0(struct class_1463c7f80 *a1)
{
    struct s_1416be2b0_32 *v1;
    uint64_t v2;
    uint32_t v3;
    uint32_t local_28;
    uint32_t local_24;

    v1 = (struct s_1416be2b0_32 *)a1->f0x10_64;
    v2 = sub_1416be250(v1->f0x9c_32);
    a1->f0x2b4_32 = v2;
    local_24 = 0;
    local_28 = 0;
    sub_1416be590(v1, (uint32_t)v2, a1->f0x2b0_32, &local_24, ((uint64_t)(&local_28)));
    v3 = local_24;
    a1->f0x2b8_32 = v3;
    a1->f0x2bc_32 = local_28;
    sub_1402d9100(((struct s_140003c80_0 *)(((char *)((void *)a1)) + 656)), v3, 7, (__clobbered_r9 & 0xffffffffffffff00) | 1, 0xffff);
    return;
}

void sub_1416be340(struct class_1463c7f80 *a1)
{
    struct s_144e4e3b0_3 *v1;
    uint32_t local_1c;
    uint64_t local_18;

    local_18 = 0;
    sub_140212360(&local_18, a1->f0x2b8_32);
    v1 = (struct s_144e4e3b0_3 *)sub_1403854c0(((struct s_140018d40_32 *)(local_18)), ((char *)((void *)a1)) + 700);
    if (v1 != NULL) {
        local_1c = 0xe4df46d5;
        sub_140210b40(((struct class_14633aab0 *)(a1->f0x280_64)), ((char *)((void *)a1)) + 696, &local_1c);
        sub_140b9df60(((struct class_14633aab0 *)(a1->f0x280_64)), 0xe71bd32a, v1);
        sub_14025cea0(((struct class_14633aab0 *)(a1->f0x280_64)), 0xb2607ac0, 0);
    }
    return;
}

void sub_1416be3d0(struct class_1463c7f80 *a1)
{
    void *v1;
    struct s_1416be3d0_32 *v2;
    struct class_14633aab0 *v3;
    uint32_t v4, v5;
    struct s_1416be3d0_33 *v6;
    uint8_t v7, v9;
    struct s_1416be3d0_34 *v8;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = ((char *)((void *)a1)) + 560;
    if ((uint8_t)sub_1402130b0(v1) == 0) {
        sub_144ecf9b0(); return;
    }
    v2 = (struct s_1416be3d0_32 *)a1->f0x10_64;
    v3 = (struct class_14633aab0 *)a1->f0x280_64;
    if (v3 == NULL) {
        sub_1404b27c0(((struct class_146657060 *)(v1)), v2, 0);
        v3 = (struct class_14633aab0 *)a1->f0x280_64;
        if (v3 == NULL) goto L_1416be435;
    }
    if ((v3->f0x22c_8 & 2) == 0) {
        sub_140210500(((struct class_146657060 *)(v1)));
    }
L_1416be435:
    sub_141ff42f0(a1);
    v4 = (uint32_t)sub_1416be270(*(uint32_u *)(a1->f0x10_64 + 156));
    a1->f0x2b0_32 = v4;
    v5 = v2->f0x9c_32;
    v6 = (struct s_1416be3d0_33 *)sub_144f12500(v5);
    if (v6 == NULL) {
        v7 = 0;
    } else {
        v7 = (v6->f0x211_8 & 0x40) >> 6;
    }
    v8 = (struct s_1416be3d0_34 *)sub_144d9f7c0(v5);
    if (v8 == NULL) {
        v9 = 0;
    } else {
        v9 = (v8->f0x177_8 & 2) >> 1;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v9 != 0 ? 1 : (v7 != 0 ? 1 : ((uint32_t)(v4 == 1) << 1) | 1));
    sub_144ecf9b0(); return;
}

void sub_1416be4d0(struct class_1463c7f80 *a1, uint128_t a2)
{
    uint32_t v1;
    struct s_144fb8950_0 *v2;
    struct s_1416be4d0_33 *v3;
    uint64_t v4, v5;

    v1 = *(uint32_u *)(a1->f0x10_64 + 156);
    v2 = (struct s_144fb8950_0 *)sub_144fab120(v1);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_144fb8930(v2) == 0), 0)) {
        if ((uint8_t)sub_144eadaa0(v2) == 0) {
            return;
        }
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 672))) & 7) != 0 && a1->f0x2b0_32 != 1) {
        v3 = (struct s_1416be4d0_33 *)sub_144d9f7c0(v1);
        if (v3 != NULL) {
            v4 = v3->f0x60f8_64;
            v5 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
            v3->f0x60f8_64 = v5;
            sub_14042fa70(((struct class_14633aab0 *)(a1->f0x280_64)), 0xa27f482b, insert128(a2, as_u32((float)(int32_t)((uint32_t)v5 & 0x7fffff) * 1.1920929e-7f), 0, 32)); return;
        }
    }
    return;
}

void sub_1416be590(struct s_1416be590_0 *a1, uint32_t a2, uint32_t a3, void *a4, uint64_t a5)
{
    void *v1;
    struct s_1432024a0_0 *v2, *v6;
    uint32_t v3;
    struct s_1416be590_32 *v4;
    struct s_1416be590_33 *v5;

    v1 = (void *)a5;
    v2 = (struct s_1432024a0_0 *)sub_1404f8b10(a1);
    if (v2 == NULL) {
        return;
    }
    v3 = a1->f0x9c_32;
    if ((uint8_t)sub_144e238f0(v3) != 0) {
        v4 = (struct s_1416be590_32 *)sub_1454f3a40(v3);
        if (v4 != NULL) {
            v5 = (struct s_1416be590_33 *)sub_144dd1230(a1->f0x9c_32);
            if (__builtin_expect(!!(v4->f0x40_32 - 1 < 2 || (v5 != NULL && (v5->f0x10_8 & 1) != 0)), 1)) {
                *(uint32_u *)a4 = 0x4cdf6062;
                *(uint32_u *)v1 = 0x63f1ded2;
                return;
            }
        }
    }
    v6 = ((struct s_14013b5a0_40 *)(((char *)((void *)v2)) + 72));
    if (!(a2 == 3)) {
        if (a2 != 4) {
            if ((uint8_t)sub_1432024a0(((struct s_14013b5a0_40 *)(((char *)((void *)v2)) + 36)), a3, a4, v1) != 0) {
                return;
            }
        } else {
            if ((uint8_t)sub_1432024a0(v2, a3, a4, v1) != 0) {
                return;
            }
            v2 = ((struct s_14013b5a0_40 *)(((char *)((void *)v2)) + 36));
        }
        if ((uint8_t)sub_1432024a0(v2, a3, a4, v1) != 0) {
            return;
        }
        v2 = v6;
    } else {
        if ((uint8_t)sub_1432024a0(v6, a3, a4, v1) != 0) {
            return;
        }
        if ((uint8_t)sub_1432024a0(((struct s_14013b5a0_40 *)(((char *)((void *)v2)) + 36)), a3, a4, v1) != 0) {
            return;
        }
    }
    sub_1432024a0(v2, a3, a4, v1); return;
}

void sub_1416be6d0(struct class_1463c7f80 *a1)
{
    struct class_1462e6510 *v1;
    struct s_144da54f0_1 *v2;
    struct s_1416be6d0_32 *v3;
    uint128_t v4, v16, v18, v20, v29, v31;
    struct s_1416be6d0_33 *v5, *v22;
    void *v6, *v8, *v9, *v17, *v19, *v21, *v23, *v30, *v32, *v35, *v36;
    uint64_t v7, v10, v12, v14, v24, v26, v33;
    uint8_t v11, v15, v27;
    int32_t v13, v25, v28, v37, v38;
    struct class_14669aff0 *v34;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    a1->f0x2c0_8 = 0;
    v1 = (struct class_1462e6510 *)a1->f0x10_64;
    v2 = (struct s_144da54f0_1 *)sub_1416beab0(v1);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v2 = (struct s_144da54f0_1 *)sub_1457b6bc0(v1);
    }
    v3 = (struct s_1416be6d0_32 *)sub_144f97130(64);
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        sub_144ecf9b0(); return;
    }
    sub_14521d3d0(v3, ((struct s_140075a70_38 *)(&g_149e39bb8)), 0, 0, 1);
    ((uint64_t (*)(FD_ANYARGS))sub_144da54f0)(v3, v2, 0, &g_14abbebc8,   &v4);
    v5 = (struct s_1416be6d0_33 *)v3->f0x8_64;
    if (v5 != NULL) {
        v6 = (void *)v5->f0x0_64;
        v7 = ((uint64_t)(sub_1401cfe60(v6, v5->f0x30_32, 0x2deefadd, 0x6c61bfd9)));
        if (v7 == 0) {
            v6 = (void *)v5->f0x0_64;
        } else {
            v8 = (void *)v3->f0x0_64;
            v9 = ((char *)(v6)) + (uint64_t)((uint32_t)((v7 - (uint64_t)v6) >> 2) * 0xaaaaaaab) * 12;
            v10 = *(uint16_u *)(((char *)(v9)) + 10);
            v11 = *(uint8_t *)(((char *)(v9)) + 8);
            if (v11 != 4) {
                if (v11 != 3) {
                    *(uint128_t *)(((char *)(v8)) + (v10 << 2)) = v_eq32x4(v4, v4);
                    v5 = (struct s_1416be6d0_33 *)v3->f0x8_64;
                    if (v5 == NULL) goto L_b15;
                    v6 = (void *)v5->f0x0_64;
                } else {
                    *(uint32_u *)(((char *)(v8)) + (v10 << 2) + 4) = 0xffffffff;
                    *(uint32_u *)(((char *)(v8)) + (v10 << 2)) = 0xffffffff;
                }
            } else {
                *(uint32_u *)(((char *)(v8)) + (v10 << 2)) = 0xffffffff;
            }
        }
        v12 = ((uint64_t)(sub_1401cfe60(v6, v5->f0x30_32, 0x70977dd5, 0)));
        if (v12 != 0) {
            v13 = ((int64_t)(v12 - (uint64_t)v6) >> 2) * -6148914691236517205;
            v14 = *(uint16_u *)(((char *)(v6)) + (uint64_t)(uint16_t)v13 * 12 + 10);
            v15 = *(uint8_t *)(((char *)(v6)) + (uint64_t)v13 * 12 + 8);
            if (__builtin_expect(!!(v15 != 2), 0)) {
                if (v15 <= 4) {
                    switch ((uint64_t)v15) {
                    case 0:
                        v16 = u128(0x3f80000000000000, 0x0);
                        v17 = (void *)v3->f0x0_64;
                        *(uint128_t *)(((char *)(v17)) + (v14 << 2)) = v16;
                        break;
                    case 1:
                        v18 = 0;
                        v19 = (void *)v3->f0x0_64;
                        *(uint128_t *)(((char *)(v19)) + (v14 << 2)) = v18;
                        break;
                    case 2:
                        break;
                    case 3:
                        *(uint64_u *)(v3->f0x0_64 + (v14 << 2)) = 0;
                        break;
                    case 4:
                        *(uint32_u *)(v3->f0x0_64 + (v14 << 2)) = 0;
                        break;
                    default:
                        __unreachable();
                    }
                }
            } else {
                v20 = 0;
                v21 = (void *)v3->f0x0_64;
                *(uint128_t *)(((char *)(v21)) + (v14 << 2)) = v20;
            }
        }
        v22 = (struct s_1416be6d0_33 *)v3->f0x8_64;
        if (v22 != NULL) {
            v23 = (void *)v22->f0x0_64;
            v24 = ((uint64_t)(sub_1401cfe60(v23, v22->f0x30_32, 0x70d27729, 0)));
            if (v24 != 0) {
                v25 = ((int64_t)(v24 - (uint64_t)v23) >> 2) * -6148914691236517205;
                v26 = *(uint16_u *)(((char *)(v23)) + (uint64_t)(uint16_t)v25 * 12 + 10);
                v27 = *(uint8_t *)(((char *)(v23)) + (uint64_t)v25 * 12 + 8);
                if (__builtin_expect(!!(v27 != 0), 0)) {
                    v28 = (uint32_t)v27 - 1;
                    if (v28 <= 3) {
                        switch ((uint64_t)v28) {
                        case 0: case 1:
                            v29 = 0;
                            v30 = (void *)v3->f0x0_64;
                            *(uint128_t *)(((char *)(v30)) + (v26 << 2)) = v29;
                            break;
                        case 2:
                            *(uint64_u *)(v3->f0x0_64 + (v26 << 2)) = 0;
                            break;
                        case 3:
                            *(uint32_u *)(v3->f0x0_64 + (v26 << 2)) = 0;
                            break;
                        default:
                            __unreachable();
                        }
                    }
                } else {
                    v31 = u128(0x3f80000000000000, 0x0);
                    v32 = (void *)v3->f0x0_64;
                    *(uint128_t *)(((char *)(v32)) + (v26 << 2)) = v31;
                }
            }
        }
    }
L_b15:
    sub_14025cea0(((struct class_14633aab0 *)(a1->f0x280_64)), 0xb2607ac0, 1);
    sub_1402f0770(((struct class_14633aab0 *)(a1->f0x280_64)), 0x963ad5a5, v3);
    v33 = sub_1416bea30(v1);
    if (v33 != 0) {
        v34 = (struct class_14669aff0 *)sub_1401379f0(80);
        ((struct class_146209118 *)((struct class_146209118 *)v34))->ctor_14();
        v35 = ((char *)((void *)v34)) + 24;
        v34->f0x10_32 = 1;
        v34->vt = ((struct class_14669aff0_vtbl *)((void *)&g_14669aff0));
        sub_1450c0ef0(((struct s_14003bdc0_0 *)(v35)), 1);
        v36 = (void *)(v33 + 24);
        v34->f0x48_16 = 0;
        sub_144fb2170(((struct s_14003bdc0_0 *)(v35)), ((struct s_144fb2170_1 *)(v36)));
        sub_1418eb880(((struct class_14633aab0 *)(a1->f0x280_64)), 0x16bbba30, ((struct class_14667eb80 *)(v34)));
        v37 = atomic_add32((uint64_t)&v34->f0x10_32, 0xffffffff);
        if (__builtin_expect(!!(v37 == 1), 0)) {
            v34->vt->vf0_deleting_dtor(v34, 1);
        }
    }
    v38 = atomic_add32((uint64_t)&v3->f0x30_32, 0xffffffff);
    if (__builtin_expect(!!(v38 == 1), 0)) {
        sub_144e3f350(v3);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 64);
    }
    a1->f0x2c0_8 = 1;
    sub_144ecf9b0(); return;
}

uint64_t sub_1416bea30(struct class_1462e6510 *a1)
{
    uint64_t v1;
    uint8_t v2;
    struct s_1416bea30_32 *v3;

    v1 = ((uint64_t)(class_1462e6510__vf36(a1)));
    if (v1 == 0) {
        return 0;
    }
    v2 = *(uint8_t *)(v1 + *(uint8_t *)&g_149fee6b8 + 192);
    if (v2 == 255) {
        return 0;
    }
    v3 = ((struct class_146560330 *)(*(ptr_u *)(v1 + ((uint64_t)v2 << 3) + 16)));
    if (v3 != NULL) {
        if ((uint8_t)sub_144ffb390(v3, 1, 0x655615b7) != 0) {
            if ((uint32_t)sub_144fb2690(v3, 1, 0x655615b7) != 0) {
                return ((uint64_t)(sub_140b02da0(v3->f0x30_32, ((void *)(v3->f0x38_64)))));
            }
        }
    }
    return 0;
}

uint64_t sub_1416beab0(struct class_1462e6510 *a1)
{
    uint64_t v1;
    uint8_t v2;
    struct s_1416beab0_32 *v3;

    v1 = ((uint64_t)(class_1462e6510__vf36(a1)));
    if (v1 == 0) {
        return 0;
    }
    v2 = *(uint8_t *)(v1 + *(uint8_t *)&g_149fee6b8 + 192);
    if (v2 == 255) {
        return 0;
    }
    v3 = ((struct class_146560330 *)(*(ptr_u *)(v1 + ((uint64_t)v2 << 3) + 16)));
    if (v3 != NULL) {
        if ((uint8_t)sub_144ffb390(v3, 0, 0x655615b7) != 0) {
            if ((uint32_t)sub_144fb2690(v3, 0, 0x655615b7) != 0) {
                return ((uint64_t)(sub_144eb0a10(v3->f0x20_32, ((void *)(v3->f0x28_64)), 0x655615b7, 0)));
            }
        }
    }
    return 0;
}
