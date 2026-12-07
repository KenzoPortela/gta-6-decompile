#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143a661f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/renderer/renderer_1400686d0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/system/system_14006bfa0.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/audio/audio_140114490.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/peds/peds_140215850.h"
#include "americas/src/sub_story/game/peds/peds_140216210.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/network/network_1402895d0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/system/system_140327520.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_14040ae40.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/camera/camera_1404dd290.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/audio/audio_140668d50.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/renderer/renderer_140ace2c0.h"
#include "americas/src/sub_story/game/audio/audio_140be8e70.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/peds/peds_140fbcfe0.h"
#include "americas/src/sub_story/game/task/ai_141154e20.h"
#include "americas/src/sub_story/game/task/ai_141157e30.h"
#include "americas/src/sub_story/game/vfx/vfx_141269f80.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/peds/peds_1416fb7d0.h"
#include "americas/src/sub_story/game/peds/peds_1416fd120.h"
#include "americas/src/sub_story/game/task/ai_14170d360.h"
#include "americas/src/sub_story/game/renderer/renderer_14176bba0.h"
#include "americas/src/sub_story/game/renderer/renderer_141773b30.h"
#include "americas/src/sub_story/game/peds/peds_1418532d0.h"
#include "americas/src/sub_story/game/peds/peds_1419b72e0.h"
#include "americas/src/sub_story/game/script/script_1419fd800.h"
#include "americas/src/sub_story/game/peds/peds_141bab940.h"
#include "americas/src/sub_story/game/peds/peds_142780d00.h"
#include "americas/src/sub_story/game/task/ai_142d39980.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee4920.h"
#include "americas/src/sub_story/game/camera/camera_1433cfd50.h"
#include "americas/src/sub_story/game/peds/peds_143a57d50.h"
#include "americas/src/sub_story/game/peds/peds_143a66120.h"
#include "americas/src/sub_story/game/task/ai_14413bc00.h"
#include "americas/src/sub_story/game/peds/peds_1446912a0.h"
#include "americas/src/sub_story/game/task/ai_1449c9c70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd0a60.h"
#include "americas/src/sub_story/game/stats/stats_144dd30d0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/system/system_144e9d8c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/audio/audio_144f855e0.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1a0.h"
#include "americas/src/sub_story/game/task/ai_14501bf10.h"
#include "americas/src/sub_story/game/frontend/frontend_14503f300.h"
#include "americas/src/sub_story/game/peds/peds_145068190.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/camera/camera_1450c9750.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/peds/peds_1451ed0d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145203960.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/physics/physics_14525ef70.h"
#include "americas/src/sub_story/game/peds/peds_145270d90.h"
#include "americas/src/sub_story/game/network/network_1452da260.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/physics/physics_1453e5f20.h"
#include "americas/src/sub_story/game/physics/physics_145454420.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145dafbd0.h"
#include "americas/src/sub_story/game/task/ai_145dafc30.h"

struct class_1465251e0 *class_1465251e0::deleting_dtor(uint32_t a2)
{
    struct s_143a661f0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    sub_143a695f0(this);
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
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

struct class_1465251e0 *class_1465251e0::vf4()
{
    struct s_143a662c0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1465251e0 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_1465251e0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1465251e0 *)(v10))->ctor(((struct s_1400016d0_33 *)(this->f0x100_64)), this->f0x12c_8, this->f0x12d_8);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int8_t class_1465251e0::vf21()
{
    uint64_t v1, v2;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = ((uint64_t)(sub_1433d3000(((struct s_1400016d0_33 *)(this->f0x10_64)))));
    if (v1 != 0) {
        sub_143a69510(v1);
    }
    v2 = this->f0x108_64;
    if (v2 != 0) {
        sub_143a69510(v2);
    }
    sub_144ecf9b0();
    return 1;
}

int32_t class_1465251e0::vf27(uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    if ((int32_t)a2 >= 0) {
        if (a2 > 4) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 1) {
                sub_143a66630(this);
                return 0;
            }
            break;
        case 1:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                return sub_143a67170(this);
            }
            if (__builtin_expect(!!(a3 != 0), 0)) {
                return 0;
            }
            sub_143a66a70(this);
            return 0;
        case 2:
            if (a3 == 2) {
                sub_143a677a0(((struct s_1400016d0_33 *)(this->f0x10_64)));
                return 0;
            }
            if (__builtin_expect(!!(a3 == 1), 1)) {
                sub_143a676f0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_143a67570(this);
            return 0;
        case 3:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_143a679a0(this);
                return 0;
            }
            if (__builtin_expect(!!(a3 != 0), 0)) {
                return 0;
            }
            sub_143a677b0(this);
            return 0;
        case 4:
            if (a3 == 1) {
                return 1;
            }
            break;
        default:
            __unreachable();
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

int32_t class_1465251e0::vf28()
{
    struct s_143a66490_33 *v1;
    struct s_143a66490_34 *v2;
    struct s_143a66490_35 *v3;

    sub_143a66570(*(uint32_u *)(this->f0x10_64 + 156));
    v1 = (struct s_143a66490_33 *)sub_143a66590(((struct s_1400016d0_33 *)(this->f0x100_64)));
    if (v1 != NULL) {
        sub_143a66570(v1->f0x9c_32);
    }
    v2 = (struct s_143a66490_34 *)sub_1433d3000(((struct s_1400016d0_33 *)(this->f0x10_64)));
    if (v2 != NULL) {
        sub_143a665e0(v2->f0x9c_32);
    }
    v3 = (struct s_143a66490_35 *)this->f0x108_64;
    if (v3 != NULL) {
        sub_143a665e0(v3->f0x9c_32);
    }
    return 0;
}

int8_t class_1465251e0::vf32(uint32_t a2, struct s_143a66500_2 *a3)
{
    uint64_t rax;
    struct s_143a66500_32 *v1;
    uint32_t v2;

    if (a2 == 1) {
        return 1;
    }
    if (a3 != NULL && a3->f0x10_32 == 45) {
        v1 = (struct s_143a66500_32 *)a3->f0xb0_64;
        if (v1 != NULL) {
            if ((v1->f0xd0_32 & 0x7ff) == 2) {
                return 1;
            }
        }
    }
    rax = sub_144e3fa30(*(uint32_u *)(this->f0x10_64 + 156));
    if ((uint8_t)rax == 0) {
        v2 = this->f0xd0_32 & 0x1fc0000;
        if (v2 == 0x80000) {
            return 0;
        }
        rax = v2;
    }
    return 1;
}

void sub_143a66570(uint32_t a1)
{
    struct s_143a66570_32 *v1;

    v1 = (struct s_143a66570_32 *)sub_144e591d0(a1);
    if (v1 != NULL) {
        v1->f0x14_8 = v1->f0x14_8 | 4;
    }
    return;
}

void *sub_143a66590(struct s_143a66590_0 *a1)
{
    uint32_t v1;

    if (a1 != NULL) {
        if (a1->f0x30_8 == 2) {
            v1 = a1->f0x9c_32;
            a1 = (struct s_143a66590_0 *)sub_144eb3750(v1);
            if (a1 == NULL) {
                return sub_14503f300(((struct s_1404e0980_0 *)(sub_144eb3780(v1) + 64)), 0);
            }
        }
    }
    return (void *)a1;
}

void sub_143a665e0(uint32_t a1)
{
    struct s_143a665e0_32 *v1;
    void *v2;
    uint32_t v3;
    struct s_143a665e0_33 *v4;

    v1 = (struct s_143a665e0_32 *)sub_144eb3780(a1);
    v2 = ((char *)((void *)v1)) + 64;
    v3 = 0;
    for (;;) {
        if (v3 >= (uint32_t)sub_144db6280(v1->f0x8_64)) break;
        v4 = (struct s_143a665e0_33 *)sub_144db6390(v2, v3);
        if (v4 != NULL) {
            sub_143a66570(v4->f0x9c_32);
        }
        v3 = v3 + 1;
    }
    return;
}

