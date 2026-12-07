#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_142504490.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140047dc0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140055660.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0140.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_14013ff80.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/task/ai_1402b1d20.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/peds/peds_14031ebd0.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/audio/audio_140423560.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/system/system_140767660.h"
#include "americas/src/sub_story/game/renderer/renderer_140802d80.h"
#include "americas/src/sub_story/game/physics/physics_14086dc80.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/scene/scene_140a82e00.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/peds/peds_140ba28a0.h"
#include "americas/src/sub_story/game/frontend/frontend_140da58e0.h"
#include "americas/src/sub_story/game/vfx/vfx_1410d43b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141276fa0.h"
#include "americas/src/sub_story/game/network/network_141363ea0.h"
#include "americas/src/sub_story/game/scene/scene_141589d40.h"
#include "americas/src/sub_story/game/vfx/vfx_141747600.h"
#include "americas/src/sub_story/game/renderer/renderer_141765cf0.h"
#include "americas/src/sub_story/game/renderer/renderer_141767760.h"
#include "americas/src/sub_story/game/renderer/renderer_14197cdb0.h"
#include "americas/src/sub_story/game/audio/audio_1419a22c0.h"
#include "americas/src/sub_story/game/peds/peds_142dbbd40.h"
#include "americas/src/sub_story/game/scene/scene_142e7bef0.h"
#include "americas/src/sub_story/game/vfx/vfx_14376c890.h"
#include "americas/src/sub_story/game/vfx/vfx_14376c8d0.h"
#include "americas/src/sub_story/game/vfx/vfx_143be36e0.h"
#include "americas/src/sub_story/game/script/script_143c27ec0.h"
#include "americas/src/sub_story/game/script/script_143c28c10.h"
#include "americas/src/sub_story/game/audio/audio_1440a4180.h"
#include "americas/src/sub_story/game/vfx/vfx_144769380.h"
#include "americas/src/sub_story/game/vfx/vfx_1447693d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1447695f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/peds/peds_144da1090.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd13d0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1490.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/system/system_144e341e0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4e390.h"
#include "americas/src/sub_story/game/peds/peds_144f680e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/peds/peds_1450af8d0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/physics/physics_1453c0060.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/vfx/vfx_1457bd760.h"
#include "americas/src/sub_story/game/vfx/vfx_1457c1320.h"

struct class_1461f7e00 *class_1461f7e00::ctor(uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint128_t xmm0;
    uint32_t v1;

    v1 = a5;
    this->f0x8_8 = this->f0x8_8 | 3;
    this->f0x10_64 = 0;
    this->vt = ((struct class_1461f7e00_vtbl *)((void *)&g_1461f7e00));
    this->f0x18_16 = 0;
    this->f0x1a_8 = 0;
    this->f0x1c_32 = 0;
    this->f0x40_64 = 0x1ffffffffffff;
    this->f0x5c_8 = 0;
    this->f0x60_32 = 0x3f800000;
    this->f0x30_32 = a2;
    this->f0x34_32 = a3;
    this->f0x38_32 = a4;
    this->f0x3c_32 = v1;
    *(uint128_u *)(((char *)((void *)this)) + 32) = v_eq32x4(xmm0, xmm0);
    *(uint64_u *)(((char *)((void *)this)) + 72) = 0x1ffff0001ffff;
    *(uint64_u *)(((char *)((void *)this)) + 80) = 0x1ffff0001ffff;
    this->f0x58_32 = 0x1ffff;
    return this;
}

struct class_1461f7e00 *class_1461f7e00::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 104);
    }
    return this;
}

void class_1461f7e00::vf7(uint128_t a2)
{
    struct s_142504540_32 *v1;
    uint32_t v2, v4, v5, v9, v13, v15, v16, v18, v20, v21, v23, v25, v26, v28, v30, v31, v33, v35, v36,
        v38, v41, v44, v46;
    struct s_142504540_33 *v3;
    void *v6, *v7, *v8, *v17, *v22, *v27, *v32, *v37, *v39, *v43;
    struct s_142504540_34 *v10;
    struct s_140767660_0 *v11;
    uint64_t v12, v40;
    struct s_142504540_35 *v14;
    struct s_142504540_36 *v19;
    struct s_142504540_37 *v24;
    struct s_142504540_38 *v29;
    struct s_142504540_39 *v34;
    struct s_142504540_41 *v42;
    struct s_142504540_42 *v45;
    uint8_t local_148[16];
    uint128_t local_138;
    uint8_t local_128[32];
    uint8_t local_e8[80];
    uint8_t local_7c[52];

    v1 = (struct s_142504540_32 *)this->f0x10_64;
    if (__builtin_expect(!!(this->f0x1a_8 == 0), 0)) {
        *(uint64_u *)local_148 = ((uint64_u)(sub_144da0df0(v1->f0x9c_32)));
        *(ptr_u *)local_128 = local_148;
        *(ptr_u *)&local_128[8] = (void *)sub_142505cd0;
        *(ptr_u *)&local_148[8] = this;
        *(ptr_u *)&local_128[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_128[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_128)));
    } else {
        v2 = this->f0x44_32;
        if (v2 == 0x1ffff) {
            return;
        }
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v4 = v2 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            return;
        }
        if ((v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            return;
        }
        v6 = (void *)v3->f0x0_64;
        if (v6 == NULL) {
            return;
        }
        v7 = ((char *)(v6)) + v4 * v3->f0x8_32;
        v8 = ((char *)(v7)) + 56;
        if (*(uint64_u *)v8 == 0) {
            return;
        }
        if ((~*(uint32_u *)(((char *)(v7)) + 164) & 0x7ffe) != 0) {
            v9 = *(uint32_u *)(((char *)(v7)) + 160);
            if ((uint8_t)sub_144d9d7a0((uint16_t)v9, v9 >> 16) != 0) {
                return;
            }
        }
        if (class_1462e6510__vf21((struct class_1462e6510 *)v7) == 0) {
            return;
        }
        if (this->f0x18_8 == 0) {
            if (this->f0x19_8 == 0) {
                this->f0x19_8 = 1;
                v10 = ((struct s_14003b4a0_32 *)(*(ptr_u *)(((char *)(v7)) + 32)));
                sub_14376c890(v10->f0x58_32, v10->f0x84_8);
            }
            *(ptr_u *)local_128 = local_148;
            *(ptr_u *)&local_128[8] = (void *)sub_142505cf0;
            *(ptr_u *)local_148 = this;
            *(ptr_u *)&local_148[8] = v1;
            *(ptr_u *)&local_128[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_128[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_128)));
            v11 = (struct s_140767660_0 *)sub_1450572a0(v1->f0x9c_32);
            if (v11 != NULL) {
                sub_140407ee0(v11, 1, 0, -1.0f);
            }
        }
        if (this->f0x18_8 != 1) {
            return;
        }
        v12 = sub_144f4e390(((uint64_t)(v1)), 2);
        if (__builtin_expect(!!((uint8_t)v12 != (uint8_t)sub_144f4e390(((uint64_t)(v7)), 2)), 1)) {
            ((struct class_1462e6510 *)((struct class_1462e6510 *)v7))->class_14633e180__vf60_off1(2, (uint32_t)v12, (__clobbered_r9 & 0xffffffffffffff00) | 1);
        }
        v13 = this->f0x48_32;
        if (v13 != 0x1ffff) {
            v14 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
            v15 = v13 & 0x1ffff;
            v16 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2));
            if ((~v16 & v14->f0x30_32) == 0) {
                if ((v16 & 0x7fe0000) == (v13 & 0xfffe0000)) {
                    v17 = (void *)v14->f0x0_64;
                    if (v17 != NULL) {
                        ((struct class_1462e6510 *)((struct class_1462e6510 *)((uint64_t)v17 + v15 * v14->f0x8_32)))->class_14633e180__vf60_off1(2, (uint32_t)v12, 0);
                    }
                }
            }
        }
        v18 = this->f0x4c_32;
        if (v18 != 0x1ffff) {
            v19 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
            v20 = v18 & 0x1ffff;
            v21 = *(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2));
            if ((~v21 & v19->f0x30_32) == 0) {
                if ((v21 & 0x7fe0000) == (v18 & 0xfffe0000)) {
                    v22 = (void *)v19->f0x0_64;
                    if (v22 != NULL) {
                        ((struct class_1462e6510 *)((struct class_1462e6510 *)((uint64_t)v22 + v20 * v19->f0x8_32)))->class_14633e180__vf60_off1(2, (uint32_t)v12, 0);
                    }
                }
            }
        }
        v23 = this->f0x50_32;
        if (v23 != 0x1ffff) {
            v24 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
            v25 = v23 & 0x1ffff;
            v26 = *(uint32_u *)(v24->f0x28_64 + ((uint64_t)v25 << 2));
            if ((~v26 & v24->f0x30_32) == 0) {
                if ((v26 & 0x7fe0000) == (v23 & 0xfffe0000)) {
                    v27 = (void *)v24->f0x0_64;
                    if (v27 != NULL) {
                        ((struct class_1462e6510 *)((struct class_1462e6510 *)((uint64_t)v27 + v25 * v24->f0x8_32)))->class_14633e180__vf60_off1(2, (uint32_t)v12, 0);
                    }
                }
            }
        }
        v28 = this->f0x54_32;
        if (v28 != 0x1ffff) {
            v29 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
            v30 = v28 & 0x1ffff;
            v31 = *(uint32_u *)(v29->f0x28_64 + ((uint64_t)v30 << 2));
            if ((~v31 & v29->f0x30_32) == 0) {
                if ((v31 & 0x7fe0000) == (v28 & 0xfffe0000)) {
                    v32 = (void *)v29->f0x0_64;
                    if (v32 != NULL) {
                        ((struct class_1462e6510 *)((struct class_1462e6510 *)((uint64_t)v32 + v30 * v29->f0x8_32)))->class_14633e180__vf60_off1(2, (uint32_t)v12, 0);
                    }
                }
            }
        }
        v33 = this->f0x58_32;
        if (v33 != 0x1ffff) {
            v34 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
            v35 = v33 & 0x1ffff;
            v36 = *(uint32_u *)(v34->f0x28_64 + ((uint64_t)v35 << 2));
            if ((~v36 & v34->f0x30_32) == 0) {
                if ((v36 & 0x7fe0000) == (v33 & 0xfffe0000)) {
                    v37 = (void *)v34->f0x0_64;
                    if (v37 != NULL) {
                        ((struct class_1462e6510 *)((struct class_1462e6510 *)((uint64_t)v37 + v35 * v34->f0x8_32)))->class_14633e180__vf60_off1(2, (uint32_t)v12, 0);
                    }
                }
            }
        }
        sub_142505d20(this);
        this->sub_142506050(a2);
        v38 = (uint32_t)this->sub_1425066d0();
        if (v38 != 0) {
            this->f0x1c_32 = v38;
            return;
        }
        if ((int32_t)this->f0x1c_32 < 1) {
            this->f0x1c_32 = v38;
            return;
        }
        v39 = *(ptr_u *)(((char *)(sub_144dd1490(((struct s_14002cd70_0 *)(*(uint64_u *)(((char *)(v7)) + 32))), ((struct s_14002cd70_0 *)(*(uint64_u *)v8))))) + 32);
        v40 = VCALL(v39, 13)(v39, 1, 0);
        *(uint128_t *)local_148 = 0;
        *(uint64_u *)local_128 = 0xbd4ccccdbd4ccccd;
        *(uint64_u *)&local_128[8] = 0xbd4ccccdbd4ccccd;
        if (__builtin_expect(!!((uint8_t)sub_141765cf0(((struct s_1400016d0_33 *)(v7)), local_148, 0xffffffff, local_128) != 0), 0)) {
            sub_1457bd760(((struct s_1457bd760_0 *)(local_128)));
            v41 = *(uint32_u *)&g_14abb32ec;
            *(ptr_u *)&local_e8[16] = v7;
            *(uint32_u *)&local_e8[72] = 5;
            *(uint128_t *)local_128 = 0;
            *(uint64_u *)&local_128[16] = 0;
            *(uint64_u *)&local_128[24] = 0x3f800000;
            *(uint64_u *)&local_e8[64] = v40;
            *(uint32_u *)&local_e8[76] = v41;
            local_138 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            sub_144dc3790(&local_138, local_e8);
            sub_1410d43b0(((struct s_1410d43b0_0 *)(local_7c)), v40, 0, 1.0f);
            sub_141767760(((struct s_141767760_0 *)(local_128)));
        }
        v42 = (struct s_142504540_41 *)sub_144eb3780(v1->f0x9c_32);
        v43 = ((char *)((void *)v42)) + 64;
        v44 = 0;
        for (;;) {
            if (v44 >= (uint32_t)sub_144db6280(v42->f0x8_64)) break;
            v45 = (struct s_142504540_42 *)sub_144db6390(v43, v44);
            if (v45 == NULL) goto continue_b50;
            v46 = v45->f0x9c_32;
            if ((uint8_t)sub_1450b0430(v46) != 0) {
                sub_142dbc480(*(uint64_u *)(sub_144dd7540(v46) + 8), 0, 0.0, 2000);
            }
        continue_b50:
            v44 = v44 + 1;
        }
        this->f0x1c_32 = v38;
    }
    return;
}

