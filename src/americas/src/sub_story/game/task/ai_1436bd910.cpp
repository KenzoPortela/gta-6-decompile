#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436bd910.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_1400177a0.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_1400601e0.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/task/ai_1400708d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/task/ai_140132370.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/peds/peds_14025cec0.h"
#include "americas/src/sub_story/game/peds/peds_14025cf90.h"
#include "americas/src/sub_story/game/peds/peds_14025cfb0.h"
#include "americas/src/sub_story/game/network/network_14025cfe0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5170.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/audio/audio_140321c30.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/audio/audio_140450730.h"
#include "americas/src/sub_story/game/audio/audio_140450900.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405deea0.h"
#include "americas/src/sub_story/game/task/ai_1405e2810.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/renderer/renderer_140661230.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/task/ai_14092e9a0.h"
#include "americas/src/sub_story/game/system/system_140ac0700.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/task/ai_140d8a760.h"
#include "americas/src/sub_story/game/stats/stats_140d8a770.h"
#include "americas/src/sub_story/game/frontend/frontend_140db67a0.h"
#include "americas/src/sub_story/game/scene/scene_140f271a0.h"
#include "americas/src/sub_story/game/control/control_1410365d0.h"
#include "americas/src/sub_story/game/task/ai_1412f63a0.h"
#include "americas/src/sub_story/game/task/ai_1412f64e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e8710.h"
#include "americas/src/sub_story/game/renderer/renderer_1413eafb0.h"
#include "americas/src/sub_story/game/task/ai_141743130.h"
#include "americas/src/sub_story/game/task/ai_14178ea20.h"
#include "americas/src/sub_story/game/renderer/renderer_1417ad2b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1417c9360.h"
#include "americas/src/sub_story/game/control/control_1417f70e0.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/camera/camera_141a289f0.h"
#include "americas/src/sub_story/game/task/ai_142239eb0.h"
#include "americas/src/sub_story/game/task/ai_14223c1b0.h"
#include "americas/src/sub_story/game/task/ai_14223c3b0.h"
#include "americas/src/sub_story/game/task/ai_1422adaa0.h"
#include "americas/src/sub_story/game/task/ai_1422b3a60.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e02c0.h"
#include "americas/src/sub_story/game/scene/scene_1423228d0.h"
#include "americas/src/sub_story/game/task/ai_142706cd0.h"
#include "americas/src/sub_story/game/task/ai_142707070.h"
#include "americas/src/sub_story/game/task/ai_142707340.h"
#include "americas/src/sub_story/game/task/ai_142822c90.h"
#include "americas/src/sub_story/game/renderer/renderer_142822e70.h"
#include "americas/src/sub_story/game/renderer/renderer_14286d910.h"
#include "americas/src/sub_story/game/task/ai_14286df80.h"
#include "americas/src/sub_story/game/control/control_142a24270.h"
#include "americas/src/sub_story/game/streaming/streaming_142a72aa0.h"
#include "americas/src/sub_story/game/script/script_142f65de0.h"
#include "americas/src/sub_story/game/task/ai_143694100.h"
#include "americas/src/sub_story/game/task/ai_143694240.h"
#include "americas/src/sub_story/game/task/ai_1436bd690.h"
#include "americas/src/sub_story/game/audio/audio_1443d5910.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/task/ai_145072460.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/network/network_145118560.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/renderer/renderer_145338810.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/audio/audio_14546afb0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145867430.h"
#include "americas/src/sub_story/game/task/ai_145a6d770.h"
#include "americas/src/sub_story/game/peds/peds_14042cc40.h"

struct class_14649f920 *class_14649f920::ctor(struct s_1400beae0_2 *a2, struct s_1404e9720_34 *a3)
{
    this->ctor_2(0x7741f176, a2, a3);
    this->vt = ((struct class_14649f920_vtbl *)((void *)&g_14649f920));
    return this;
}

struct class_14649f920 *class_14649f920::ctor_2(uint32_t a2, struct s_1400beae0_2 *a3, struct s_1404e9720_34 *a4)
{
    ((struct class_14649ee40 *)((struct class_14649ee40 *)this))->ctor(a2, a3, a4);
    this->vt = ((struct class_14649f920_vtbl *)((void *)&g_14649f920));
    return this;
}

struct class_14649f920 *class_14649f920::deleting_dtor(uint32_t a2)
{
    struct s_1436bd960_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    ((struct class_14649ee40 *)((struct class_14649ee40 *)this))->dtor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9b3f48));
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

uint64_t class_14649f920::vf46(struct s_1436bf060_1 *a2)
{
    return ((struct class_14649ee40 *)((struct class_14649ee40 *)this))->vf46(a2);
}

void class_14649ee40::vf47()
{
    this->f0xa7b_8 = 0;
    return;
}

int32_t class_14649f920::vf50(struct s_1436bda50_1 *a2)
{
    uint64_t v1;
    uint32_t v2;
    struct s_1436bda50_33 *v3;
    struct s_1436bda50_34 *v4;
    struct s_1436bda50_35 *v5;

    v1 = ((struct class_14649ee40 *)((struct class_14649ee40 *)this))->vf50(a2);
    if ((uint32_t)v1 != 1) {
        return v1;
    }
    v2 = *(uint32_u *)(a2->f0x0_64 + 156);
    v3 = (struct s_1436bda50_33 *)sub_1436bd810(v2);
    if (v3 == NULL || (v3->f0x10_8 & 4) == 0) {
        v4 = (struct s_1436bda50_34 *)sub_144d9f7c0(v2);
        if (v4 != NULL) {
            v5 = (struct s_1436bda50_35 *)v4->f0x1e68_64;
            if (v5 != NULL) {
                if (v5->f0x10_8 != 0) {
                    return 384;
                }
            }
        }
        sub_142826970(((struct class_146625d80 *)(((char *)((void *)this)) + 2496)));
        v1 = 33;
    } else {
        ((struct class_14649ee40 *)(this))->sub_1436bec30();
        v1 = 180;
    }
    return v1;
}

int32_t class_14649ee40::vf51()
{
    uint8_t v1;

    if ((uint8_t)sub_140005970(((uint64_t)this & 0xffffffffffffff00) | this->f0xa7a_8) != 0) {
        v1 = this->f0x984_8;
        this->f0x984_8 = v1 | 8;
        if ((v1 & 0x10) == 0) {
            return 76;
        }
    }
    return 1;
}

int32_t class_14649f920::vf56(struct s_1436be980_1 *a2)
{
    uint64_t v1;

    v1 = ((struct class_14649ee40 *)((struct class_14649ee40 *)this))->vf56(a2);
    if ((uint32_t)v1 == 1) {
        if ((uint8_t)sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | this->f0xa7a_8) != 0) {
            v1 = 1;
        } else {
            sub_142826970(((struct class_146625d80 *)(((char *)((void *)this)) + 2496)));
            v1 = 33;
        }
    }
    return v1;
}

uint64_t class_14649ee40__vf59(void)
{
    return sub_1436be940();
}

uint64_t class_14649f920::vf63(struct s_140001440_32 *a2)
{
    uint64_t v1;

    v1 = this->vt->vf69(this);
    if ((uint8_t)v1 == 0) {
        return sub_1436be590(this, a2);
    }
    return v1;
}

uint64_t class_14649f920::vf68(struct s_140001440_32 *a2)
{
    uint64_t v1;

    v1 = this->vt->vf69(this);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    return sub_1436be590(this, a2);
}

void class_14649f920::vf71(struct s_1401af510_1 *a2, struct s_1436bdbf0_2 *a3)
{
    uint64_t v1;
    uint8_t local_b8[18];
    uint8_t local_98[76];
    uint8_t local_48[34];

    ((struct class_14649ee40 *)((struct class_14649ee40 *)this))->vf71(a2, ((struct s_1436be500_2 *)(a3)));
    a2->f0xaf_8 = 1;
    *(ptr_u *)local_b8 = (void *)&g_146625d80;
    *(uint16_u *)&local_b8[16] = 0;
    sub_145071840(((struct s_1400ff690_0 *)(local_98)));
    *(uint64_u *)&local_98[64] = 0;
    *(uint32_u *)&local_98[72] = 0;
    if ((uint8_t)sub_14092ea20(((struct class_146625d80 *)(((char *)((void *)this)) + 2496))) != 0) {
        sub_1436be2d0(((struct class_14649ee40 *)(this)), ((struct s_140001440_32 *)(a3->f0x0_64)), ((struct s_142826f00_34 *)(local_b8)));
    }
    v1 = *(uint64_u *)&g_14ab56e38;
    *(uint8_t *)&local_48[24] = 255;
    *(uint32_u *)&local_48[28] = 0;
    *(uint8_t *)local_48 = 0;
    *(ptr_u *)&local_48[8] = local_b8;
    *(uint64_u *)&local_48[16] = v1;
    *(uint16_u *)&local_48[32] = 0;
    sub_14286d910(((struct s_14286d910_0 *)(local_48)), ((char *)((void *)a2)) + 120, ((char *)((void *)a2)) + 184);
    return;
}

int32_t class_14649f920::vf74()
{
    sub_142826970(((struct class_146625d80 *)(((char *)((void *)this)) + 2496)));
    return 33;
}

