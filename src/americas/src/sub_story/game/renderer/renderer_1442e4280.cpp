#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1442e4280.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/camera/camera_1400be6b0.h"
#include "americas/src/sub_story/game/audio/audio_1400c0dc0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/camera/camera_1401880c0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff510.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/frontend/frontend_140299090.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/peds/peds_14044be70.h"
#include "americas/src/sub_story/game/streaming/streaming_140462760.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"
#include "americas/src/sub_story/game/task/ai_14050b920.h"
#include "americas/src/sub_story/game/scene/scene_14052f5c0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cbca0.h"
#include "americas/src/sub_story/game/system/system_14077c630.h"
#include "americas/src/sub_story/game/peds/peds_1407e69b0.h"
#include "americas/src/sub_story/game/audio/audio_140828960.h"
#include "americas/src/sub_story/game/peds/peds_1409c7070.h"
#include "americas/src/sub_story/game/camera/camera_140a53050.h"
#include "americas/src/sub_story/game/camera/camera_140b952b0.h"
#include "americas/src/sub_story/game/task/ai_140bd1720.h"
#include "americas/src/sub_story/game/text/text_140bdc940.h"
#include "americas/src/sub_story/game/script/script_140c96050.h"
#include "americas/src/sub_story/game/renderer/renderer_140cd9090.h"
#include "americas/src/sub_story/game/renderer/renderer_140cd9140.h"
#include "americas/src/sub_story/game/network/network_140d61170.h"
#include "americas/src/sub_story/game/camera/camera_140d9abd0.h"
#include "americas/src/sub_story/game/text/text_140e789a0.h"
#include "americas/src/sub_story/game/peds/peds_140e789c0.h"
#include "americas/src/sub_story/game/camera/camera_140f0a6f0.h"
#include "americas/src/sub_story/game/scene/scene_141081720.h"
#include "americas/src/sub_story/game/scene/scene_1411519c0.h"
#include "americas/src/sub_story/game/audio/audio_1411b29b0.h"
#include "americas/src/sub_story/game/task/ai_1411e1080.h"
#include "americas/src/sub_story/game/task/ai_1411e1340.h"
#include "americas/src/sub_story/game/peds/peds_141230c20.h"
#include "americas/src/sub_story/game/peds/peds_141433030.h"
#include "americas/src/sub_story/game/control/control_1417eafd0.h"
#include "americas/src/sub_story/game/text/text_141b12c20.h"
#include "americas/src/sub_story/game/streaming/streaming_141b5b4e0.h"
#include "americas/src/sub_story/game/peds/peds_141b6d6e0.h"
#include "americas/src/sub_story/game/camera/camera_141b8dff0.h"
#include "americas/src/sub_story/game/weapons/weapons_141b93ac0.h"
#include "americas/src/sub_story/game/text/text_141be01a0.h"
#include "americas/src/sub_story/game/stats/stats_141cac070.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf68f0.h"
#include "americas/src/sub_story/game/animation/animation_1431ac300.h"
#include "americas/src/sub_story/game/network/network_1432bc2f0.h"
#include "americas/src/sub_story/game/script/script_143644890.h"
#include "americas/src/sub_story/game/peds/peds_14399f470.h"
#include "americas/src/sub_story/game/peds/peds_1442cdb60.h"
#include "americas/src/sub_story/game/renderer/renderer_1442e4100.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/system/system_144deb740.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450021f0.h"
#include "americas/src/sub_story/game/network/network_145088850.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/task/ai_14523f890.h"
#include "americas/src/sub_story/game/task/ai_14523f8e0.h"
#include "americas/src/sub_story/game/task/ai_1453e1710.h"
#include "americas/src/sub_story/game/peds/peds_145402560.h"
#include "americas/src/sub_story/game/peds/peds_145404590.h"
#include "americas/src/sub_story/game/renderer/renderer_14551dd20.h"
#include "americas/src/sub_story/game/physics/physics_145973910.h"
#include "americas/src/sub_story/game/renderer/renderer_145a2ea50.h"
#include "americas/src/sub_story/game/task/ai_145a63b70.h"

uint64_t class_1465cc370::vf4()
{
    struct class_1465cc370 *self = this;
    uint32_t v1;
    uint64_t v2;
    float v3, v4;
    uint128_t local_28;

    VCALL(&self->f0x18_64, 0)(((char *)((void *)self)) + 24, self, *(uint32_u *)&g_149aa0570, 0);
    sub_141151a20(((void *)(*(uint64_u *)(*(uint64_u *)&g_149feefc8 + 280))), *(uint32_u *)(*(uint64_u *)(self->f0x10_64 + 16) + 156), self, *(uint32_u *)&g_149aa05a0);
    sub_141151a20(((void *)(*(uint64_u *)(*(uint64_u *)&g_149feefc8 + 136))), *(uint32_u *)(*(uint64_u *)(self->f0x10_64 + 16) + 156), self, *(uint32_u *)&g_149aa05d0);
    sub_1442e4410(((struct s_140214df0_32 *)(self->f0x10_64)), &local_28);
    *(uint128_t *)(((char *)((void *)self)) + 48) = local_28;
    v1 = *(uint32_u *)(((char *)(sub_144db7a60(((struct s_140214df0_32 *)(self->f0x10_64))))) + 156);
    v2 = sub_144e6ea40(v1);
    if (v2 != 0) {
        v3 = as_f32((uint32_t)sub_1401ff510(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v2))))), 0xdc537e1e));
        self->f0x60_f32 = v3;
        v4 = *(float_u *)&g_149aa35ec;
        self->f0x64_f32 = f32_min_x86(f32_fma(v3, *(float_u *)&g_149aa35f0 - v4, v4), 1.0f);
    }
    return sub_140bdc940(self);
}

void class_1465cc370::vf6()
{
    struct class_1465cc370 *self = this;
    if (sub_144db7a60(((struct s_140214df0_32 *)(self->f0x10_64))) == 0) {
        return;
    }
    VCALL(&self->f0x18_64, 1)(((char *)((void *)self)) + 24, self, *(uint32_u *)&g_149aa0570, 0);
    sub_140829890(((void *)(*(uint64_u *)(*(uint64_u *)&g_149feefc8 + 280))), *(uint32_u *)(*(uint64_u *)(self->f0x10_64 + 16) + 156), ((struct class_14647da00 *)(self)), *(uint32_u *)&g_149aa05a0);
    sub_140829890(((void *)(*(uint64_u *)(*(uint64_u *)&g_149feefc8 + 136))), *(uint32_u *)(*(uint64_u *)(self->f0x10_64 + 16) + 156), ((struct class_14647da00 *)(self)), *(uint32_u *)&g_149aa05d0); return;
}

void sub_1442e4410(struct s_144db7a60_0 *a1, void *a2)
{
    struct s_1442e4410_32 *v1;
    uint64_t v2;
    uint8_t local_58[64];

    v1 = (struct s_1442e4410_32 *)sub_144db7a60(a1);
    if (v1 == NULL) {
        *(uint128_t *)a2 = 0;
    } else {
        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v1, 81))(v1)   == 0), 0)) {
            v2 = 0xffffffff;
        } else {
            sub_14006e840(((struct class_146699e40 *)(VCALL(v1, 21)(v1, 0xffffffff))), ((struct s_14002cac0_1 *)(local_58)), 0x6686685c);
            if (*(uint8_t *)local_58 == 0) {
                v2 = 0xffffffff;
            } else {
                v2 = *(uint32_u *)&local_58[4];
            }
        }
        ((struct class_1462e6510 *)((struct class_1462e6510 *)v1))->vf26(v2, local_58);
        *(uint128_t *)a2 = *(uint128_t *)&local_58[48];
    }
    return;
}

struct class_1465cc560 *sub_1442e44a0(void)
{
    struct class_1465cc560 *v1;