int8_t class_1461f7e00::vf9()
{
    uint32_t v1, v3, v4;
    struct s_142504a80_32 *v2;
    void *v5;
    uint128_t v6, v7, v8;
    uint128_t local_18;

    if (this->f0x1a_8 != 1) {
        return 0;
    }
    v1 = this->f0x44_32;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) == 0) {
        if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
            v5 = (void *)v2->f0x0_64;
            if (v5 != NULL) {
                sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156)))), &local_18);
                v6 = local_18;
                v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
                v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) > 0.1f) {
                    return 1;
                }
            }
        }
    }
    return 0;
}

void class_1461f7e00::vf10(uint32_t a2)
{
    uint8_t v1;

    v1 = this->f0x1a_8;
    if (a2 - 1 > 1) {
        if (v1 != 0) {
            sub_142505950(this); return;
        }
    } else if (v1 == 0) {
        sub_142505090(this); return;
    }
    return;
}

int32_t class_1461f7e00::vf11(int32_t a2, void *a3)
{
    uint32_t v1, v3, v4, v5;
    struct s_142504b50_32 *v2;
    uint64_t v6;

    if (a2 < 1) {
        return 0;
    }
    v1 = this->f0x44_32;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0 || (v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        v5 = 0;
    } else {
        v6 = v2->f0x0_64;
        if (v6 == 0) {
            v5 = 0;
        } else {
            *(uint64_u *)a3 = v6 + v3 * v2->f0x8_32;
            v5 = 1;
        }
    }
    return v5;
}

void class_1461f7e00::vf12(struct s_140005030_32 *a2)
{
    uint32_t v1, v3, v4, v6;
    struct s_142504bb0_32 *v2;
    uint64_t v5, v7;

    v1 = this->f0x44_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) == 0 && (v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
        v5 = v2->f0x0_64;
        if (v5 != 0) {
            v6 = a2->f0x4_32;
            if (v6 != a2->f0x0_32) {
                v7 = v3 * v2->f0x8_32;
                a2->f0x4_32 = v6 + 1;
                *(uint64_u *)(((char *)((void *)a2)) + ((uint64_t)v6 << 3) + 8) = v5 + v7;
            }
        }
    }
    return;
}

void class_1461f7e00::vf15()
{
    uint32_t v1, v3, v4, v6, v8, v10, v11, v13, v15, v17, v18, v20, v22, v24, v25, v27, v29, v31, v32;
    struct s_142504c20_32 *v2;
    void *v5, *v12, *v19, *v26, *v33;
    uint64_t v7, v14, v21, v28, v34;
    struct s_142504c20_35 *v9;
    struct s_142504c20_38 *v16;
    struct s_142504c20_41 *v23;
    struct s_142504c20_44 *v30;

    v1 = this->f0x48_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0) {
            if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
                v5 = (void *)v2->f0x0_64;
                if (v5 != NULL) {
                    v6 = *(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156);
                    if ((uint8_t)sub_144f680e0(v6) != 0) {
                        v7 = *(uint64_u *)(((char *)(sub_1453c0100(v6))) + 24) + 444;
                        *(uint8_t *)v7 = *(uint8_t *)v7 | 0x10;
                    }
                }
            }
        }
    }
    v8 = this->f0x4c_32;
    if (v8 != 0x1ffff) {
        v9 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v10 = v8 & 0x1ffff;
        v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
        if ((~v11 & v9->f0x30_32) == 0) {
            if ((v11 & 0x7fe0000) == (v8 & 0xfffe0000)) {
                v12 = (void *)v9->f0x0_64;
                if (v12 != NULL) {
                    v13 = *(uint32_u *)(((char *)(v12)) + v10 * v9->f0x8_32 + 156);
                    if ((uint8_t)sub_144f680e0(v13) != 0) {
                        v14 = *(uint64_u *)(((char *)(sub_1453c0100(v13))) + 24) + 444;
                        *(uint8_t *)v14 = *(uint8_t *)v14 | 0x10;
                    }
                }
            }
        }
    }
    v15 = this->f0x50_32;
    if (v15 != 0x1ffff) {
        v16 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v17 = v15 & 0x1ffff;
        v18 = *(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2));
        if ((~v18 & v16->f0x30_32) == 0) {
            if ((v18 & 0x7fe0000) == (v15 & 0xfffe0000)) {
                v19 = (void *)v16->f0x0_64;
                if (v19 != NULL) {
                    v20 = *(uint32_u *)(((char *)(v19)) + v17 * v16->f0x8_32 + 156);
                    if ((uint8_t)sub_144f680e0(v20) != 0) {
                        v21 = *(uint64_u *)(((char *)(sub_1453c0100(v20))) + 24) + 444;
                        *(uint8_t *)v21 = *(uint8_t *)v21 | 0x10;
                    }
                }
            }
        }
    }
    v22 = this->f0x54_32;
    if (v22 != 0x1ffff) {
        v23 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v24 = v22 & 0x1ffff;
        v25 = *(uint32_u *)(v23->f0x28_64 + ((uint64_t)v24 << 2));
        if ((~v25 & v23->f0x30_32) == 0) {
            if ((v25 & 0x7fe0000) == (v22 & 0xfffe0000)) {
                v26 = (void *)v23->f0x0_64;
                if (v26 != NULL) {
                    v27 = *(uint32_u *)(((char *)(v26)) + v24 * v23->f0x8_32 + 156);
                    if ((uint8_t)sub_144f680e0(v27) != 0) {
                        v28 = *(uint64_u *)(((char *)(sub_1453c0100(v27))) + 24) + 444;
                        *(uint8_t *)v28 = *(uint8_t *)v28 | 0x10;
                    }
                }
            }
        }
    }
    v29 = this->f0x58_32;
    if (v29 == 0x1ffff) {
        return;
    }
    v30 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v31 = v29 & 0x1ffff;
    v32 = *(uint32_u *)(v30->f0x28_64 + ((uint64_t)v31 << 2));
    if ((~v32 & v30->f0x30_32) == 0) {
        if ((v32 & 0x7fe0000) == (v29 & 0xfffe0000)) {
            v33 = (void *)v30->f0x0_64;
            if (v33 != NULL) {
                v34 = *(uint64_u *)(((char *)(sub_1453c0100(*(uint32_u *)(((char *)(v33)) + v31 * v30->f0x8_32 + 156)))) + 24) + 444;
                *(uint8_t *)v34 = *(uint8_t *)v34 | 0x10;
            }
        }
    }
    return;
}