uint64_t class_14649ee40::vf84(struct s_140001440_32 *a2)
{
    uint8_t v1;
    uint64_t v2, v3, v7;
    uint32_t v4, v6;
    struct s_1436bdce0_32 *v5;
    struct s_14014da20_0 *v8;
    struct s_1436bdce0_33 *v9;

    v1 = this->f0x984_8;
    v2 = ((uint64_t)this & 0xffffffffffffff00) | this->f0xa7a_8;
    this->f0x984_8 = v1 & 0xef;
    v3 = sub_140005970(v2);
    if ((((v1 & 8) >> 3) & (uint8_t)v3) != 1) {
        return v3;
    }
    this->f0x984_8 = v1 | 0x10;
    v4 = a2->f0x9c_32;
    v3 = sub_144e238f0(v4);
    if ((uint8_t)v3 == 0) {
        return v3;
    }
    v3 = ((uint64_t)(sub_1436be020(v4)));
    if (v3 == 0) {
        return v3;
    }
    v5 = (struct s_1436bdce0_32 *)sub_144da6540(v4);
    if (__builtin_expect(!!(v5 == NULL), 0)) {
        v6 = v4;
        v7 = 0;
    } else {
        v8 = (struct s_14014da20_0 *)v5->f0x10e8_64;
        if (v8 == NULL) {
            v6 = v4;
            v7 = 0;
        } else {
            v7 = ((uint64_t)(sub_14014da20(v8, 0, 0, 0)));
            v6 = a2->f0x9c_32;
        }
    }
    v9 = (struct s_1436bdce0_33 *)sub_144da6540(v6);
    v3 = sub_14223a040(((struct s_141e3cdd0_0 *)(v9->f0x1098_64)), this->f0x24_32, 83, ((char *)((void *)this)) + 2432, v3, v7);
    return v3;
}

int8_t sub_1436bddc0(uint64_t a1, uint32_t a2)
{
    return (a2 != 0xd7eed789) & (a2 != 0xe465ce34);
}

void *class_14649f920__vf163(uint64_t a1, void *a2)
{
    sub_1436be010(a2);
    return a2;
}

int8_t class_14649f920::vf169(uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint8_t v1;

    v1 = (uint8_t)sub_1413e9260(((struct class_146625d80 *)(((char *)((void *)this)) + 2496)), 1, 0, (a4 & 0xffffffffffffff00) | 1) ^ 1;
    return v1;
}

uint64_t class_14649ee40::vf172()
{
    void *v1, *v12, *v13;
    struct s_1436bde20_32 *v2;
    uint32_t v3, v6;
    struct s_1436bde20_35 *v4;
    uint64_t v5, v8, v11;
    struct s_140c1bb10_0 *v7, *v10;
    struct s_1417f70e0_0 *v9;
    struct s_145224ba0_1 *v14;
    uint128_t local_48;
    uint128_t local_38;

    sub_144ec8b40();
    v1 = (void *)sub_140c1a840();
    v2 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        return (uint64_t)v2;
    }
    v2 = (struct s_1436bde20_32 *)sub_144da6540(v2->f0x9c_32);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v2 = ((struct s_140001440_32 *)(*(ptr_u *)(((char *)((void *)v2)) + 4296)));
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = *(uint32_u *)(((char *)((void *)v2)) + 6208);
    if (this->f0xa70_32 != v3) {
        this->f0xa7b_8 = 1;
    }
    v4 = ((struct s_140450750_33 *)(*(ptr_u *)&g_14a02d008));
    v5 = sub_140450900(((struct s_140005030_32 *)(v4->f0x8_64)), v4->f0x10_16, 0xa69693e6);
    v6 = this->f0xa7c_32;
    if ((uint8_t)v5 == 0) {
        if (v6 != 0) {
            v7 = (struct s_140c1bb10_0 *)((void * (*)(FD_ANYARGS))sub_140c1a850)(v1, v6, 230);
            if (v7 != NULL) {
                sub_1417f70e0(v7, 0xe1e84df8);
                this->f0xa7c_32 = 0;
                v8 = 0;
                sub_142a72d80(v7, v8);
            }
        }
    } else if (v6 != v3) {
        v9 = (struct s_1417f70e0_0 *)((void * (*)(FD_ANYARGS))sub_140c1a850)(v1, v6, 230);
        if (v9 != NULL) {
            sub_1417f70e0(v9, 0xe1e84df8);
            sub_142a72d80(v9, 0);
            this->f0xa7c_32 = 0;
        }
        v10 = (struct s_140c1bb10_0 *)sub_140c1a850(v1, v3);
        if (v10 != NULL) {
            sub_140c1bb10(v10, 0xe1e84df8);
            this->f0xa7c_32 = v3;
            v11 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
            sub_142a72d80(v10, v11);
        }
    }
    this->f0xa70_32 = v3;
    v12 = ((char *)((void *)this)) + 2608;
    sub_145118560(((struct s_1401013c0_1 *)(v12)));
    v2 = (struct s_1436bde20_32 *)sub_1436bdfd0(this);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v13 = *(ptr_u *)(((char *)((void *)v2)) + 176);
    v14 = (struct s_145224ba0_1 *)VCALL(v13, 23)(v13);
    if (v14 != NULL) {
        return sub_145224ba0(((struct s_1401013c0_1 *)(v12)), v14, 0);
    }
    local_48 = 0;
    v2 = (struct s_1436bde20_32 *)VCALL(v13, 5)(v13, &local_48);
    if ((uint8_t)(uint64_t)v2 != 0) {
        local_38 = local_48;
        v2 = (struct s_1436bde20_32 *)sub_145338810(((struct s_1401013c0_1 *)(v12)), &local_38);
    }
    return (uint64_t)v2;
}

uint64_t sub_1436bdfd0(struct class_14649ee40 *a1)
{
    void *v1;

    if (a1->f0xa70_32 == 0) {
        return 0;
    }
    sub_144ec8b40();
    v1 = (void *)sub_140c1a840();
    return ((uint64_t)(sub_140c1a850(v1, a1->f0xa70_32)));
}

void sub_1436be010(void *a1)
{
    *(uint32_u *)a1 = 0x188b8279;
    return;
}

void *sub_1436be020(uint32_t a1)
{
    struct s_1436be020_32 *v1;
    uint32_t v2, v4, v5;
    struct s_1436be020_33 *v3;

    v1 = (struct s_1436be020_32 *)sub_145226dc0(a1);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = v1->f0x660_32;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v4 = v2 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) == 0 && (v5 & 0x7fe0000) == (v2 & 0xfffe0000)) {
            return (void *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    return NULL;
}

int32_t class_14649ee40::vf74(struct s_1436be080_1 *a2)
{
    uint64_t v1, v5, v8, v9, v13;
    uint32_t v2, v3, v16;
    struct s_1436be080_32 *v4;
    uint8_t v6;
    struct s_1436be080_33 *v7;
    struct s_14546afb0_0 *v10;
    struct s_1436be080_34 *v11;
    void *v12;
    struct s_1413e9d10_0 *v14;
    struct s_1436be080_36 *v15;
    uint32_t local_ac;
    uint8_t local_a8[16];
    uint8_t local_98[18];
    uint8_t local_78[76];

    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf168)(this)   != 0) {
        v1 = __clobbered_rcx;
    } else {
        v2 = (uint32_t)sub_144dc06d0(this->f0xa74_32, *(uint32_u *)&g_14a943768);
        if (v2 < 300) {
            return 390;
        }
        v1 = v2;
    }
    v3 = this->f0xa70_32;
    if (v3 != 0) {
        v4 = ((struct s_14056fec0_46 *)(*(ptr_u *)&g_149aa53b0));
        v5 = sub_142a25040(((void *)(v4->f0x30_64)), v4->f0x38_32, v3);
        if ((uint8_t)v5 != 0) {
            return 935;
        }
        v1 = (uint32_t)v5;
    }
    if (__builtin_expect(!!(this->f0x990_64 != 0), 1)) {
        if ((uint8_t)sub_140005970((v1 & 0xffffffffffffff00) | this->f0xa7a_8) != 0) {
            v6 = this->f0x984_8;
            if ((v6 & 1) == 0) {
                if ((a2->f0x72_8 & 2) == 0) {
                    return 85;
                }
            }
            if ((v6 & 2) == 0) {
                if ((a2->f0x71_8 & 2) == 0) {
                    return 84;
                }
            }
        }
        v7 = (struct s_1436be080_33 *)a2->f0x18_64;
        v8 = ((uint64_t)(sub_1412f64e0(v7->f0xd8_32, ((void *)(v7->f0xe0_64)), 83)));
        v9 = ((uint64_t)(sub_1412f63a0(v7->f0xc8_32, ((void *)(v7->f0xd0_64)), 83)));
        if (v8 == 0) {
            if (v9 == 0) goto L_b19;
            v10 = ((struct s_1403222f0_0 *)(*(ptr_u *)v9));
        } else {
            if (v9 == 0) {
                return 96;
            }
            v10 = ((struct s_1403222f0_0 *)(*(ptr_u *)v9));
            if (sub_14546afb0(v10) == 0) {
                return 96;
            }
        }
        v11 = (struct s_1436be080_34 *)sub_14546afb0(v10);
        if (v11 != NULL) {
            if (v11->f0x1a8_64 != 0) {
                v12 = *(ptr_u *)(((char *)(sub_14546afb0(v10))) + 424);
                v13 = ((uint64_t)(sub_14546afb0(v10)));
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v12, 5))(v12, v13)   == 0) {
                    return 97;
                }
            }
        }
    }
L_b19:
    if ((uint8_t)sub_14092ea20(((struct class_146625d80 *)(((char *)((void *)this)) + 2496))) == 0) {
        return 1;
    }
    v14 = (struct s_1413e9d10_0 *)sub_140661230();
    if (v14 == NULL) {
        return 1;
    }
    *(ptr_u *)local_98 = (void *)&g_146625d80;
    *(uint16_u *)&local_98[16] = 0;
    sub_145071840(((struct s_1400ff690_0 *)(local_78)));
    *(uint64_u *)&local_78[64] = 0;
    *(uint32_u *)&local_78[72] = 0;
    sub_1436be2d0(this, ((struct s_140001440_32 *)(a2->f0x0_64)), ((struct s_142826f00_34 *)(local_98)));
    sub_1413e9d10(v14, &local_ac, ((struct class_146625d80 *)(local_98)));
    v15 = (struct s_1436be080_36 *)sub_1413e9020(local_ac);
    if (v15 != NULL) {
        if (v15->f0x33_8 != 0) {
            v16 = 597;
            return v16;
        }
    }
    sub_142822c90(((struct class_146625d80 *)(local_98)), local_a8);
    if ((uint8_t)sub_1422b3a60(local_a8, 0) != 0) {
        v16 = 168;
        return v16;
    }
    return 1;
}