    v1 = (struct class_1465cc560 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1465cc560 *)(v1))->ctor();
    }
    return v1;
}

int8_t class_1465cc560__vf5(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xb1094316) | (a2 == 0x3b60c3eb);
}

void *class_1465cc560__vf6(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x3b60c3eb;
    return a2;
}

int8_t class_1465cc300__vf0(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0x58b82242) {
        v1 = 1;
    } else {
        v1 = (a2 == 0x8350747e) | (a2 == 0xe0584f98);
    }
    return v1;
}

void *class_1465cc300__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x58b82242;
    return a2;
}

struct class_1465d6d00 *sub_1442e4530(void)
{
    struct class_1465d6d00 *v1;

    v1 = (struct class_1465d6d00 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->vt = ((struct class_1465d6d00_vtbl *)((void *)&g_1465d6d00));
    }
    return v1;
}

int8_t class_1465d6d00__vf5(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xb1094316) | (a2 == 0x628d1402);
}

void *class_1465d6d00__vf6(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x628d1402;
    return a2;
}

int8_t class_1465cc290__vf0(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0x27edeeac) {
        v1 = 1;
    } else {
        v1 = (a2 == 0x8350747e) | (a2 == 0xe0584f98);
    }
    return v1;
}

void *class_1465cc290__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x27edeeac;
    return a2;
}

uint64_t class_1465cc290::vf4()
{
    struct class_1465cc290 *self = this;
    struct s_1442e45c0_32 *v1;
    struct s_1442e45c0_37 *v2;
    uint8_t v3;
    struct s_1442e45c0_47 *v4;
    struct s_1442e45c0_38 *v5;
    uint32_t v6, v19, v23, v26, v27, v29, v31, v38;
    void *v7, *v22;
    uint64_t v8, v9, v13, v17, v21, v28, v34, v36, v40, v41;
    struct s_1442e45c0_39 *v10;
    struct s_1442e45c0_40 *v11;
    uint128_t v12, v14, v18, v20, v25;
    struct s_1442e45c0_41 *v15;
    struct s_1442e45c0_42 *v16;
    struct s_1405cc8e0_0 *v24;
    struct s_1411b3c40_0 *v30;
    struct s_1442e45c0_43 *v32;
    struct s_1442e45c0_44 *v33;
    struct s_1442e45c0_45 *v35;
    struct s_140066b50_0 *v37;
    struct s_1442e45c0_46 *v39;
    uint8_t local_d1;
    uint64_t local_d0;
    uint8_t local_c8[32];
    uint8_t local_a8[16];
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[32];

    sub_140bdc940(self);
    VCALL(&self->f0x18_64, 0)(((char *)((void *)self)) + 24, self, *(uint32_u *)&g_149aa0470, 0);
    sub_141151a20(((void *)(*(uint64_u *)(*(uint64_u *)&g_149feefc8 + 184))), *(uint32_u *)(*(uint64_u *)(self->f0x10_64 + 16) + 156), self, *(uint32_u *)&g_149aa04a0);
    sub_141151a20(((void *)(*(uint64_u *)(*(uint64_u *)&g_149feefc8 + 280))), *(uint32_u *)(*(uint64_u *)(self->f0x10_64 + 16) + 156), self, *(uint32_u *)&g_149aa04d0);
    sub_141151a20(((void *)(*(uint64_u *)(*(uint64_u *)&g_149feefc8 + 136))), *(uint32_u *)(*(uint64_u *)(self->f0x10_64 + 16) + 156), self, *(uint32_u *)&g_149aa0500);
    v1 = (struct s_1442e45c0_32 *)self->f0x10_64;
    v2 = (struct s_1442e45c0_37 *)sub_144db7a60(v1);
    v3 = v2 == NULL;
    v4 = (struct s_1442e45c0_47 *)(((uint64_t)v2 & 0xffffffffffffff00) | v3);
    if (((v1 == NULL) | v3) != 0) {
        return (uint64_t)v4;
    }
    v5 = (struct s_1442e45c0_38 *)v1->f0x20_64;
    do {
        v6 = v5->f0xc_32;
        if (v6 == 0) goto continue_b7;
        v7 = (void *)v5->f0x10_64;
        v8 = (uint64_t)v6 << 3;
        v9 = 0;
        do {
            v10 = ((struct s_1442e45c0_39 *)(*(ptr_u *)(((char *)(v7)) + v9)));
            if (v10 == NULL) goto continue_b6;
            v4 = (struct s_1442e45c0_47 *)VCALL(v10, 0)(v10, 0x2add226);
            if ((uint8_t)(uint64_t)v4 == 0) goto continue_b6;
            v11 = (struct s_1442e45c0_40 *)sub_14523f890(((void *)(self->f0x10_64)));
            *(ptr_u *)local_a8 = (void *)sub_1442e4c40;
            *(uint32_u *)&local_a8[8] = 0;
            sub_144dd57c0(((struct s_1401850f0_32 *)(local_c8)), self, 0, local_a8, 16);
            *(ptr_u *)&local_c8[24] = (void *)sub_1403b5120;
            v12 = *(uint128_u *)local_c8;
            v13 = *(uint64_u *)&local_c8[24];
            *(uint64_u *)&local_78[24] = v13;
            *(uint64_u *)&local_78[16] = *(uint64_u *)&local_c8[16];
            *(uint128_u *)local_78 = v12;
            sub_140a53050(((struct s_14020d810_34 *)(v11->f0x50_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)self)) + 96)), 0xd06cfc70, local_78, 1, 0);
            self->f0xa0_32 = v10->f0xb8_32;
            self->f0xc0_32 = v10->f0x94_32;
            self->f0xd0_32 = v10->f0xac_32;
            self->f0xb8_32 = v10->f0x90_32;
            v14 = *(uint128_t *)(((char *)((void *)v10)) + 128);
            if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v14, 0)) & 7) == 0), 1)) {
                v15 = (struct s_1442e45c0_41 *)sub_144e63d10(v2->f0x9c_32);
                if (v15 == NULL) {
                    v14 = 0;
                } else {
                    v16 = (struct s_1442e45c0_42 *)v15->f0x860_64;
                    if (v16 == NULL) {
                        v14 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v15)) + 1568), *(uint128_u *)(((char *)((void *)v15)) + 2096));
                    } else if ((v16->f0x1d_8 & 2) == 0) {
                        v14 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v15)) + 1568), *(uint128_u *)(((char *)((void *)v15)) + 2096));
                    } else {
                        v17 = v15->f0x688_64;
                        local_d0 = 0xffffffff00000000;
                        *(uint64_u *)local_c8 = v17;
                        __unknown("unlifted vcvtps2ph",   -1.0f,   &v18);
                        v19 = (uint32_t)(uint16_t)v18 | 0x10000;
                        if ((uint8_t)((struct class_14653e240 *)((struct class_14653e240 *)v15))->vf47(local_c8, &local_d0, v19) == 0) {
                            v14 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v15)) + 1568), *(uint128_u *)(((char *)((void *)v15)) + 2096));
                        } else {
                            v20 = *(uint128_t *)(((char *)((void *)v15)) + 1568);
                            local_88 = *(uint128_t *)(((char *)((void *)v2)) + 112);
                            sub_144dc3790(&local_88, local_a8);
                            v21 = local_d0;
                            local_98 = *(uint128_t *)local_a8;
                            sub_14551dd20(v21, local_c8, &local_98, v19);
                            v14 = v_fsub32x4(v20, *(uint128_u *)local_c8);
                        }
                    }
                }
            }
            v22 = ((char *)((void *)self)) + 144;
            *(uint128_t *)v22 = v14;
            v23 = v2->f0x9c_32;
            v24 = (struct s_1405cc8e0_0 *)sub_144e63d10(v23);
            if ((uint8_t)sub_141be07c0(v23) != 0) {
                if (v24 == NULL) {
                    v25 = *(uint128_t *)v22;
                } else {
                    sub_144e409c0(((struct class_14653e240 *)(v24)), local_c8);
                    v25 = v_fmul32x4(u128(0x3ecccccd3ecccccd, 0x3ecccccd3ecccccd), *(uint128_u *)local_c8);
                }
                *(uint128_t *)v22 = v25;
            }
            v26 = self->f0xd0_32;
            if (!((v26 >> 10) & 1)) {
                if (self->f0x98_f32 > 0.0f) {
                    self->f0x98_32 = 0;
                }
            }
            if ((v26 >> 25) & 1) {
                v27 = v26 & 0xfffff7ff;
            } else {
                v28 = sub_144da28f0(v2->f0x9c_32);
                if (v24 == NULL) {
                    v27 = v26 & 0xfffff7ff;
                } else if ((uint8_t)v28 == 0) {
                    v27 = v26 & 0xfffff7ff;
                } else if ((uint8_t)sub_1405cc8e0(v24) == 0) {
                    v27 = v26 | 0x800;
                } else {
                    v27 = v26 & 0xfffff7ff;
                }
            }
            self->f0xd0_32 = v27;
            v29 = v2->f0x9c_32;
            v30 = (struct s_1411b3c40_0 *)sub_144e63d10(v29);
            if (v30 == NULL) {
                v31 = v29;
            } else {
                sub_1411b3c40(v30, 1);
                v31 = v2->f0x9c_32;
            }
            v32 = (struct s_1442e45c0_43 *)sub_144e63d10(v31);
            if (v32 != NULL) {
                v32->f0x237_8 = v32->f0x237_8 & 0xef;
                v31 = v2->f0x9c_32;
            }
            v33 = (struct s_1442e45c0_44 *)sub_144fa1860(v31);
            if (v33 != NULL) {
                v34 = v33->f0xe40_64;
                v33->f0xe40_64 = v34 | 8;
                v33->f0xe50_64 = (v33->f0xe50_64 & 0xfffffffffffffeff) | (((uint32_t)(((uint8_t)v34 >> 1) | self->f0xd0_8) & 1) << 8);
                v31 = v2->f0x9c_32;
            }
            v35 = (struct s_1442e45c0_45 *)sub_1450f21c0(v31);
            if (v35 != NULL) {
                if ((uint8_t)sub_144ead4e0(v35->f0x8_64, ((void *)(v35->f0x28_64))) != 0) {
                    self->f0xd0_8 = self->f0xd0_8 | 8;
                    v31 = v2->f0x9c_32;
                }
            }
            v36 = sub_144e6ea40(v31);
            if (v36 != 0) {
                v37 = (struct s_140066b50_0 *)sub_144e6e9f0(((void *)(v36)));
                local_d1 = 255;
                sub_14077c630(v37, 0x45757894, ((uint64_t)(sub_1442e4b40)), self, ((uint64_t)(&local_d1)));
                if ((uint8_t)sub_140066b50(v37, 0x8907318a) != 0) {
                    v38 = self->f0xd0_32 | 0x4000000;
                } else if ((uint8_t)sub_140066b50(v37, 0xc39bd620) == 0) {
                    v38 = self->f0xd0_32 & 0xfbffffff;
                } else {
                    v38 = self->f0xd0_32 | 0x4000000;
                }
                self->f0xd0_32 = v38;
                v39 = (struct s_1442e45c0_46 *)sub_144e63d10(v2->f0x9c_32);
                v40 = ((uint64_t)(sub_1450021f0(v39->f0x234_32, v39->f0xb30_32)));
                v41 = sub_14046e530(((struct s_14046e530_0 *)(v37)), 0x15493f5d0, 1, 0);
                self->f0xd0_32 = ((uint32_t)((v40 == 0) & (uint8_t)v41) << 27) | (self->f0xd0_32 & 0xf7ffffff);
                v31 = v2->f0x9c_32;
            }
            v4 = (struct s_1442e45c0_47 *)sub_144d9f7c0(v31);
            if (v4 == NULL) {
                return (uint64_t)v4;
            }
            v4->f0x6ebc_32 = self->f0xd0_32;
            return (uint64_t)v4;
        continue_b6:
            v9 = v9 + 8;
        } while (v8 != v9);
    continue_b7:
        v5 = (struct s_1442e45c0_38 *)v5->f0x28_64;
    } while (v5 != NULL);
    return (uint64_t)v4;
}