void sub_143a66630(struct class_1465251e0 *a1)
{
    struct s_143a66630_33 *v1;
    uint64_t v2, v10, v17, v18, v19, v20, v23;
    struct s_143a66630_34 *v3;
    struct s_143a66630_35 *v4;
    uint16_t v5;
    uint8_t v6;
    struct s_143a66630_36 *v7;
    struct s_143a66630_37 *v8;
    struct s_143a680c0_0 *v9;
    struct s_143a66630_39 *v11;
    struct s_143a66630_40 *v12;
    void *v13, *v24, *v25;
    uint32_t v14, v22;
    struct s_143a66630_41 *v15;
    struct s_143a66630_42 *v16;
    bool v21;
    struct class_146216120 *v26;
    uint128_t v27;
    struct s_1419b8030_0 *v28;
    uint8_t local_91[17];
    uint8_t local_80[60];

    v1 = (struct s_143a66630_33 *)a1->f0x100_64;
    if (v1 == NULL) {
        v2 = 4;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
    }
    v3 = (struct s_143a66630_34 *)a1->f0x10_64;
    v4 = (struct s_143a66630_35 *)sub_144dd7540(v3->f0x9c_32);
    if (v4 == NULL) {
        v2 = 4;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
    }
    v5 = v4->f0x10_32;
    v6 = (v4->f0x898_64 != 0) & ((uint8_t)v5 >> 5);
    if (v6 == 0 && (!((v5 >> 11) & 1) || v4->f0x8e8_64 == 0)) {
        v2 = 4;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
    }
    v7 = (struct s_143a66630_36 *)sub_143a66590(v1);
    if (v7 != NULL) {
        if (sub_144e58980(v7->f0x9c_32) == 0) {
            v2 = 4;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
        }
    }
    if (v6 == 0) {
        return;
    }
    if (v1->f0x30_8 == 2) {
        sub_14546b690(((char *)((void *)a1)) + 264, v1);
    }
    if (__builtin_expect(!!((uint8_t)sub_14501bf10(v4) == 0), 0)) {
        v2 = 2;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
    }
    *(uint8_t *)local_91 = 0;
    sub_14170e7d0(local_91);
    if (a1->f0x12c_8 == 1) {
        v8 = (struct s_143a66630_37 *)sub_143a66590(((struct s_1400016d0_33 *)(a1->f0x100_64)));
        if (a1->f0x12d_8 == 0) {
            if (v8 == NULL) {
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2);
                goto L_b40;
            }
            v9 = (struct s_143a680c0_0 *)sub_144eb7510(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v8->f0x9c_32) + 1616))), 129);
            if (v9 == NULL) {
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2);
                goto L_b40;
            }
            sub_143a680c0(v9, v3);
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2);
            goto L_b40;
        }
        if (v8 != NULL) {
            v10 = sub_144dd7540(v8->f0x9c_32);
            *(uint64_u *)&local_91[1] = v10;
            if (v10 != 0) {
                v11 = ((struct s_140001440_32 *)(*(ptr_u *)(*(uint64_u *)&local_91[1] + 2200)));
                if (v11 != NULL) {
                    v12 = (struct s_143a66630_40 *)sub_144eb3780(v11->f0x9c_32);
                    *(ptr_u *)&local_91[9] = v12;
                    v13 = ((char *)((void *)v12)) + 64;
                    v14 = 0;
                    for (;;) {
                        if (v14 >= (uint32_t)sub_144db6280(v12->f0x8_64)) break;
                        v15 = (struct s_143a66630_41 *)sub_144db6390(v13, v14);
                        if (v15 == NULL) goto continue_b31;
                        if ((uint8_t)sub_14506d5a0(v15->f0x9c_32) == 0) goto continue_b31;
                        v16 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                        v17 = v16->f0x20_64;
                        for (;;) {
                            if ((uint32_t)v17 != 0x1fffe) goto continue_143a667cc;
                            __trap("bp");
                        continue_143a667cc:
                            v18 = (uint64_t)(uint32_t)v17 << 2;
                            v19 = (*(uint32_u *)(v16->f0x28_64 + v18) & 0x1ffff) | (v17 & 0xffffffff00000000);
                            v20 = atomic_cas64((uint64_t)&v16->f0x20_64, v17, v19);
                            v21 = v17 == v20;
                            if (v17 != v20) {
                                v17 = v21 ? v17 : v20;
                            } else {
                                break;
                            }
                        }
                        v22 = atomic_add32((uint64_t)&v16->f0x10_32, 1);
                        v23 = v16->f0x28_64 + v18;
                        *(uint32_u *)v23 = *(uint32_u *)v23 | v16->f0x30_32;
                        v24 = (void *)v16->f0x0_64;
                        if (__builtin_expect(!!(v24 == NULL), 0)) {
                            __trap("bp");
                        }
                        v25 = ((char *)(v24)) + v16->f0x8_32 * (uint32_t)v17;
                        if (v16->f0x18_64 != 0) {
                            sub_14004c030(v16, v25);
                        }
                        ((struct class_146525620 *)((struct class_146525620 *)v25))->ctor(v15);
                        v26 = (struct class_146216120 *)sub_140871a00();
                        if (v26 == NULL) {
                            VCALL(v25, 0)(v25, 1);
                        } else {
                            if (__builtin_expect(!!(*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
                                sub_1455db8cc(&g_14ab767b8);
                                if (*(uint32_u *)&g_14ab767b8 == -1) {
                                    *(uint64_u *)&g_14ab767a0 = 0;
                                    sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
                                    sub_1455db934(&g_14ab767b8);
                                }
                            }
                            v27 = *(uint128_u *)&g_14ab767a0;
                            *(uint64_u *)&local_80[48] = *(uint64_u *)&g_14ab767b0;
                            *(uint128_u *)&local_80[32] = v27;
                            *(ptr_u *)local_80 = local_80;
                            *(uint32_u *)&local_80[8] = 0;
                            *(uint32_u *)&local_80[24] = 0;
                            *(uint8_t *)&local_80[28] = 0;
                            *(uint64_u *)&local_80[16] = 0xffffffff00000000;
                            *(uint32_u *)&local_80[56] = 0;
                            sub_1451eda70(((struct s_1403315c0_1 *)(local_80)));
                            ((struct class_146216120 *)(v26))->ctor(3, ((struct s_1400016d0_33 *)(v25)), 0, 405, ((uint64_t)(local_80)), 0, 0, 0);
                            sub_140871790(v15->f0x9c_32, v26);
                            v12 = ((struct s_140007210_32 *)(*(ptr_u *)&local_91[9]));
                        }
                    continue_b31:
                        v14 = v14 + 1;
                    }
                }
            }
            v28 = (struct s_1419b8030_0 *)sub_144e9dbe0(*(uint32_u *)(*(uint64_u *)(*(uint64_u *)&local_91[1] + 2200) + 156));
            if (__builtin_expect(!!(v28 != NULL), 0)) {
                sub_1419b8030(v28, 5, (__clobbered_r8 & 0xffffffffffffff00) | 5, 1);
            }
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2);
            a1->f0x128_32 = 3;
            sub_143a581e0(3);
            goto L_b40;
        }
    }
    a1->f0x128_32 = 2;
    sub_143a581e0(2);
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2);
L_b40:
    if (*(uint8_t *)local_91 == 1) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e444b8)));
    }
    return;
}

void sub_143a66a70(struct class_1465251e0 *a1)
{
    struct s_143a66a70_34 *v1;
    struct s_1419b8030_0 *v2;
    struct s_143a66a70_35 *v3;
    uint64_t v4, v5, v6, v7, v10, v13, v20, v22, v24, v29, v31, v33, v38, v40, v42, v47, v49, v51, v56,
        v58, v60, v63, v64, v65, v66, v69;
    bool v8, v25, v34, v43, v52, v61, v67;
    uint32_t v9, v17, v18, v19, v21, v23, v26, v27, v28, v30, v32, v35, v36, v37, v39, v41, v44, v45,
        v46, v48, v50, v53, v54, v55, v57, v59, v68, v72;
    void *v11, *v12, *v70, *v71;
    struct s_141154e20_0 *v14;
    uint8_t v15;
    struct s_143a66a70_36 *v16;
    struct s_143a66a70_37 *v62;
    uint64_t local_1a0;
    uint8_t local_198[305];
    uint128_t local_58;
    uint128_t local_48;

    if (a1->f0x100_64 == 0) {
        return;
    }
    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)(sub_144dd7540(*(uint32_u *)(a1->f0x10_64 + 156)) + 2200)));
    v2 = (struct s_1419b8030_0 *)sub_144e9dbe0(v1->f0x9c_32);
    if (v2 != NULL) {
        sub_1419b8030(v2, 5, 0, 1);
    }
    *(uint32_u *)&local_198[40] = 0;
    *(v256_u *)&local_198[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_198 = (void *)&g_146714218;
    *(uint128_t *)&local_198[48] = 0;
    *(uint32_u *)&local_198[64] = 0x104083;
    *(uint128_u *)&local_198[72] = 0;
    *(uint32_u *)&local_198[88] = 0;
    *(uint64_u *)&local_198[92] = 0xbf800000;
    *(uint8_t *)&local_198[100] = 0;
    *(v256_u *)&local_198[112] = v256(0, 0, 0, 0);
    *(v256_u *)&local_198[129] = v256(0, 0, 0, 0);
    *(uint128_u *)&local_198[168] = 0;
    *(uint8_t *)&local_198[184] = 0;
    *(uint128_t *)&local_198[192] = 0;
    *(uint32_u *)&local_198[208] = 0;
    *(uint64_u *)&local_198[212] = 0x42700000;
    *(uint8_t *)&local_198[220] = 0;
    *(uint128_t *)&local_198[224] = 0;
    *(uint32_u *)&local_198[244] = 0;
    *(v256_u *)&local_198[273] = v256(0, 0, 0, 0);
    *(v256_u *)&local_198[256] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_198[92] = 0x40800000;
    *(uint32_u *)&local_198[212] = 0x42700000;
    *(uint32_u *)&local_198[240] = 0x1ffff;
    local_58 = 0;
    local_48 = 0;
    if (__builtin_expect(!!((uint8_t)sub_144fdb1a0(&local_48, &local_58) == 0), 0)) {
        *(uint32_u *)&local_198[244] = 0;
    }
    *(uint128_t *)&local_198[272] = 0;
    *(uint128_t *)&local_198[128] = 0;
    sub_14126a770(((struct s_140fdecc0_1 *)(local_198)), ((struct s_1400016d0_33 *)(a1->f0x100_64)));
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    *(uint32_u *)&local_198[212] = 0x41a00000;
    *(uint32_u *)&local_198[64] = 0x104007;
    v4 = v3->f0x20_64;
    for (;;) {
        if ((uint32_t)v4 == 0x1fffe) break;
        v5 = (uint64_t)(uint32_t)v4 << 2;
        v6 = (*(uint32_u *)(v3->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000);
        v7 = atomic_cas64((uint64_t)&v3->f0x20_64, v4, v6);
        v8 = v4 == v7;
        if (__builtin_expect(!!(v4 == v7), 0)) {
            v9 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
            v10 = v3->f0x28_64 + v5;
            *(uint32_u *)v10 = *(uint32_u *)v10 | v3->f0x30_32;
            v11 = (void *)v3->f0x0_64;
            if (v11 == NULL) break;
            v12 = ((char *)(v11)) + v3->f0x8_32 * (uint32_t)v4;
            if (v3->f0x18_64 != 0) {
                sub_14004c030(v3, v12);
            }
            ((struct class_1466b64b0 *)((struct class_1466b64b0 *)v12))->ctor(((struct s_140fdecc0_1 *)(local_198)), *(uint32_u *)&g_149e440e4, 0, 0xbf800000, 20, 0, 0);
            local_1a0 = 0;
            v13 = sub_1408a52a0(v1, &local_1a0);
            v14 = (struct s_141154e20_0 *)local_1a0;
            if (((uint8_t)v13 & (v14 != NULL)) != 0) {
                v15 = (uint8_t)sub_1450c99a0((uint32_t)((int32_t)(*(uint32_u *)(((char *)(v12)) + 208) << 21) >> 21));
                if (v15 <= 3) {
                    switch ((uint64_t)v15) {
                    case 0:
                        if ((uint8_t)sub_141154e20(v14, ((struct class_1466a9750 *)(v12))) != 0) goto L_b22;
                        sub_140216210(((struct class_1466c1a00 *)(v12)));
                        v16 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                        v17 = ((uint64_t)v12 - v16->f0x0_64) / v16->f0x8_32;
                        v18 = (*(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2)) & 0xfffe0000) | v17;
                        v19 = v18 < 0xfffe0000 ? v18 + 0x20000 : (v17 & 0x1ffff) | 0x20000;
                        v20 = v16->f0x20_64;
                        v21 = atomic_add32((uint64_t)&v16->f0x10_32, 0xffffffff);
                        v22 = v19 & 0x1ffff;
                        v23 = v19 & 0xfffe0000;
                        for (;;) {
                            *(uint32_u *)(v16->f0x28_64 + (v22 << 2)) = ((uint32_t)v20 & 0x1ffff) | v23;
                            v24 = atomic_cas64((uint64_t)&v16->f0x20_64, v20, ((v20 & 0xffffffff00000000) + 0x100000000) | v22);
                            v25 = v20 == v24;
                            v20 = v25 ? v20 : v24;
                            if (v25) goto L_b19;
                        }
                        break;
                    case 1:
                        if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_145dafbd0)(v14, v12) != 0) goto L_b22;
                        sub_140216210(((struct class_1466c1a00 *)(v12)));
                        v16 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                        v26 = ((uint64_t)v12 - v16->f0x0_64) / v16->f0x8_32;
                        v27 = (*(uint32_u *)(v16->f0x28_64 + ((uint64_t)v26 << 2)) & 0xfffe0000) | v26;
                        v28 = v27 < 0xfffe0000 ? v27 + 0x20000 : (v26 & 0x1ffff) | 0x20000;
                        v29 = v16->f0x20_64;
                        v30 = atomic_add32((uint64_t)&v16->f0x10_32, 0xffffffff);
                        v31 = v28 & 0x1ffff;
                        v32 = v28 & 0xfffe0000;
                        for (;;) {
                            *(uint32_u *)(v16->f0x28_64 + (v31 << 2)) = ((uint32_t)v29 & 0x1ffff) | v32;
                            v33 = atomic_cas64((uint64_t)&v16->f0x20_64, v29, ((v29 & 0xffffffff00000000) + 0x100000000) | v31);
                            v34 = v29 == v33;
                            v29 = v34 ? v29 : v33;
                            if (v34) goto L_b19;
                        }
                        break;
                    case 2:
                        if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_145dafc30)(v14, v12) != 0) goto L_b22;
                        sub_140216210(((struct class_1466c1a00 *)(v12)));
                        v16 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                        v35 = ((uint64_t)v12 - v16->f0x0_64) / v16->f0x8_32;
                        v36 = (*(uint32_u *)(v16->f0x28_64 + ((uint64_t)v35 << 2)) & 0xfffe0000) | v35;
                        v37 = v36 < 0xfffe0000 ? v36 + 0x20000 : (v35 & 0x1ffff) | 0x20000;
                        v38 = v16->f0x20_64;
                        v39 = atomic_add32((uint64_t)&v16->f0x10_32, 0xffffffff);
                        v40 = v37 & 0x1ffff;
                        v41 = v37 & 0xfffe0000;
                        for (;;) {
                            *(uint32_u *)(v16->f0x28_64 + (v40 << 2)) = ((uint32_t)v38 & 0x1ffff) | v41;
                            v42 = atomic_cas64((uint64_t)&v16->f0x20_64, v38, ((v38 & 0xffffffff00000000) + 0x100000000) | v40);
                            v43 = v38 == v42;
                            v38 = v43 ? v38 : v42;
                            if (v43) goto L_b19;
                        }
                        break;
                    case 3:
                        if ((uint8_t)sub_141157e30(v14, ((struct class_1466a9750 *)(v12))) != 0) goto L_b22;
                        sub_140216210(((struct class_1466c1a00 *)(v12)));
                        v16 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                        v44 = ((uint64_t)v12 - v16->f0x0_64) / v16->f0x8_32;
                        v45 = (*(uint32_u *)(v16->f0x28_64 + ((uint64_t)v44 << 2)) & 0xfffe0000) | v44;
                        v46 = v45 < 0xfffe0000 ? v45 + 0x20000 : (v44 & 0x1ffff) | 0x20000;
                        v47 = v16->f0x20_64;
                        v48 = atomic_add32((uint64_t)&v16->f0x10_32, 0xffffffff);
                        v49 = v46 & 0x1ffff;
                        v50 = v46 & 0xfffe0000;
                        for (;;) {
                            *(uint32_u *)(v16->f0x28_64 + (v49 << 2)) = ((uint32_t)v47 & 0x1ffff) | v50;
                            v51 = atomic_cas64((uint64_t)&v16->f0x20_64, v47, ((v47 & 0xffffffff00000000) + 0x100000000) | v49);
                            v52 = v47 == v51;
                            v47 = v52 ? v47 : v51;
                            if (v52) goto L_b19;
                        }
                        break;
                    default:
                        __unreachable();
                    }
                }
            }
            sub_140216210(((struct class_1466c1a00 *)(v12)));
            v16 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v53 = ((uint64_t)v12 - v16->f0x0_64) / v16->f0x8_32;
            v54 = (*(uint32_u *)(v16->f0x28_64 + ((uint64_t)v53 << 2)) & 0xfffe0000) | v53;
            v55 = v54 < 0xfffe0000 ? v54 + 0x20000 : (v53 & 0x1ffff) | 0x20000;
            v56 = v16->f0x20_64;
            v57 = atomic_add32((uint64_t)&v16->f0x10_32, 0xffffffff);
            v58 = v55 & 0x1ffff;
            v59 = v55 & 0xfffe0000;
            for (;;) {
                *(uint32_u *)(v16->f0x28_64 + (v58 << 2)) = ((uint32_t)v56 & 0x1ffff) | v59;
                v60 = atomic_cas64((uint64_t)&v16->f0x20_64, v56, ((v56 & 0xffffffff00000000) + 0x100000000) | v58);
                v61 = v56 == v60;
                if (v56 != v60) {
                    v56 = v61 ? v56 : v60;
                } else {
                    break;
                }
            }
        L_b19:
            if (v16->f0x18_64 != 0) {
                sub_140189080(v16, v12);
            }
        L_b22:
            v62 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v63 = v62->f0x20_64;
            for (;;) {
                if ((uint32_t)v63 == 0x1fffe) break;
                v64 = (uint64_t)(uint32_t)v63 << 2;
                v65 = (*(uint32_u *)(v62->f0x28_64 + v64) & 0x1ffff) | (v63 & 0xffffffff00000000);
                v66 = atomic_cas64((uint64_t)&v62->f0x20_64, v63, v65);
                v67 = v63 == v66;
                if (v63 == v66) {
                    v68 = atomic_add32((uint64_t)&v62->f0x10_32, 1);
                    v69 = v62->f0x28_64 + v64;
                    *(uint32_u *)v69 = *(uint32_u *)v69 | v62->f0x30_32;
                    v70 = (void *)v62->f0x0_64;
                    if (v70 == NULL) break;
                    v71 = ((char *)(v70)) + v62->f0x8_32 * (uint32_t)v63;
                    if (v62->f0x18_64 != 0) {
                        sub_14004c030(v62, v71);
                    }
                    ((struct class_14666b350 *)((struct class_14666b350 *)v71))->ctor(v1, 2, 0);
                    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v71)), 0);
                    v72 = *(uint32_u *)&g_149e440f0 * 1000;
                    a1->f0x110_32 = *(uint32_u *)&g_14abbef40;
                    a1->f0x114_32 = v72;
                    a1->f0x118_8 = 1;
                    return;
                }
                v63 = v67 ? v63 : v66;
            }
            __trap("bp");
        }
        v4 = v8 ? v4 : v7;
    }
    __trap("bp");
}