void sub_1436be2d0(struct class_14649ee40 *a1, struct s_1436be2d0_1 *a2, struct s_1436be2d0_2 *a3)
{
    void *v1, *v2, *v9;
    struct s_1413e9630_0 *v3;
    uint32_t v4, v7, v8;
    uint64_t v5, v12, v13, v14, v15;
    struct s_1436be2d0_32 *v6;
    struct s_1436be2d0_33 *v10, *v11;
    uint8_t local_f8[18];
    uint8_t local_d8[24];
    uint8_t local_c0[52];
    uint8_t local_88[21];
    uint8_t local_70[32];

    v1 = ((char *)((void *)a3)) + 56;
    a3->f0x10_16 = a1->f0x9d0_16;
    v2 = ((char *)((void *)a3)) + 32;
    *(uint128_t *)v2 = *(uint128_t *)(((char *)((void *)a1)) + 2528);
    a3->f0x2d_64 = a1->f0x9ed_64;
    sub_1453c60b0(((struct s_1400028d0_0 *)(v1)), ((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 2552)));
    a3->f0x50_64 = a1->f0xa10_64;
    a3->f0x68_32 = a1->f0xa28_32;
    a3->f0x60_64 = a1->f0xa20_64;
    v3 = (struct s_1413e9630_0 *)sub_1436bd810(a2->f0x9c_32);
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        return;
    }
    if ((uint8_t)sub_1413e9630(v3, ((struct class_146625d80 *)(((char *)((void *)a1)) + 2496))) != 0) {
        return;
    }
    v4 = a1->f0xa08_32;
    v5 = (uint64_t)v4 & 0x1ffff;
    if (v5 == 0x1ffff) {
        return;
    }
    v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
    if (v6 == NULL) {
        return;
    }
    v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
    if (((v7 >> 17) & 0x3ff) != v4 >> 22) {
        return;
    }
    v8 = v6->f0x30_32;
    if ((v7 & v8) != v8) {
        return;
    }
    v9 = (void *)v6->f0x0_64;
    if (v9 == NULL) {
        return;
    }
    v10 = ((struct s_1400016d0_33 *)(((char *)(v9)) + (uint32_t)v5 * v6->f0x8_32));
    v11 = (struct s_1436be2d0_33 *)sub_144de6230(*(uint32_u *)(((char *)((void *)v10)) + 156));
    if (v11 == NULL) {
        *(ptr_u *)local_f8 = (void *)&g_146625d80;
        *(uint16_u *)&local_f8[16] = 0;
        v12 = (uint64_t)local_d8;
        v11 = v10;
        v13 = (uint64_t)local_d8;
    } else {
        if (v11->f0x30_8 != 3) {
            return;
        }
        *(ptr_u *)local_f8 = (void *)&g_146625d80;
        *(uint16_u *)&local_f8[16] = 0;
        v12 = (uint64_t)local_d8;
        v13 = (uint64_t)local_d8;
    }
    sub_145071840(((struct s_1400ff690_0 *)(v12)));
    *(uint64_u *)(v13 + 64) = 0;
    *(uint32_u *)(v13 + 72) = 0;
    sub_145224aa0(((struct s_1400ff690_0 *)(local_88)), v11);
    v14 = *(uint64_u *)&local_88[13];
    *(uint128_t *)v13 = *(uint128_t *)local_88;
    v15 = v13 + 13;
    *(uint64_u *)v15 = v14;
    sub_1453c60b0(((struct s_1400028d0_0 *)(local_c0)), ((struct s_1400028d0_0 *)(local_70)));
    *(uint64_u *)&local_c0[24] = *(uint64_u *)&local_70[24];
    if ((uint8_t)sub_1413e9630(v3, ((struct class_146625d80 *)(local_f8))) != 0) {
        a3->f0x10_16 = *(uint16_u *)&local_f8[16];
        a3->f0x2d_64 = *(uint64_u *)v15;
        *(uint128_t *)v2 = *(uint128_t *)v13;
        sub_1453c60b0(((struct s_1400028d0_0 *)(v1)), ((struct s_1400028d0_0 *)(local_c0)));
        a3->f0x50_64 = *(uint64_u *)&local_c0[24];
        a3->f0x68_32 = *(uint32_u *)&local_c0[48];
        a3->f0x60_64 = *(uint64_u *)&local_c0[40];
    }
    return;
}

uint64_t class_14649ee40::vf71(struct s_1401af510_1 *a2, struct s_1436be500_2 *a3)
{
    uint64_t v1;
    struct s_1436be500_32 *v2;

    class_146488ca0__vf71((struct class_146488ca0 *)this, a2, a3);
    if (a3->f0x68_64 == 0) {
        a2->f0x16d_8 = 1;
        a2->f0x16f_8 = 0;
    }
    v1 = sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | this->f0xa7a_8);
    if ((uint8_t)v1 == 0) {
        a2->f0xaf_8 = 0;
        a2->f0x1b6_8 = a2->f0x1b6_8 | 4;
    } else {
        v2 = (struct s_1436be500_32 *)a3->f0x18_64;
        v1 = ((uint64_t)(sub_1412f64e0(v2->f0xd8_32, ((void *)(v2->f0xe0_64)), 83)));
        if (v1 == 0 || this->f0x980_32 == 0) {
            a2->f0xaf_8 = 0;
        }
    }
    a2->f0x1b5_8 = a2->f0x1b5_8 | 2;
    return v1;
}

uint64_t sub_1436be590(struct class_14649f920 *a1, struct s_1436be590_1 *a2)
{
    struct s_1413e9d10_0 *v1;
    uint8_t local_8c[4];
    uint8_t local_88[18];
    uint8_t local_68[76];

    if (((uint8_t (*)(FD_ANYARGS))a1->vt->vf169)(a1)   != 0) {
        *(ptr_u *)local_88 = (void *)&g_146625d80;
        *(uint16_u *)&local_88[16] = 0;
        sub_145071840(((struct s_1400ff690_0 *)(local_68)));
        *(uint64_u *)&local_68[64] = 0;
        *(uint32_u *)&local_68[72] = 0;
        sub_1436be2d0(((struct class_14649ee40 *)(a1)), a2, ((struct s_142826f00_34 *)(local_88)));
        sub_1413e9260(((struct class_146625d80 *)(local_88)), 0, 1, 0);
        v1 = (struct s_1413e9d10_0 *)sub_1436bd810(a2->f0x9c_32);
        if (v1 != NULL) {
            sub_1413e9d10(v1, local_8c, ((struct class_146625d80 *)(local_88)));
        }
    }
    return ((struct class_14649ee40 *)(a1))->sub_1436be640(a2);
}

uint64_t class_14649ee40::sub_1436be640(struct s_140001440_32 *a2)
{
    struct s_141743130_1 *v1;
    uint32_t v2;
    struct s_1436be640_32 *v3;
    struct s_1436be640_33 *v4;
    struct s_1436be640_34 *v5;
    struct s_1436be640_35 *v6;
    struct s_1436be640_36 *v7;
    uint8_t v8;
    uint64_t v9;
    bool v10;
    void *v11;
    uint32_t local_fc;
    uint8_t local_f8[53];
    uint8_t local_c0[52];
    uint8_t local_88[48];

    this->f0xa79_8 = 0;
    this->f0xa74_32 = *(uint32_u *)&g_14a943768;
    v1 = (struct s_141743130_1 *)this->f0x990_64;
    if (v1 != NULL) {
        if (this->f0xa78_8 == 1) {
            v2 = a2->f0x9c_32;
            v3 = (struct s_1436be640_32 *)sub_144da6540(v2);
            if (v3 != NULL) {
                v4 = (struct s_1436be640_33 *)v3->f0x1098_64;
                if (v4 != NULL) {
                    v5 = (struct s_1436be640_34 *)sub_1412f64e0(v4->f0xd8_32, ((void *)(v4->f0xe0_64)), 83);
                    if (v5 != NULL) {
                        if ((uint8_t)sub_14506d5a0(v2) != 0) {
                            v6 = (struct s_1436be640_35 *)sub_140871a00();
                            if (v6 != NULL) {
                                ((struct class_14621d5c0 *)((struct class_14621d5c0 *)v6))->ctor(v1, 83, 0, 0, 0xffffffff);
                                v6->f0xc4_32 = v5->f0x2c_32;
                                v6->f0xec_8 = 1;
                                sub_140871790(a2->f0x9c_32, v6);
                            }
                        }
                    }
                }
            }
        }
    }
    v7 = (struct s_1436be640_36 *)sub_144f200a0(this->f0xa08_32);
    if (v7 == NULL) {
        v8 = 0;
    } else {
        v8 = (uint8_t)sub_144e238f0(v7->f0x9c_32);
    }
    v9 = this->vt->vf165(this);
    v10 = v8 == 0;
    if (v10 || (uint8_t)v9 == 0) {
        this->vt->vf163__purecall(this, &local_fc);
        v9 = this->sub_1436be850(a2, local_fc);
    }
    if (__builtin_expect(!!(!v10), 0)) {
        v9 = ((uint64_t)(sub_1436bd810(a2->f0x9c_32)));
        if (v9 != 0) {
            v11 = ((char *)((void *)this)) + 2528;
            ((struct class_146625d80 *)((struct class_146625d80 *)local_f8))->ctor_2();
            *(uint16_u *)&local_f8[16] = this->f0x9d0_16;
            *(uint64_u *)&local_f8[45] = this->f0x9ed_64;
            *(uint128_t *)&local_f8[32] = *(uint128_t *)v11;
            sub_1453c60b0(((struct s_1400028d0_0 *)(local_c0)), ((struct s_1400028d0_0 *)(((char *)((void *)this)) + 2552)));
            *(uint64_u *)&local_c0[24] = this->f0xa10_64;
            *(uint32_u *)&local_c0[48] = this->f0xa28_32;
            *(uint64_u *)&local_c0[40] = this->f0xa20_64;
            sub_142824160(((void *)(v9)), ((struct class_146625d80 *)(local_f8)), a2, 1, 0, 0, 2);
            sub_14025cf90(*(uint8_t *)&local_88[32], *(uint32_u *)&local_88[44]);
            v9 = sub_14025cfe0(((struct s_14025cfe0_0 *)(local_88)));
        }
    }
    return v9;
}