void sub_1442e4b40(struct s_1442e4b50_0 *a1)
{
    if (a1 != NULL) {
        sub_1442e4b50(a1); return;
    }
    return;
}

struct s_1442e4b50_16 *sub_1442e4b50(struct s_1442e4b50_0 *a1)
{
    uint32_t v1;
    struct s_1442e4b50_16 *v2;

    v1 = *(uint32_u *)(((char *)(sub_144db7a60(((struct s_140214df0_32 *)(a1->f0x10_64))))) + 156);
    v2 = (struct s_1442e4b50_16 *)sub_144e63d10(v1);
    a1->f0x90_64 = v2->f0x830_64;
    return v2;
}

int8_t sub_1442e4b90(struct s_1442e4b90_0 *a1, struct s_1442e4b90_1 *a2)
{
    uint64_t v1, v4, v5, v7, v8;
    uint32_t v2;
    void *v3, *v6, *v9;

    v1 = sub_1450903f0(a2->f0x34_32);
    if ((uint8_t)v1 == 0) {
        return 1;
    }
    do {
        v2 = a2->f0xc_32;
        if (v2 == 0) goto continue_b7;
        v3 = (void *)a2->f0x10_64;
        v4 = (uint64_t)v2 << 3;
        v5 = 0;
        do {
            v6 = *(ptr_u *)(((char *)(v3)) + v5);
            if (v6 == NULL) goto continue_b6;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 0))(v6, 0x2add226)   == 0) goto continue_b6;
            if (__builtin_expect(!!(a1->f0x0_32 == 0), 0)) {
                *(ptr_u *)a1->f0x8_64 = v6;
                return 0;
            }
            v7 = VCALL(v6, 9)(v6);
            v8 = (uint32_t)v7 == a1->f0x0_32 ? (uint64_t)v6 : 0;
            *(uint64_u *)a1->f0x8_64 = v8;
            v9 = (void *)a1->f0x8_64;
            return *(uint64_u *)v9 == 0;
        continue_b6:
            v5 = v5 + 8;
        } while (v4 != v5);
    continue_b7:
        a2 = (struct s_1442e4b90_1 *)a2->f0x28_64;
    } while (a2 != NULL);
    v8 = 0;
    *(uint64_u *)a1->f0x8_64 = v8;
    v9 = (void *)a1->f0x8_64;
    return *(uint64_u *)v9 == 0;
}

uint64_t sub_1442e4c40(struct s_1442e4c40_0 *a1)
{
    struct s_1442e4c40_32 *v1;
    struct s_1442e4c40_33 *v2;
    uint32_t v3;
    void *v4;
    uint64_t v5, v6;
    struct s_1442e4c40_34 *v7;

    v1 = (struct s_1442e4c40_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return sub_145402560(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 96)));
    }
    v2 = (struct s_1442e4c40_33 *)v1->f0x20_64;
    do {
        v3 = v2->f0xc_32;
        if (v3 == 0) goto continue_b7;
        v4 = (void *)v2->f0x10_64;
        v5 = (uint64_t)v3 << 3;
        v6 = 0;
        do {
            v7 = ((struct s_14044be70_33 *)(*(ptr_u *)(((char *)(v4)) + v6)));
            if (v7 == NULL) goto continue_b6;
            if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v7, 0))(v7, 0xadc84bc3)   != 0), 0)) {
                v7->f0xc0_8 = v7->f0xc0_8 | 1;
                return sub_145402560(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 96)));
            }
        continue_b6:
            v6 = v6 + 8;
        } while (v5 != v6);
    continue_b7:
        v2 = (struct s_1442e4c40_33 *)v2->f0x28_64;
    } while (v2 != NULL);
    return sub_145402560(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 96)));
}