int32_t sub_143a67170(struct class_1465251e0 *a1)
{
    struct s_143a67170_33 *v1;
    struct s_143a67170_34 *v2;
    uint32_t v3, v5, v11, v12, v18, v26, v32;
    int32_t v4;
    uint128_t v6, v7, v31;
    struct s_143a67170_35 *v8;
    struct s_143a67170_39 *v9;
    uint64_t v10, v21, v22, v23, v24, v27;
    struct s_143a67170_36 *v13;
    struct s_143a67170_41 *v14;
    struct s_143a67170_42 *v15;
    struct s_143a67170_43 *v16;
    void *v17, *v28, *v29;
    struct s_143a67170_44 *v19;
    struct s_143a67170_45 *v20;
    bool v25;
    struct class_146216120 *v30;
    struct s_1419b8030_0 *v33;
    uint64_t local_b8;
    uint64_t local_b0;
    uint8_t local_a8[60];
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_143a67170_33 *)a1->f0x100_64;
    if (v1 == NULL) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 4);
    } else {
        v2 = (struct s_143a67170_34 *)a1->f0x10_64;
        if (a1->f0x124_8 == 1) {
            if (a1->f0x125_8 == 0) {
                v4 = *(uint32_u *)&g_14abbef40;
                v3 = a1->f0x11c_32;
            } else {
                v5 = *(uint32_u *)&g_14abbef40;
                a1->f0x11c_32 = v5;
                a1->f0x125_8 = 0;
                v3 = v5;
                v4 = v5;
            }
            if ((int32_t)(v3 + a1->f0x120_32) <= v4) {
                return 1;
            }
        }
        v6 = *(uint128_t *)(((char *)((void *)v2)) + 112);
        local_68 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        local_58 = v6;
        v7 = sub_143a69460(&local_58, &local_68);
        if (__builtin_expect(!!(!(*(float_u *)&g_149e440e8 > as_f32((uint32_t)v7))), 0)) {
            return 0;
        }
        if ((int32_t)(a1->f0x118_8 == 0 ? 0 : *(uint32_u *)&g_14abbef40 - a1->f0x110_32) <= (int32_t)(*(uint32_u *)&g_149e440ec * 1000)) {
            return 0;
        }
        v8 = (struct s_143a67170_35 *)sub_143a66590(v1);
        if (v8 == NULL) {
            if (v1->f0x30_8 == 2) {
                v9 = (struct s_143a67170_39 *)a1->f0x108_64;
                if (v9 != NULL) {
                    v10 = ((uint64_t)(((char *)(sub_144f855e0(v9->f0x9c_32))) + 20));
                    v11 = atomic_or32(v10, 1);
                }
            }
        } else {
            v12 = v8->f0x9c_32;
            v13 = (struct s_143a67170_36 *)sub_144da10f0(v12);
            if (sub_145203960(((void *)(v13->f0x650_64)), ((void *)(v13->f0x660_64)), 129, 1) == 0) {
                v14 = (struct s_143a67170_41 *)sub_144dd7540(v12);
                if (__builtin_expect(!!(v14 != NULL), 1)) {
                    v15 = (struct s_143a67170_42 *)v14->f0x898_64;
                    if (v15 != NULL) {
                        v16 = (struct s_143a67170_43 *)sub_144eb3780(v15->f0x9c_32);
                        local_b0 = (uint64_t)v16;
                        v17 = ((char *)((void *)v16)) + 64;
                        local_b8 = (uint64_t)v17;
                        v18 = 0;
                        for (;;) {
                            if (v18 >= (uint32_t)sub_144db6280(v16->f0x8_64)) break;
                            v19 = (struct s_143a67170_44 *)sub_144db6390(v17, v18);
                            if (v19 == NULL) goto continue_b36;
                            if ((uint8_t)sub_14506d5a0(v19->f0x9c_32) == 0) goto continue_b36;
                            v20 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                            v21 = v20->f0x20_64;
                            for (;;) {
                                if ((uint32_t)v21 != 0x1fffe) goto continue_143a673bc;
                                __trap("bp");
                            continue_143a673bc:
                                v22 = (uint64_t)(uint32_t)v21 << 2;
                                v23 = (*(uint32_u *)(v20->f0x28_64 + v22) & 0x1ffff) | (v21 & 0xffffffff00000000);
                                v24 = atomic_cas64((uint64_t)&v20->f0x20_64, v21, v23);
                                v25 = v21 == v24;
                                if (v21 != v24) {
                                    v21 = v25 ? v21 : v24;
                                } else {
                                    break;
                                }
                            }
                            v26 = atomic_add32((uint64_t)&v20->f0x10_32, 1);
                            v27 = v20->f0x28_64 + v22;
                            *(uint32_u *)v27 = *(uint32_u *)v27 | v20->f0x30_32;
                            v28 = (void *)v20->f0x0_64;
                            if (v28 == NULL) {
                                __trap("bp");
                            }
                            v29 = ((char *)(v28)) + v20->f0x8_32 * (uint32_t)v21;
                            if (v20->f0x18_64 != 0) {
                                sub_14004c030(v20, v29);
                            }
                            ((struct class_146525620 *)((struct class_146525620 *)v29))->ctor(v19);
                            v30 = (struct class_146216120 *)sub_140871a00();
                            if (v30 == NULL) {
                                VCALL(v29, 0)(v29, 1);
                            } else {
                                if (__builtin_expect(!!(*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
                                    sub_1455db8cc(&g_14ab767b8);
                                    if (*(uint32_u *)&g_14ab767b8 == -1) {
                                        *(uint64_u *)&g_14ab767a0 = 0;
                                        sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
                                        sub_1455db934(&g_14ab767b8);
                                    }
                                }
                                v31 = *(uint128_u *)&g_14ab767a0;
                                *(uint64_u *)&local_a8[48] = *(uint64_u *)&g_14ab767b0;
                                *(ptr_u *)local_a8 = local_a8;
                                *(uint128_u *)&local_a8[32] = v31;
                                *(uint32_u *)&local_a8[8] = 0;
                                *(uint32_u *)&local_a8[24] = 0;
                                *(uint8_t *)&local_a8[28] = 0;
                                *(uint64_u *)&local_a8[16] = 0xffffffff00000000;
                                *(uint32_u *)&local_a8[56] = 0;
                                sub_1451eda70(((struct s_1403315c0_1 *)(local_a8)));
                                ((struct class_146216120 *)(v30))->ctor(3, ((struct s_1400016d0_33 *)(v29)), 0, 405, ((uint64_t)(local_a8)), 0, 0, 0);
                                sub_140871790(v19->f0x9c_32, v30);
                                v16 = (struct s_143a67170_43 *)local_b0;
                                v17 = (void *)local_b8;
                            }
                        continue_b36:
                            v18 = v18 + 1;
                        }
                    }
                }
            }
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2);
            v32 = *(uint32_u *)(*(uint64_u *)(sub_144dd7540(v2->f0x9c_32) + 2200) + 156);
            v33 = (struct s_1419b8030_0 *)sub_144e9dbe0(v32);
            if (v33 != NULL) {
                sub_1419b8030(v33, 5, (__clobbered_r8 & 0xffffffffffffff00) | 5, 1);
            }
            a1->f0x118_8 = 0;
        }
    }
    return 0;
}