void class_1461f7e00::vf16()
{
    uint32_t v1, v3, v4, v6, v8, v10, v11, v13, v15, v17, v18, v20, v22, v24, v25, v27, v29, v31, v32,
        v34;
    struct s_142504e50_32 *v2;
    void *v5, *v12, *v19, *v26, *v33;
    uint64_t v7, v14, v21, v28, v35;
    struct s_142504e50_35 *v9;
    struct s_142504e50_38 *v16;
    struct s_142504e50_41 *v23;
    struct s_142504e50_44 *v30;

    v1 = this->f0x48_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0) {
            if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
                v5 = (void *)v2->f0x0_64;
                if (v5 != NULL) {
                    v6 = *(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156);
                    if ((uint8_t)sub_144f680e0(v6) != 0) {
                        v7 = *(uint64_u *)(((char *)(sub_1453c0100(v6))) + 24) + 444;
                        *(uint8_t *)v7 = *(uint8_t *)v7 & 0xef;
                    }
                }
            }
        }
    }
    v8 = this->f0x4c_32;
    if (v8 != 0x1ffff) {
        v9 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v10 = v8 & 0x1ffff;
        v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
        if ((~v11 & v9->f0x30_32) == 0) {
            if ((v11 & 0x7fe0000) == (v8 & 0xfffe0000)) {
                v12 = (void *)v9->f0x0_64;
                if (v12 != NULL) {
                    v13 = *(uint32_u *)(((char *)(v12)) + v10 * v9->f0x8_32 + 156);
                    if ((uint8_t)sub_144f680e0(v13) != 0) {
                        v14 = *(uint64_u *)(((char *)(sub_1453c0100(v13))) + 24) + 444;
                        *(uint8_t *)v14 = *(uint8_t *)v14 & 0xef;
                    }
                }
            }
        }
    }
    v15 = this->f0x50_32;
    if (v15 != 0x1ffff) {
        v16 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v17 = v15 & 0x1ffff;
        v18 = *(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2));
        if ((~v18 & v16->f0x30_32) == 0) {
            if ((v18 & 0x7fe0000) == (v15 & 0xfffe0000)) {
                v19 = (void *)v16->f0x0_64;
                if (v19 != NULL) {
                    v20 = *(uint32_u *)(((char *)(v19)) + v17 * v16->f0x8_32 + 156);
                    if ((uint8_t)sub_144f680e0(v20) != 0) {
                        v21 = *(uint64_u *)(((char *)(sub_1453c0100(v20))) + 24) + 444;
                        *(uint8_t *)v21 = *(uint8_t *)v21 & 0xef;
                    }
                }
            }
        }
    }
    v22 = this->f0x54_32;
    if (v22 != 0x1ffff) {
        v23 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v24 = v22 & 0x1ffff;
        v25 = *(uint32_u *)(v23->f0x28_64 + ((uint64_t)v24 << 2));
        if ((~v25 & v23->f0x30_32) == 0) {
            if ((v25 & 0x7fe0000) == (v22 & 0xfffe0000)) {
                v26 = (void *)v23->f0x0_64;
                if (v26 != NULL) {
                    v27 = *(uint32_u *)(((char *)(v26)) + v24 * v23->f0x8_32 + 156);
                    if ((uint8_t)sub_144f680e0(v27) != 0) {
                        v28 = *(uint64_u *)(((char *)(sub_1453c0100(v27))) + 24) + 444;
                        *(uint8_t *)v28 = *(uint8_t *)v28 & 0xef;
                    }
                }
            }
        }
    }
    v29 = this->f0x58_32;
    if (v29 == 0x1ffff) {
        return;
    }
    v30 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v31 = v29 & 0x1ffff;
    v32 = *(uint32_u *)(v30->f0x28_64 + ((uint64_t)v31 << 2));
    if ((~v32 & v30->f0x30_32) != 0) {
        return;
    }
    if ((v32 & 0x7fe0000) == (v29 & 0xfffe0000)) {
        v33 = (void *)v30->f0x0_64;
        if (v33 != NULL) {
            v34 = *(uint32_u *)(((char *)(v33)) + v31 * v30->f0x8_32 + 156);
            if ((uint8_t)sub_144f680e0(v34) != 0) {
                v35 = *(uint64_u *)(((char *)(sub_1453c0100(v34))) + 24) + 444;
                *(uint8_t *)v35 = *(uint8_t *)v35 & 0xef;
            }
        }
    }
    return;
}

void sub_142505090(struct s_142505090_0 *a1)
{
    struct s_142505090_33 *v1, *v12, *v13, *v14, *v17;
    v256_t v2, v19, v32;
    uint128_t v3, v4, v20;
    uint32_t v5, v7, v8, v9, v24, v27, v29, v33, v35, v37;
    struct s_142505090_36 *v6;
    uint64_t v10, v15, v16, v22, v26, v34, v38;
    void *v11, *v18;
    struct s_142e7c930_0 *v21;
    struct s_142505090_39 *v23;
    struct s_142505090_40 *v25;
    struct s_142505090_42 *v28;
    struct class_1462e6510 *v30;
    struct s_142505090_44 *v31;
    struct s_142505090_47 *v36;
    uint64_t local_458;
    uint64_t local_450;
    uint8_t local_448[8];
    uint8_t local_440[248];
    uint8_t local_348[128];
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint8_t local_2a8[58];
    uint8_t local_248[32];
    uint8_t local_228[32];
    uint8_t local_208[32];
    uint8_t local_1e8[32];
    uint8_t local_1c8[64];
    uint8_t local_188;
    uint8_t local_148[18];
    uint8_t local_108[64];

    v1 = (struct s_142505090_33 *)a1->f0x10_64;
    if (*(uint32_u *)(*(uint64_u *)(((char *)(sub_144e25990(v1->f0x9c_32))) + 24) + 16) == 0) {
        return;
    }
    if (__builtin_expect(!!(a1->f0x1a_8 != 0), 0)) {
        return;
    }
    if ((int32_t)a1->f0x40_32 < 0) {
        sub_14086e840(((struct s_14068de80_0 *)(local_1c8)), 0x49fc23549c8ec054, 4);
        local_188 = 2;
        *(uint8_t *)&local_148[17] = *(uint8_t *)&local_148[17] | 1;
        v2 = *(v256_u *)(((char *)((void *)v1)) + 80);
        *(v256_u *)local_1c8 = *(v256_u *)(((char *)((void *)v1)) + 64);
        *(v256_u *)&local_1c8[16] = v2;
        v3 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        *(ptr_u *)local_1e8 = local_348;
        *(ptr_u *)local_440 = a1;
        *(ptr_u *)&local_1e8[8] = (void *)sub_140004380;
        *(ptr_u *)&local_1e8[16] = (void *)sub_140004380;
        *(ptr_u *)&local_1e8[24] = (void *)sub_140004380;
        *(ptr_u *)local_208 = local_440;
        *(ptr_u *)&local_208[8] = (void *)sub_142505bc0;
        *(ptr_u *)&local_208[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_208[24] = (void *)sub_140004380;
        v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(v256_u *)local_228 = v256(0, 0, 0, 0);
        *(v256_u *)local_248 = v256(0, 0, 0, 0);
        *(uint128_t *)&local_1c8[48] = v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v3);
        a1->f0x40_32 = (uint32_t)sub_141276fa0(((struct s_141277140_1 *)(local_1c8)), local_208, local_1e8, local_248, ((uint64_t)(local_228)));
    } else {
        v5 = a1->f0x44_32;
        if (v5 == 0x1ffff) {
            return;
        }
        v6 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
        v7 = v5 & 0x1ffff;
        v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
        v9 = ~v8 & v6->f0x30_32;
        if (v9 != 0) {
            return;
        }
        if ((v8 & 0x7fe0000) != (v5 & 0xfffe0000)) {
            return;
        }
        v10 = v6->f0x0_64;
        if (v10 == 0) {
            return;
        }
        local_458 = v10 + v7 * v6->f0x8_32;
        v11 = (void *)v1->f0x0_64;
        VTCALL(v11, 29)(v1, a1->f0x30_32, local_1c8, v9);
        v12 = (struct s_142505090_33 *)a1->f0x10_64;
        VCALL(v12, 29)(v12, a1->f0x34_32, &local_188);
        v13 = (struct s_142505090_33 *)a1->f0x10_64;
        VCALL(v13, 29)(v13, a1->f0x38_32, local_148);
        v14 = (struct s_142505090_33 *)a1->f0x10_64;
        VCALL(v14, 29)(v14, a1->f0x3c_32, local_108);
        local_450 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        v15 = 0;
        v16 = (uint64_t)local_1c8;
        do {
            v17 = (struct s_142505090_33 *)a1->f0x10_64;
            v18 = ((char *)((void *)a1)) + (v15 << 2);
            VCALL(v17, 29)(v17, *(uint32_u *)(((char *)(v18)) + 48), v16);
            v19 = *(v256_t *)&g_14615da40;
            *(v256_u *)&local_440[8] = v19;
            *(uint64_u *)local_440 = 0;
            *(uint64_u *)&local_440[40] = 0xbf800000;
            *(uint64_u *)&local_440[48] = 0xbf800000bf800000;
            *(uint64_u *)&local_440[56] = 0xffffffff00000000;
            *(uint32_u *)&local_440[64] = 0x1010001;
            *(uint16_u *)&local_440[68] = 0;
            *(uint8_t *)&local_440[70] = 0;
            *(uint64_u *)&local_440[72] = 0xbf800000bf800000;
            *(uint32_u *)&local_440[80] = 0xbf800000;
            *(v256_u *)&local_440[108] = v256(0, 0, 0, 0);
            *(v256_u *)&local_440[84] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_440[140] = 0xffffff;
            *(uint16_u *)&local_440[148] = 0;
            *(uint32_u *)&local_440[144] = 0;
            *(uint32_u *)&local_440[152] = 0xffffffff;
            *(uint64_u *)&local_440[156] = 0x3f80000000000000;
            *(uint32_u *)&local_440[164] = 0xffffffff;
            *(uint64_u *)&local_440[184] = 0;
            *(uint128_u *)&local_440[168] = 0;
            *(uint64_u *)&local_440[192] = 0x3f800000bf800000;
            *(uint64_u *)&local_440[200] = 0x3d4ccccdbf800000;
            *(uint64_u *)&local_440[208] = 0xbf80000040200000;
            *(uint128_u *)&local_440[216] = 0;
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
            }
            if (*(uint64_u *)local_450 == 0) {
                *(uint128_u *)&local_440[232] = 0;
            }
            *(uint64_u *)local_348 = 0xbf800000bf800000;
            *(uint32_u *)&local_348[8] = 0xbf800000;
            *(uint64_u *)&local_348[42] = 0;
            *(v256_u *)&local_348[12] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_348[56] = 0xbf8000003f800000;
            *(uint64_u *)&local_348[64] = 0xbf800000bf800000;
            *(uint128_t *)&local_348[80] = 0;
            *(uint8_t *)&local_348[96] = 0;
            *(uint64_u *)&local_348[100] = 0x3f800000;
            *(uint64_u *)&local_348[112] = 0;
            *(uint32_u *)&local_348[120] = 0;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v20 = *(uint128_t *)(v16 + 48);
            *(uint32_u *)&local_348[124] = 2;
            *(uint128_t *)local_2a8 = v20;
            *(v256_u *)&local_2a8[16] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_2a8[48] = 0;
            *(uint32_u *)&local_2a8[52] = 0xffffffff;
            *(uint16_u *)&local_2a8[56] = 0;
            sub_1400b0140(((struct s_1400aec80_1 *)(local_440)), local_448, 0, 0x2000000000000, ((uint64_t)(local_2a8)), ((uint64_t)(local_348)));
            v21 = ((struct s_14013ffb0_0 *)(*(ptr_u *)&g_14ab6c900));
            *(uint32_u *)&local_440[32] = 0x3fac7ae1;
            *(uint32_u *)&local_440[136] = 0x6242e8aa;
            *(uint8_t *)&local_440[65] = 1;
            v22 = ((uint64_t)(sub_1419a2c20(v21, ((struct s_1400aec80_1 *)(local_440)))));
            if (v22 != 0) {
                v23 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
                v24 = (uint32_t)((v22 - v23->f0x0_64) / v23->f0x8_32) & 0x1ffff;
                v25 = (struct s_142505090_40 *)local_458;
                *(uint32_u *)(((char *)(v18)) + 72) = (*(uint32_u *)(v23->f0x28_64 + ((uint64_t)v24 << 2)) & 0xfffe0000) | v24;
                sub_1457c1320(((struct class_14638d570 *)(*(uint64_u *)(((char *)(sub_1453c0100(v25->f0x9c_32))) + 24))), 0x3c996ca);
            } else {
                *(uint32_u *)(((char *)(v18)) + 72) = 0x1ffff;
            }
            v26 = *(uint64_u *)&local_440[120];
            if (v26 != 0) {
                sub_144d9c130(v26);
            }
            v15 = v15 + 1;
            v16 = v16 + 64;
        } while (v15 != 4);
        v27 = a1->f0x58_32;
        if (v27 != 0x1ffff) {
            v28 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe2e8));
            v29 = *(uint32_u *)(v28->f0x28_64 + ((uint64_t)(v27 & 0x1ffff) << 2));
            if ((~v29 & v28->f0x30_32) == 0) {
                if ((v29 & 0x7fe0000) == (v27 & 0xfffe0000) && v28->f0x0_64 != 0) {
                    a1->f0x1a_8 = 1;
                    return;
                }
            }
        }
        v30 = (struct class_1462e6510 *)local_458;
        v31 = (struct s_142505090_44 *)sub_1440a7c80(((struct s_14002cb00_35 *)(*(uint64_u *)(class_1462e6510__vf21(v30) + 24))), ((void *)("hotairballoon01x_chain01")));
        v32 = *(v256_t *)&g_14615da40;
        v33 = v31->f0x1c_32;
        *(uint64_u *)local_440 = 0;
        *(uint64_u *)&local_440[40] = 0xbf800000;
        *(v256_u *)&local_440[8] = v32;
        *(uint64_u *)&local_440[48] = 0xbf800000bf800000;
        *(uint64_u *)&local_440[56] = 0xffffffff00000000;
        *(uint32_u *)&local_440[64] = 0x1010001;
        *(uint16_u *)&local_440[68] = 0;
        *(uint8_t *)&local_440[70] = 0;
        *(uint64_u *)&local_440[72] = 0xbf800000bf800000;
        *(uint32_u *)&local_440[80] = 0xbf800000;
        *(v256_u *)&local_440[84] = v256(0, 0, 0, 0);
        *(v256_u *)&local_440[104] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_440[140] = 0xffffff;
        *(uint16_u *)&local_440[148] = 0;
        *(uint32_u *)&local_440[152] = 0xffffffff;
        *(uint64_u *)&local_440[156] = 0x3f80000000000000;
        *(uint32_u *)&local_440[164] = 0xffffffff;
        *(uint64_u *)&local_440[184] = 0;
        *(uint128_u *)&local_440[168] = 0;
        *(uint64_u *)&local_440[192] = 0x3f800000bf800000;
        *(uint64_u *)&local_440[200] = 0x3d4ccccdbf800000;
        *(uint64_u *)&local_440[208] = 0xbf80000040200000;
        *(uint128_u *)&local_440[216] = 0;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        if (__builtin_expect(!!(*(uint64_u *)local_450 == 0), 0)) {
            *(uint128_u *)&local_440[232] = 0;
        }
        *(uint64_u *)local_348 = 0xbf800000bf800000;
        *(uint32_u *)&local_440[32] = 0x3f4ccccd;
        *(uint32_u *)&local_440[48] = 0xbf800000;
        *(uint32_u *)&local_348[8] = 0xbf800000;
        *(v256_u *)&local_348[12] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_440[136] = 0x5f022193;
        *(uint64_u *)&local_348[42] = 0;
        *(uint64_u *)&local_348[56] = 0xbf8000003f800000;
        *(uint64_u *)&local_348[64] = 0xbf800000bf800000;
        *(uint128_t *)&local_348[80] = 0;
        *(uint8_t *)&local_348[96] = 0;
        *(uint64_u *)&local_348[100] = 0x3f800000;
        *(uint64_u *)&local_348[112] = 0;
        *(uint32_u *)&local_348[120] = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint32_u *)&local_348[124] = 0;
        local_2b8 = 0;
        local_2c8 = 0;
        sub_1400affa0(((struct s_1400aff80_0 *)(local_2a8)), ((struct s_1400016d0_33 *)(v30)), v33, &local_2c8, ((uint64_t)(&local_2b8)), 0);
        sub_1400b0140(((struct s_1400aec80_1 *)(local_440)), local_448, 0, 0x2000000000000, ((uint64_t)(local_2a8)), ((uint64_t)(local_348)));
        v34 = ((uint64_t)(sub_1419a2c20(((struct s_14013ffb0_0 *)(*(uint64_u *)&g_14ab6c900)), ((struct s_1400aec80_1 *)(local_440)))));
        if (v34 == 0) {
            v35 = 0x1ffff;
        } else {
            v36 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
            v37 = (uint32_t)((v34 - v36->f0x0_64) / v36->f0x8_32) & 0x1ffff;
            v35 = (*(uint32_u *)(v36->f0x28_64 + ((uint64_t)v37 << 2)) & 0xfffe0000) | v37;
        }
        a1->f0x58_32 = v35;
        v38 = *(uint64_u *)&local_440[120];
        if (v38 != 0) {
            sub_144d9c130(v38);
        }
        a1->f0x1a_8 = 1;
    }
    return;
}