struct class_1465d6cb0 *sub_1442e4cc0(void)
{
    struct class_1465d6cb0 *v1;

    v1 = (struct class_1465d6cb0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->vt = ((struct class_1465d6cb0_vtbl *)((void *)&g_1465d6cb0));
    }
    return v1;
}

int8_t class_1465d6cb0__vf5(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xb1094316) | (a2 == 0x367a6cb4);
}

void *class_1465d6cb0__vf6(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x367a6cb4;
    return a2;
}

struct class_14659e650 *class_1465d6cb0__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146cc9938));
}

int8_t class_1465cc140__vf0(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0xa4bb9fa5) {
        v1 = 1;
    } else {
        v1 = (a2 == 0x8350747e) | (a2 == 0xe0584f98);
    }
    return v1;
}

void *class_1465cc140__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xa4bb9fa5;
    return a2;
}

uint64_t sub_1442e4d60(struct s_1442e4d60_0 *a1, struct s_1442e4d60_1 *a2)
{
    struct s_1442e4d60_32 *v1, *v3;
    struct s_140cd9140_0 *v2;
    float v4, v5, v6, v7, v9, v11, v14, v20, v21;
    uint128_t v8, v10, v12, v13, v17, v18, v19;
    uint64_t v15, v16;
    bool v22, v23;
    uint32_t local_60;
    uint32_t local_5c;

    v1 = (struct s_1442e4d60_32 *)a2->f0x8_64;
    local_5c = 0;
    v2 = (struct s_140cd9140_0 *)sub_1411e1340(v1, &local_5c, &local_60);
    if ((uint8_t)(uint64_t)v2 == 0) {
        return (uint64_t)v2;
    }
    v2 = (struct s_140cd9140_0 *)sub_144e6ea40(*(uint32_u *)(a1->f0x18_64 + 156));
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = (struct s_1442e4d60_32 *)a2->f0x8_64;
    v4 = a2->f0x18_f32;
    v5 = v3->f0x48_f32;
    v6 = v3->f0x4c_f32;
    if (0.0f > a2->f0x1c_f32 || !(v6 >= v5)) {
        if (__builtin_expect(!!(v5 > v6), 0)) {
            v7 = v6 + 1.0f;
            if (!(v6 > v4)) {
                v8 = (uint128_t)as_u32(v4);
            } else {
                v8 = (uint128_t)as_u32(v4 + 1.0f);
            }
        } else {
            v8 = (uint128_t)as_u32(v4);
            v7 = v6;
        }
        if (as_f32((uint32_t)v8) >= v5 && v7 >= as_f32((uint32_t)v8)) {
            v9 = v7 - v5;
            if (v9 != 0.0f) {
                v10 = insert128(v8, as_u32((as_f32((uint32_t)v8) - v5) / v9), 0, 32);
                goto L_b12;
            }
        }
        v11 = (as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v5 <= v6), (uint128_t)as_u32(v5), (uint128_t)as_u32(v5 + 1.0f))) + v6) * 0.5f;
        if (__builtin_expect(!!(!(v6 >= v5)), 1)) {
            v12 = (uint128_t)as_u32(v4);
        } else {
            v12 = (uint128_t)as_u32(v4 + 1.0f);
        }
        v13 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v4 < v5), (uint128_t)as_u32(v4), v12);
        v10 = insert128(v13, (uint32_t)-(int32_t)(as_f32((uint32_t)v13) < v11), 0, 32) & 0x3f800000;
    } else if (v5 > v4) {
        v10 = 0;
    } else {
        v14 = v6 - v5;
        v10 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v6 < v4), 0x3f800000, v_select32x4((uint128_t)(uint32_t)-(int32_t)(v14 == 0.0f), 0x3f800000, (uint128_t)as_u32((v4 - v5) / v14)));
    }
L_b12:
    v15 = sub_144debca0(v3);
    v16 = sub_144debcd0(v3);
    ((void (*)(FD_ANYARGS))sub_144debdd0)(v3,   &v17);
    ((void (*)(FD_ANYARGS))sub_144debd00)(v3,   &v18);
    ((int8_t (*)(FD_ANYARGS))sub_144debda0)(v3,   &v19);
    if (as_f32((uint32_t)v10) > 1.0f) {
        v17 = 0;
        v2 = (struct s_140cd9140_0 *)sub_140cd9140(v2, &local_5c, f32_to_i32_trunc(as_f32((uint32_t)v17) * (float)(int32_t)local_60), 0);
        return (uint64_t)v2;
    }
    if (0.0f > as_f32((uint32_t)v10)) {
        v17 = 0;
        v2 = (struct s_140cd9140_0 *)sub_140cd9140(v2, &local_5c, f32_to_i32_trunc(as_f32((uint32_t)v17) * (float)(int32_t)local_60), 0);
        return (uint64_t)v2;
    }
    v20 = v3->f0x48_f32;
    v21 = v3->f0x4c_f32;
    if (v20 == v21) {
        v2 = (struct s_140cd9140_0 *)sub_140cd9140(v2, &local_5c, f32_to_i32_trunc(as_f32((uint32_t)v17) * (float)(int32_t)local_60), 0);
        return (uint64_t)v2;
    }
    v22 = f32_unordered(as_f32((uint32_t)v18), 0.0f);
    if (!f32_lessgreater(as_f32((uint32_t)v18), 0.0f) && !v22) {
        v23 = f32_unordered(as_f32((uint32_t)v19), 0.0f);
        if (!f32_lessgreater(as_f32((uint32_t)v19), 0.0f) && !v23) {
            v2 = (struct s_140cd9140_0 *)sub_140cd9140(v2, &local_5c, f32_to_i32_trunc(as_f32((uint32_t)v17) * (float)(int32_t)local_60), 0);
            return (uint64_t)v2;
        }
    }
    if (!(as_f32((uint32_t)v19) > as_f32((uint32_t)v10))) {
        if (__builtin_expect(!!(as_f32((uint32_t)v10) > 1.0f - as_f32((uint32_t)v18) && (uint8_t)v15 == 0), 0)) {
            v17 = insert128(v17, as_u32(as_f32((uint32_t)v17) * (1.0f - as_f32((uint32_t)v10)) / as_f32((uint32_t)v18)), 0, 32);
        }
    } else if ((uint8_t)v16 == 0) {
        v17 = insert128(v10, as_u32(as_f32((uint32_t)v10) * as_f32((uint32_t)v17) / as_f32((uint32_t)v19)), 0, 32);
    }
    v2 = (struct s_140cd9140_0 *)sub_140cd9140(v2, &local_5c, f32_to_i32_trunc(as_f32((uint32_t)v17) * (float)(int32_t)local_60), 0);
    return (uint64_t)v2;
}