uint64_t class_14649ee40::sub_1436be850(struct s_140001440_32 *a2, uint32_t a3)
{
    struct s_142825330_0 *v1;
    uint64_t v2;
    void *v3, *v4;
    uint32_t local_30;
    uint8_t local_2c[4];

    v1 = (struct s_142825330_0 *)this->sub_1436be930();
    if ((uint8_t)(uint64_t)v1 == 0) {
        return (uint64_t)v1;
    }
    v2 = this->vt->vf165(this);
    v1 = (struct s_142825330_0 *)sub_1436bd810(a2->f0x9c_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    if ((uint8_t)v2 == 0) {
        v3 = ((char *)((void *)this)) + 2496;
        if ((uint8_t)sub_1413e9260(((struct class_146625d80 *)(v3)), 1, 0, (__clobbered_r9 & 0xffffffffffffff00) | 1) == 0) {
            return sub_142828bf0(((struct s_14077c810_33 *)(v1)), ((struct class_146625d80 *)(v3)), a3);
        }
        v1 = (struct s_142825330_0 *)sub_142828a50(((struct s_14077c810_33 *)(v1)), local_2c);
    } else {
        v4 = ((char *)((void *)this)) + 2496;
        local_30 = 0;
        if ((uint8_t)sub_142f6d370(this->f0xa20_32, &local_30) != 0) {
            this->f0xa28_32 = local_30;
        }
        v1 = (struct s_142825330_0 *)sub_142825330(v1, ((struct class_146625d80 *)(v4)), a3, 2);
    }
    return (uint64_t)v1;
}

uint64_t class_14649ee40::sub_1436be930()
{
    return this->vt->vf167(this);
}

uint64_t sub_1436be940(void)
{
    struct s_1436be940_32 *v1;
    struct s_14178eb00_0 *v2;

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 != NULL) {
        v1 = (struct s_1436be940_32 *)sub_144da6540(v1->f0x9c_32);
        if (v1 != NULL) {
            v2 = ((struct s_14178eb00_0 *)(*(ptr_u *)(((char *)((void *)v1)) + 4248)));
            if (v2 != NULL) {
                return sub_14178eb00(v2, 83);
            }
        }
    }
    return (uint64_t)v1;
}

int32_t class_14649ee40::vf56(struct s_1436be980_1 *a2)
{
    uint32_t v1, v4, v5, v8, v10, v13, v16;
    uint64_t v2, v7, v11, v14, v15;
    struct s_1436be980_32 *v3;
    void *v6;
    struct s_1436be980_34 *v9;
    struct s_1436be980_35 *v12;
    struct s_1436be980_36 *v17;
    uint8_t local_78[21];
    uint8_t local_60[32];

    if ((uint8_t)sub_140005970(((uint64_t)this & 0xffffffffffffff00) | this->f0xa7a_8) != 0) {
        sub_14025cfb0(((struct class_146625d80 *)(((char *)((void *)this)) + 2496)));
        v1 = a2->f0x18_32;
        v2 = (uint64_t)v1 & 0x1ffff;
        if (v2 != 0x1ffff) {
            v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
            if (v3 != NULL) {
                v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
                if (((v4 >> 17) & 0x3ff) == v1 >> 22) {
                    v5 = v3->f0x30_32;
                    if ((v4 & v5) == v5) {
                        v6 = (void *)v3->f0x0_64;
                        if (v6 != NULL) {
                            sub_145224aa0(((struct s_1400ff690_0 *)(local_78)), ((struct s_1400016d0_33 *)(((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32)));
                            *(uint128_t *)(((char *)((void *)this)) + 2528) = *(uint128_t *)local_78;
                            this->f0x9ed_64 = *(uint64_u *)&local_78[13];
                            sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)this)) + 2552)), ((struct s_1400028d0_0 *)(local_60)));
                            v7 = *(uint64_u *)&local_60[24];
                            this->f0xa10_64 = v7;
                            return 1;
                        }
                    }
                }
            }
        }
        this->f0x9ed_64 = this->f0x3d_64;
        *(uint128_t *)(((char *)((void *)this)) + 2528) = *(uint128_t *)(((char *)((void *)this)) + 48);
        sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)this)) + 2552)), ((struct s_1400028d0_0 *)(((char *)((void *)this)) + 72)));
        v7 = this->f0x60_64;
        this->f0xa10_64 = v7;
        return 1;
    }
    v8 = *(uint32_u *)(a2->f0x0_64 + 156);
    if ((uint8_t)sub_144e52860(v8) == 0) {
        return 77;
    }
    v9 = (struct s_1436be980_34 *)sub_144da6540(v8);
    if (v9 == NULL) {
        return 77;
    }
    if (v9->f0x1090_64 == 0) {
        return 77;
    }
    if (__builtin_expect(!!((uint8_t)sub_14092ea20(((struct class_146625d80 *)(((char *)((void *)this)) + 2496))) == 0), 1)) {
        return 399;
    }
    v10 = this->f0xa08_32;
    v11 = (uint64_t)v10 & 0x1ffff;
    if (v11 == 0x1ffff) {
        return 1;
    }
    v12 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v10 >> 17) & 0x1f) << 3))));
    if (v12 == NULL) {
        return 1;
    }
    v13 = v12->f0x30_32;
    v14 = v12->f0x0_64;
    v15 = this->f0x990_64;
    v16 = *(uint32_u *)(v12->f0x28_64 + (v11 << 2));
    if (((v15 == 0) | (v14 == 0) | ((((v10 >> 22) ^ ((v16 >> 17) & 0x3ff)) | ((v16 & v13) ^ v13)) != 0)) != 0) {
        return 1;
    }
    v17 = (struct s_1436be980_36 *)sub_144da6540(*(uint32_u *)(a2->f0x0_64 + 156));
    sub_14223a040(((struct s_141e3cdd0_0 *)(v17->f0x1098_64)), this->f0x24_32, 83, ((char *)((void *)this)) + 2432, v15, v14 + (uint32_t)v11 * v12->f0x8_32);
    return 1;
}

int32_t class_14649ee40::vf50(struct s_1436bda50_1 *a2)
{
    uint64_t v1;

    if ((uint8_t)sub_1436bec90(this, a2) == 0) {
        sub_14025cfb0(((struct class_146625d80 *)(((char *)((void *)this)) + 2496)));
    }
    v1 = this->sub_1436beee0(a2);
    if ((uint32_t)v1 == 180) {
        this->sub_1436bec30();
        v1 = (uint32_t)v1;
    }
    return v1;
}

void class_14649ee40::sub_1436bec30()
{
    struct s_1436bec30_32 *v1;
    uint64_t v2;
    struct s_145a6dd20_0 *v3;

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = this->vt->vf165(this);
    v3 = (struct s_145a6dd20_0 *)sub_1436bd810(v1->f0x9c_32);
    if (v3 != NULL) {
        if ((uint8_t)v2 == 0) {
            sub_145a6dee0(v3); return;
        }
        sub_145a6dd20(v3, 1); return;
    }
    return;
}

int8_t sub_1436bec90(struct class_14649ee40 *a1, void *a2)
{
    void *v1, *v3, *v4, *v5, *v8;
    struct s_1436bec90_34 *v2;
    struct s_1436bec90_35 *v6;
    uint32_t v7;
    uint128_t v9;
    uint64_t v10, v13;
    struct s_1436bec90_37 *v11;
    struct s_1436bec90_38 *v12;
    uint8_t v14;
    uint32_t local_26c;
    uint8_t local_268[16];
    uint8_t local_258[104];

    v1 = ((char *)((void *)a1)) + 2496;
    sub_14025cfb0(((struct class_146625d80 *)(v1)));
    v2 = (struct s_1436bec90_34 *)sub_144da6540(*(uint32_u *)(*(uint64_u *)a2 + 156));
    if (v2 == NULL || v2->f0x1090_64 == 0) {
        return 0;
    }
    v3 = ((char *)((void *)a1)) + 2608;
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v3))) == 0) {
        return 0;
    }
    a1->f0x9ed_64 = a1->f0xa3d_64;
    v4 = ((char *)((void *)a1)) + 2552;
    v5 = ((char *)((void *)a1)) + 2528;
    *(uint128_t *)v5 = *(uint128_t *)v3;
    sub_1453c60b0(((struct s_1400028d0_0 *)(v4)), ((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 2632)));
    a1->f0xa10_64 = a1->f0xa60_64;
    a1->f0xa20_32 = a1->f0xa70_32;
    v6 = (struct s_1436bec90_35 *)sub_1436bf040(a1);
    if (v6 != NULL) {
        sub_140019da0(v6->f0x88_32, &local_26c);
        if ((a1->f0xa40_32 & 0x7f) == 4) {
            sub_1436bf050(local_258);
            v7 = local_26c;
            if (v7 != *(uint32_u *)local_258) {
                sub_1436be010(local_268);
                if (v7 != *(uint32_u *)local_268) goto L_b12;
            }
            *(uint128_t *)local_268 = 0;
            v8 = (void *)v6->f0xb0_64;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 5))(v8, local_268)   != 0) {
                *(v256_u *)&local_258[25] = v256(0, 0, 0, 0);
                *(v256_u *)local_258 = v256(0, 0, 0, 0);
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v9 = *(uint128_t *)local_268;
                v10 = *(uint64_u *)&g_14ab7737c;
                *(uint32_u *)&local_258[88] = 109;
                *(uint128_t *)&local_258[32] = v9;
                *(uint32_u *)&local_258[52] = 0;
                *(uint128_u *)&local_258[72] = 0;
                *(uint128_u *)&local_258[60] = 0;
                *(uint32_u *)&local_258[76] = 32;
                *(uint32_u *)&local_258[92] = 2;
                *(uint64_u *)&local_258[96] = v10;
                v11 = (struct s_1436bec90_37 *)sub_1417c9d20(((struct s_140004850_16 *)(local_258)));
                if (v11 != NULL) {
                    a1->f0xa24_32 = v11->f0x14_32;
                }
            }
        L_b12:
            v12 = (struct s_1436bec90_38 *)sub_142823bc0(a1->f0xa70_32);
            if (v12 == NULL) {
                v12 = (struct s_1436bec90_38 *)sub_142823cc0(a1->f0xa70_32);
                if (v12 == NULL) goto L_b16;
            }
            if (v12->f0x4e_16 != 0) {
                a1->f0x9ed_64 = v12->f0x2d_64;
                *(uint128_t *)v5 = *(uint128_t *)(((char *)((void *)v12)) + 32);
                sub_1453c60b0(((struct s_1400028d0_0 *)(v4)), ((struct s_1400028d0_0 *)(((char *)((void *)v12)) + 56)));
                a1->f0xa10_64 = v12->f0x50_64;
            }
        }
    }