void sub_143a67570(struct class_1465251e0 *a1)
{
    struct s_145224ba0_1 *v1;
    struct s_143a67570_33 *v2;
    struct s_143a67570_34 *v3;
    struct s_1419b8030_0 *v4;
    struct s_143a67570_36 *v5;
    struct s_143a67570_37 *v6;
    uint64_t v7, v8, v9, v10, v13;
    bool v11;
    uint32_t v12;
    void *v14, *v15;
    uint32_t local_24;

    v1 = (struct s_145224ba0_1 *)sub_143a66590(((struct s_1400016d0_33 *)(a1->f0x100_64)));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_143a67570_33 *)a1->f0x10_64;
    v3 = (struct s_143a67570_34 *)sub_144dd7540(v2->f0x9c_32);
    if (v3 != NULL) {
        if ((uint8_t)sub_14501bf10(v3) != 0) {
            v4 = (struct s_1419b8030_0 *)sub_144e9dbe0(*(uint32_u *)(v3->f0x898_64 + 156));
            if (v4 != NULL) {
                sub_1419b8030(v4, 5, (__clobbered_r8 & 0xffffffffffffff00) | 5, 1);
                v2 = (struct s_143a67570_33 *)a1->f0x10_64;
            }
        }
    }
    v5 = (struct s_143a67570_36 *)sub_1452da260(v2);
    if (v5 != NULL) {
        v5->f0x15f0_32 = 1;
    }
    v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v7 = v6->f0x20_64;
    for (;;) {
        if ((uint32_t)v7 == 0x1fffe) break;
        v8 = (uint64_t)(uint32_t)v7 << 2;
        v9 = (*(uint32_u *)(v6->f0x28_64 + v8) & 0x1ffff) | (v7 & 0xffffffff00000000);
        v10 = atomic_cas64((uint64_t)&v6->f0x20_64, v7, v9);
        v11 = v7 == v10;
        if (v7 == v10) {
            v12 = atomic_add32((uint64_t)&v6->f0x10_32, 1);
            v13 = v6->f0x28_64 + v8;
            *(uint32_u *)v13 = *(uint32_u *)v13 | v6->f0x30_32;
            v14 = (void *)v6->f0x0_64;
            if (v14 == NULL) break;
            v15 = ((char *)(v14)) + v6->f0x8_32 * (uint32_t)v7;
            if (v6->f0x18_64 != 0) {
                sub_14004c030(v6, v15);
            }
            local_24 = 0;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                local_24 = 0;
            }
            ((struct class_14665a4f0 *)((struct class_14665a4f0 *)v15))->ctor_2(v1, &local_24);
            *(uint32_u *)(((char *)(v15)) + 2580) = 4;
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v15)), 0); return;
        }
        v7 = v11 ? v7 : v10;
    }
    __trap("bp");
}

void sub_143a676f0(struct class_1465251e0 *a1)
{
    struct s_143a676f0_33 *v1;
    uint64_t v2;
    struct s_143a676f0_34 *v3;
    struct s_1419b8030_0 *v4;

    if (a1->f0x68_32 != 0 && a1->f0x20_64 != 0 && (a1->f0xca_8 & 1) == 0) {
        sub_143a67a00(a1);
        sub_143a67ac0(((struct s_1400016d0_33 *)(a1->f0x10_64))); return;
    }
    v1 = (struct s_143a676f0_33 *)sub_144dd7540(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        v2 = 3;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
    }
    v3 = (struct s_143a676f0_34 *)v1->f0x898_64;
    if (((v3 != NULL) & (v1->f0x10_8 >> 5)) != 1) {
        v2 = 3;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
    }
    if ((uint8_t)sub_14501bf10(v1) != 0) {
        v4 = (struct s_1419b8030_0 *)sub_144e9dbe0(v3->f0x9c_32);
        if (v4 != NULL) {
            sub_1419b8030(v4, 5, 0, 1);
        }
    }
    v2 = 4;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
}

void sub_143a677a0(struct s_142786260_0 *a1)
{
    sub_142786260(a1); return;
}

void sub_143a677b0(struct class_1465251e0 *a1)
{
    struct s_143a677b0_33 *v1;
    uint32_t v2, v6, v7, v10, v11;
    uint64_t v3, v5;
    struct s_143a677b0_37 *v4;
    uint8_t v8;
    struct s_143a677b0_36 *v9;
    uint128_t v12, v13;
    uint8_t local_240[24];
    uint8_t local_228[392];

    v1 = (struct s_143a677b0_33 *)sub_1433d3000(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    if (v1 == NULL) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    ((struct class_14666b770 *)((struct class_14666b770 *)local_228))->ctor();
    v2 = *(uint32_u *)&local_228[64];
    v3 = (uint64_t)v2 & 0x1ffff;
    if (__builtin_expect(!!(v3 != 0x1ffff), 0)) {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            v5 = 0;
        } else {
            v6 = v4->f0x30_32;
            v7 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
            v5 = (((v2 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v4->f0x8_32 * (uint32_t)v3 + v4->f0x0_64 : 0;
        }
    } else {
        v5 = 0;
    }
    if (__builtin_expect(!!(v5 != (uint64_t)v1), 0)) {
        v8 = v1->f0x30_8;
        v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v8 << 3))));
        v10 = (uint32_t)(((uint64_t)v1 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
        *(uint32_u *)&local_228[64] = (((uint32_t)v8 & 0x1f) << 17) | ((*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) << 5) & 0xffc00000) | v10;
    }
    if (*(uint32_u *)&local_228[112] != 6) {
        *(uint32_u *)&local_228[112] = 6;
    }
    v11 = *(int8_t *)(sub_144eb3780(v1->f0x9c_32) + 64);
    if (*(uint32_u *)&local_228[136] != v11) {
        *(uint32_u *)&local_228[136] = v11;
    }
    *(uint32_u *)local_240 = 0x5000;
    v12 = *(uint64_u *)&local_228[200];
    *(uint32_u *)&local_240[20] = 0;
    *(uint128_u *)&local_240[4] = 0;
    if ((((uint128_t)*(uint64_u *)&local_240[16] ^ v12) | (*(uint128_u *)local_240 ^ *(uint128_u *)&local_228[184])) != 0) {
        v13 = *(uint128_u *)local_240;
        *(uint64_u *)&local_228[200] = *(uint64_u *)&local_240[16];
        *(uint128_u *)&local_228[184] = v13;
    }
    *(uint32_u *)&local_228[388] = 0;
    *(uint32_u *)&local_228[308] = 0x3f800000;
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_141bab940(((struct s_1417731a0_1 *)(local_228))))), 0);
    return;
}

void sub_143a679a0(struct class_1465251e0 *a1)
{
    struct s_143a679a0_32 *v1;
    struct s_1419b8030_0 *v2;

    if ((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 157) == 0) {
        return;
    }
    v1 = (struct s_143a679a0_32 *)((void * (*)(FD_ANYARGS))sub_1433d3000)(a1->f0x10_64, 157);
    if (v1 != NULL) {
        v2 = (struct s_1419b8030_0 *)((void * (*)(FD_ANYARGS))sub_144e9dbe0)(v1->f0x9c_32, 157);
        if (v2 != NULL) {
            sub_1419b8030(v2, 5, 0, 1);
        }
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 4); return;
}

void sub_143a67a00(struct class_1465251e0 *a1)
{
    struct s_143a67db0_1 *v1;
    struct s_143a67a00_32 *v2;
    uint64_t v3;
    uint32_t v4, v7;
    struct s_143a67a00_34 *v5;
    void *v6;
    struct s_143a67db0_1 *v8;

    v1 = (struct s_143a67db0_1 *)sub_143a66590(((struct s_1400016d0_33 *)(a1->f0x100_64)));
    v2 = (struct s_143a67a00_32 *)a1->f0x108_64;
    if (v2 == NULL) {
        if (v1 == NULL) {
            return;
        }
        sub_143a67db0(((struct s_1400016d0_33 *)(a1->f0x10_64)), v1); return;
    }
    v3 = ((uint64_t)(((char *)(sub_144f855e0(v2->f0x9c_32))) + 20));
    v4 = atomic_or32(v3, 1);
    v5 = (struct s_143a67a00_34 *)sub_144eb3780(*(uint32_u *)(a1->f0x108_64 + 156));
    v6 = ((char *)((void *)v5)) + 64;
    v7 = 0;
    for (;;) {
        if (v7 >= (uint32_t)sub_144db6280(v5->f0x8_64)) break;
        v8 = (struct s_143a67db0_1 *)sub_144db6390(v6, v7);
        if ((((void *)v8 == v1) | (v8 == NULL)) == 0) {
            sub_143a67db0(((struct s_1400016d0_33 *)(a1->f0x10_64)), v8);
        }
        v7 = v7 + 1;
    }
    if (v1 == NULL) {
        return;
    }
    sub_143a67db0(((struct s_1400016d0_33 *)(a1->f0x10_64)), v1); return;
}