uint64_t sub_1442e4fd0(struct s_1442e4fd0_0 *a1, struct s_1442e4fd0_1 *a2)
{
    struct s_1442e4fd0_32 *v1, *v3;
    struct s_14399f470_0 *v2;
    float v4, v5, v6, v7, v9, v11, v14, v20, v21;
    uint128_t v8, v10, v12, v13, v17, v18, v19;
    uint64_t v15, v16;
    bool v22, v23;
    uint32_t local_60;
    uint32_t local_5c;

    v1 = (struct s_1442e4fd0_32 *)a2->f0x8_64;
    local_5c = 0;
    v2 = (struct s_14399f470_0 *)sub_1431ac300(v1, &local_5c, &local_60);
    if ((uint8_t)(uint64_t)v2 == 0) {
        return (uint64_t)v2;
    }
    v2 = (struct s_14399f470_0 *)sub_144e6ea40(*(uint32_u *)(a1->f0x18_64 + 156));
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = (struct s_1442e4fd0_32 *)a2->f0x8_64;
    v4 = a2->f0x18_f32;
    v5 = v3->f0x48_f32;
    v6 = v3->f0x4c_f32;
    if (0.0f > a2->f0x1c_f32 || !(v6 >= v5)) {
        if (__builtin_expect(!!(v5 > v6), 0)) {
            v7 = v6 + 1.0f;
            if (!(v6 > v4)) {
                v8 = (uint128_t)as_u32(v4);
            } else {
                v8 = (uint128_t)as_u32(v4 + 1.0f);
            }
        } else {
            v8 = (uint128_t)as_u32(v4);
            v7 = v6;
        }
        if (as_f32((uint32_t)v8) >= v5 && v7 >= as_f32((uint32_t)v8)) {
            v9 = v7 - v5;
            if (v9 != 0.0f) {
                v10 = insert128(v8, as_u32((as_f32((uint32_t)v8) - v5) / v9), 0, 32);
                goto L_b12;
            }
        }
        v11 = (as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v5 <= v6), (uint128_t)as_u32(v5), (uint128_t)as_u32(v5 + 1.0f))) + v6) * 0.5f;
        if (__builtin_expect(!!(!(v6 >= v5)), 1)) {
            v12 = (uint128_t)as_u32(v4);
        } else {
            v12 = (uint128_t)as_u32(v4 + 1.0f);
        }
        v13 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v4 < v5), (uint128_t)as_u32(v4), v12);
        v10 = insert128(v13, (uint32_t)-(int32_t)(as_f32((uint32_t)v13) < v11), 0, 32) & 0x3f800000;
    } else if (v5 > v4) {
        v10 = 0;
    } else {
        v14 = v6 - v5;
        v10 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v6 < v4), 0x3f800000, v_select32x4((uint128_t)(uint32_t)-(int32_t)(v14 == 0.0f), 0x3f800000, (uint128_t)as_u32((v4 - v5) / v14)));
    }
L_b12:
    v15 = sub_144debca0(v3);
    v16 = sub_144debcd0(v3);
    ((void (*)(FD_ANYARGS))sub_144debdd0)(v3,   &v17);
    ((void (*)(FD_ANYARGS))sub_144debd00)(v3,   &v18);
    ((int8_t (*)(FD_ANYARGS))sub_144debda0)(v3,   &v19);
    if (as_f32((uint32_t)v10) > 1.0f || 0.0f > as_f32((uint32_t)v10)) {
        v17 = 0;
        v2 = (struct s_14399f470_0 *)sub_14399f470(v2, &local_5c, insert128(v17, as_u32(as_f32((uint32_t)v17) * as_f32(local_60)), 0, 32), 0);
        return (uint64_t)v2;
    }
    v20 = v3->f0x48_f32;
    v21 = v3->f0x4c_f32;
    if (v20 == v21) {
        v2 = (struct s_14399f470_0 *)sub_14399f470(v2, &local_5c, insert128(v17, as_u32(as_f32((uint32_t)v17) * as_f32(local_60)), 0, 32), 0);
        return (uint64_t)v2;
    }
    v22 = f32_unordered(as_f32((uint32_t)v18), 0.0f);
    if (__builtin_expect(!!(!f32_lessgreater(as_f32((uint32_t)v18), 0.0f) && !v22), 0)) {
        v23 = f32_unordered(as_f32((uint32_t)v19), 0.0f);
        if (!f32_lessgreater(as_f32((uint32_t)v19), 0.0f) && !v23) {
            v2 = (struct s_14399f470_0 *)sub_14399f470(v2, &local_5c, insert128(v17, as_u32(as_f32((uint32_t)v17) * as_f32(local_60)), 0, 32), 0);
            return (uint64_t)v2;
        }
    }
    if (!(as_f32((uint32_t)v19) > as_f32((uint32_t)v10))) {
        if (as_f32((uint32_t)v10) > 1.0f - as_f32((uint32_t)v18) && (uint8_t)v15 == 0) {
            v17 = insert128(v17, as_u32(as_f32((uint32_t)v17) * (1.0f - as_f32((uint32_t)v10)) / as_f32((uint32_t)v18)), 0, 32);
        }
    } else if ((uint8_t)v16 == 0) {
        v17 = insert128(v10, as_u32(as_f32((uint32_t)v10) * as_f32((uint32_t)v17) / as_f32((uint32_t)v19)), 0, 32);
    }
    v2 = (struct s_14399f470_0 *)sub_14399f470(v2, &local_5c, insert128(v17, as_u32(as_f32((uint32_t)v17) * as_f32(local_60)), 0, 32), 0);
    return (uint64_t)v2;
}

uint64_t sub_1442e5230(struct s_1442e5230_0 *a1, struct s_1442e5230_1 *a2)
{
    struct s_144d9e2f0_0 *v1;
    struct s_140cd9140_0 *v2;
    uint32_t local_10;
    uint32_t local_c;

    v1 = (struct s_144d9e2f0_0 *)a2->f0x8_64;
    local_c = 0;
    local_10 = 0;
    v2 = (struct s_140cd9140_0 *)sub_140cd90f0(v1, &local_c, &local_10);
    if ((uint8_t)(uint64_t)v2 != 0) {
        v2 = (struct s_140cd9140_0 *)sub_144e6ea40(*(uint32_u *)(a1->f0x18_64 + 156));
        if (v2 != NULL) {
            v2 = (struct s_140cd9140_0 *)sub_140cd9140(v2, &local_c, local_10, 0);
        }
    }
    return (uint64_t)v2;
}

struct class_1465cc510 *sub_1442e5290(void)
{
    struct class_1465cc510 *v1;

    v1 = (struct class_1465cc510 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1465cc510 *)(v1))->ctor();
    }
    return v1;
}

int8_t class_1465cc510__vf5(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xb1094316) | (a2 == 0x7787bd39);
}

void *class_1465cc510__vf6(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x7787bd39;
    return a2;
}

int8_t class_1465cc220__vf0(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0x55b11a97) {
        v1 = 1;
    } else {
        v1 = (a2 == 0x8350747e) | (a2 == 0xe0584f98);
    }
    return v1;
}

void *class_1465cc220__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x55b11a97;
    return a2;
}

struct class_1465cc4c0 *sub_1442e5320(void)
{
    struct class_1465cc4c0 *v1;

    v1 = (struct class_1465cc4c0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 16);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1465cc4c0 *)(v1))->ctor();
    }
    return v1;
}

int8_t class_1465cc4c0__vf5(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xb1094316) | (a2 == 0xc6364e52);
}

void *class_1465cc4c0__vf6(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xc6364e52;
    return a2;
}

struct class_14659e650 *class_1465cc4c0__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146cc98a8));
}

int8_t class_1465cc1b0__vf0(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0x18f8c5a8) {
        v1 = 1;
    } else {
        v1 = (a2 == 0x8350747e) | (a2 == 0xe0584f98);
    }
    return v1;
}

void *class_1465cc1b0__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x18f8c5a8;
    return a2;
}