int32_t sub_142505950(struct s_142505950_0 *a1)
{
    uint32_t v1, v3, v4, v6, v8, v9, v11, v13, v14, v16, v18, v19, v21, v23, v24, v26, v28, v29;
    struct s_142505950_32 *v2;
    void *v5, *v10, *v15, *v20, *v25, *v30, *v31;
    struct s_142505950_33 *v7;
    struct s_142505950_34 *v12;
    struct s_142505950_35 *v17;
    struct s_142505950_36 *v22;
    struct s_142505950_37 *v27;
    struct s_142505950_38 *v32;

    v1 = a1->f0x48_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0) {
            if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
                v5 = (void *)v2->f0x0_64;
                if (v5 != NULL) {
                    sub_140160150(((struct s_14013ffb0_0 *)(*(uint64_u *)&g_14ab6c900)), ((struct class_1462e6510 *)(((char *)(v5)) + v3 * v2->f0x8_32)));
                    a1->f0x48_32 = 0x1ffff;
                }
            }
        }
    }
    v6 = a1->f0x4c_32;
    if (v6 != 0x1ffff) {
        v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v8 = v6 & 0x1ffff;
        v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
        if ((~v9 & v7->f0x30_32) == 0) {
            if ((v9 & 0x7fe0000) == (v6 & 0xfffe0000)) {
                v10 = (void *)v7->f0x0_64;
                if (v10 != NULL) {
                    sub_140160150(((struct s_14013ffb0_0 *)(*(uint64_u *)&g_14ab6c900)), ((struct class_1462e6510 *)(((char *)(v10)) + v8 * v7->f0x8_32)));
                    a1->f0x4c_32 = 0x1ffff;
                }
            }
        }
    }
    v11 = a1->f0x50_32;
    if (v11 != 0x1ffff) {
        v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v13 = v11 & 0x1ffff;
        v14 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2));
        if ((~v14 & v12->f0x30_32) == 0) {
            if ((v14 & 0x7fe0000) == (v11 & 0xfffe0000)) {
                v15 = (void *)v12->f0x0_64;
                if (v15 != NULL) {
                    sub_140160150(((struct s_14013ffb0_0 *)(*(uint64_u *)&g_14ab6c900)), ((struct class_1462e6510 *)(((char *)(v15)) + v13 * v12->f0x8_32)));
                    a1->f0x50_32 = 0x1ffff;
                }
            }
        }
    }
    v16 = a1->f0x54_32;
    if (v16 != 0x1ffff) {
        v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v18 = v16 & 0x1ffff;
        v19 = *(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2));
        if ((~v19 & v17->f0x30_32) == 0) {
            if ((v19 & 0x7fe0000) == (v16 & 0xfffe0000)) {
                v20 = (void *)v17->f0x0_64;
                if (v20 != NULL) {
                    sub_140160150(((struct s_14013ffb0_0 *)(*(uint64_u *)&g_14ab6c900)), ((struct class_1462e6510 *)(((char *)(v20)) + v18 * v17->f0x8_32)));
                    a1->f0x54_32 = 0x1ffff;
                }
            }
        }
    }
    v21 = a1->f0x58_32;
    if (v21 != 0x1ffff) {
        v22 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v23 = v21 & 0x1ffff;
        v24 = *(uint32_u *)(v22->f0x28_64 + ((uint64_t)v23 << 2));
        if ((~v24 & v22->f0x30_32) == 0) {
            if ((v24 & 0x7fe0000) == (v21 & 0xfffe0000)) {
                v25 = (void *)v22->f0x0_64;
                if (v25 != NULL) {
                    sub_140160150(((struct s_14013ffb0_0 *)(*(uint64_u *)&g_14ab6c900)), ((struct class_1462e6510 *)(((char *)(v25)) + v23 * v22->f0x8_32)));
                    a1->f0x58_32 = 0x1ffff;
                }
            }
        }
    }
    v26 = a1->f0x44_32;
    if (v26 != 0x1ffff) {
        v27 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v28 = v26 & 0x1ffff;
        v29 = *(uint32_u *)(v27->f0x28_64 + ((uint64_t)v28 << 2));
        if ((~v29 & v27->f0x30_32) == 0) {
            if ((v29 & 0x7fe0000) == (v26 & 0xfffe0000)) {
                v30 = (void *)v27->f0x0_64;
                if (v30 != NULL) {
                    v31 = ((char *)(v30)) + v28 * v27->f0x8_32;
                    if (a1->f0x19_8 == 1) {
                        v32 = ((struct s_14003b4a0_32 *)(*(ptr_u *)(((char *)(v31)) + 32)));
                        sub_14376c8d0(v32->f0x58_32, v32->f0x84_8);
                        a1->f0x19_8 = 0;
                    }
                    sub_140337310(((struct class_1462e6510 *)(v31)), 0, 0, 0, 0, 0);
                }
            }
        }
    }
    a1->f0x1a_8 = 0;
    a1->f0x18_8 = 0;
    return 0;
}