void sub_143a67ac0(struct s_143a67ac0_0 *a1)
{
    struct s_143a67ac0_32 *v1;
    uint128_t v2, v3, v5, v6, v7, v14, v15, v16;
    struct s_143a67ac0_33 *v4;
    struct s_143a67ac0_34 *v8;
    struct s_144f02e30_0 *v9;
    struct s_144152730_0 *v10;
    uint64_t v11, v21;
    struct s_1452e2b10_0 *v12;
    struct s_1452e2b10_0 *v13;
    uint8_t v17;
    struct s_143a67ac0_35 *v18;
    int32_t v19;
    struct s_1419fd800_0 *v20;
    uint32_t local_24c;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint8_t local_1f8[228];
    uint8_t local_d8[176];

    v1 = (struct s_143a67ac0_32 *)sub_144dd7510(a1->f0x9c_32);
    if (v1 == NULL || v1->f0xfa_8 > 6) {
        return;
    }
    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v1->f0x9c_32))), &local_208);
    v2 = local_208;
    v3 = v_fmul32x4(v2, v2);
    if (25.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)))) {
        return;
    }
    v4 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    if (v4 == NULL) {
        return;
    }
    local_238 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_238, local_1f8);
    local_248 = *(uint128_t *)(((char *)((void *)v4)) + 112);
    sub_144dc3790(&local_248, &local_218);
    v5 = v_fsub32x4(*(uint128_t *)local_1f8, local_218);
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) > 400.0f) {
        return;
    }
    v8 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab760c8));
    if (v8 == NULL) {
        v9 = (struct s_144f02e30_0 *)sub_144f02de0(v4->f0x9c_32);
        if (v9 != NULL) {
            v10 = (struct s_144152730_0 *)sub_144f02e30(v9, 0);
            if (v10 != NULL) {
                if (!(as_f32((uint32_t)sub_144152730(v10)) > 15.0f)) goto L_b17;
            }
        }
        *(ptr_u *)&local_1f8[8] = v4;
        *(uint16_u *)local_1f8 = (uint16_t)sub_1450caf90(v4, &local_1f8[8]);
        *(uint64_u *)&local_1f8[24] = 0;
        *(uint32_u *)&local_1f8[32] = 0x41700000;
        *(uint8_t *)&local_1f8[36] = 0;
        *(uint8_t *)&local_1f8[37] = *(uint8_t *)&local_1f8[37] & 0xf0;
        v11 = ((uint64_t)(sub_145454420(((struct s_145454420_0 *)(local_1f8)))));
        v12 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_1f8[24]));
        if (__builtin_expect(!!(v12 != NULL), 0)) {
            sub_1452e2b10(v12, *(uint16_u *)&local_1f8[16]);
        }
        *(uint64_u *)&local_1f8[24] = 0;
        v13 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_1f8[8]));
        if (v13 != NULL) {
            sub_1452e2b10(v13, *(uint16_u *)local_1f8);
        }
        if (v11 == 0) {
            return;
        }
    } else {
        sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v1->f0x9c_32))), local_1f8);
        sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v8->f0x9c_32))), &local_228);
        v14 = v_fsub32x4(*(uint128_t *)local_1f8, local_228);
        v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        if (400.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)))) {
            return;
        }
        if ((int32_t)sub_145270d90(((struct s_1402d18b0_33 *)(sub_144eb3780(v8->f0x9c_32))), 0) <= 0) {
            return;
        }
    }
L_b17:
    v17 = a1->f0x30_8;
    v18 = ((struct s_14001b020_1 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v17 << 3))));
    v19 = (uint32_t)(((uint64_t)a1 - v18->f0x0_64) / v18->f0x8_32) << 2;
    if (!((*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v17 << 4)) + ((uint64_t)(v19 >> 5) << 2)) >> (v19 & 0x1f)) & 1)) {
        return;
    }
    v20 = (struct s_1419fd800_0 *)sub_144dd30d0(v4->f0x9c_32);
    if (v20 != NULL) {
        sub_1407d1e30(((struct class_1466e56c0 *)(local_1f8)));
        local_24c = 0x9b079db0;
        sub_1419fd800(v20, &local_24c, ((struct s_1408b1e60_1 *)(local_1f8)));
        sub_1403c9020(((struct s_140008d40_0 *)(local_d8)));
        if (*(uint16_u *)&local_1f8[226] != 0) {
            v21 = *(uint64_u *)&local_1f8[216];
            if (v21 != 0) {
                sub_144d9c130(v21);
            }
        }
    }
    return;
}

void sub_143a67db0(struct s_145302dc0_1 *a1, struct s_143a67db0_1 *a2)
{
    uint32_t v1;
    struct s_143a67db0_32 *v2;
    int32_t v3;
    uint64_t v4;

    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_144e238f0(v1) != 0) {
        return;
    }
    v2 = (struct s_143a67db0_32 *)sub_144da10f0(v1);
    if (__builtin_expect(!!((v2->f0x3c0_8 & 2) == 0), 1)) {
        sub_143a67e40(a2, a1); return;
    }
    v3 = v2->f0x3b8_32;
    if (v3 < 1) {
        sub_143a67e40(a2, a1); return;
    }
    v4 = 0;
    for (;;) {
        if ((uint32_t)*(uint16_u *)(((char *)((void *)v2)) + (v4 << 2) + 850) << 16 == 0x810000) break;
        v4 = v4 + 1;
        if ((uint64_t)v3 == v4) {
            sub_143a67e40(a2, a1); return;
        }
    }
    if (sub_144f3ea40(((struct class_146628a10 *)(v2->f0x650_64)), 129) != 0) {
        return;
    }
    sub_143a67e40(a2, a1); return;
}

void sub_143a67e40(struct s_143a67e40_0 *a1, struct s_145302dc0_1 *a2)
{
    struct s_143a67e40_33 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;
    struct class_146216120 *v11;
    uint128_t v12;
    uint8_t local_70[60];

    if ((uint8_t)sub_14506d5a0(a1->f0x9c_32) == 0) {
        return;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (__builtin_expect(!!(v2 == v5), 0)) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_146525620 *)((struct class_146525620 *)v10))->ctor(a2);
            v11 = (struct class_146216120 *)sub_140871a00();
            if (__builtin_expect(!!(v11 == NULL), 0)) {
                VCALL(v10, 0)(v10, 1); return;
            }
            if (__builtin_expect(!!(*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
                sub_1455db8cc(&g_14ab767b8);
                if (*(uint32_u *)&g_14ab767b8 == -1) {
                    *(uint64_u *)&g_14ab767a0 = 0;
                    sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
                    sub_1455db934(&g_14ab767b8);
                }
            }
            v12 = *(uint128_u *)&g_14ab767a0;
            *(uint64_u *)&local_70[48] = *(uint64_u *)&g_14ab767b0;
            *(uint128_u *)&local_70[32] = v12;
            *(ptr_u *)local_70 = local_70;
            *(uint32_u *)&local_70[8] = 0;
            *(uint32_u *)&local_70[24] = 0;
            *(uint8_t *)&local_70[28] = 0;
            *(uint64_u *)&local_70[16] = 0xffffffff00000000;
            *(uint32_u *)&local_70[56] = 0;
            sub_1451eda70(((struct s_1403315c0_1 *)(local_70)));
            ((struct class_146216120 *)(v11))->ctor(3, ((struct s_1400016d0_33 *)(v10)), 0, 405, ((uint64_t)(local_70)), 0, 0, 0);
            sub_140871790(a1->f0x9c_32, v11);
            return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct class_146525620 *class_146525620::ctor(struct s_1400016d0_33 *a2)
{
    uint64_t v1, v2;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_146525620_vtbl *)((void *)&g_146525620));
    this->f0x100_64 = 3;
    this->f0x12c_16 = 0;
    this->f0x12e_8 = 0;
    this->f0x128_16 = 0;
    this->f0x120_64 = 0;
    sub_143a680c0(this, a2);
    this->f0x128_8 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x81;
    if ((*(uint8_t *)&g_14a955020 & 2) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955020, 2);
    }
    if ((*(uint8_t *)&g_14a9550a0 & 2) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550a0, 2);
    }
    return this;
}

void sub_143a680c0(struct s_143a680c0_0 *a1, struct s_145302dc0_1 *a2)
{
    uint32_t v1, v2;
    void *v3;

    v1 = a1->f0x104_32;
    if (__builtin_expect(!!(v1 != a1->f0x100_32), 0)) {
        v2 = v1 + 1;
        a1->f0x104_32 = v2;
        v3 = ((char *)((void *)a1)) + ((uint64_t)v1 << 3) + 264;
        *(uint64_u *)v3 = 0;
        ((void (*)(FD_ANYARGS))sub_145302dc0)(v3, a2, (uint8_t)v2); return;
    }
    return;
}

struct class_146525620 *class_146525620::deleting_dtor(uint32_t a2)
{
    struct s_143a680f0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    sub_143a69400(this);
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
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

struct class_146525620 *class_146525620::vf4()
{
    struct s_143a681c0_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v12;
    bool v6;
    uint32_t v7, v11, v13;
    void *v9;
    struct class_146525620 *v10;
    struct s_145302dc0_1 *v14;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_146525620 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_146525620 *)(v10))->ctor(((struct s_1400016d0_33 *)(this->f0x108_64)));
            v11 = this->f0x104_32;
            if (v11 < 2) {
                return v10;
            }
            v12 = 34;
            v13 = v11;
            for (;;) {
                v14 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)((void *)this)) + (v12 << 3))));
                if (v14 != NULL) {
                    sub_143a680c0(v10, v14);
                    v13 = this->f0x104_32;
                }
                if (v12 - 32 < v13) {
                    v12 = v12 + 1;
                } else {
                    break;
                }
            }
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int8_t class_146525620::vf21()
{
    struct s_143a682a0_32 *v1;
    uint32_t v2, v5, v7;
    uint64_t v3;
    struct s_143a682a0_33 *v4;
    struct s_143a682a0_34 *v6;
    uint32_t local_34;
    uint8_t local_30[32];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_143a682a0_32 *)this->f0x10_64;
    if (v1 == NULL) {
        sub_144ecf9b0();
        return 1;
    }
    v2 = v1->f0x9c_32;
    v3 = sub_144dd7510(v2);
    if (v3 == 0) {
        sub_144ecf9b0();
        return 1;
    }
    v4 = (struct s_143a682a0_33 *)sub_144dd7540(v2);
    v5 = v4->f0x10_32;
    if (!((v5 >> 10) & 1)) {
        v4->f0x10_32 = v5 | 0x400;
        if ((v4->f0x28_64 | v4->f0x18_64) != 0) {
            ((fn_t)v4->f0x30_64)(((char *)((void *)v4)) + 24, 10);
        }
    }
    v6 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
    v7 = (uint32_t)((v3 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
    local_34 = (*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) & 0xfffe0000) | v7;
    *(ptr_u *)local_30 = &local_34;
    *(ptr_u *)&local_30[8] = (void *)sub_143a69390;
    *(ptr_u *)&local_30[16] = (void *)sub_1413b41f0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_30)));
    sub_144ecf9b0();
    return 1;
}