void sub_1442e53c0(struct s_1442e53c0_0 *a1, struct s_1442e53c0_1 *a2)
{
    struct s_1400d0320_1 *v1;
    struct s_1442e53c0_32 *v2, *v14;
    uint128_t v3, v5, v6, v9, v10, v18;
    void *v4, *v8;
    float v7, v12, v13, v16, v17;
    uint8_t v11;
    uint32_t v15;
    uint32_t local_ac;
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (struct s_1400d0320_1 *)sub_144ecff10(((struct s_140051d40_34 *)(a1->f0x8_64)));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1442e53c0_32 *)a1->f0x20_64;
    if (v2 == NULL) {
        return;
    }
    a2->f0x0_64 = (uint64_t)v1;
    a2->f0x8_32 = 3;
    a2->f0x48_32 = a1->f0x5c_32;
    v3 = *(uint128_t *)(((char *)((void *)v2)) + 176);
    v4 = ((char *)((void *)v2)) + 32;
    v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)local_a8 = v_fmuladd32x4(v_shuffle64x2(v5, v5, 1, 3), 0x4200000042000000, v3);
    ((struct s_140b962f0_16 * (*)(FD_ANYARGS))sub_140b962f0)(v1,   &v6);
    v7 = as_f32((uint32_t)v6) * 0.5f;
    v8 = ((char *)((void *)v1)) + 112;
    local_68 = *(uint128_t *)v8;
    sub_144dc3790(&local_68, local_98);
    sub_142bf68f0(v4, ((struct s_140014c20_0 *)(local_a8)), v1, ((uint64_t)(local_98)), v7, 0x41200000, 1, 1);
    local_ac = 0;
    ((uint64_t (*)(FD_ANYARGS))sub_140e789c0)(v1, local_a8, &local_ac, (__clobbered_r9 & 0xffffffffffffff00) | 1, 0, 1,   &v9);
    v10 = sub_140f0b590(v1, 0, 0);
    if (!(as_f32((uint32_t)v9) > 0.0f) || !(as_f32((uint32_t)v9) > as_f32((uint32_t)v10))) {
        v11 = 0;
    } else {
        v11 = as_f32(local_ac) >= *(float_u *)&local_a8[8];
    }
    a2->f0x5c_32 = v9;
    if (a1->f0x34_32 == 0xcadd9676 || v11 != 0) {
        v12 = a1->f0x5c_f32 - as_f32(local_ac);
        a2->f0x14_32 = 2;
        v13 = f32_max_x86(as_f32(as_u32(v12) ^ 0x80000000), v12);
        local_88 = *(uint128_t *)v8;
        sub_144dc3790(&local_88, local_98);
        *(uint128_t *)(((char *)((void *)a2)) + 32) = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v13), (uint128_t)as_u32(v13), 0, 0, 0, 0), u128(0x80000000bf800000, 0x8000000080000000), *(uint128_u *)local_98);
        a2->f0x44_f32 = v13;
        v14 = (struct s_1442e53c0_32 *)a1->f0x20_64;
        if (v14 != NULL) {
            if ((uint8_t)sub_1442e5620(v14->f0x3c_32, v14->f0xc8_32) != 0) {
                v15 = 0;
                a2->f0x60_32 = v15;
                return;
            }
        }
        v15 = 0x40490fdb;
        a2->f0x60_32 = v15;
        return;
    }
    a2->f0x14_32 = 0;
    *(uint128_t *)(((char *)((void *)a2)) + 32) = *(uint128_t *)local_a8;
    local_78 = *(uint128_t *)v8;
    sub_144dc3790(&local_78, local_98);
    v16 = *(float_u *)&local_98[8];
    v17 = *(float_u *)&local_a8[8];
    ((struct s_140d613d0_16 * (*)(FD_ANYARGS))sub_140d613d0)(v1,   &v18);
    a2->f0x44_f32 = v16 - (v17 + as_f32((uint32_t)v18));
    return;
}

int32_t sub_1442e5620(uint32_t a1, uint32_t a2)
{
    if (a2 == 0x4c5dd09a) {
        return sub_140e789a0(a1);
    }
    return 0;
}

void sub_1442e5630(uint64_t a1, struct s_1442e5630_1 *a2)
{
    void *v1, *v4;
    uint64_t v2, v3;
    uint32_t v5;

    if (a2->f0x4_32 == 0) {
        return;
    }
    v1 = (void *)a2->f0x8_64;
    do {
        v2 = sub_1442e56a0(((struct s_1442e56a0_0 *)(*(uint64_u *)v1)));
        v3 = a2->f0x4_32;
        if ((uint8_t)v2 == 0) {
            v4 = ((char *)(v1)) + 8;
            memmove(v1, v4, (v3 << 3) + a2->f0x8_64 - (uint64_t)v4);
            v5 = a2->f0x4_32 - 1;
            a2->f0x4_32 = v5;
            v3 = v5;
        } else {
            v1 = ((char *)(v1)) + 8;
        }
    } while ((uint64_t)v1 != ((uint64_t)(uint32_t)v3 << 3) + a2->f0x8_64);
    return;
}

int8_t sub_1442e56a0(struct s_1442e56a0_0 *a1)
{
    void *v1;
    uint64_t v2;
    uint128_t v3;
    uint32_t v4;
    float v5;

    v1 = *(ptr_u *)(((char *)(sub_14523f8e0(((void *)(a1->f0x10_64))))) + 24);
    if (v1 != NULL) {
        v2 = VCALL(v1, 0)(v1, 0x30141933,   &v3);
        if ((uint8_t)v2 != 0) {
            v4 = a1->f0x30_32;
            if (v4 != 0) {
                v5 = (float)(int64_t)(uint64_t)(*(uint32_u *)&g_14abbef40 - v4) * 0.001f / a1->f0x34_f32;
                sub_14042fa70(((struct class_14633aab0 *)(*(uint64_u *)(VCALL(v1, 31)(v1)   + 80))), 0xc9a6b03a, ~insert128(v3, (uint32_t)-(int32_t)(v5 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v5)), 0, 32));
                return 1.0f >= v5;
            }
        }
    }
    return 0;
}

void sub_1442e5750(uint64_t a1, struct s_1442e5750_1 *a2)
{
    void *v1, *v4;
    uint64_t v2, v3;
    uint32_t v5;

    if (a2->f0x4_32 == 0) {
        return;
    }
    v1 = (void *)a2->f0x8_64;
    do {
        v2 = sub_1442e57c0(((struct s_140214df0_32 *)(*(uint64_u *)(*(uint64_u *)v1 + 16))));
        v3 = a2->f0x4_32;
        if ((uint8_t)v2 == 0) {
            v4 = ((char *)(v1)) + 8;
            memmove(v1, v4, (v3 << 3) + a2->f0x8_64 - (uint64_t)v4);
            v5 = a2->f0x4_32 - 1;
            a2->f0x4_32 = v5;
            v3 = v5;
        } else {
            v1 = ((char *)(v1)) + 8;
        }
    } while ((uint64_t)v1 != ((uint64_t)(uint32_t)v3 << 3) + a2->f0x8_64);
    return;
}

int8_t sub_1442e57c0(struct s_144db7a60_0 *a1)
{
    struct s_140d9abd0_0 *v1;
    uint128_t v2;

    v1 = (struct s_140d9abd0_0 *)sub_144db7a60(a1);
    if (v1 != NULL) {
        v2 = *(uint32_u *)&g_149aa35f4;
        sub_140d9abd0(v1, ((struct s_140002b30_32 *)(sub_141083560(((struct class_1462e6510 *)(v1))))), v2, 0);
    }
    return v1 != NULL;
}

void sub_1442e5810(uint64_t a1, struct s_1442e5810_1 *a2, struct s_1442e5880_1 *a3)
{
    void *v1, *v4;
    uint64_t v2, v3;
    uint32_t v5;

    if (a2->f0x4_32 == 0) {
        return;
    }
    v1 = (void *)a2->f0x8_64;
    do {
        v2 = sub_1442e5880(((struct s_1442e5880_0 *)(*(uint64_u *)v1)), a3);
        v3 = a2->f0x4_32;
        if ((uint8_t)v2 == 0) {
            v4 = ((char *)(v1)) + 8;
            memmove(v1, v4, (v3 << 3) + a2->f0x8_64 - (uint64_t)v4);
            v5 = a2->f0x4_32 - 1;
            a2->f0x4_32 = v5;
            v3 = v5;
        } else {
            v1 = ((char *)(v1)) + 8;
        }
    } while ((uint64_t)v1 != ((uint64_t)(uint32_t)v3 << 3) + a2->f0x8_64);
    return;
}