struct s_142505bc0_16 *sub_142505bc0(void *a1, uint64_t a2, struct s_142505bc0_2 *a3)
{
    struct s_142505bc0_32 *v1;
    uint32_t v2, v4;
    struct s_142505bc0_33 *v3;
    uint64_t v5;
    struct s_142505bc0_16 *v6;
    struct s_140047dc0_0 *v7;

    v1 = ((struct s_140032520_53 *)(*(ptr_u *)a1));
    if (a3 == NULL) {
        v2 = 0x1ffff;
    } else {
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
        v4 = (uint32_t)(((uint64_t)a3 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v2 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    }
    v1->f0x44_32 = v2;
    sub_143be36e0(*(uint64_u *)(sub_1450bb780(a3->f0x9c_32) + 8), 3800.0f);
    v5 = ((uint64_t)(((char *)(sub_144e34260(a3->f0x9c_32))) + 101));
    *(uint8_t *)v5 = *(uint8_t *)v5 | 2;
    a3->f0xb4_32 = (a3->f0xb4_32 & 0xffc03fff) | 0x8000;
    if (class_1462e6510__vf21((struct class_1462e6510 *)a3) == 0) {
        sub_140ae0b10(a3, 0);
    }
    v6 = (struct s_142505bc0_16 *)class_1462e6510__vf21((struct class_1462e6510 *)a3);
    if (v6 == NULL) {
        return v6;
    }
    v7 = (struct s_140047dc0_0 *)v6->f0x18_64;
    sub_140047dc0(v7, 0x4c3806ae, ((char *)((void *)v1)) + 32);
    sub_140047dc0(v7, 0x86cefbdb, ((char *)((void *)v1)) + 36);
    sub_140047dc0(v7, 0xc4ee7b16, ((char *)((void *)v1)) + 40);
    return ((struct s_140055ab0_0 *)(sub_140047dc0(v7, 0x11089341, ((char *)((void *)v1)) + 44)));
}

void sub_142505cd0(struct s_142505cd0_0 *a1)
{
    uint8_t v1;

    v1 = *(uint32_u *)(a1->f0x0_64 + 40);
    if ((((v1 & 2) == 0) & ((v1 & 6) != 0)) != 0) {
        return;
    }
    sub_142505090(((struct class_1461f7e00 *)(a1->f0x8_64))); return;
}

uint64_t sub_142505cf0(struct s_142505cf0_0 *a1)
{
    struct s_142505d20_0 *v1;

    v1 = (struct s_142505d20_0 *)a1->f0x0_64;
    sub_1425068c0(v1, ((struct s_1425068c0_1 *)(a1->f0x8_64)));
    return sub_142505d20(v1);
}

uint64_t sub_142505d20(struct s_142505d20_0 *a1)
{
    uint128_t v1, v3, v10;
    struct s_142505d20_34 *v2;
    struct s_142505d20_32 *v4, *v6;
    uint64_t v5;
    uint8_t v7;
    struct s_142505d20_36 *v8;
    struct s_142505d20_37 *v9;
    uint32_t v11, v12, v13, v15, v17, v18, v19, v21, v23, v24, v25, v27, v29, v30, v31, v33;
    void *v14, *v20, *v26, *v32;
    struct s_142505d20_39 *v16;
    struct s_142505d20_42 *v22;
    struct s_142505d20_45 *v28;
    struct s_142505d20_48 *v34;
    uint64_t local_50;

    ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(*(uint64_u *)(sub_1450bb780(*(uint32_u *)(a1->f0x10_64 + 156)) + 8),   &v1);
    v2 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abbe2e8));
    ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(*(uint64_u *)(sub_1450bb780(*(uint32_u *)(v2->f0x0_64 + (a1->f0x44_32 & 0x1ffff) * v2->f0x8_32 + 156)) + 8),   &v3);
    v4 = (struct s_142505d20_32 *)a1->f0x10_64;
    v5 = VCALL(v4, 144)(v4, 0);
    v6 = (struct s_142505d20_32 *)a1->f0x10_64;
    if ((uint8_t)v5 != 0) {
        v7 = 0;
    } else {
        v7 = sub_144eb3750(v6->f0x9c_32) == 0;
    }
    if ((v6->f0x36_8 & 6) != 0 || (v6->f0x31_8 & 0x41) != 0) {
        v8 = (struct s_142505d20_36 *)v6->f0x38_64;
        v9 = (struct s_142505d20_37 *)(((uint64_t)v8 & 0xffffffffffffff00) | (uint8_t)(v8->f0x156_8 != 1));
    } else {
        v9 = NULL;
    }
    if ((uint8_t)(uint64_t)v9 != 0) {
        v10 = 0;
    } else {
        v10 = insert128(v1, as_u32(as_f32((uint32_t)v1) / as_f32((uint32_t)v3)), 0, 32);
    }
    if (v7 != 0) {
        v10 = 0;
    }
    v11 = a1->f0x48_32;
    if (v11 != 0x1ffff) {
        v9 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v12 = v11 & 0x1ffff;
        v13 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v12 << 2));
        if ((~v13 & v9->f0x30_32) == 0) {
            if ((v13 & 0x7fe0000) == (v11 & 0xfffe0000)) {
                v14 = (void *)v9->f0x0_64;
                if (v14 != NULL) {
                    v15 = *(uint32_u *)(((char *)(v14)) + v12 * v9->f0x8_32 + 156);
                    v9 = (struct s_142505d20_37 *)sub_144f680e0(v15);
                    if ((uint8_t)(uint64_t)v9 != 0) {
                        v16 = ((struct s_142505d20_39 *)(*(ptr_u *)(((char *)(sub_1453c0100(v15))) + 24)));
                        sub_144769380(v16->f0x44_32, ((struct s_144769380_1 *)(v16->f0x48_64)), &local_50);
                        v9 = (struct s_142505d20_37 *)sub_1447695f0(v16, local_50, v10);
                    }
                }
            }
        }
    }
    v17 = a1->f0x4c_32;
    if (v17 != 0x1ffff) {
        v9 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v18 = v17 & 0x1ffff;
        v19 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v18 << 2));
        if ((~v19 & v9->f0x30_32) == 0) {
            if ((v19 & 0x7fe0000) == (v17 & 0xfffe0000)) {
                v20 = (void *)v9->f0x0_64;
                if (v20 != NULL) {
                    v21 = *(uint32_u *)(((char *)(v20)) + v18 * v9->f0x8_32 + 156);
                    v9 = (struct s_142505d20_37 *)sub_144f680e0(v21);
                    if ((uint8_t)(uint64_t)v9 != 0) {
                        v22 = ((struct s_142505d20_39 *)(*(ptr_u *)(((char *)(sub_1453c0100(v21))) + 24)));
                        sub_144769380(v22->f0x44_32, ((struct s_144769380_1 *)(v22->f0x48_64)), &local_50);
                        v9 = (struct s_142505d20_37 *)sub_1447695f0(v22, local_50, v10);
                    }
                }
            }
        }
    }
    v23 = a1->f0x50_32;
    if (v23 != 0x1ffff) {
        v9 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v24 = v23 & 0x1ffff;
        v25 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v24 << 2));
        if ((~v25 & v9->f0x30_32) == 0) {
            if ((v25 & 0x7fe0000) == (v23 & 0xfffe0000)) {
                v26 = (void *)v9->f0x0_64;
                if (v26 != NULL) {
                    v27 = *(uint32_u *)(((char *)(v26)) + v24 * v9->f0x8_32 + 156);
                    v9 = (struct s_142505d20_37 *)sub_144f680e0(v27);
                    if ((uint8_t)(uint64_t)v9 != 0) {
                        v28 = ((struct s_142505d20_39 *)(*(ptr_u *)(((char *)(sub_1453c0100(v27))) + 24)));
                        sub_144769380(v28->f0x44_32, ((struct s_144769380_1 *)(v28->f0x48_64)), &local_50);
                        v9 = (struct s_142505d20_37 *)sub_1447695f0(v28, local_50, v10);
                    }
                }
            }
        }
    }
    v29 = a1->f0x54_32;
    if (v29 == 0x1ffff) {
        return (uint64_t)v9;
    }
    v9 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v30 = v29 & 0x1ffff;
    v31 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v30 << 2));
    if ((~v31 & v9->f0x30_32) != 0) {
        return (uint64_t)v9;
    }
    if ((v31 & 0x7fe0000) == (v29 & 0xfffe0000)) {
        v32 = (void *)v9->f0x0_64;
        if (v32 != NULL) {
            v33 = *(uint32_u *)(((char *)(v32)) + v30 * v9->f0x8_32 + 156);
            v9 = (struct s_142505d20_37 *)sub_144f680e0(v33);
            if ((uint8_t)(uint64_t)v9 != 0) {
                v34 = ((struct s_142505d20_39 *)(*(ptr_u *)(((char *)(sub_1453c0100(v33))) + 24)));
                sub_144769380(v34->f0x44_32, ((struct s_144769380_1 *)(v34->f0x48_64)), &local_50);
                return sub_1447695f0(v34, local_50, v10);
            }
        }
    }
    return (uint64_t)v9;
}