L_b16:
    v13 = sub_142823b60(((struct class_146625d80 *)(v1)));
    v14 = 1;
    if (v13 == 0) {
        return v14;
    }
    a1->f0xa28_32 = *(uint32_u *)v13;
    return v14;
}

int32_t class_14649ee40::sub_1436beee0(struct s_1436bda50_1 *a2)
{
    uint32_t v1;
    struct s_1436beee0_33 *v2;
    uint64_t v3, v7, v9;
    struct s_1436beee0_34 *v4, *v10;
    uint8_t v5;
    struct s_1436beee0_35 *v6;
    struct s_1405e49b0_1 *v8;
    struct s_1436beee0_36 *v11;
    struct s_1436beee0_37 *v12;
    struct s_1436beee0_38 *v13;
    uint8_t local_20[9];

    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))this->vt->vf167)(this)   == 0), 0)) {
        return 518;
    }
    if (sub_1436bd810(*(uint32_u *)(a2->f0x0_64 + 156)) == 0) {
        v1 = 538;
    } else {
        if (((uint8_t (*)(FD_ANYARGS))this->vt->vf166)(this)   == 0) {
        } else {
            v2 = ((struct s_140450750_33 *)(*(ptr_u *)&g_14a02d008));
            v3 = sub_140450900(((struct s_140005030_32 *)(v2->f0x8_64)), v2->f0x10_16, 0xa69693e6);
            if (__builtin_expect(!!((uint8_t)v3 == 0), 0)) {
                return 262;
            }
        }
        v4 = (struct s_1436beee0_34 *)a2->f0x38_64;
        if (v4 == NULL) {
            v5 = 19;
        } else if ((a2->f0x71_8 & 0x20) != 0) {
            v5 = 19;
        } else {
            v6 = (struct s_1436beee0_35 *)sub_144f013e0(v4->f0x9c_32);
            if (v6 == NULL) {
                v5 = 19;
            } else {
                v7 = sub_140132800(((struct s_1400016d0_33 *)(v6->f0x58_64)));
                v5 = 17;
                if (__builtin_expect(!!((uint8_t)v7 == 0), 0)) {
                    v5 = 19;
                }
            }
        }
        *(uint64_u *)local_20 = 0x3f00000043480000;
        *(uint8_t *)&local_20[8] = v5;
        v8 = (struct s_1405e49b0_1 *)this->f0x990_64;
        if (v8 == NULL) {
            v9 = 0;
        } else {
            v9 = sub_1405e48c0(((struct s_1400016d0_33 *)(a2->f0x0_64)), v8, ((struct s_140225b60_1 *)(local_20)), 1);
        }
        this->f0xa78_8 = v9;
        v10 = (struct s_1436beee0_34 *)a2->f0x38_64;
        if (v10 != NULL) {
            if ((a2->f0x71_8 & 0x20) == 0) {
                v11 = (struct s_1436beee0_36 *)sub_144ef6280(v10->f0x9c_32);
                if (v11 != NULL) {
                    if ((a2->f0x70_8 & 0x20) != 0) {
                        if ((int32_t)v11->f0x2c_32 < 0 || (int32_t)v11->f0xb8_32 < 0) {
                            return 45;
                        }
                    }
                }
            }
        }
        v12 = (struct s_1436beee0_37 *)sub_144da6540(*(uint32_u *)(a2->f0x0_64 + 156));
        if (v12 != NULL) {
            v13 = (struct s_1436beee0_38 *)v12->f0x10c8_64;
            if (v13 != NULL) {
                if (__builtin_expect(!!(v13->f0x15bc_8 != 0), 1)) {
                    return 88;
                }
            }
        }
        v1 = 1;
    }
    return v1;
}

uint64_t sub_1436bf040(struct class_14649ee40 *a1)
{
    return sub_1436bdfd0(a1);
}

void sub_1436bf050(void *a1)
{
    *(uint32_u *)a1 = 0x85c4987b;
    return;
}

uint64_t class_14649ee40::vf46(struct s_1436bf060_1 *a2)
{
    uint64_t v1;

    this->f0x984_8 = this->f0x984_8 & 0xf7;
    v1 = this->vt->vf170(this);
    this->f0xa7a_8 = (a2->f0x48_64 != 0) & (uint8_t)v1;
    sub_1450bc1b0(((struct s_140030be0_0 *)(((char *)((void *)this)) + 2440)), ((struct s_1400016d0_33 *)(sub_1436be020(*(uint32_u *)(a2->f0x0_64 + 156)))));
    return this->vt->vf172(this);
}

void class_14649ee40::dtor()
{
    struct s_1452e2b10_0 *v1;
    struct s_1452e2b10_0 *v2;

    this->vt = ((struct class_14649ee40_vtbl *)((void *)&g_14649ee40));
    sub_1436be940();
    v1 = (struct s_1452e2b10_0 *)this->f0x9a0_64;
    if (v1 != NULL) {
        sub_1452e2b10(v1, this->f0x998_16);
    }
    this->f0x9a0_64 = 0;
    v2 = (struct s_1452e2b10_0 *)this->f0x990_64;
    if (v2 != NULL) {
        sub_1452e2b10(v2, this->f0x988_16);
    }
    this->f0x990_64 = 0;
    ((struct class_146488ca0 *)((struct class_146488ca0 *)this))->dtor(); return;
}

uint64_t class_14649ee40::vf63(struct s_140001440_32 *a2)
{
    uint64_t v1;

    v1 = this->vt->vf69(this);
    if ((uint8_t)v1 == 0) {
        return this->sub_1436be640(a2);
    }
    return v1;
}

uint64_t class_14649ee40::vf68(struct s_140001440_32 *a2)
{
    uint64_t v1;

    v1 = this->vt->vf69(this);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    return this->sub_1436be640(a2);
}

struct class_14649ee40 *class_14649ee40::ctor(uint32_t a2, struct s_1400beae0_2 *a3, struct s_1404e9720_34 *a4)
{
    ((struct class_146488ca0 *)((struct class_146488ca0 *)this))->ctor(a2, a3, a4);
    this->vt = ((struct class_14649ee40_vtbl *)((void *)&g_14649ee40));
    this->f0x980_32 = 0;
    this->f0x984_8 = 0;
    this->f0x990_64 = 0;
    this->f0x9a0_64 = 0;
    this->f0x9c0_64 = (uint64_t)&g_146625d80;
    this->f0x9d0_16 = 0;
    sub_145071840(((struct s_1400ff690_0 *)(((char *)((void *)this)) + 2528)));
    this->f0xa20_64 = 0;
    this->f0xa28_32 = 0;
    sub_145071840(((struct s_1400ff690_0 *)(((char *)((void *)this)) + 2608)));
    this->f0xa70_32 = 0;
    this->f0xa79_32 = 0;
    this->f0xa7c_32 = 0;
    return this;
}

struct class_14649f920 *class_14649f920::ctor_3(struct s_1400beae0_2 *a2, struct s_1404e9720_34 *a3)
{
    this->ctor_2(0xab2ae043, a2, a3);
    this->vt = ((struct class_14649f920_vtbl *)((void *)&g_14649f920));
    return this;
}

struct class_14649f3b0 *class_14649f3b0::ctor(struct s_1400beae0_2 *a2, struct s_1404e9720_34 *a3)
{
    this->ctor_2(0x86618858, a2, a3);
    this->vt = ((struct class_14649f3b0_vtbl *)((void *)&g_14649f3b0));
    return this;
}

struct class_14649f3b0 *class_14649f3b0::ctor_2(uint32_t a2, struct s_1400beae0_2 *a3, struct s_1404e9720_34 *a4)
{
    ((struct class_14649ee40 *)((struct class_14649ee40 *)this))->ctor(a2, a3, a4);
    this->vt = ((struct class_14649f3b0_vtbl *)((void *)&g_14649f3b0));
    this->f0xa80_8 = 0;
    this->f0xa84_32 = 0;
    this->f0xa88_16 = 0;
    this->f0xa8c_32 = 0;
    this->f0xa90_64 = (uint64_t)&g_146625d80;
    this->f0xaa0_16 = 0;
    sub_145071840(((struct s_1400ff690_0 *)(((char *)((void *)this)) + 2736)));
    this->f0xaf0_64 = 0;
    this->f0xaf8_32 = 0;
    sub_14025cfb0(((struct class_146625d80 *)(((char *)((void *)this)) + 2704)));
    return this;
}

