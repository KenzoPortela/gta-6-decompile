#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144c3d750.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/peds/peds_140264850.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/scene/scene_14053a0b0.h"
#include "americas/src/sub_story/game/audio/audio_140633340.h"
#include "americas/src/sub_story/game/audio/audio_140c92be0.h"
#include "americas/src/sub_story/game/renderer/renderer_1428fdae0.h"
#include "americas/src/sub_story/game/peds/peds_142da2470.h"
#include "americas/src/sub_story/game/physics/physics_1448bd2e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

uint64_t sub_144c3d750(uint64_t a1)
{
    return ((uint64_t)(((struct class_146709b90 *)((struct class_146709b90 *)sub_144f97130(200)))->ctor(a1)));
}

struct class_146709b90 *sub_144c3d780(uint64_t a1, void *a2)
{
    struct class_146709b90 *v1;

    v1 = ((struct class_146709b90 *)(*(ptr_u *)a2));
    ((struct class_146709b90 *)(v1))->ctor(a1);
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 208;
    return v1;
}

struct class_146709b90 *class_146709b90::ctor(uint64_t a2)
{
    ((struct class_1463cd890 *)((struct class_1463cd890 *)this))->ctor(((void *)(a2)));
    this->vt = ((struct class_146709b90_vtbl *)((void *)&g_146709b90));
    this->f0xa0_64 = 0;
    this->f0xa8_8 = this->f0xa8_8 & 0xfc;
    this->f0x98_64 = (uint64_t)&g_14670be20;
    this->f0xb0_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 184) = 0;
    return this;
}

struct class_146709b90 *class_146709b90::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 200);
    }
    return this;
}

void class_146709b90::vf5()
{
    uint64_t v1;

    if (__builtin_expect(!!(this->f0x8_64 == 0), 0)) {
        v1 = ((uint64_t)(sub_140264850(((struct s_14005bce0_43 *)(*(uint64_u *)&g_146dd8a90)))));
        this->vt->vf1(this, v1, 1); return;
    }
    return;
}

void class_146709b90::vf7()
{
    this->f0x91_8 = this->f0x91_8 | 0x80;
    return;
}

