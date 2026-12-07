#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142882050.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/physics/physics_14017eb10.h"
#include "americas/src/sub_story/game/peds/peds_140445590.h"
#include "americas/src/sub_story/game/control/control_140613120.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c89510.h"
#include "americas/src/sub_story/game/frontend/frontend_141029fa0.h"
#include "americas/src/sub_story/game/network/network_1412d8ae0.h"
#include "americas/src/sub_story/game/network/network_1414d9d20.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/peds/peds_14161fd90.h"
#include "americas/src/sub_story/game/network/network_14191d850.h"
#include "americas/src/sub_story/game/network/network_141a448f0.h"
#include "americas/src/sub_story/game/camera/camera_141b8fa10.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd72c0.h"
#include "americas/src/sub_story/game/peds/peds_141d8e6d0.h"
#include "americas/src/sub_story/game/renderer/PlayerCrossSlot.h"
#include "americas/src/sub_story/game/physics/physics_1426738d0.h"
#include "americas/src/sub_story/game/peds/peds_1428412b0.h"
#include "americas/src/sub_story/game/peds/peds_142847340.h"
#include "americas/src/sub_story/game/peds/peds_142847350.h"
#include "americas/src/sub_story/game/peds/peds_142847360.h"
#include "americas/src/sub_story/game/streaming/streaming_142882000.h"
#include "americas/src/sub_story/game/animation/animation_142b808e0.h"
#include "americas/src/sub_story/game/peds/peds_143ccafe0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/physics/physics_144fcd1c0.h"
#include "americas/src/sub_story/game/peds/peds_144fdec90.h"
#include "americas/src/sub_story/game/peds/peds_145168730.h"
#include "americas/src/sub_story/game/audio/audio_1451e6420.h"
#include "americas/src/sub_story/game/scene/scene_1452ae150.h"

struct class_1462fb020 *class_1462fb020::ctor(uint8_t a2, uint8_t a3)
{
    this->vt = ((struct class_1462fb020_vtbl *)((void *)&g_1462fb020));
    this->f0x8_32 = 0;
    this->f0x40_64 = 0;
    this->f0x48_32 = 0;
    this->f0x50_64 = 0;
    this->f0x58_32 = 0;
    this->f0x60_64 = 0;
    this->f0x68_32 = 0;
    this->f0x70_64 = 0;
    this->f0x78_32 = 0;
    this->f0x80_64 = 0;
    this->f0x88_32 = 0;
    this->f0x90_64 = 0;
    this->f0x98_32 = 0;
    this->f0xa0_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 16) = 0;
    this->f0x20_8 = 0;
    this->f0x34_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 36) = 0;
    this->f0xa8_8 = a2;
    this->f0xa9_8 = a3;
    return this;
}

struct class_1462fb020 *class_1462fb020::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 176);
    }
    return this;
}

void class_1462fb020::vf1()
{
    struct s_142882100_32 *v1;
    uint32_t v2, v5, v6, v11;
    struct s_142882100_33 *v3;
    void *v4, *v10, *v13, *v14, *v18, *v20;
    uint128_t v7, v8, v9;
    int32_t v12;
    uint16_t v15, v16;
    uint64_t v17, v19;
    uint128_t local_48;
    uint128_t local_38;

    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_144e52850(v2) == 0) {
        return;
    }
    v3 = (struct s_142882100_33 *)sub_141029fa0(v2);
    if (v3 == NULL) {
        v4 = *(ptr_u *)(sub_144e59150(v2) + 88);
        if (v4 == NULL) {
            return;
        }
        v5 = *(uint32_u *)v4;
        if (v5 == 0) {
            return;
        }
        this->f0x8_32 = v5;
    } else {
        v6 = *(uint32_u *)v3->f0x50_64;
        this->f0x8_32 = v6;
        if (v6 == 0) {
            return;
        }
    }
    local_48 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_48, &local_38);
    *(uint128_t *)(((char *)((void *)this)) + 16) = local_38;
    this->sub_142882480();
    this->f0x20_8 = (uint8_t)sub_1451e64e0(v1->f0x9c_32);
    ((void * (*)(FD_ANYARGS))sub_14062de50)(v1,   &v7);
    this->f0x24_32 = v7;
    ((void (*)(FD_ANYARGS))sub_142b83c40)(v1,   &v8);
    this->f0x28_32 = v8;
    if ((uint8_t)sub_142b80ff0(v1, 10) != 0) {
        ((__regs_t (*)(FD_ANYARGS))sub_142b80e00)(v1, 10,   &v9);
        this->f0x28_f32 = this->f0x28_f32 - as_f32((uint32_t)v9);
    }
    this->f0x2c_32 = *(uint32_u *)&g_14ab1a490;
    this->f0xa0_32 = 0;
    if (*(uint8_t *)&g_1478b2859 == 0) {
        v10 = ((char *)((void *)this)) + 48;
        v11 = 7;
        do {
            v12 = this->f0xa0_32;
            this->f0xa0_32 = v12 + 1;
            v13 = ((char *)(v10)) + ((int64_t)v12 << 4);
            v14 = ((char *)(v13)) + 8;
            v15 = *(uint16_u *)v14;
            if (v15 == 0 || *(uint16_u *)(((char *)(v13)) + 10) == 0) {
                v16 = v15;
            } else {
                v17 = *(uint64_u *)v13;
                if (v17 == 0) {
                    v16 = 1;
                } else {
                    sub_144d9c130(v17);
                    v16 = *(uint16_u *)v14;
                }
            }
            if (v16 != 0) {
                *(uint32_u *)v14 = 0;
                *(uint64_u *)v13 = 0;
            }
            v11 = v11 - 1;
        } while (v11 != 0);
        v18 = (void *)sub_14161fd90();
        if (v18 != NULL) {
            sub_142847350(v18, ((struct s_14001a900_33 *)(v10)));
        }
    }
    v19 = ((uint64_t)(((char *)(sub_144da6540(v1->f0x9c_32))) + 0x2e40));
    v20 = *(ptr_u *)v19;
    if (v20 != NULL) {
        VCALL(v20, 0)(v20, 1);
        *(uint64_u *)v19 = 0;
    }
    return;
}