int8_t sub_1442e5880(struct s_1442e5880_0 *a1, struct s_1442e5880_1 *a2)
{
    struct s_1442e5880_32 *v1;
    uint8_t v2, v10, v27;
    uint32_t v3, v8, v11, v28, v30;
    struct s_1442e5880_33 *v4;
    struct s_1442e5880_34 *v5;
    uint64_t v6, v25, v26;
    struct s_1442e5880_35 *v7;
    uint128_t v9, v12, v13, v14, v15, v16, v17, v18, v20, v22, v24;
    void *v19, *v29;
    float v21, v23;
    uint8_t local_f8[16];
    uint8_t local_e8[48];
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[12];
    uint8_t local_78[12];
    uint8_t local_68[16];

    v1 = (struct s_1442e5880_32 *)sub_144db7a60(((struct s_140214df0_32 *)(a1->f0x10_64)));
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = v1->f0x9c_32;
        v4 = (struct s_1442e5880_33 *)sub_144d9f7c0(v3);
        v5 = (struct s_1442e5880_34 *)sub_144e63d10(v3);
        v6 = sub_1450bb780(v3);
        if (v4 == NULL || v5 == NULL || v6 == 0) {
            return 0;
        }
        local_98 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_98, local_68);
        v7 = (struct s_1442e5880_35 *)sub_144ecfea0(v4);
        v8 = v7->f0x10_32;
        local_a8 = *(uint128_t *)v7;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_a8, v8, 1,   &v9);
        sub_1453e1710(local_e8, v9, v4->f0x1404_32, local_68);
        v10 = a1->f0x70_8;
        if ((v10 & 2) == 0 || (v10 & 1) != 0) {
            v11 = v3;
            v12 = 0;
        } else {
            sub_1442e5b20(a1, local_78);
            v13 = *(uint32_u *)local_78;
            v14 = *(uint32_u *)&local_78[4];
            v15 = *(uint32_u *)&local_78[8];
            v11 = v1->f0x9c_32;
            v12 = v_fmuladd32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), *(uint128_u *)&local_e8[32], v_fmuladd32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), *(uint128_u *)&local_e8[16], v_fmul32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), *(uint128_u *)local_e8)));
        }
        sub_145404590(v11, local_88);
        v16 = *(uint32_u *)local_88;
        v17 = *(uint32_u *)&local_88[4];
        v18 = *(uint32_u *)&local_88[8];
        v19 = ((char *)((void *)a1)) + 64;
        v20 = v_fmuladd32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), *(uint128_u *)&local_e8[32], v_fmuladd32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), *(uint128_u *)&local_e8[16], v_fmul32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), *(uint128_u *)local_e8)));
        *(uint128_t *)(((char *)((void *)a1)) + 80) = *(uint128_t *)v19;
        if (*(uint8_t *)&g_149aa3600 == 1) {
            v21 = a2->f0x0_f32 / *(float_u *)&g_149aa3604;
            if (!(v21 > 1.0f)) {
                v22 = *(uint128_t *)v19;
                if (!(f32_max_x86(0.0f, v21) > 0.0f)) {
                    v12 = v22;
                } else {
                    v23 = 1.0f / f32_fma(v21 * v21, 0.5f, v21 + 1.0f);
                    v24 = (uint32_t)~(int32_t)-(int32_t)(v23 < 0.0f) & as_u32(f32_min_x86(1.0f, v23));
                    v12 = v_fmuladd32x4(v_fsub32x4(v22, v12), v_shuffle32x4(v24, v24, 0, 0, 0, 0), v12);
                }
            }
        }
        *(uint128_t *)v19 = v12;
        ((void (*)(FD_ANYARGS))sub_1442e4410)(a1->f0x10_64, local_f8,   &v25);
        *(uint128_t *)(((char *)((void *)a1)) + 48) = *(uint128_t *)local_f8;
        *(uint128_t *)(((char *)((void *)v5)) + 1568) = v_fadd32x4(v_fadd32x4(v20, *(uint128_u *)(((char *)((void *)v5)) + 2096)), *(uint128_u *)v19);
        if ((int8_t)v5->f0x234_8 <= -1) {
            v26 = v5->f0x8_64 & 0xfffffffffffffff0;
            v27 = *(uint8_t *)(v26 + 48);
            v25 = sub_144dd12a0(v27, *(uint32_u *)(v26 + 156), local_f8);
            if ((uint8_t)v25 != 0) {
                v28 = *(uint32_u *)local_f8;
                v25 = *(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v27 << 3)) + 16);
                v29 = (void *)(v25 + ((uint64_t)(v28 >> 5) << 2));
                v30 = atomic_or32((uint64_t)v29, (uint32_t)1 << ((uint8_t)v28 & 0x1f));
            }
        }
        a2->f0x4_8 = 1;
        v2 = 1;
    }
    return v2;
}

void sub_1442e5b20(struct s_1442e5b20_0 *a1, void *a2)
{
    uint32_t v1;
    float v2, v3;
    uint128_t v4, v5, v6;
    uint8_t local_28[16];

    v1 = *(uint32_u *)(((char *)(sub_144db7a60(((struct s_140214df0_32 *)(a1->f0x10_64))))) + 156);
    sub_145404590(v1, local_28);
    v2 = a1->f0x64_f32;
    v3 = *(float_u *)&local_28[8];
    v4 = *(uint128_t *)local_28;
    v5 = (uint128_t)as_u32(f32_max_x86(v2 * *(float_u *)&g_149aa35fc, 1.0f));
    v6 = (uint128_t)as_u32(f32_fma(v3, f32_max_x86(v2 * *(float_u *)&g_149aa35f8, 1.0f), -v3));
    *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_fneg32x4(v4)), 4, 5, 2, 3);
    return;
}

void sub_1442e5ba0(uint64_t a1, struct s_1442e5ba0_1 *a2)
{
    void *v1, *v4;
    uint64_t v2, v3;
    uint32_t v5;

    if (a2->f0x4_32 == 0) {
        return;
    }
    v1 = (void *)a2->f0x8_64;
    do {
        v2 = sub_1442e5c10(((struct s_1442e5c10_0 *)(*(uint64_u *)v1)));
        v3 = a2->f0x4_32;
        if ((uint8_t)v2 == 0) {
            v4 = ((char *)(v1)) + 8;
            memmove(v1, v4, (v3 << 3) + a2->f0x8_64 - (uint64_t)v4);
            v5 = a2->f0x4_32 - 1;
            a2->f0x4_32 = v5;
            v3 = v5;
        } else {
            v1 = ((char *)(v1)) + 8;
        }
    } while ((uint64_t)v1 != ((uint64_t)(uint32_t)v3 << 3) + a2->f0x8_64);
    return;
}

int8_t sub_1442e5c10(struct s_1442e5c10_0 *a1)
{
    struct s_144db7a60_0 *v1;
    struct s_1442e5c10_32 *v2, *v3;
    uint64_t v4, v6;
    struct s_1400be6b0_0 *v5;
    uint8_t v7, v8, v9, v10;
    float v11;
    uint128_t v12;
    uint128_t local_48;

    v1 = (struct s_144db7a60_0 *)a1->f0x10_64;
    v2 = (struct s_1442e5c10_32 *)sub_144db7a60(v1);
    if (v2 == NULL) {
        return v2 != NULL;
    }
    v3 = (struct s_1442e5c10_32 *)sub_144e63d10(v2->f0x9c_32);
    if (v3 == NULL) {
        return v2 != NULL;
    }
    v4 = sub_14523f890(v1) + 80;
    v5 = ((struct class_14633aab0 *)(*(ptr_u *)v4));
    v6 = sub_1400be6b0(v5, 0xf216be10);
    v7 = a1->f0x70_8;
    if ((uint8_t)v6 == 0) {
        v8 = v7;
    } else {
        v9 = v7 | 1;
        a1->f0x70_8 = v9;
        v5 = ((struct class_14633aab0 *)(*(ptr_u *)v4));
        v8 = v9;
    }
    if ((uint8_t)sub_1400be6b0(v5, 0x72f2a99b) != 0) {
        v10 = v8 | 2;
        a1->f0x70_8 = v10;
        v8 = v10;
    }
    if ((v8 & 6) == 2) {
        if (a1->f0x58_f32 > 0.0f && 0.0f >= a1->f0x48_f32) {
            a1->f0x70_8 = v8 | 4;
        }
    }
    v11 = a1->f0x6c_f32;
    if (!(1e-6f > v11)) {
        v12 = (uint128_t)as_u32(v11);
    } else {
        v12 = sub_1442e5d50(a1);
    }
    a1->f0x6c_32 = v12;
    a1->f0x68_32 = (uint32_t)sub_1442e60a0(a1);
    local_48 = *(uint128_t *)(((char *)((void *)v3)) + 1584);
    sub_14042f410(((struct class_14633aab0 *)(*(uint64_u *)v4)), 0xc90eacc2, &local_48);
    sub_14042fa70(((struct class_14633aab0 *)(*(uint64_u *)v4)), 0xd2b58014, a1->f0x60_32);
    sub_14042fa70(((struct class_14633aab0 *)(*(uint64_u *)v4)), 0xad2b14ce, a1->f0x68_32);
    return v2 != NULL;
}