void class_146709b90::vf41(struct s_14012e780_1 *a2, uint32_t a3)
{
    struct s_144c3d890_32 *v1;
    uint128_t v2, v4, v17, v18, v19;
    uint32_t v3, v6, v9, v10, v11, v12, v15, v16;
    struct s_144c3d890_33 *v5;
    uint64_t v7;
    struct s_144c3d890_34 *v8;
    void *v13, *v14;
    uint128_t local_c8;
    uint64_t local_b0;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[64];

    if (a3 != 6) {
        return;
    }
    if ((*(uint8_t *)&g_14ab5cdb1 & 1) == 0 || (a2->f0x50_8 == 1 && (this->f0x89_8 & 4) == 0)) {
        return;
    }
    v1 = (struct s_144c3d890_32 *)this->f0x8_64;
    v2 = *(uint128_t *)(((char *)((void *)v1)) + 64);
    v3 = v1->f0x58_32;
    if (v3 == 0) {
        v4 = v2;
    } else {
        sub_140240750(((struct class_1463cd830 *)(a2)), &local_b0, v3, 1, 0);
        v5 = (struct s_144c3d890_33 *)local_b0;
        if (v5 == NULL) {
            v4 = v2;
        } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 17))(v5)   == 0) {
            v4 = v2;
        } else {
            v6 = v5->f0x110_32;
            v7 = (uint64_t)v6 & 0x1ffff;
            if (v7 == 0x1ffff) {
                v4 = v2;
            } else {
                v8 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
                if (v8 == NULL) {
                    v4 = v2;
                } else {
                    v9 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
                    v10 = (v9 >> 17) & 0x3ff;
                    if (v10 != v6 >> 22) {
                        v4 = v2;
                    } else {
                        v11 = v8->f0x30_32;
                        v12 = v9 & v11;
                        if (v12 != v11) {
                            v4 = v2;
                        } else {
                            v13 = (void *)v8->f0x0_64;
                            if (v13 == NULL) {
                                v4 = v2;
                            } else {
                                v14 = ((char *)(v13)) + (uint32_t)v7 * v8->f0x8_32;
                                local_a8 = *(uint128_t *)(((char *)(v14)) + 112);
                                sub_144dc3790(&local_a8, &local_c8);
                                v15 = *(uint32_u *)(this->f0x8_64 + 96);
                                if (v15 != 0) {
                                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v14, 81))(v14, &local_c8, v12, v10)   != 0) {
                                        sub_14006e840(((struct class_146699e40 *)(VCALL(v14, 21)(v14))), ((struct s_14002cac0_1 *)(local_78)), v15);
                                        if (*(uint8_t *)local_78 != 0) {
                                            v16 = *(uint32_u *)&local_78[4];
                                            if (v16 != -1) {
                                                *(uint64_u *)local_78 = 0x3f800000;
                                                *(uint64_u *)&local_78[8] = 0;
                                                *(uint64_u *)&local_78[24] = 0;
                                                *(uint64_u *)&local_78[16] = 0x3f80000000000000;
                                                *(uint64_u *)&local_78[32] = 0;
                                                *(uint64_u *)&local_78[40] = 0x3f800000;
                                                *(uint128_t *)&local_78[48] = 0;
                                                VCALL(v14, 28)(v14, v16, local_78);
                                                v17 = *(uint128_t *)&local_78[48];
                                                v18 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v17, v17, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                                local_c8 = v_fmuladd32x4(v_shuffle64x2(v18, v18, 1, 3), 0x4200000042000000, v17);
                                            }
                                        }
                                    }
                                }
                                sub_140082ad0(local_78, &local_c8);
                                *(uint64_u *)local_78 = v_fmuladd32x4((uint128_t)*(uint64_u *)local_78, u128(0x4000000040000000, 0x4000000040000000), u128(0xbf800000bf800000, 0xbf800000bf800000));
                                sub_144c3db20(((struct s_140196350_32 *)(local_78)));
                                v19 = *(uint64_u *)local_78;
                                v4 = v_shuffle32x4(v19, v19, 0, 1, 4, 4);
                            }
                        }
                    }
                }
            }
        }
    }
    local_88 = v_fmul32x4(v_shuffle32x4(v2, v2, 2, 3, 7, 7), u128(0x3f0000003f000000, 0x3f0000003f000000));
    local_98 = v4;
    sub_1428fdae0(&local_98, &local_88);
    return;
}

uint64_t class_146709b90::vf44()
{
    this->f0x80_8 = this->f0x80_8 | 0x10;
    return sub_140c92be0(((struct class_146707380 *)(this)), 0);
}

int8_t sub_144c3db20(struct s_144c3db20_0 *a1)
{
    int64_t v1;
    uint128_t v2, v5;
    uint8_t v3, v4;

    v1 = a1->f0x0_64;
    v2 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), (uint128_t)v1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v3 = movemask64x2(v_shuffle32x4(v2, v2, 0, 0, 5, 5));
    v4 = v3 >> 1;
    if (((v3 | v4) & 1) == 0) {
        return v4;
    }
    if ((v3 & 1) != 0) {
        a1->f0x0_32 = v_select32x4(insert128((uint128_t)v1, (uint32_t)-(int32_t)(as_f32((uint32_t)v1) < -1.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v1))), 0, 32));
    }
    if (v4 != 0) {
        v5 = v_shuffle32x4((uint128_t)v1, (uint128_t)v1, 1, 1, 3, 3);
        a1->f0x4_32 = v_select32x4(insert128(v5, (uint32_t)-(int32_t)(as_f32((uint32_t)v5) < -1.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v5))), 0, 32));
    }
    return v4;
}

void class_146709b90::dtor()
{
    this->vt = ((struct class_146709b90_vtbl *)((void *)&g_146709b90));
    sub_140487090(((struct class_14671af50 *)(((char *)((void *)this)) + 152)));
    ((struct class_1463cd890 *)((struct class_1463cd890 *)this))->dtor(); return;
}