void class_1461f7e00::sub_142506050(float a2)
{
    struct s_142506050_32 *v1;
    uint32_t v2, v15, v18, v19, v28, v30, v31, v42, v44, v45, v56, v58, v59, v72;
    struct s_142506050_33 *v3;
    uint64_t v4, v25, v26, v39, v40, v53, v54, v67, v68, v74, v75;
    struct s_142506050_37 *v5;
    struct s_142506050_38 *v6;
    float v7, v8, v9, v10, v12, v13, v14, v16, v35, v49, v63;
    bool v11;
    struct s_142506050_34 *v17;
    void *v20, *v21, *v32, *v33, *v46, *v47, *v60, *v61, *v71;
    struct s_142506050_36 *v22;
    int32_t v23, v24, v37, v38, v51, v52, v65, v66;
    struct s_1400aec80_0 *v27;
    struct s_142506050_39 *v29;
    struct s_142506050_40 *v34;
    struct s_142506050_41 *v36;
    struct s_1400aec80_0 *v41;
    struct s_142506050_42 *v43;
    struct s_142506050_43 *v48;
    struct s_142506050_44 *v50;
    struct s_1400aec80_0 *v55;
    struct s_142506050_45 *v57;
    struct s_142506050_46 *v62;
    struct s_142506050_47 *v64;
    struct s_1400aec80_0 *v69;
    struct s_142506050_49 *v70;
    struct s_142506050_50 *v73;
    uint128_t local_48;

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 != NULL) {
        v2 = v1->f0x9c_32;
        v3 = (struct s_142506050_33 *)sub_144e63d10(v2);
        if (v3 != NULL) {
            if ((v3->f0xb79_8 & 8) != 0) {
                v4 = ((uint64_t)(sub_1450021b0(v3->f0x688_64)));
            } else {
                v4 = 0;
            }
            if (__builtin_expect(!!(v4 == this->f0x10_64), 0)) {
                v5 = (struct s_142506050_37 *)sub_144da6540(v2);
                if (v5 != NULL) {
                    v6 = (struct s_142506050_38 *)v5->f0x10a8_64;
                    if (v6 != NULL && (int8_t)v6->f0xcb2_8 <= -1) {
                        v7 = this->f0x60_f32;
                        if (!(v7 > 0.5f)) {
                            v8 = v7;
                            goto L_b8;
                        }
                        v9 = a2 * 3.0f;
                        if (__builtin_expect(!!(!(0.5f > v7)), 0)) {
                            v10 = v7 - v9;
                            v8 = v10;
                            v11 = !(0.5f > v10);
                        } else {
                            v12 = v7 + v9;
                            v8 = v12;
                            v11 = !(v12 > 0.5f);
                        }
                        this->f0x60_f32 = v8;
                        if (v11) goto L_b8;
                        this->f0x60_32 = 0x3f000000;
                        v8 = 0.5f;
                        goto L_b8;
                    }
                }
            }
        }
    }
    v13 = this->f0x60_f32;
    if (!(1.0f > v13)) {
        v8 = v13;
    } else {
        v14 = f32_min_x86(1.0f, v13 + a2);
        this->f0x60_f32 = v14;
        v8 = v14;
    }
L_b8:
    v15 = this->f0x48_32;
    if (v15 == 0x1ffff) {
        v16 = 0.0f;
    } else {
        v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v18 = v15 & 0x1ffff;
        v19 = *(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2));
        if ((~v19 & v17->f0x30_32) != 0) {
            v16 = 0.0f;
        } else if ((v19 & 0x7fe0000) != (v15 & 0xfffe0000)) {
            v16 = 0.0f;
        } else {
            v20 = (void *)v17->f0x0_64;
            if (v20 == NULL) {
                v16 = 0.0f;
            } else {
                v21 = ((char *)(v20)) + v18 * v17->f0x8_32;
                v22 = ((struct s_1402b2330_0 *)(*(ptr_u *)(((char *)(sub_1453c0100(*(uint32_u *)(((char *)(v21)) + 156)))) + 24)));
                if (v8 >= 1.0f) {
                    sub_143c28c50(((struct s_1400016d0_33 *)(v21)));
                } else {
                    v23 = f32_to_i32_trunc(v8 * 255.0f);
                    v24 = v23 < 255 ? v23 : 255;
                    sub_143c27ec0(((struct s_1400016d0_33 *)(v21)), (uint32_t)(~(v24 >> 31) & v24), 1);
                }
                if ((v22->f0x1bc_8 & 2) != 0) {
                    v16 = 0.0f;
                } else {
                    v25 = *(uint64_u *)&g_146df5b88;
                    v26 = (uint64_t)(uint32_t)v25 * 0x5cdcfaa7 + (v25 >> 32);
                    *(uint64_u *)&g_146df5b88 = v26;
                    v27 = ((struct s_1400aec80_0 *)(*(ptr_u *)&g_14ab6c900));
                    local_48 = 0;
                    sub_140802d80(v27, v22, (uint64_t)as_u32(f32_fma((float)(int32_t)((uint32_t)v26 & 0x7fff), 2.4414807e-5f, 0.1f)) | 0x1000000000000, &local_48, 0);
                    this->f0x48_32 = 0x1ffff;
                    v16 = 0.3f;
                }
            }
        }
    }
    v28 = this->f0x4c_32;
    if (v28 != 0x1ffff) {
        v29 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v30 = v28 & 0x1ffff;
        v31 = *(uint32_u *)(v29->f0x28_64 + ((uint64_t)v30 << 2));
        if ((~v31 & v29->f0x30_32) == 0) {
            if ((v31 & 0x7fe0000) == (v28 & 0xfffe0000)) {
                v32 = (void *)v29->f0x0_64;
                if (v32 != NULL) {
                    v33 = ((char *)(v32)) + v30 * v29->f0x8_32;
                    v34 = (struct s_142506050_40 *)sub_1453c0100(*(uint32_u *)(((char *)(v33)) + 156));
                    v35 = this->f0x60_f32;
                    v36 = (struct s_142506050_41 *)v34->f0x18_64;
                    if (v35 >= 1.0f) {
                        sub_143c28c50(((struct s_1400016d0_33 *)(v33)));
                    } else {
                        v37 = f32_to_i32_trunc(v35 * 255.0f);
                        v38 = v37 < 255 ? v37 : 255;
                        sub_143c27ec0(((struct s_1400016d0_33 *)(v33)), (uint32_t)(~(v38 >> 31) & v38), 1);
                    }
                    if ((v36->f0x1bc_8 & 2) == 0) {
                        v39 = *(uint64_u *)&g_146df5b88;
                        v40 = (uint64_t)(uint32_t)v39 * 0x5cdcfaa7 + (v39 >> 32);
                        *(uint64_u *)&g_146df5b88 = v40;
                        v41 = ((struct s_1400aec80_0 *)(*(ptr_u *)&g_14ab6c900));
                        local_48 = 0;
                        sub_140802d80(v41, v36, (uint64_t)as_u32(f32_fma((float)(int32_t)((uint32_t)v40 & 0x7fff), 2.4414807e-5f, 0.1f)) | 0x1000000000000, &local_48, 0);
                        this->f0x4c_32 = 0x1ffff;
                        v16 = v16 + 0.3f;
                    }
                }
            }
        }
    }
    v42 = this->f0x50_32;
    if (v42 != 0x1ffff) {
        v43 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v44 = v42 & 0x1ffff;
        v45 = *(uint32_u *)(v43->f0x28_64 + ((uint64_t)v44 << 2));
        if ((~v45 & v43->f0x30_32) == 0) {
            if ((v45 & 0x7fe0000) == (v42 & 0xfffe0000)) {
                v46 = (void *)v43->f0x0_64;
                if (v46 != NULL) {
                    v47 = ((char *)(v46)) + v44 * v43->f0x8_32;
                    v48 = (struct s_142506050_43 *)sub_1453c0100(*(uint32_u *)(((char *)(v47)) + 156));
                    v49 = this->f0x60_f32;
                    v50 = (struct s_142506050_44 *)v48->f0x18_64;
                    if (v49 >= 1.0f) {
                        sub_143c28c50(((struct s_1400016d0_33 *)(v47)));
                    } else {
                        v51 = f32_to_i32_trunc(v49 * 255.0f);
                        v52 = v51 < 255 ? v51 : 255;
                        sub_143c27ec0(((struct s_1400016d0_33 *)(v47)), (uint32_t)(~(v52 >> 31) & v52), 1);
                    }
                    if ((v50->f0x1bc_8 & 2) == 0) {
                        v53 = *(uint64_u *)&g_146df5b88;
                        v54 = (uint64_t)(uint32_t)v53 * 0x5cdcfaa7 + (v53 >> 32);
                        *(uint64_u *)&g_146df5b88 = v54;
                        v55 = ((struct s_1400aec80_0 *)(*(ptr_u *)&g_14ab6c900));
                        local_48 = 0;
                        sub_140802d80(v55, v50, (uint64_t)as_u32(f32_fma((float)(int32_t)((uint32_t)v54 & 0x7fff), 2.4414807e-5f, 0.1f)) | 0x1000000000000, &local_48, 0);
                        this->f0x50_32 = 0x1ffff;
                        v16 = v16 + 0.3f;
                    }
                }
            }
        }
    }
    v56 = this->f0x54_32;
    if (v56 != 0x1ffff) {
        v57 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v58 = v56 & 0x1ffff;
        v59 = *(uint32_u *)(v57->f0x28_64 + ((uint64_t)v58 << 2));
        if ((~v59 & v57->f0x30_32) == 0) {
            if ((v59 & 0x7fe0000) == (v56 & 0xfffe0000)) {
                v60 = (void *)v57->f0x0_64;
                if (v60 != NULL) {
                    v61 = ((char *)(v60)) + v58 * v57->f0x8_32;
                    v62 = (struct s_142506050_46 *)sub_1453c0100(*(uint32_u *)(((char *)(v61)) + 156));
                    v63 = this->f0x60_f32;
                    v64 = (struct s_142506050_47 *)v62->f0x18_64;
                    if (v63 >= 1.0f) {
                        sub_143c28c50(((struct s_1400016d0_33 *)(v61)));
                    } else {
                        v65 = f32_to_i32_trunc(v63 * 255.0f);
                        v66 = v65 < 255 ? v65 : 255;
                        sub_143c27ec0(((struct s_1400016d0_33 *)(v61)), (uint32_t)(~(v66 >> 31) & v66), 1);
                    }
                    if ((v64->f0x1bc_8 & 2) == 0) {
                        v67 = *(uint64_u *)&g_146df5b88;
                        v68 = (uint64_t)(uint32_t)v67 * 0x5cdcfaa7 + (v67 >> 32);
                        *(uint64_u *)&g_146df5b88 = v68;
                        v69 = ((struct s_1400aec80_0 *)(*(ptr_u *)&g_14ab6c900));
                        local_48 = 0;
                        sub_140802d80(v69, v64, (uint64_t)as_u32(f32_fma((float)(int32_t)((uint32_t)v68 & 0x7fff), 2.4414807e-5f, 0.1f)) | 0x1000000000000, &local_48, 0);
                        this->f0x54_32 = 0x1ffff;
                        v16 = v16 + 0.3f;
                    }
                }
            }
        }
    }
    if (!(v16 > 0.0f)) {
        return;
    }
    v70 = (struct s_142506050_49 *)sub_144eb3780(*(uint32_u *)(this->f0x10_64 + 156));
    v71 = ((char *)((void *)v70)) + 64;
    v72 = 0;
    for (;;) {
        if (v72 >= (uint32_t)sub_144db6280(v70->f0x8_64)) break;
        v73 = (struct s_142506050_50 *)sub_144db6390(v71, v72);
        if (v73 == NULL) goto continue_b56;
        v74 = *(uint64_u *)&g_146df5b88;
        v75 = (uint64_t)(uint32_t)v74 * 0x5cdcfaa7 + (v74 >> 32);
        *(uint64_u *)&g_146df5b88 = v75;
        if (v16 >= (float)(int32_t)((uint32_t)v75 & 0x7fff) * 3.051851e-5f) {
            sub_142dbc480(*(uint64_u *)(sub_144dd7540(v73->f0x9c_32) + 8), 0, 0.0, 2000);
        }
    continue_b56:
        v72 = v72 + 1;
    }
    return;
}