void class_1462fb020::vf2()
{
    uint8_t v1;
    void *v2, *v6;
    struct s_1428822c0_32 *v3;
    uint64_t v4, v5, v9, v10;
    struct s_1428822c0_33 *v7;
    uint32_t v8;
    struct s_1428822c0_36 *v11;
    struct s_143ccafe0_0 *v12;
    struct s_1428822c0_37 *v13;
    uint32_t local_4c;
    uint8_t local_48[16];
    uint128_t local_38;
    uint128_t local_28;

    v1 = this->f0xa8_8;
    if (v1 == 0) {
        v2 = *(ptr_u *)&g_14ab56e38;
        if (v2 != NULL) {
            local_38 = *(uint128_t *)(((char *)(v2)) + 112);
            sub_144dc3790(&local_38, local_48);
            *(uint128_t *)(((char *)((void *)this)) + 16) = *(uint128_t *)local_48;
        }
    }
    this->sub_142882480();
    v3 = ((struct class_1462e6510 *)(*(ptr_u *)&g_14ab56e38));
    local_4c = 0x3fffff;
    if (v3 == NULL) {
        v4 = *(uint64_u *)(*(uint64_u *)&g_14abbeef0 + 32) + 912;
        sub_1426738d0(((struct s_1401a1ca0_37 *)(((char *)((void *)this)) + 16)), *(uint64_u *)v4, __noarg);
        v5 = *(uint64_u *)v4;
    } else {
        v6 = ((char *)((void *)this)) + 16;
        if ((((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)v6 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x47c3500047c35000, 0x47c3500047c35000))) & 7) != 0) | (v1 ^ 1)) == 0) {
            local_28 = *(uint128_t *)v6;
            ((struct class_1462e6510 *)((struct class_1462e6510 *)v3))->vf47(&local_28, (__clobbered_r8 & 0xffffffffffffff00) | 1, 1, 1);
        }
        v7 = (struct s_1428822c0_33 *)v3->f0x20_64;
        if (v7 == NULL) {
            v5 = 0;
        } else {
            v5 = v7->f0x60_64;
        }
    }
    sub_1400bf810(v5, &local_4c, 0);
    v8 = this->f0x8_32;
    if (v8 != 0) {
        v9 = ((uint64_t)(sub_144fcd1c0(v8)));
        if (v9 != 0 && *(uint32_u *)v9 != 0) {
            if ((uint8_t)sub_140c89690(((struct s_140006bb0_0 *)(*(uint64_u *)&g_14aae3b70)), v8) != 0) {
                sub_141b90db0(local_48, v8);
                v10 = *(uint64_u *)local_48;
                if (v10 != 0) {
                    sub_1400bf810(v10, &local_4c, 0);
                }
            }
        }
    }
    v11 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v11 == NULL) {
        return;
    }
    v12 = (struct s_143ccafe0_0 *)sub_144da6540(v11->f0x9c_32);
    if (v12 == NULL) {
        return;
    }
    v13 = (struct s_1428822c0_37 *)sub_145168730(this->f0x8_32);
    if (v13 != NULL) {
        if ((uint64_t)v11 == ((uint64_t)(sub_144fdec90(((struct s_14012eab0_0 *)(v13->f0x38_64)))))) {
            sub_1428825a0(this, __noarg, __noarg);
            return;
        }
    }
    if (this->f0xa9_8 == 0) {
        sub_143ccafe0(v12, this);
    }
    return;
}

struct class_14659e650 *class_1462fb020__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146935f60));
}