int32_t class_146525620::vf27(uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    if ((int32_t)a2 >= 0) {
        if (a2 > 6) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 1) {
                sub_143a68540(this);
                return 0;
            }
            break;
        case 1:
            if (a3 == 2) {
                sub_143a68880(*(uint32_u *)(this->f0x10_64 + 156), this->f0x12e_8);
                return 0;
            }
            if (a3 == 1) {
                sub_143a68770(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            return sub_143a685c0(this);
        case 2:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_143a68960(this);
                return 0;
            }
            if (__builtin_expect(!!(a3 != 0), 1)) {
                return 0;
            }
            sub_143a688f0(this);
            return 0;
        case 3:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_143a68ce0(this);
                return 0;
            }
            if (__builtin_expect(!!(a3 != 0), 1)) {
                return 0;
            }
            sub_143a689c0(this);
            return 0;
        case 4:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_143a68fa0(this);
                return 0;
            }
            if (__builtin_expect(!!(a3 != 0), 1)) {
                return 0;
            }
            sub_143a68d90(this);
            return 0;
        case 5:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_143a691a0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_143a68fe0(this);
            return 0;
        case 6:
            if (a3 == 1) {
                return 1;
            }
            break;
        default:
            __unreachable();
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

int32_t class_146525620::vf28()
{
    struct s_143a684d0_32 *v1;
    struct s_143a684d0_33 *v2;

    v1 = (struct s_143a684d0_32 *)this->f0x10_64;
    if (v1 != NULL) {
        v2 = (struct s_143a684d0_33 *)sub_144e591d0(v1->f0x9c_32);
        if (v2 != NULL) {
            v2->f0x14_8 = v2->f0x14_8 | 4;
        }
    }
    return 0;
}

int8_t class_146525620::vf32(uint32_t a2, struct s_143a68500_2 *a3)
{
    struct s_143a68500_32 *v1;

    if (a2 == 1) {
        return 1;
    }
    if (a3 != NULL && a3->f0x10_32 == 45) {
        v1 = (struct s_143a68500_32 *)a3->f0xb0_64;
        if (v1 != NULL) {
            if ((v1->f0xd0_32 & 0x7ff) == 2) {
                return 1;
            }
        }
    }
    return sub_144e3fa30(*(uint32_u *)(this->f0x10_64 + 156));
}

void sub_143a68540(struct class_146525620 *a1)
{
    struct s_143a68540_32 *v1;
    uint32_t v2, v3;
    struct s_143a68540_33 *v4;

    v1 = (struct s_143a68540_32 *)sub_143a691d0(a1, 0);
    if (v1 == NULL) {
        v2 = 6;
    } else {
        v3 = v1->f0x9c_32;
        if (sub_144dd7510(v3) != 0) {
            v4 = (struct s_143a68540_33 *)sub_144da10f0(v3);
            if (sub_145203960(((void *)(v4->f0x650_64)), ((void *)(v4->f0x660_64)), 81, 1) == 0) {
                v2 = 6;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
            }
        }
        sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 4);
        v2 = 1;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
}

int32_t sub_143a685c0(struct class_146525620 *a1)
{
    struct s_143a685c0_33 *v1;
    struct s_143a685c0_34 *v2;
    bool v3, v13;
    struct s_145224ba0_1 *v4;
    struct s_143a685c0_35 *v5;
    uint64_t v6, v9, v10, v11, v12, v15;
    uint32_t v7, v14, v18;
    struct s_143a685c0_37 *v8;
    void *v16, *v17;
    uint32_t local_2c;

    v1 = (struct s_143a685c0_33 *)a1->f0x10_64;
    v2 = (struct s_143a685c0_34 *)sub_144dd7510(v1->f0x9c_32);
    v3 = v2 == NULL;
    if (!v3) {
        if ((uint8_t)sub_140482910(v1, 1) != 0) {
            return 2;
        }
    }
    v4 = (struct s_145224ba0_1 *)sub_143a691d0(a1, 0);
    if (v4 == NULL) {
        return 0;
    }
    v5 = (struct s_143a685c0_35 *)sub_1452da260(((struct s_1400016d0_33 *)(v1)));
    if (v5 != NULL) {
        v5->f0x15d0_8 = v5->f0x15d0_8 | 2;
    }
    if (!v3) {
        v6 = ((uint64_t)(((char *)(sub_144f855e0(v2->f0x9c_32))) + 20));
        a1->f0x12e_8 = *(uint8_t *)v6 & 1;
        v7 = atomic_or32(v6, 1);
    }
    v8 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v9 = v8->f0x20_64;
    for (;;) {
        if ((uint32_t)v9 == 0x1fffe) break;
        v10 = (uint64_t)(uint32_t)v9 << 2;
        v11 = (*(uint32_u *)(v8->f0x28_64 + v10) & 0x1ffff) | (v9 & 0xffffffff00000000);
        v12 = atomic_cas64((uint64_t)&v8->f0x20_64, v9, v11);
        v13 = v9 == v12;
        if (v9 == v12) {
            v14 = atomic_add32((uint64_t)&v8->f0x10_32, 1);
            v15 = v8->f0x28_64 + v10;
            *(uint32_u *)v15 = *(uint32_u *)v15 | v8->f0x30_32;
            v16 = (void *)v8->f0x0_64;
            if (v16 == NULL) break;
            v17 = ((char *)(v16)) + v8->f0x8_32 * (uint32_t)v9;
            if (v8->f0x18_64 != 0) {
                sub_14004c030(v8, v17);
            }
            local_2c = 0;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                local_2c = 0;
            }
            ((struct class_14665a4f0 *)((struct class_14665a4f0 *)v17))->ctor_2(v4, &local_2c);
            *(uint32_u *)(((char *)(v17)) + 2580) = 4;
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v17)), 0);
            v18 = *(uint32_u *)&g_1491ad834 * 1000;
            a1->f0x120_32 = *(uint32_u *)&g_14abbef40;
            a1->f0x124_32 = v18;
            a1->f0x128_8 = 1;
            return 0;
        }
        v9 = v13 ? v9 : v12;
    }
    __trap("bp");
}

void sub_143a68770(struct class_146525620 *a1)
{
    uint64_t v1;
    struct s_143a68770_33 *v2;
    uint128_t v3, v4, v5;
    uint8_t v6;
    int32_t v7;
    uint128_t local_28;

    if (sub_143a691d0(a1, 0) == 0) {
        v1 = 6;
    } else {
        v2 = (struct s_143a68770_33 *)sub_144dd7510(*(uint32_u *)(a1->f0x10_64 + 156));
        if (v2 != NULL) {
            sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v2->f0x9c_32))), &local_28);
            v3 = local_28;
            v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
            v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
            if (!(10.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))))) {
                v6 = 0;
            } else {
                v7 = a1->f0x128_8 != 0 ? *(uint32_u *)&g_14abbef40 - a1->f0x120_32 : 0;
                v6 = v7 > (int32_t)(*(uint32_u *)&g_1491ad830 * 1000);
            }
            if ((uint8_t)sub_144dd0a60(v2->f0x9c_32) != 0 || v6 != 0) {
                a1->f0x12d_8 = 1;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2);
            } else if ((a1->f0xca_8 & 1) != 0 || a1->f0x68_32 == 0 || a1->f0x20_64 == 0) {
                a1->f0xc4_8 = a1->f0xc4_8 | 1;
            }
            return;
        }
        v1 = 3;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
}

void sub_143a68880(uint32_t a1, uint8_t a2)
{
    struct s_143a68880_32 *v1;
    uint64_t v2;
    uint8_t local_38[9];
    uint8_t local_28[32];

    v1 = (struct s_143a68880_32 *)sub_144dd7540(a1);
    if (v1 != NULL) {
        v2 = v1->f0x898_64;
        if (v2 != 0) {
            *(uint64_u *)local_38 = v2;
            *(ptr_u *)local_28 = local_38;
            *(ptr_u *)&local_28[8] = (void *)sub_143a69350;
            *(uint8_t *)&local_38[8] = a2;
            *(ptr_u *)&local_28[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_28[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_28)));
        }
    }
    return;
}

void sub_143a688f0(struct class_146525620 *a1)
{
    uint32_t v1;
    uint8_t local_228[188];

    if (sub_144dd7510(*(uint32_u *)(a1->f0x10_64 + 156)) != 0) {
        ((struct class_14666b770 *)((struct class_14666b770 *)local_228))->ctor();
        v1 = *(uint32_u *)&local_228[184];
        if (((uint8_t)v1 & 0x20) == 0) {
            *(uint32_u *)&local_228[184] = v1 | 0x20;
        }
        sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_141772960(((struct s_1417731a0_1 *)(local_228))))), 0);
    }
    return;
}