struct class_14649f3b0 *class_14649f3b0::deleting_dtor(uint32_t a2)
{
    struct s_1436bf330_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->dtor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9b3f48));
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

int32_t class_14649f3b0::vf50(struct s_1436bda50_1 *a2)
{
    uint64_t v1;
    struct s_1436bf400_33 *v2;

    v1 = ((struct class_14649ee40 *)((struct class_14649ee40 *)this))->vf50(a2);
    if ((uint32_t)v1 != 1) {
        return v1;
    }
    v2 = (struct s_1436bf400_33 *)sub_1436bd810(*(uint32_u *)(a2->f0x0_64 + 156));
    if (v2 == NULL || (v2->f0x10_8 & 2) == 0) {
        v1 = ((uint32_t)((uint8_t)sub_1413e8ea0(((struct class_146625d80 *)(((char *)((void *)this)) + 2496))) ^ 1) << 5) + 1;
    } else {
        ((struct class_14649ee40 *)(this))->sub_1436bec30();
        v1 = 180;
    }
    return v1;
}

int32_t class_14649f3b0::vf55()
{
    uint64_t rsi;
    uint64_t v1;
    uint32_t v2;

    if (this->f0xa89_8 == 1) {
        v1 = sub_1413e9930(((struct class_146625d80 *)(((char *)((void *)this)) + 2496)));
        v2 = (rsi & 0xffffffffffffff00) | 1;
        if ((uint32_t)v1 != 3) {
            return v2;
        }
        if ((uint32_t)sub_144dc06d0(this->f0xa8c_32, *(uint32_u *)&g_14a943768) > 200) {
            return v2;
        }
    }
    return 0;
}

int32_t class_14649f3b0::vf56(struct s_1436be980_1 *a2)
{
    uint64_t v1;

    v1 = ((struct class_14649ee40 *)((struct class_14649ee40 *)this))->vf56(a2);
    if ((uint32_t)v1 == 1) {
        if (__builtin_expect(!!((uint8_t)sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | this->f0xa7a_8) == 0), 1)) {
            if (__builtin_expect(!!((uint8_t)sub_1413e8ea0(((struct class_146625d80 *)(((char *)((void *)this)) + 2496))) == 0), 1)) {
                return 33;
            }
        }
        v1 = 1;
    }
    return v1;
}

void class_14649f3b0::vf58(void *a2)
{
    uint32_t v1, v2, v4;
    struct s_1422e0310_0 *v3;

    v1 = this->f0xa84_32;
    if (v1 != this->f0xa70_32) {
        sub_1436c0200(this, *(uint64_u *)a2, v1);
        sub_1443dd9b0(0, 0);
        v2 = this->f0xa70_32;
        this->f0xa84_32 = v2;
        if (v2 != 0) {
            sub_1436c02b0(this, v2);
            sub_1436c0330(this, *(uint64_u *)a2, this->f0xa84_32);
            sub_144ec8b40();
            v3 = (struct s_1422e0310_0 *)sub_140d8a760();
            v4 = (uint32_t)sub_1422e0330(v3);
            sub_1443dd9b0(1, (this->f0xa84_32 == v4) & (v4 != 0)); return;
        }
    } else if (v1 != 0) {
        sub_1436c0330(this, *(uint64_u *)a2, v1); return;
    }
    return;
}

uint64_t class_14649f3b0::vf59(void *a2)
{
    sub_1436c0200(this, *(uint64_u *)a2, this->f0xa84_32);
    sub_1436bfdb0();
    this->f0xa88_16 = 0;
    return class_14649ee40__vf59();
}

void class_14649f3b0::vf63(struct s_140001440_32 *a2)
{
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf69)(this)   == 0) {
        sub_1436bff40(this, a2); return;
    }
    return;
}

void class_14649f3b0::vf64()
{
    this->f0xa88_8 = 0;
    return;
}

void class_14649f3b0::vf68(struct s_140001440_32 *a2)
{
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf69)(this)   == 0) {
        return;
    }
    sub_1436bff40(this, a2); return;
}

void class_14649f3b0::vf71(struct s_1401af510_1 *a2, struct s_1436bdbf0_2 *a3)
{
    uint64_t v1;
    uint8_t local_b8[18];
    uint8_t local_98[76];
    uint8_t local_48[34];

    ((struct class_14649ee40 *)((struct class_14649ee40 *)this))->vf71(a2, ((struct s_1436be500_2 *)(a3)));
    a2->f0xaf_8 = 1;
    if ((uint8_t)sub_1436bfe00(this, 0) == 0) {
        *(ptr_u *)local_b8 = (void *)&g_146625d80;
        *(uint16_u *)&local_b8[16] = 0;
        sub_145071840(((struct s_1400ff690_0 *)(local_98)));
        *(uint64_u *)&local_98[64] = 0;
        *(uint32_u *)&local_98[72] = 0;
        if ((uint8_t)sub_14092ea20(((struct class_146625d80 *)(((char *)((void *)this)) + 2496))) != 0) {
            sub_1436be2d0(((struct class_14649ee40 *)(this)), ((struct s_140001440_32 *)(a3->f0x0_64)), ((struct s_142826f00_34 *)(local_b8)));
        }
        *(uint8_t *)&local_48[24] = 255;
        v1 = *(uint64_u *)&g_14ab56e38;
        *(uint32_u *)&local_48[28] = 0;
        *(uint8_t *)local_48 = 1;
        *(ptr_u *)&local_48[8] = local_b8;
        *(uint64_u *)&local_48[16] = v1;
        *(uint16_u *)&local_48[32] = 0;
        sub_14286d910(((struct s_14286d910_0 *)(local_48)), ((char *)((void *)a2)) + 120, ((char *)((void *)a2)) + 184);
    } else {
        a2->f0x78_32 = 0xba9e5139;
        a2->f0xb8_64 = 0;
    }
    return;
}

int32_t class_14649f3b0::vf74(struct s_1436be080_1 *a2)
{
    uint32_t v1;

    if (__builtin_expect(!!((uint8_t)sub_1413e8ea0(((struct class_146625d80 *)(((char *)((void *)this)) + 2496))) == 0), 0)) {
        v1 = 33;
    } else {
        if ((uint8_t)sub_1436bfe00(this, 1) == 0) {
            return ((struct class_14649ee40 *)((struct class_14649ee40 *)this))->vf74(a2);
        }
        v1 = 563;
    }
    return v1;
}