float sub_1442e5d50(struct s_1442e5d50_0 *a1)
{
    struct s_1442e5d50_33 *v1;
    uint32_t v2, v6, v8, v29, v35;
    void *v3;
    uint64_t v4;
    struct class_14655f2f0 *v5;
    struct s_1442e5d50_35 *v7;
    uint128_t v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v30,
        v31, v32, v33;
    int32_t v26;
    float v27, v28, v34;
    uint8_t local_e8[12];
    uint64_t local_d0;
    uint128_t local_c8;

    sub_1417eafd0(((struct class_14633aab0 *)(*(uint64_u *)(sub_143644890(((void *)(a1->f0x10_64))) + 80))), &local_d0, 0x70807d6);
    v1 = (struct s_1442e5d50_33 *)local_d0;
    if (__builtin_expect(!!((uint8_t)sub_140299090(v1) == 0), 0)) {
        v2 = 0;
    } else {
        v3 = (void *)v1->f0x18_64;
        v4 = sub_1442d1220(((struct s_1442d1220_0 *)(v1)));
        v5 = (struct class_14655f2f0 *)VCALL(v3, 37)(v3, (uint32_t)v4);
        if (v5 == NULL) {
            v2 = 0;
        } else {
            v6 = *(uint32_u *)(((char *)(sub_144db7a60(((struct s_140214df0_32 *)(a1->f0x10_64))))) + 156);
            v7 = (struct s_1442e5d50_35 *)sub_144ecfea0(sub_144d9f7c0(v6));
            local_c8 = *(uint128_t *)v7;
            v8 = v7->f0x10_32;
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_c8, v8, 1,   &v9);
            v10 = (uint32_t)v9;
            v11 = (uint128_t)as_u32(as_f32((uint32_t)v9) * 0.63661975f);
            v12 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
            v13 = (v12 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v14 = v_ftosi_rtz32x4(v_fadd32x4(v12, v13));
            v15 = v_sitof32x4(v14);
            v16 = v_fmuladd32x4(v15, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v15, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v10, v10, 0, 0, 0, 0)));
            v17 = v_fmul32x4(v16, v16);
            v18 = v_fmuladd32x4(v_fmul32x4(v17, v16), v_fmuladd32x4(v17, v_fmuladd32x4(v17, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v16);
            v19 = v14 & u128(0x100000001, 0x100000001);
            v20 = v_fmuladd32x4(v17, v_fmuladd32x4(v17, v_fmuladd32x4(v17, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v21 = v_select32x4(v_eq32x4(v19, 0), v18, v20);
            v22 = v_select32x4(v_sub32x4(0, v19), v18, v20);
            v23 = v_select32x4(v_eq32x4(v14 & u128(0x200000002, 0x200000002), 0), v21, v21 ^ u128(0x8000000080000000, 0x8000000080000000));
            v24 = v_select32x4(v_eq32x4(v_sub32x4(v14, v_eq32x4(v13, v13)) & u128(0x200000002, 0x200000002), 0), v22, v22 ^ u128(0x8000000080000000, 0x8000000080000000));
            v25 = v_shuffle32x4(v_shuffle32x4(0, v23 ^ u128(0x8000000080000000, 0x8000000080000000), 4, 1, 2, 3), v24, 0, 4, 1, 5);
            v26 = 0;
            v27 = 0.0f;
            v2 = 0;
            for (;;) {
                v28 = f32_fma(0.038f, (float)v26, 0.05f);
                v29 = as_u32(v28);
                sub_141231190(local_e8, v5, 0.0, insert128(u128(0x8000000080000000, 0x8000000080000000), as_u32(f32_min_x86(v28, 1.0f)), 0, 32), 1);
                *(uint32_u *)&local_e8[4] = *(uint32_u *)&local_e8[4] ^ 0x80000000;
                v30 = *(uint32_u *)local_e8;
                v31 = *(uint32_u *)&local_e8[4];
                v32 = *(uint32_u *)&local_e8[8];
                v33 = v_fmuladd32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), u128(0x3f8000003f800000, 0x0), v_fmuladd32x4(v25, v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(0, v24, 4, 1, 2, 3), v23, 0, 4, 1, 5), v_shuffle32x4(v30, v30, 0, 0, 0, 0))));
                v34 = as_f32((uint32_t)v_shuffle64x2(v33, v33, 1, 2));
                if (f32_lessgreater(v34, 0.0f) && v27 > v34) break;
                if (v26 == 24) {
                    v2 = v29;
                    break;
                }
                v26 = v26 + 1;
                v27 = v34;
                v2 = v29;
            }
        }
        v1 = (struct s_1442e5d50_33 *)local_d0;
    }
    if (v1 != NULL) {
        v35 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
        if (v35 == 1) {
            VCALL(v1, 0)(v1, 1);
        }
    }
    return as_f32(v2);
}

float sub_1442e60a0(struct s_1442e60a0_0 *a1)
{
    uint64_t v1;
    struct s_1442e60a0_33 *v2;
    uint128_t v3, v4;
    float v5, v6, v7, v8, v9, v11, v12, v13;
    uint32_t v10;
    uint64_t local_80;

    v1 = sub_143644890(((void *)(a1->f0x10_64))) + 80;
    sub_1417eafd0(((struct class_14633aab0 *)(*(uint64_u *)v1)), &local_80, 0x70807d6);
    v2 = (struct s_1442e60a0_33 *)local_80;
    if ((uint8_t)sub_140299090(v2) == 0) {
        v3 = 0;
    } else {
        v4 = sub_1401880c0(((struct class_14633aab0 *)(*(uint64_u *)v1)), 0x2b1c0bdb, 1);
        ((uint64_t (*)(FD_ANYARGS))sub_140463880)(v2, v4,   &v3);
        v2 = (struct s_1442e60a0_33 *)local_80;
    }
    v5 = a1->f0x60_f32;
    v6 = a1->f0x6c_f32;
    v7 = *(float_u *)&g_149aa3608;
    v8 = *(float_u *)&g_149aa3610;
    v9 = *(float_u *)&g_149aa360c;
    if (v2 != NULL) {
        v10 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
        if (v10 == 1) {
            VCALL(v2, 0)(v2, 1);
        }
    }
    v11 = v5 * (v9 - v8);
    v12 = (as_f32((uint32_t)v3) - v6) / v7;
    v13 = f32_fma(v11, f32_fma(0.5f, as_f32((uint32_t)as_u128(cosf(v_select32x4(insert128(v3, (uint32_t)-(int32_t)(v12 < -1.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v12) * 3.1415927f), 0, 32))))), 0.5f), v8);
    return v13;
}