void sub_143a68960(struct class_146525620 *a1)
{
    uint64_t v1;

    if (sub_143a691d0(a1, 0) == 0) {
        v1 = 6;
    } else if (a1->f0x68_32 == 0 || a1->f0x20_64 == 0) {
        v1 = 3;
    } else {
        if ((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 2) == 0) {
            return;
        }
        v1 = 3;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
}

void sub_143a689c0(struct class_146525620 *a1)
{
    struct s_145224ba0_1 *v1;
    struct s_143a689c0_33 *v2;
    uint32_t v3, v6, v32;
    uint64_t v4, v7, v8, v27, v28, v29, v30, v33;
    void *v5, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23,
        *v24, *v34, *v35;
    struct s_143a689c0_36 *v25;
    struct s_143a689c0_37 *v26;
    bool v31;
    uint8_t local_124[4];
    uint8_t local_120[45];
    uint8_t local_f0[16];
    uint8_t local_e0[67];
    uint8_t local_98[104];

    v1 = (struct s_145224ba0_1 *)sub_143a691d0(a1, 1);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_143a689c0_33 *)a1->f0x10_64;
    v3 = v2->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_145068190(((struct class_1463e5de0 *)(v2->f0x20_64)), v3) == 0), 1)) {
        v4 = ((uint64_t)(sub_1404dd470(v3)));
        if (v4 != 0) {
            *(uint8_t *)local_120 = 0;
            *(uint8_t *)&local_120[8] = 0;
            *(uint8_t *)&local_120[40] = 0;
            *(uint8_t *)&local_120[44] = 0;
            sub_1450e1440(((struct s_1408f7fa0_0 *)(local_f0)), 0);
            sub_1450e1440(((struct s_1408f7fa0_0 *)(local_e0)), 0);
            *(uint32_u *)&local_e0[52] = 0;
            *(v256_u *)&local_e0[16] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_e0[56] = 0xa1212100;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                *(uint8_t *)&local_e0[64] = 0;
            }
            *(uint16_u *)&local_e0[65] = 0;
            *(uint32_u *)&local_e0[36] = 0x5875b5dc;
            *(uint64_u *)&local_e0[48] = 0x61a8931119c0;
            *(uint128_u *)&local_98[80] = 0;
            *(uint64_u *)&local_98[96] = 0;
            sub_142ee4c60(((struct class_146396d00 *)(v4 + 400)), local_124, ((struct s_141819a70_1 *)(local_120)), ((struct s_14006be10_32 *)(local_98)));
            if (*(uint8_t *)local_120 == 1) {
                v5 = *(ptr_u *)&local_120[24];
                v6 = *(uint32_u *)&local_120[16];
                if (v6 != 0) {
                    v7 = ((uint64_t)v6 << 4) + ((uint64_t)v6 << 6);
                    v8 = 0;
                    do {
                        v9 = ((char *)(v5)) + v8;
                        if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                            *(uint8_t *)v9 = 128;
                        }
                        v10 = ((char *)(v9)) + 1;
                        if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                            *(uint8_t *)v10 = 128;
                        }
                        v11 = ((char *)(v9)) + 2;
                        if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                            *(uint8_t *)v11 = 128;
                        }
                        v12 = ((char *)(v9)) + 3;
                        if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                            *(uint8_t *)v12 = 128;
                        }
                        v13 = ((char *)(v9)) + 4;
                        if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                            *(uint8_t *)v13 = 128;
                        }
                        v14 = ((char *)(v9)) + 5;
                        if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                            *(uint8_t *)v14 = 128;
                        }
                        v15 = ((char *)(v9)) + 6;
                        if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                            *(uint8_t *)v15 = 128;
                        }
                        v16 = ((char *)(v9)) + 7;
                        if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                            *(uint8_t *)v16 = 128;
                        }
                        v17 = ((char *)(v9)) + 8;
                        if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                            *(uint8_t *)v17 = 128;
                        }
                        v18 = ((char *)(v9)) + 9;
                        if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                            *(uint8_t *)v18 = 128;
                        }
                        v19 = ((char *)(v9)) + 10;
                        if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                            *(uint8_t *)v19 = 128;
                        }
                        v20 = ((char *)(v9)) + 11;
                        if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                            *(uint8_t *)v20 = 128;
                        }
                        v21 = ((char *)(v9)) + 12;
                        if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                            *(uint8_t *)v21 = 128;
                        }
                        v22 = ((char *)(v9)) + 13;
                        if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                            *(uint8_t *)v22 = 128;
                        }
                        v23 = ((char *)(v9)) + 14;
                        if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                            *(uint8_t *)v23 = 128;
                        }
                        v24 = ((char *)(v9)) + 15;
                        if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                            *(uint8_t *)v24 = 128;
                        }
                        v8 = v8 + 80;
                    } while (v7 != v8);
                    v5 = *(ptr_u *)&local_120[24];
                }
                *(uint32_u *)&local_120[20] = 0;
                if (v5 != NULL) {
                    sub_144d9c130(((uint64_t)(v5)));
                }
            }
        }
    }
    v25 = (struct s_143a689c0_36 *)sub_1452da260(v2);
    if (v25 != NULL) {
        v25->f0x15d6_8 = v25->f0x15d6_8 & 0xf7;
    }
    v26 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v27 = v26->f0x20_64;
    for (;;) {
        if ((uint32_t)v27 == 0x1fffe) break;
        v28 = (uint64_t)(uint32_t)v27 << 2;
        v29 = (*(uint32_u *)(v26->f0x28_64 + v28) & 0x1ffff) | (v27 & 0xffffffff00000000);
        v30 = atomic_cas64((uint64_t)&v26->f0x20_64, v27, v29);
        v31 = v27 == v30;
        if (v27 == v30) {
            v32 = atomic_add32((uint64_t)&v26->f0x10_32, 1);
            v33 = v26->f0x28_64 + v28;
            *(uint32_u *)v33 = *(uint32_u *)v33 | v26->f0x30_32;
            v34 = (void *)v26->f0x0_64;
            if (v34 == NULL) break;
            v35 = ((char *)(v34)) + v26->f0x8_32 * (uint32_t)v27;
            if (v26->f0x18_64 != 0) {
                sub_14004c030(v26, v35);
            }
            ((struct class_14665f830 *)((struct class_14665f830 *)v35))->ctor_2(v1);
            sub_1416fcb80(((struct class_14665f830 *)(v35)), 2);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v35)), 0);
            return;
        }
        v27 = v31 ? v27 : v30;
    }
    __trap("bp");
}

void sub_143a68ce0(struct class_146525620 *a1)
{
    uint64_t v1, v4;
    struct s_143a68ce0_32 *v2;
    struct s_143a68ce0_33 *v3;
    struct s_143a68ce0_34 *v5;

    v1 = ((uint64_t)(sub_143a691d0(a1, 0)));
    v2 = (struct s_143a68ce0_32 *)a1->f0x10_64;
    v3 = (struct s_143a68ce0_33 *)sub_144dd7540(v2->f0x9c_32);
    if (v1 == 0) {
        if (__builtin_expect(!!(v3 == NULL || (v3->f0x10_8 & 0x20) == 0), 1)) {
            v4 = 4;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v4); return;
        }
        v4 = 6;
    } else {
        if (a1->f0x68_32 != 0 && a1->f0x20_64 != 0) {
            if ((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 402) == 0) {
                return;
            }
        }
        v5 = (struct s_143a68ce0_34 *)sub_1452da260(v2);
        if (v5 != NULL) {
            v5->f0x15d6_8 = v5->f0x15d6_8 | 8;
        }
        if (v3 == NULL || (v3->f0x10_8 & 0x20) == 0) {
            v4 = 4;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v4); return;
        }
        v4 = 5;
    }
    if (v3->f0x898_64 != 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v4); return;
    }
    v4 = 4;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v4); return;
}

void sub_143a68d90(struct class_146525620 *a1)
{
    struct s_143a68d90_34 *v1;
    struct s_143a68d90_35 *v2;
    uint32_t v3, v7, v8, v11, v12;
    uint64_t v4, v6;
    struct s_143a68d90_39 *v5;
    uint8_t v9;
    struct s_143a68d90_38 *v10;
    uint128_t v13, v14;
    uint8_t local_240[24];
    uint8_t local_228[392];

    v1 = (struct s_143a68d90_34 *)sub_144dd7540(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_143a68d90_35 *)v1->f0x898_64;
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)sub_14525ef70(v2->f0x9c_32) == 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    ((struct class_14666b770 *)((struct class_14666b770 *)local_228))->ctor();
    v3 = *(uint32_u *)&local_228[64];
    v4 = (uint64_t)v3 & 0x1ffff;
    if (__builtin_expect(!!(v4 != 0x1ffff), 0)) {
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
        if (v5 == NULL) {
            v6 = 0;
        } else {
            v7 = v5->f0x30_32;
            v8 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
            v6 = (((v3 >> 22) ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v7) ^ v7)) == 0 ? v5->f0x8_32 * (uint32_t)v4 + v5->f0x0_64 : 0;
        }
    } else {
        v6 = 0;
    }
    if (__builtin_expect(!!(v6 != (uint64_t)v2), 0)) {
        v9 = v2->f0x30_8;
        v10 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v9 << 3))));
        v11 = (uint32_t)(((uint64_t)v2 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
        *(uint32_u *)&local_228[64] = (((uint32_t)v9 & 0x1f) << 17) | ((*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) << 5) & 0xffc00000) | v11;
    }
    if (*(uint32_u *)&local_228[112] != 7) {
        *(uint32_u *)&local_228[112] = 7;
    }
    v12 = *(int8_t *)(sub_144eb3780(v2->f0x9c_32) + 64);
    if (*(uint32_u *)&local_228[136] != v12) {
        *(uint32_u *)&local_228[136] = v12;
    }
    *(uint32_u *)local_240 = 0x5000;
    v13 = *(uint64_u *)&local_228[200];
    *(uint32_u *)&local_240[20] = 0;
    *(uint128_u *)&local_240[4] = 0;
    if ((((uint128_t)*(uint64_u *)&local_240[16] ^ v13) | (*(uint128_u *)local_240 ^ *(uint128_u *)&local_228[184])) != 0) {
        v14 = *(uint128_u *)local_240;
        *(uint64_u *)&local_228[200] = *(uint64_u *)&local_240[16];
        *(uint128_u *)&local_228[184] = v14;
    }
    *(uint32_u *)&local_228[388] = 0;
    *(uint32_u *)&local_228[308] = 0x40000000;
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_141bab940(((struct s_1417731a0_1 *)(local_228))))), 0);
    return;
}

void sub_143a68fa0(struct class_146525620 *a1)
{
    if (a1->f0x68_32 != 0 && a1->f0x20_64 != 0) {
        if ((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 157) == 0) {
            return;
        }
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 5); return;
}

void sub_143a68fe0(struct class_146525620 *a1)
{
    struct s_145224ba0_1 *v1;
    struct s_143a68fe0_32 *v2;
    uint64_t v3, v4, v5, v6, v9, v13, v14, v15, v18;
    bool v7, v16;
    uint32_t v8, v17;
    void *v10, *v11, *v12, *v19, *v20, *v21;
    uint128_t local_88;
    uint8_t local_78[16];
    uint8_t local_68[72];

    v1 = (struct s_145224ba0_1 *)sub_143a691d0(a1, 0);
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v3 = v2->f0x20_64;
    if (v1 != NULL) {
        for (;;) {
            if ((uint32_t)v3 == 0x1fffe) break;
            v4 = (uint64_t)(uint32_t)v3 << 2;
            v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
            v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
            v7 = v3 == v6;
            if (v3 == v6) {
                v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
                v9 = v2->f0x28_64 + v4;
                *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
                v10 = (void *)v2->f0x0_64;
                if (v10 == NULL) break;
                v11 = ((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3;
                if (v2->f0x18_64 != 0) {
                    sub_14004c030(v2, v11);
                }
                ((struct class_14665f830 *)((struct class_14665f830 *)v11))->ctor_2(v1);
                sub_1416fcb80(((struct class_14665f830 *)(v11)), 3);
                v12 = ((char *)(v11)) + 851;
                *(uint8_t *)v12 = *(uint8_t *)v12 | 0x20;
                sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v11)), 0); return;
            }
            v3 = v7 ? v3 : v6;
        }
        __trap("bp");
    }
    for (;;) {
        if ((uint32_t)v3 == 0x1fffe) break;
        v13 = (uint64_t)(uint32_t)v3 << 2;
        v14 = (*(uint32_u *)(v2->f0x28_64 + v13) & 0x1ffff) | (v3 & 0xffffffff00000000);
        v15 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v14);
        v16 = v3 == v15;
        if (v3 == v15) {
            v17 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v18 = v2->f0x28_64 + v13;
            *(uint32_u *)v18 = *(uint32_u *)v18 | v2->f0x30_32;
            v19 = (void *)v2->f0x0_64;
            if (v19 == NULL) break;
            v20 = ((char *)(v19)) + v2->f0x8_32 * (uint32_t)v3;
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v20);
            }
            local_88 = *(uint128_t *)(a1->f0x10_64 + 112);
            sub_144dc3790(&local_88, local_78);
            sub_14060d1c0(((struct s_14060d1c0_0 *)(local_68)), local_78);
            ((struct class_146404bd0 *)((struct class_146404bd0 *)v20))->ctor(((struct s_1401013c0_1 *)(local_68)), -1.0f, 0xffffffff);
            v21 = ((char *)(v20)) + 1976;
            if (*(uint64_u *)v21 != 0x20000000) {
                *(uint64_u *)v21 = 0x20000000;
            }
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v20)), 0);
            return;
        }
        v3 = v16 ? v3 : v15;
    }
    __trap("bp");
}