void class_1462fb020::sub_142882480()
{
    void *v1;
    uint128_t v2, v3;
    uint64_t local_50;
    uint8_t local_48[32];

    v1 = ((char *)((void *)this)) + 16;
    v2 = *(uint128_t *)v1;
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x47c3500047c35000, 0x47c3500047c35000))) & 7) == 0) {
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v2, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v2, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) != 0) {
            return;
        }
    }
    *(ptr_u *)local_48 = &local_50;
    *(ptr_u *)&local_48[8] = (void *)sub_142882780;
    local_50 = (uint64_t)this;
    *(ptr_u *)&local_48[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_48[24] = (void *)sub_140004380;
    sub_141d8e6d0(((struct s_140007b80_0 *)(local_48)));
    v3 = *(uint128_t *)v1;
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v3 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x47c3500047c35000, 0x47c3500047c35000))) & 7) == 0) {
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v3, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v3, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) != 0) {
            return;
        }
    }
    *(uint64_u *)v1 = 0x40cd1eb8c1735c29;
    *(uint64_u *)(((char *)(v1)) + 8) = 0xc1735c29404147ae;
    return;
}

void sub_1428825a0(struct s_1428825a0_0 *a1, uint64_t a2, uint64_t a3)
{
    struct s_1428825a0_32 *v1;
    uint32_t v2, v3, v6;
    void *v4, *v5;
    float v7;
    uint128_t v8, v9, v10;
    uint8_t v11;
    struct s_141bd72c0_0 *v12;
    uint128_t local_38;

    if (a1 == NULL) {
        return;
    }
    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_144e52850(v2) == 0) {
        return;
    }
    if (a1->f0xa8_8 != 1) {
        v3 = v2;
    } else {
        v4 = ((char *)((void *)a1)) + 16;
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)v4 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x47c3500047c35000, 0x47c3500047c35000))) & 7) != 0) {
            v3 = v2;
        } else {
            local_38 = *(uint128_t *)v4;
            ((struct class_1462e6510 *)((struct class_1462e6510 *)v1))->vf47(&local_38, (a3 & 0xffffffffffffff00) | 1, 1, 1);
            v3 = v1->f0x9c_32;
        }
    }
    v5 = *(ptr_u *)(sub_144e59150(v3) + 88);
    if (v5 == NULL) {
        return;
    }
    v6 = *(uint32_u *)v5;
    if (v6 == 0 || a1->f0x8_32 != v6) {
        return;
    }
    if (a1->f0x20_8 == 1) {
        v7 = a1->f0x28_f32;
        if ((uint8_t)sub_142b80ff0(v1, 10) == 0) {
            v8 = (uint128_t)as_u32(v7);
        } else {
            ((__regs_t (*)(FD_ANYARGS))sub_142b80e00)(v1, 10,   &v9);
            v8 = insert128(v9, as_u32(as_f32((uint32_t)v9) + v7), 0, 32);
        }
        sub_141a448f0(v1, v8);
        sub_14191d9b0(v1, a1->f0x24_32, 0);
        ((void * (*)(FD_ANYARGS))sub_14062de50)(v1,   &v10);
        if (5.0f > as_f32((uint32_t)v10)) {
            sub_14191d9b0(v1, 5.0f, 0);
        }
    }
    v11 = *(uint8_t *)&g_1478b285a;
    *(uint32_u *)&g_14ab1a490 = a1->f0x2c_32;
    if (v11 != 0) {
        return;
    }
    v12 = (struct s_141bd72c0_0 *)sub_14161fd90();
    if (v12 == NULL) {
        return;
    }
    if (a1->f0xa9_8 != 1) {
        sub_142844d60(v12);
    } else {
        sub_142847340(v12, 0);
        sub_142847340(v12, 1);
        sub_142847340(v12, 2);
        sub_142847340(v12, 3);
        sub_142847340(v12, 4);
        sub_142847340(v12, 6);
    }
    sub_142847360(v12, ((struct s_14001a900_33 *)(((char *)((void *)a1)) + 48))); return;
}

int8_t sub_142882780(void *a1, struct s_142882780_1 *a2)
{
    void *v1, *v4;
    struct s_142882780_32 *v2;
    uint8_t v3;

    v1 = *(ptr_u *)a1;
    v2 = (struct s_142882780_32 *)sub_1414d9d20(a2->f0x20_32);
    if (v2 == NULL || v2->f0x58_16 == 0) {
        v3 = 0;
    } else {
        v4 = (void *)v2->f0x50_64;
        *(uint128_t *)(((char *)(v1)) + 16) = *(uint128_t *)(((char *)(v4)) + 16);
        v3 = 1;
    }
    return v3;
}

void class_1462fb020::dtor()
{
    uint64_t v1, v2, v3, v4, v5, v6, v7;

    this->vt = ((struct class_1462fb020_vtbl *)((void *)&g_1462fb020));
    if (this->f0x9a_16 != 0) {
        v1 = this->f0x90_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (this->f0x8a_16 != 0) {
        v2 = this->f0x80_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (this->f0x7a_16 != 0) {
        v3 = this->f0x70_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    if (this->f0x6a_16 != 0) {
        v4 = this->f0x60_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    if (this->f0x5a_16 != 0) {
        v5 = this->f0x50_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    if (this->f0x4a_16 != 0) {
        v6 = this->f0x40_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    if (this->f0x3a_16 != 0) {
        v7 = this->f0x30_64;
        if (v7 != 0) {
            sub_144d9c130(v7); return;
        }
    }
    return;
}