void class_14649f3b0::vf76(void *a2)
{
    struct s_1436bf7b0_33 *v1;
    void *v2, *v5, *v11;
    uint32_t v3, v22, v25;
    struct s_1436bf7b0_34 *v4;
    uint64_t v6, v8, v9, v10, v12, v14, v15;
    int64_t v7;
    uint8_t v13, v17;
    struct s_1436bf7b0_42 *v16;
    struct s_1436bf7b0_37 *v18;
    uint128_t v19;
    struct s_1450cb0e0_0 *v20;
    struct s_1436bf7b0_39 *v21;
    struct s_1450cb0e0_0 *v23;
    struct s_1436bf7b0_40 *v24;
    uint32_t local_2cc;
    uint8_t local_2c8[16];
    uint8_t local_2b8[16];
    uint8_t local_2a8[20];
    uint8_t local_288[12];
    uint8_t local_278[64];
    uint8_t local_238[100];
    uint8_t local_1c8[18];
    uint8_t local_1a8[76];
    uint8_t local_158[40];
    uint64_t local_e8;
    uint8_t local_70[40];

    if (this->f0x1f0_64 == 0) {
        return;
    }
    if (this->f0xa70_32 == 0) {
        return;
    }
    v1 = ((struct s_140f29720_0 *)(*(ptr_u *)&g_149e25800));
    v2 = ((char *)((void *)v1)) + 480;
    sub_140004b40(((struct s_140004b40_0 *)(v2)));
    v3 = v1->f0xf70_32;
    if (v3 != 0) {
        v4 = ((struct s_1436bf7b0_34 *)(*(ptr_u *)(v1->f0xf68_64 + ((0x90646582 % (uint64_t)v3) << 3))));
        for (; v4 != NULL; v4 = ((struct s_1436bf7b0_34 *)(v4->f0x120_64))) {
            if (v4->f0x0_32 == 0x90646582) {
                sub_144d9dab0(((struct s_140004b40_0 *)(v2))); return;
            }
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v2)));
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_2b8)), 0, 0);
    *(ptr_u *)local_1c8 = (void *)&g_146625d80;
    *(uint16_u *)&local_1c8[16] = 0;
    sub_145071840(((struct s_1400ff690_0 *)(local_1a8)));
    *(uint64_u *)&local_1a8[64] = 0;
    *(uint32_u *)&local_1a8[72] = 0;
    if ((uint8_t)sub_14092ea20(((struct class_146625d80 *)(((char *)((void *)this)) + 2496))) != 0) {
        sub_1436be2d0(((struct class_14649ee40 *)(this)), ((struct s_140001440_32 *)(*(uint64_u *)a2)), ((struct s_142826f00_34 *)(local_1c8)));
    }
    if (this->f0xa20_32 == 0) {
        sub_1403c9020(((struct s_140008d40_0 *)(local_2b8)));
        return;
    }
    v5 = (void *)sub_14286df80(1, ((struct class_146625d80 *)(local_1c8)));
    if (v5 == NULL) {
        v6 = (uint64_t)local_2c8;
        v5 = NULL;
        v7 = 0;
    } else {
        v7 = (uint32_t)strlen(v5);
        v6 = (uint64_t)local_2c8;
    }
    sub_1401bd1f0(((struct s_140008d40_0 *)(v6)), v5, v7);
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_2a8)), 0, 0);
    *(uint32_u *)&local_2a8[16] = 0;
    v8 = *(uint64_u *)local_2c8;
    v9 = *(int8_t *)&local_2c8[15] < 0 ? (uint64_t)local_2c8 : (v8 != 0 ? v8 : (uint64_t)&g_14678d1bb);
    v10 = strlen(((void *)(v9)));
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_158)), ((void *)(v9)), (uint32_t)v10);
    *(uint32_u *)&local_158[16] = 0;
    sub_1403c9020(((struct s_140008d40_0 *)(local_2a8)));
    *(uint128_t *)local_2a8 = *(uint128_t *)local_158;
    *(uint32_u *)&local_2a8[16] = 0;
    *(uint128_t *)local_158 = 0;
    sub_1403c9020(((struct s_140008d40_0 *)(local_158)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v11 = (void *)*(uint64_t __seg_gs *)0x58;
        v12 = *(uint64_u *)v11 + 5192;
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v11)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v13 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0;
        } else {
            v13 = 0;
        }
    } else {
        v12 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        v13 = 0;
    }
    *(uint64_u *)local_288 = 0;
    *(uint32_u *)&local_288[8] = 0;
    sub_145072400(((struct s_1400ff690_0 *)(local_278)), ((struct s_1404e9720_34 *)(((char *)((void *)this)) + 48)));
    *(uint64_u *)local_238 = 0;
    *(uint64_u *)&local_238[8] = 0x4348000000000000;
    *(uint64_u *)&local_238[16] = 0x3f80000043480000;
    *(uint32_u *)&local_238[24] = 3000;
    if (v13 != 0) {
        sub_1455db994();
        v14 = *(uint32_u *)&g_146e08b2c;
        v15 = *(uint64_u *)v12;
        v16 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + (v14 << 3))));
        *(uint64_u *)&local_238[32] = 0;
        if (v16->f0x8_8 != 0) {
            v17 = 1;
        } else {
            sub_1455db994();
            v17 = *(uint64_u *)&local_238[32] == 0;
            v15 = *(uint64_u *)v12;
        }
    } else {
        v15 = *(uint64_u *)v12;
        *(uint64_u *)&local_238[32] = 0;
        v17 = 1;
    }
    *(uint64_u *)&local_238[40] = 0;
    *(uint64_u *)&local_238[48] = 0xffffffff00000000;
    *(uint32_u *)&local_238[56] = 0x10000;
    *(uint64_u *)&local_238[64] = 0;
    *(uint128_t *)&local_238[80] = 0;
    *(uint32_u *)&local_238[96] = 0xbf800000;
    if (v17 != 0) {
        *(uint64_u *)&local_238[32] = 1;
    }
    v18 = ((struct s_140504ab0_0 *)(*(ptr_u *)&g_14a9b3e18));
    v19 = sub_140505100(((struct s_140005030_32 *)(v18->f0x40108_64)), v18->f0x40110_16, 0xe3e4baeb);
    local_2cc = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v15 = *(uint64_u *)v12;
    }
    if (v15 == 0) {
        local_2cc = 0;
    }
    sub_14223c1b0(((struct s_14223c1b0_0 *)(local_158)), ((struct s_14223c1b0_1 *)(local_2a8)), ((struct s_14223c1b0_2 *)(local_288)), 0x90646582, ((uint64_t)(&local_2cc)), 0, 3, (uint32_t)v19);
    *(uint8_t *)&local_158[4] = *(uint8_t *)&local_158[4] | 0xa;
    ((struct class_14619ce68 *)(*(uint64_u *)&g_149e25800))->sub_14223c3b0(((struct s_14223c3b0_1 *)(local_158)));
    sub_1403c9020(((struct s_140008d40_0 *)(local_70)));
    v20 = (struct s_1450cb0e0_0 *)local_e8;
    if (v20 != NULL) {
        sub_1450cb0e0(v20, &local_e8);
    }
    local_e8 = 0;
    v21 = ((struct s_140004ce0_1 *)(*(ptr_u *)&local_158[32]));
    if (v21 != NULL) {
        v22 = atomic_add32((uint64_t)&v21->f0x8_32, 0xffffffff);
        if (v22 == 1) {
            VCALL(v21, 3)(v21, 1);
        }
    }
    v23 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_238));
    if (v23 != NULL) {
        sub_1450cb0e0(v23, local_238);
    }
    *(uint64_u *)local_238 = 0;
    v24 = ((struct s_140004ce0_1 *)(*(ptr_u *)local_288));
    if (v24 != NULL) {
        v25 = atomic_add32((uint64_t)&v24->f0x8_32, 0xffffffff);
        if (v25 == 1) {
            VCALL(v24, 3)(v24, 1);
        }
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_2a8)));
    sub_1403c9020(((struct s_140008d40_0 *)(local_2c8)));
    sub_1403c9020(((struct s_140008d40_0 *)(local_2b8)));
    return;
}

int8_t class_14649f3b0::vf91()
{
    uint64_t v1;

    if (this->f0xa7b_8 == 1) {
        v1 = ((uint64_t)(sub_145311e80(((struct s_1401013c0_1 *)(((char *)((void *)this)) + 48)))));
        if ((uint8_t)v1 != 0) {
            if (this->f0xa70_32 != 0) {
                return 1;
            }
        }
    }
    return 0;
}

void *class_14649f3b0__vf163(uint64_t a1, void *a2)
{
    sub_1436bf050(a2);
    return a2;
}

int32_t class_14649f3b0__vf164(void)
{
    return sub_1436bff20();
}

int32_t class_14649f3b0::vf168()
{
    uint64_t rax;

    if (this->f0xa88_8 == 0) {
        return sub_1436bfe00(this, 0);
    }
    return (rax & 0xffffffffffffff00) | 1;
}

uint64_t class_14649f3b0::vf172()
{
    uint64_t v1;
    uint32_t v2, v5;
    struct s_1436bfd30_32 *v3;
    struct s_140c1bb10_0 *v4;

    v1 = ((struct class_14649ee40 *)((struct class_14649ee40 *)this))->vf172();
    v2 = this->f0xa70_32;
    if (__builtin_expect(!!(*(uint32_u *)&g_148efe7c8 == v2), 1)) {
        return v1;
    }
    v1 = sub_145867430(v2, 1, 1, 0);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        return v1;
    }
    sub_1436bfdb0();
    v3 = ((struct s_140450750_33 *)(*(ptr_u *)&g_14a02d008));
    v1 = sub_140450900(((struct s_140005030_32 *)(v3->f0x8_64)), v3->f0x10_16, 0xa69693e6);
    if ((uint8_t)v1 != 0) {
        v4 = (struct s_140c1bb10_0 *)sub_1436bdfd0(((struct class_14649ee40 *)(this)));
        if (v4 != NULL) {
            sub_140c1bb10(v4, 0x90646582);
        }
        v5 = this->f0xa70_32;
        *(uint32_u *)&g_148efe7c8 = v5;
        v1 = v5;
    }
    return v1;
}

void sub_1436bfdb0(void)
{
    void *v1;
    struct s_1417f70e0_0 *v2;

    if (*(uint32_u *)&g_148efe7c8 != 0) {
        sub_144ec8b40();
        v1 = (void *)sub_140c1a840();
        v2 = (struct s_1417f70e0_0 *)sub_140c1a850(v1, *(uint32_u *)&g_148efe7c8);
        if (v2 != NULL) {
            sub_1417f70e0(v2, 0x90646582);
        }
        *(uint32_u *)&g_148efe7c8 = 0;
    }
    return;
}

int32_t sub_1436bfe00(struct class_14649f3b0 *a1, uint8_t a2)
{
    uint64_t rdi;
    void *v1;
    uint32_t v2;

    if (a2 != 0) {
        v1 = ((char *)((void *)a1)) + 2496;
        if ((uint8_t)sub_14092ea20(((struct class_146625d80 *)(v1))) != 0) {
            v2 = (rdi & 0xffffffffffffff00) | 1;
            if ((uint8_t)sub_1413e9090(((struct class_146625d80 *)(v1)), (__clobbered_rdx & 0xffffffffffffff00) | 1, 0) != 0) {
                return v2;
            }
            return sub_1436bfe50(a1);
        }
    }
    return 0;
}

int8_t sub_1436bfe50(struct class_14649f3b0 *a1)
{
    struct s_140d8a770_0 *v1;
    struct s_1436bfe50_32 *v2;
    void *v3, *v4;
    uint128_t v5, v6;
    uint32_t v7;
    uint128_t local_38;
    uint128_t local_28;

    sub_144ec8b40();
    v1 = (struct s_140d8a770_0 *)sub_140d8a760();
    if ((uint8_t)sub_140d8a770(v1) == 0) {
        return 0;
    }
    v2 = (struct s_1436bfe50_32 *)sub_1436bff00();
    if (v2 != NULL) {
        local_38 = 0;
        v3 = (void *)v2->f0xb0_64;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 5))(v3, &local_38)   != 0) {
            v4 = ((char *)((void *)a1)) + 2608;
            sub_144fa06a0(((struct s_1401013c0_1 *)(v4)), &local_28);
            v6 = local_38;
            v5 = local_28;
            v7 = movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v5, u128(0xbe000000be000000, 0xbe000000be000000)), v6) & v_fcmp_ole32x4(v6, v_fadd32x4(v5, u128(0x3e0000003e000000, 0x3e0000003e000000))));
            if (__builtin_expect(!!((~(uint8_t)v7 & 7) == 0), 0)) {
                return 1;
            }
        }
    }
    return 0;
}