int32_t class_1461f7e00::sub_1425066d0()
{
    uint32_t v1, v2, v4, v5, v7, v8, v10, v11, v13, v14, v16, v17, v19, v20, v22, v23;
    struct s_1425066d0_32 *v3;
    void *v6, *v12, *v18, *v24;
    struct s_1425066d0_35 *v9;
    struct s_1425066d0_38 *v15;
    struct s_1425066d0_41 *v21;
    bool v25;

    v1 = this->f0x48_32;
    if (v1 == 0x1ffff) {
        v2 = 0;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0 || (v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = 0;
        } else {
            v6 = (void *)v3->f0x0_64;
            if (v6 == NULL) {
                v2 = 0;
            } else {
                v7 = *(uint32_u *)(*(uint64_u *)(((char *)(sub_1453c0100(*(uint32_u *)(((char *)(v6)) + v4 * v3->f0x8_32 + 156)))) + 24) + 444) >> 1;
                v2 = v7 & 1;
            }
        }
    }
    v8 = this->f0x4c_32;
    if (v8 != 0x1ffff) {
        v9 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v10 = v8 & 0x1ffff;
        v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
        if ((~v11 & v9->f0x30_32) == 0 && (v11 & 0x7fe0000) == (v8 & 0xfffe0000)) {
            v12 = (void *)v9->f0x0_64;
            if (v12 != NULL) {
                v13 = *(uint32_u *)(((char *)(v12)) + v10 * v9->f0x8_32 + 156);
                v2 = v2 + ((*(uint32_u *)(*(uint64_u *)(((char *)(sub_1453c0100(v13))) + 24) + 444) >> 1) & 1);
            }
        }
    }
    v14 = this->f0x50_32;
    if (v14 != 0x1ffff) {
        v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v16 = v14 & 0x1ffff;
        v17 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2));
        if (__builtin_expect(!!((~v17 & v15->f0x30_32) == 0 && (v17 & 0x7fe0000) == (v14 & 0xfffe0000)), 0)) {
            v18 = (void *)v15->f0x0_64;
            if (v18 != NULL) {
                v19 = *(uint32_u *)(((char *)(v18)) + v16 * v15->f0x8_32 + 156);
                v2 = v2 + ((*(uint32_u *)(*(uint64_u *)(((char *)(sub_1453c0100(v19))) + 24) + 444) >> 1) & 1);
            }
        }
    }
    v20 = this->f0x54_32;
    if (v20 == 0x1ffff) {
        return v2;
    }
    v21 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v22 = v20 & 0x1ffff;
    v23 = *(uint32_u *)(v21->f0x28_64 + ((uint64_t)v22 << 2));
    if ((~v23 & v21->f0x30_32) == 0) {
        if ((v23 & 0x7fe0000) == (v20 & 0xfffe0000)) {
            v24 = (void *)v21->f0x0_64;
            if (v24 != NULL) {
                v25 = (*(uint32_u *)(*(uint64_u *)(((char *)(sub_1453c0100(*(uint32_u *)(((char *)(v24)) + v22 * v21->f0x8_32 + 156)))) + 24) + 444) >> 1) & 1;
                v2 = v2 + v25;
            }
        }
    }
    return v2;
}

void sub_1425068c0(struct s_1425068c0_0 *a1, struct s_1425068c0_1 *a2)
{
    uint32_t v1, v3, v4, v8, v10, v11, v12, v15, v17, v18, v19, v22, v24, v25, v26, v29, v31, v32, v33,
        v34, v40, v46, v54, v56, v57, v59, v62, v65;
    struct s_1425068c0_33 *v2;
    struct s_1425068c0_34 *v5, *v14, *v21, *v28, *v36, *v61;
    int32_t v6, v13, v20, v27;
    void *v7, *v35, *v41, *v49, *v53, *v58;
    struct s_1425068c0_36 *v9;
    struct s_1425068c0_38 *v16;
    struct s_1425068c0_40 *v23;
    struct s_1425068c0_42 *v30;
    uint64_t v37, v39, v50, v52, v63, v64, v66, v67, v68, v69;
    struct s_1425068c0_0 *v38;
    uint128_t v42, v43, v45;
    float v44;
    struct s_1425068c0_48 *v47;
    uint16_t v48;
    struct s_1425068c0_49 *v51;
    struct s_1425068c0_50 *v55;
    struct s_141596de0_0 *v60;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint8_t local_200[8];
    uint8_t local_1f8[128];
    uint8_t local_178[128];
    uint8_t local_f8[96];

    v1 = a1->f0x48_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe2e8));
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
    if ((~v3 & v2->f0x30_32) != 0) {
        return;
    }
    v4 = v3 & 0x7fe0000;
    if (v4 != (v1 & 0xfffe0000)) {
        return;
    }
    if (v2->f0x0_64 == 0) {
        return;
    }
    v5 = (struct s_1425068c0_34 *)a1->f0x10_64;
    v6 = a1->f0x30_32;
    v7 = (void *)v5->f0x0_64;
    if (v6 >= *(int32_u *)(VTCALL(v7, 21)(v5, a2, v7, v4)   + 468)) {
        return;
    }
    v8 = a1->f0x4c_32;
    if (v8 == 0x1ffff) {
        return;
    }
    v9 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe2e8));
    v10 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)(v8 & 0x1ffff) << 2));
    v11 = ~v10 & v9->f0x30_32;
    if (v11 != 0) {
        return;
    }
    v12 = v10 & 0x7fe0000;
    if (v12 != (v8 & 0xfffe0000) || v9->f0x0_64 == 0) {
        return;
    }
    v13 = a1->f0x34_32;
    v14 = (struct s_1425068c0_34 *)a1->f0x10_64;
    if (v13 >= *(int32_u *)(VCALL(v14, 21)(v14, v9, v12, v11)   + 468)) {
        return;
    }
    v15 = a1->f0x50_32;
    if (v15 == 0x1ffff) {
        return;
    }
    v16 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe2e8));
    v17 = *(uint32_u *)(v16->f0x28_64 + ((uint64_t)(v15 & 0x1ffff) << 2));
    v18 = ~v17 & v16->f0x30_32;
    if (v18 != 0) {
        return;
    }
    v19 = v17 & 0x7fe0000;
    if (v19 != (v15 & 0xfffe0000) || v16->f0x0_64 == 0) {
        return;
    }
    v20 = a1->f0x38_32;
    v21 = (struct s_1425068c0_34 *)a1->f0x10_64;
    if (v20 >= *(int32_u *)(VCALL(v21, 21)(v21, v16, v19, v18)   + 468)) {
        return;
    }
    v22 = a1->f0x54_32;
    if (v22 == 0x1ffff) {
        return;
    }
    v23 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe2e8));
    v24 = *(uint32_u *)(v23->f0x28_64 + ((uint64_t)(v22 & 0x1ffff) << 2));
    v25 = ~v24 & v23->f0x30_32;
    if (v25 != 0) {
        return;
    }
    v26 = v24 & 0x7fe0000;
    if (v26 != (v22 & 0xfffe0000) || v23->f0x0_64 == 0) {
        return;
    }
    v27 = a1->f0x3c_32;
    v28 = (struct s_1425068c0_34 *)a1->f0x10_64;
    if (v27 >= *(int32_u *)(VCALL(v28, 21)(v28, v23, v26, v25)   + 468)) {
        return;
    }
    v29 = a1->f0x44_32;
    if (v29 == 0x1ffff) {
        return;
    }
    v30 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v31 = v29 & 0x1ffff;
    v32 = *(uint32_u *)(v30->f0x28_64 + ((uint64_t)v31 << 2));
    if ((~v32 & v30->f0x30_32) != 0) {
        return;
    }
    v34 = v32 & 0x7fe0000;
    v33 = v29 & 0xfffe0000;
    if (v34 != v33) {
        return;
    }
    v35 = (void *)v30->f0x0_64;
    if (__builtin_expect(!!(v35 == NULL || a2 == NULL), 0)) {
        return;
    }
    v36 = (struct s_1425068c0_34 *)a1->f0x10_64;
    if (v36->f0x38_64 == 0) {
        return;
    }
    if (a2->f0x38_64 == 0) {
        return;
    }
    v37 = v31 * v30->f0x8_32;
    if ((~v36->f0xa4_32 & 0x7ffe) == 0) {
        v38 = a1;
        v39 = v33;
    } else {
        v40 = v36->f0xa0_32;
        if ((uint8_t)sub_144d9d7a0((uint16_t)v40, v40 >> 16) != 0) {
            return;
        }
        v38 = (struct s_1425068c0_0 *)__clobbered_rdx;
        v39 = __clobbered_r8;
    }
    if (VCALL(v36, 21)(v36, v38, v39, v34)   == 0) {
        return;
    }
    v41 = ((char *)(v35)) + v37;
    sub_14031ebd0(((struct class_1462e6510 *)(a1->f0x10_64)), 0);
    sub_14031ebd0(((struct class_1462e6510 *)(v41)), 0);
    sub_142506ff0(a1);
    ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(*(uint64_u *)(sub_1450bb780(a2->f0x9c_32) + 8),   &v42);
    ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(*(uint64_u *)(sub_1450bb780(*(uint32_u *)(a1->f0x10_64 + 156)) + 8),   &v43);
    v44 = as_f32((uint32_t)v42) / as_f32((uint32_t)v43) + -0.1f;
    v45 = v_select32x4(insert128(v42, (uint32_t)-(int32_t)(v44 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(f32_fma(f32_min_x86(1.0f, v44), -0.7f, 1.0f)), 0, 32));
    v46 = ~insert128(v45, (uint32_t)-(int32_t)(as_f32((uint32_t)v45) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v45))), 0, 32);
    v47 = ((struct s_14048b700_65 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)(((char *)(sub_144e25990(*(uint32_u *)(a1->f0x10_64 + 156)))) + 24) + 8) + 32)));
    v48 = v47->f0x9a_16;
    if (v48 != 0) {
        v49 = (void *)v47->f0x70_64;
        v50 = 0;
        do {
            v51 = ((struct s_140004330_32 *)(*(ptr_u *)(((char *)(v49)) + (v50 << 3))));
            if (v51 != NULL) {
                v51->f0x11_8 = v51->f0x11_8 | 8;
            }
            v50 = v50 + 1;
        } while (v48 != v50);
    }
    v52 = 0xfffffffffffffff0;
    do {
        v53 = ((char *)((void *)a1)) + v52;
        v54 = *(uint32_u *)(((char *)(v53)) + 88);
        if (v54 == 0x1ffff) goto continue_b52;
        v55 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v56 = v54 & 0x1ffff;
        v57 = *(uint32_u *)(v55->f0x28_64 + ((uint64_t)v56 << 2));
        if ((~v57 & v55->f0x30_32) != 0) goto continue_b52;
        if ((v57 & 0x7fe0000) != (v54 & 0xfffe0000)) goto continue_b52;
        v58 = (void *)v55->f0x0_64;
        if (v58 == NULL) goto continue_b52;
        v59 = *(uint32_u *)(((char *)(v58)) + v56 * v55->f0x8_32 + 156);
        if ((uint8_t)sub_144f680e0(v59) == 0) goto continue_b52;
        v60 = ((struct s_1402b2330_0 *)(*(ptr_u *)(((char *)(sub_1453c0100(v59))) + 24)));
        sub_1447693d0(v60);
        *(uint64_u *)local_178 = 0xbf800000bf800000;
        *(uint32_u *)&local_178[8] = 0xbf800000;
        *(uint64_u *)&local_178[42] = 0;
        *(v256_u *)&local_178[12] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_178[56] = 0xbf8000003f800000;
        *(uint64_u *)&local_178[64] = 0xbf800000bf800000;
        *(uint128_t *)&local_178[80] = 0;
        *(uint8_t *)&local_178[96] = 0;
        *(uint64_u *)&local_178[100] = 0x3f800000;
        *(uint64_u *)&local_178[112] = 0;
        *(uint32_u *)&local_178[120] = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint32_u *)&local_178[124] = 0;
        *(uint32_u *)&local_178[56] = v46;
        local_218 = 0;
        local_228 = 0;
        v61 = (struct s_1425068c0_34 *)a1->f0x10_64;
        v62 = *(uint32_u *)(((char *)(v53)) + 64);
        v63 = VCALL(v61, 81)(v61);
        if (__builtin_expect(!!(v62 == -1 || (uint8_t)v63 == 0), 0)) {
            v64 = 0;
        } else {
            v64 = *(uint32_u *)(((char *)(sub_144da1090(((void *)(VCALL(v61, 21)(v61, __noarg, 0))), v62, local_1f8))) + 28);
        }
        sub_1400affa0(((struct s_1400aff80_0 *)(local_1f8)), ((struct s_1400016d0_33 *)(a1->f0x10_64)), v64, &local_228, ((uint64_t)(&local_218)), 0);
        sub_141596de0(v60, ((struct s_140088f00_0 *)(local_f8)), 0, 0x2000000000000, ((uint64_t)(local_1f8)), ((uint64_t)(local_178)), 0);
        *(uint64_u *)local_1f8 = 0xbf800000bf800000;
        *(uint32_u *)&local_1f8[8] = 0xbf800000;
        *(uint64_u *)&local_1f8[42] = 0;
        *(v256_u *)&local_1f8[12] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1f8[56] = 0xbf8000003f800000;
        *(uint64_u *)&local_1f8[64] = 0xbf800000bf800000;
        *(uint8_t *)&local_1f8[96] = 0;
        *(uint128_t *)&local_1f8[80] = 0;
        *(uint64_u *)&local_1f8[100] = 0x3f800000;
        *(uint64_u *)&local_1f8[112] = 0;
        *(uint32_u *)&local_1f8[120] = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint32_u *)&local_1f8[124] = 0;
        local_238 = 0;
        local_248 = 0;
        v65 = *(uint32_u *)(((char *)(v53)) + 48);
        v66 = VCALL(v41, 81)(v41);
        if (v65 == -1 || (uint8_t)v66 == 0) {
            v67 = 0;
        } else {
            v67 = *(uint32_u *)(((char *)(sub_144da1090(((void *)(VCALL(v41, 21)(v41, __noarg, 0))), v65, local_f8))) + 28);
        }
        sub_1400affa0(((struct s_1400aff80_0 *)(local_f8)), ((struct s_1400016d0_33 *)(a2)), v67, &local_248, ((uint64_t)(&local_238)), 0);
        sub_141596de0(v60, ((struct s_140088f00_0 *)(local_200)), 0, 0x2000100000000, ((uint64_t)(local_f8)), ((uint64_t)(local_1f8)), 0);
    continue_b52:
        v52 = v52 + 4;
    } while (v52 != 0);
    v68 = *(uint64_u *)(a1->f0x10_64 + 56) + 24;
    *(uint8_t *)v68 = *(uint8_t *)v68 | 8;
    v69 = a2->f0x38_64 + 24;
    *(uint8_t *)v69 = *(uint8_t *)v69 | 8;
    a1->f0x18_8 = 1;
    return;
}