void sub_143a691a0(struct class_146525620 *a1)
{
    if (a1->f0x68_32 == 0 || a1->f0x20_64 == 0 || (a1->f0xca_8 & 1) != 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 6); return;
    }
    return;
}

void *sub_143a691d0(struct class_146525620 *a1, uint8_t a2)
{
    uint32_t v1, v7;
    uint64_t v2, v5;
    struct s_143a691d0_33 *v3;
    uint128_t v4, v6, v9, v10, v11, v12;
    struct s_143a691d0_32 *v8;
    bool v13;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    local_88 = *(uint128_t *)(a1->f0x10_64 + 112);
    sub_144dc3790(&local_88, &local_98);
    v1 = a1->f0x104_32;
    if (v1 == 0) {
        return NULL;
    }
    if (a2 == 0) {
        v2 = 0;
        for (;;) {
            v3 = ((struct s_140001440_32 *)(*(ptr_u *)(((char *)((void *)a1)) + (v2 << 3) + 264)));
            if (v3 != NULL) {
                if ((uint8_t)sub_144e23920(v3->f0x9c_32) == 0) {
                    return (void *)v3;
                }
            }
            v2 = v2 + 1;
            if (v2 >= v1) {
                return NULL;
            }
        }
    }
    v4 = local_98;
    v5 = 0;
    v6 = 0xbf800000;
    v7 = 0xffffffff;
    do {
        v8 = ((struct s_140001440_32 *)(*(ptr_u *)(((char *)((void *)a1)) + (v5 << 3) + 264)));
        if (v8 == NULL) goto continue_b8;
        if ((uint8_t)sub_144e23920(v8->f0x9c_32) != 0) goto continue_b8;
        local_b8 = *(uint128_t *)(((char *)((void *)v8)) + 112);
        sub_144dc3790(&local_b8, &local_a8);
        v9 = v_fsub32x4(local_a8, v4);
        v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = ((uint8_t)((uint32_t)v_fcmp_oeq32x4(0xbf800000, v6) | (uint32_t)v_fcmp_olt32x4(v12, v6)) & 1) != 0;
        if (__builtin_expect(!!(!v13), 0)) {
            v12 = v6;
        }
        v6 = v12;
        v7 = v13 ? (uint32_t)v5 : v7;
    continue_b8:
        v5 = v5 + 1;
    } while (v1 != v5);
    if (v7 != -1) {
        return *(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)v7 << 3) + 264);
    }
    return NULL;
}

struct s_140acef20_0 *sub_143a69350(struct s_143a69350_0 *a1)
{
    struct s_140acef20_0 *v1;

    v1 = (struct s_140acef20_0 *)sub_144f855e0(*(uint32_u *)(a1->f0x0_64 + 156));
    if (v1 == NULL) {
        return v1;
    }
    return ((struct s_140050480_35 *)(sub_140acef20(v1, 0, a1->f0x8_8)));
}

uint64_t sub_143a69390(void *a1)
{
    struct s_143a69390_32 *rax;
    uint32_t v1, v2, v3;
    void *v4;

    v1 = *(uint32_u *)a1;
    if (__builtin_expect(!!(v1 == 0x1ffff), 0)) {
        return   (uint64_t)rax;
    }
    rax = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v2 = v1 & 0x1ffff;
    v3 = *(uint32_u *)(rax->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & rax->f0x30_32) != 0) {
        return   (uint64_t)rax;
    }
    if ((v3 & 0x7fe0000) == (v1 & 0xfffe0000)) {
        v4 = (void *)rax->f0x0_64;
        if (v4 != NULL) {
            rax = (struct s_143a69390_32 *)sub_144da0df0(*(uint32_u *)(((char *)(v4)) + v2 * rax->f0x8_32 + 156));
            if (rax != NULL) {
                return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1402895d0)(((struct s_1402895d0_0 *)(rax)))));
            }
        }
    }
    return   (uint64_t)rax;
}

void sub_143a69400(struct class_146525620 *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;
    struct s_1450cb0e0_0 *v4;

    v1 = a1->f0x104_32;
    if (v1 == 0) {
        a1->f0x100_64 = 3;
        ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)a1))->dtor(); return;
    }
    v2 = ((char *)((void *)a1)) + 264;
    v3 = (uint64_t)v1 << 3;
    do {
        v4 = ((struct s_1400016d0_33 *)(*(ptr_u *)v2));
        if (v4 != NULL) {
            sub_1450cb0e0(v4, v2);
        }
        *(uint64_u *)v2 = 0;
        v2 = ((char *)(v2)) + 8;
        v3 = v3 - 8;
    } while (v3 != 0);
    a1->f0x100_64 = 3;
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)a1))->dtor(); return;
}

uint128_t sub_143a69460(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v4;
    float v5, v6;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    local_58 = *(uint128_t *)a2;
    v1 = *(uint128_t *)a1;
    sub_144dc3790(&local_58, &local_38);
    local_68 = v1;
    sub_144dc3790(&local_68, &local_48);
    v2 = v_fsub32x4(local_38, local_48);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
    v6 = as_f32(rsqrtss(as_u32(v5)));
    return insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v5), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v6 * v6 * v5, -0.5f, 0.5f), v6, v6) * v5), 0, 32);
}

void sub_143a69510(uint64_t a1)
{
    uint64_t local_28;
    uint8_t local_20[32];

    local_28 = a1;
    *(ptr_u *)local_20 = &local_28;
    *(ptr_u *)&local_20[8] = (void *)sub_143a69560;
    *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_20)));
    return;
}

__regs_t sub_143a69560(void *a1)
{
    uint128_t xmm0;
    struct s_143a69560_32 *v1;
    uint32_t v2, v4, v5, v7;
    struct s_143a69560_33 *v3;
    struct s_143a69560_34 *v6;
    struct s_1402895d0_0 *v8;

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)a1));
    v2 = v1->f0x9c_32;
    v3 = (struct s_143a69560_33 *)sub_144f855e0(v2);
    if (v3 == NULL) {
        v4 = v2;
    } else {
        v5 = atomic_or32((uint64_t)&v3->f0x14_32, 1);
        v1 = ((struct s_140001440_32 *)(*(ptr_u *)a1));
        v4 = v1->f0x9c_32;
    }
    v6 = (struct s_143a69560_34 *)sub_144e24670(v4);
    if (v6 != NULL) {
        v7 = v6->f0x10_32;
        if (!((v7 >> 9) & 1)) {
            v6->f0x10_32 = v7 | 0x200;
            if ((v6->f0x30_64 | v6->f0x20_64) != 0) {
                ((fn_t)v6->f0x38_64)(((char *)((void *)v6)) + 32, 9,   &xmm0);
                v1 = ((struct s_140001440_32 *)(*(ptr_u *)a1));
            }
        }
    }
    v8 = (struct s_1402895d0_0 *)sub_144da0df0(v1->f0x9c_32);
    if (v8 == NULL) {
        return __regs(  (uint64_t)v8,   xmm0);
    }
    return __tailcall(sub_1402895d0(v8));
}

void sub_143a695f0(struct class_1465251e0 *a1)
{
    struct s_1450cb0e0_0 *v1;
    struct s_1450cb0e0_0 *v2;

    v1 = (struct s_1450cb0e0_0 *)a1->f0x108_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)a1)) + 264);
    }
    a1->f0x108_64 = 0;
    v2 = (struct s_1450cb0e0_0 *)a1->f0x100_64;
    if (v2 != NULL) {
        sub_1450cb0e0(v2, ((char *)((void *)a1)) + 256);
    }
    a1->f0x100_64 = 0;
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)a1))->dtor(); return;
}

void sub_143a69650(struct s_143a69650_0 *a1, struct s_1450caf90_0 *a2)
{
    struct s_143a69650_33 *v1;
    uint64_t v2, v3, v4, v5, v8, v16, v18, v20;
    bool v6, v21;
    int32_t v7, v13, v14, v15, v17, v19;
    void *v9, *v10;
    struct class_146216120 *v11;
    struct s_143a69650_35 *v12;
    uint128_t v22;
    uint8_t local_70[60];

    if ((uint8_t)sub_14506d5a0(a1->f0x9c_32) == 0) {
        return;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (__builtin_expect(!!(v2 == v5), 0)) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1465251e0 *)((struct class_1465251e0 *)v10))->ctor(a2, 1, 0);
            v11 = (struct class_146216120 *)sub_140871a00();
            if (v11 == NULL) {
                sub_143a695f0(((struct class_1465251e0 *)(v10)));
                v12 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v13 = ((uint64_t)v10 - v12->f0x0_64) / v12->f0x8_32;
                v14 = (*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & 0xfffe0000) | v13;
                v15 = v14 < 0xfffe0000 ? v14 + 0x20000 : (v13 & 0x1ffff) | 0x20000;
                v16 = v12->f0x20_64;
                v17 = atomic_add32((uint64_t)&v12->f0x10_32, 0xffffffff);
                v18 = v15 & 0x1ffff;
                v19 = v15 & 0xfffe0000;
                for (;;) {
                    *(uint32_u *)(v12->f0x28_64 + (v18 << 2)) = ((uint32_t)v16 & 0x1ffff) | v19;
                    v20 = atomic_cas64((uint64_t)&v12->f0x20_64, v16, (v16 & 0xffffffff00000000) + v18 + 0x100000000);
                    v21 = v16 == v20;
                    if (v16 != v20) {
                        v16 = v21 ? v16 : v20;
                    } else {
                        break;
                    }
                }
                if (v12->f0x18_64 == 0) {
                    return;
                }
                sub_140189080(v12, v10); return;
            }
            if (__builtin_expect(!!(*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
                sub_1455db8cc(&g_14ab767b8);
                if (*(uint32_u *)&g_14ab767b8 == -1) {
                    *(uint64_u *)&g_14ab767a0 = 0;
                    sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
                    sub_1455db934(&g_14ab767b8);
                }
            }
            v22 = *(uint128_u *)&g_14ab767a0;
            *(uint64_u *)&local_70[48] = *(uint64_u *)&g_14ab767b0;
            *(uint128_u *)&local_70[32] = v22;
            *(ptr_u *)local_70 = local_70;
            *(uint32_u *)&local_70[8] = 0;
            *(uint32_u *)&local_70[24] = 0;
            *(uint8_t *)&local_70[28] = 0;
            *(uint64_u *)&local_70[16] = 0xffffffff00000000;
            *(uint32_u *)&local_70[56] = 0;
            sub_1451eda70(((struct s_1403315c0_1 *)(local_70)));
            ((struct class_146216120 *)(v11))->ctor(3, ((struct s_1400016d0_33 *)(v10)), 0, 405, ((uint64_t)(local_70)), 0, 0, 0);
            sub_140871790(a1->f0x9c_32, v11);
            return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}