uint64_t sub_1436bff00(void)
{
    struct s_1422e0310_0 *v1;

    sub_144ec8b40();
    v1 = (struct s_1422e0310_0 *)sub_140d8a760();
    return ((uint64_t)(sub_1422e0310(v1)));
}

int32_t sub_1436bff20(void)
{
    sub_144ec8b40();
    return sub_1422adaa0(sub_140d8a760(), 0);
}

void sub_1436bff40(struct class_14649f3b0 *a1, struct s_1436bff40_1 *a2)
{
    struct s_1436bff40_32 *v1;
    void *v2, *v5;
    uint64_t v3;
    struct s_1422e0350_0 *v4;
    uint128_t v6, v7;
    uint32_t local_bc;
    uint8_t local_b8[12];
    uint128_t local_a8;
    uint8_t local_98[32];
    uint8_t local_78[76];

    v1 = (struct s_1436bff40_32 *)sub_1436bd810(a2->f0x9c_32);
    if (v1 == NULL) {
        sub_1436bff20(); return;
    }
    if (a1->f0xa89_8 == 1) {
        v2 = ((char *)((void *)a1)) + 2496;
        a1->f0xa89_8 = 0;
        if ((uint32_t)sub_1413e9930(((struct class_146625d80 *)(v2))) != 3) {
            a1->f0xa88_8 = 0;
        } else if ((a1->f0xa88_8 & 1) != 0) {
            sub_1436be010(&local_bc);
            sub_142828bf0(((struct s_14077c810_33 *)(v1)), ((struct class_146625d80 *)(v2)), local_bc);
            a1->f0xa88_8 = 0;
            a1->f0xa74_32 = *(uint32_u *)&g_14a943768;
            return;
        }
        a1->f0x9d0_16 = a1->f0xaa0_16;
        *(uint128_t *)(((char *)((void *)a1)) + 2528) = *(uint128_t *)(((char *)((void *)a1)) + 2736);
        a1->f0x9ed_64 = a1->f0xabd_64;
        sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 2552)), ((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 2760)));
        v3 = a1->f0xaf0_64;
        a1->f0xa10_64 = a1->f0xae0_64;
        a1->f0xa20_64 = v3;
        a1->f0xa28_32 = a1->f0xaf8_32;
    }
    sub_144ec8b40();
    v4 = (struct s_1422e0350_0 *)sub_140d8a760();
    if ((uint8_t)sub_1436bfe00(a1, 0) != 0) {
        sub_142828ba0(((struct s_140040480_32 *)(v1))); return;
    }
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))a1->vt->vf169)(a1)   != 0), 1)) {
        *(ptr_u *)local_98 = (void *)&g_146625d80;
        *(uint16_u *)&local_98[16] = 0;
        sub_145071840(((struct s_1400ff690_0 *)(local_78)));
        *(uint64_u *)&local_78[64] = 0;
        *(uint32_u *)&local_78[72] = 0;
        sub_1436be2d0(((struct class_14649ee40 *)(a1)), a2, ((struct s_142826f00_34 *)(local_98)));
        sub_1413e9090(((struct class_146625d80 *)(local_98)), 0, 1);
        sub_1413e9d10(((struct s_1413e9630_0 *)(v1)), local_b8, ((struct class_146625d80 *)(local_98)));
    }
    sub_1436bfdb0();
    ((struct class_14649ee40 *)(a1))->sub_1436be640(a2);
    if ((uint8_t)sub_1436c01b0(a1) != 0) {
        v5 = ((char *)((void *)a1)) + 2528;
        if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v5))) != 0) {
            if ((uint8_t)sub_1405df350(((struct class_146625d80 *)(((char *)((void *)v1)) + 48))) != 0) {
                sub_144fa06a0(((struct s_1401013c0_1 *)(v5)), local_b8);
                v6 = *(uint32_u *)&local_b8[8];
                *(uint32_u *)local_78 = 0x1000000;
                *(uint64_u *)&local_98[24] = 0xffffffffd0dde9d5;
                *(uint128_t *)local_98 = *(uint128_u *)(((char *)((void *)v1)) + 160);
                v7 = *(uint64_u *)local_b8;
                *(uint64_u *)&local_98[16] = v1->f0xb0_64;
                *(uint32_u *)&local_78[4] = v1->f0x98_32;
                local_a8 = v7;
                sub_1422e06e0(v4, &local_a8, v6, ((struct s_14025cfe0_0 *)(local_98)));
                sub_1443dda10(0);
                return;
            }
        }
    }
    sub_1436bff20();
    return;
}

int8_t sub_1436c01b0(struct class_14649f3b0 *a1)
{
    uint8_t v1;
    struct s_1422e0310_0 *v2;
    uint64_t v3;

    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 2528))) == 0) {
        v1 = 0;
    } else {
        sub_144ec8b40();
        v2 = (struct s_1422e0310_0 *)sub_140d8a760();
        v3 = sub_1422e0330(v2);
        v1 = (a1->f0xa70_32 != (uint32_t)v3) | ((uint32_t)v3 == 0);
    }
    return v1;
}

void sub_1436c0200(struct class_14649f3b0 *a1, uint64_t a2, uint32_t a3)
{
    uint8_t local_30[12];
    uint8_t local_20[32];

    if (a1->f0xa80_8 == 1) {
        a1->f0xa80_8 = 0;
        *(uint64_u *)local_30 = a2;
        *(uint32_u *)&local_30[8] = a3;
        *(ptr_u *)local_20 = local_30;
        *(ptr_u *)&local_20[8] = (void *)sub_1436c0260;
        *(ptr_u *)&local_20[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_20[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_20)));
    }
    return;
}

void sub_1436c0260(struct s_1436c0260_0 *a1)
{
    struct class_1462b03e0 *v1;
    uint8_t local_c8[192];

    ((struct class_14624d3f0 *)((struct class_14624d3f0 *)local_c8))->ctor(a1->f0x0_64, a1->f0x8_32);
    v1 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    v1->vt->vf1(v1, local_c8, 0);
    ((struct class_146209880 *)((struct class_146209880 *)local_c8))->dtor();
    return;
}

void sub_1436c02b0(struct class_14649f3b0 *a1, uint32_t a2)
{
    uint64_t v1;
    uint32_t v2;
    uint8_t local_3c[9];
    uint8_t local_30[32];

    if ((uint8_t)sub_14092ea20(((struct class_146625d80 *)(((char *)((void *)a1)) + 2496))) != 0) {
        v1 = a1->vt->vf165(a1);
        v2 = a1->f0xa28_32;
        *(uint32_u *)local_3c = a2;
        *(ptr_u *)local_30 = local_3c;
        *(uint32_u *)&local_3c[4] = v2;
        *(uint8_t *)&local_3c[8] = v1;
        *(ptr_u *)&local_30[8] = (void *)sub_1436c03e0;
        *(ptr_u *)&local_30[16] = (void *)sub_140ac0700;
        *(ptr_u *)&local_30[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_30)));
    }
    return;
}

void sub_1436c0330(struct class_14649f3b0 *a1, uint64_t a2, uint32_t a3)
{
    uint8_t local_30[12];
    uint8_t local_20[32];

    if (a1->f0xa80_8 == 0) {
        a1->f0xa80_8 = 1;
        *(uint64_u *)local_30 = a2;
        *(uint32_u *)&local_30[8] = a3;
        *(ptr_u *)local_20 = local_30;
        *(ptr_u *)&local_20[8] = (void *)sub_1436c0390;
        *(ptr_u *)&local_20[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_20[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_20)));
    }
    return;
}

void sub_1436c0390(struct s_1436c0390_0 *a1)
{
    struct class_1462b03e0 *v1;
    uint8_t local_c8[192];

    ((struct class_14624cf80 *)((struct class_14624cf80 *)local_c8))->ctor(a1->f0x0_64, a1->f0x8_32);
    v1 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    v1->vt->vf1(v1, local_c8, 0);
    ((struct class_146209880 *)((struct class_146209880 *)local_c8))->dtor();
    return;
}

void sub_1436c03e0(struct s_1436c03e0_0 *a1)
{
    void *v1, *v3, *v5;
    struct s_1436c03e0_32 *v2;
    struct s_142706cd0_1 *v4;
    struct class_1462b03e0 *v6;
    uint8_t local_e0[208];

    sub_144ec8b40();
    v1 = (void *)sub_140c1a840();
    v2 = (struct s_1436c03e0_32 *)sub_140c1a850(v1, a1->f0x0_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (void *)v2->f0xb0_64;
    if (VCALL(v3, 23)(v3)   == 0) {
        v4 = NULL;
    } else {
        v5 = (void *)v2->f0xb0_64;
        v4 = (struct s_142706cd0_1 *)VCALL(v5, 23)(v5);
    }
    ((struct class_14624cb10 *)((struct class_14624cb10 *)local_e0))->ctor(v4, a1->f0x0_32, a1->f0x4_32, a1->f0x8_8);
    v6 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    v6->vt->vf1(v6, local_e0, 0);
    ((struct class_146209880 *)((struct class_146209880 *)local_e0))->dtor();
    return;
}

void class_14649f3b0::dtor()
{
    uint64_t v1;

    this->vt = ((struct class_14649f3b0_vtbl *)((void *)&g_14649f3b0));
    if (this->f0xa80_8 == 1) {
        v1 = *(uint64_u *)&g_14ab56e38;
        if (v1 != 0) {
            sub_1436c0200(this, v1, this->f0xa84_32);
        }
    }
    ((struct class_14649ee40 *)((struct class_14649ee40 *)this))->dtor(); return;
}

struct class_14649f3b0 *class_14649f3b0::ctor_3(struct s_1400beae0_2 *a2, struct s_1404e9720_34 *a3)
{
    this->ctor_2(0xbaf16a37, a2, a3);
    this->vt = ((struct class_14649f3b0_vtbl *)((void *)&g_14649f3b0));
    return this;
}