void sub_142506ff0(struct s_142506ff0_0 *a1)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8;
    struct s_142506ff0_32 *v2;

    v1 = *(uint128_t *)(a1->f0x10_64 + 112);
    v2 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abbe2e8));
    v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v4 = *(uint128_t *)(v2->f0x0_64 + (a1->f0x44_32 & 0x1ffff) * v2->f0x8_32 + 112);
    v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v6 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v5, v5, 1, 3), v4), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v3, v3, 1, 3), v_fneg32x4(v1)));
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) >= 100.0f) {
        sub_142507080(a1); return;
    }
    return;
}

void sub_142507080(struct s_142507080_0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_142507080_32 *v2;
    void *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v19;
    uint128_t v12, v13, v14, v15, v16, v23, v25, v26, v27;
    float v17;
    struct s_142507080_33 *v18;
    uint32_t v20;
    int16_t v21;
    struct s_142507080_34 *v22;
    v256_t v24;
    uint64_t v28;
    uint8_t local_1b8[64];
    uint8_t local_178[64];
    uint8_t local_138[64];
    uint8_t local_f8[64];
    uint8_t local_b8[64];

    v1 = a1->f0x44_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if (__builtin_expect(!!((~v4 & v2->f0x30_32) != 0 || (v4 & 0x7fe0000) != (v1 & 0xfffe0000)), 0)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = (void *)a1->f0x10_64;
    v7 = ((char *)(v5)) + v3 * v2->f0x8_32;
    VCALL(v6, 29)(v6, a1->f0x30_32, local_178);
    v8 = (void *)a1->f0x10_64;
    VCALL(v8, 29)(v8, a1->f0x34_32, local_138);
    v9 = (void *)a1->f0x10_64;
    VCALL(v9, 29)(v9, a1->f0x38_32, local_f8);
    v10 = (void *)a1->f0x10_64;
    VCALL(v10, 29)(v10, a1->f0x3c_32, local_b8);
    v11 = (void *)a1->f0x10_64;
    v12 = *(uint128_t *)(((char *)(v11)) + 64);
    v13 = *(uint128_t *)(((char *)(v11)) + 80);
    v14 = *(uint128_t *)(((char *)(v11)) + 96);
    v15 = v_fmul32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(*(uint128_t *)&local_178[48], *(uint128_u *)&local_138[48]), *(uint128_u *)&local_f8[48]), *(uint128_u *)&local_b8[48]), u128(0x3e8000003e800000, 0x3e8000003e800000));
    v16 = v_shuffle64x2(v15, v15, 1, 2);
    v17 = as_f32((uint32_t)v16) + 1.3475f;
    v18 = (struct s_142507080_33 *)class_1462e6510__vf21((struct class_1462e6510 *)v7);
    v19 = (void *)v18->f0x0_64;
    v20 = a1->f0x20_32;
    v21 = *(uint16_u *)(((char *)(v19)) + (int64_t)(int32_t)v18->f0x1d8_32 * 96 + ((int64_t)v20 << 1) + 48);
    if (v21 == -1) {
        v22 = (struct s_142507080_34 *)sub_144da1090(v18, (uint32_t)v20, local_1b8);
    } else {
        v22 = ((struct s_1400e0280_47 *)(((char *)(v19)) + (int64_t)v21 * 48));
    }
    v23 = insert128(v16, as_u32(v17 - v22->f0x18_f32), 0, 32);
    v24 = *(v256_u *)(((char *)(v7)) + 64);
    *(v256_u *)&local_1b8[32] = *(v256_u *)(((char *)(v7)) + 96);
    v25 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    *(uint128_t *)local_1b8 = v12;
    *(v256_u *)local_1b8 = v24;
    v26 = v_shuffle32x4(v15, v23, 0, 1, 4, 3);
    v27 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v25), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v25, v25), v26));
    v28 = v_truncsats32to16x4(v_ftosi_rtz32x4(v27));
    *(uint128_t *)&local_1b8[48] = v_shuffle32x4(v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v27), u128(0x4200000042000000, 0x4200000042000000), v26), v23, 0, 1, 4, 3), ((uint128_t)v28 << 64) | v28, 0, 1, 2, 4);
    *(uint128_t *)&local_1b8[16] = v_shuffle32x4(v13, *(uint128_u *)&local_1b8[16], 0, 1, 2, 7);
    *(uint128_t *)&local_1b8[32] = v_shuffle32x4(v14, *(uint128_u *)&local_1b8[32], 0, 1, 2, 7);
    VCALL(v7, 46)(v7, local_1b8, 1, 1, 1);
    return;
}

void class_1461f7e00::dtor()
{
    uint32_t v1, v3, v4;
    struct s_1425072f0_32 *v2;
    void *v5, *v6;

    this->vt = ((struct class_1461f7e00_vtbl *)((void *)&g_1461f7e00));
    sub_142507390(this);
    v1 = this->f0x44_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) == 0 && (v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
        v5 = (void *)v2->f0x0_64;
        if (v5 != NULL) {
            v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
            sub_140337310(((struct class_1462e6510 *)(v6)), 0, 0, 0, 0, 0);
            sub_141363ea0(((struct class_1462e6510 *)(v6)), 0);
            this->f0x44_32 = 0x1ffff;
        }
    }
    return;
}

void sub_142507390(struct s_142505950_0 *a1)
{
    sub_142505950(a1); return;
}
