#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144c978f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_1400053d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/scene/scene_140315ab0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/script/script_14084ab70.h"
#include "americas/src/sub_story/game/scene/scene_14095d0a0.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/peds/peds_140a00460.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/peds/peds_140ba3fa0.h"
#include "americas/src/sub_story/game/audio/audio_140c92be0.h"
#include "americas/src/sub_story/game/audio/audio_140e07b60.h"
#include "americas/src/sub_story/game/audio/audio_140e16550.h"
#include "americas/src/sub_story/game/network/network_140e16580.h"
#include "americas/src/sub_story/game/network/network_141191450.h"
#include "americas/src/sub_story/game/audio/audio_1411b29b0.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/renderer/renderer_141416270.h"
#include "americas/src/sub_story/game/renderer/renderer_141416500.h"
#include "americas/src/sub_story/game/scene/scene_14166aa10.h"
#include "americas/src/sub_story/game/peds/peds_1416fb7d0.h"
#include "americas/src/sub_story/game/animation/animation_141a8e530.h"
#include "americas/src/sub_story/game/audio/audio_141f875f0.h"
#include "americas/src/sub_story/game/task/ai_1423692f0.h"
#include "americas/src/sub_story/game/audio/audio_142462d30.h"
#include "americas/src/sub_story/game/peds/peds_142db6340.h"
#include "americas/src/sub_story/game/peds/peds_142dc5f90.h"
#include "americas/src/sub_story/game/peds/peds_142dc67f0.h"
#include "americas/src/sub_story/game/animation/animation_14314cf10.h"
#include "americas/src/sub_story/game/animation/animation_14317e430.h"
#include "americas/src/sub_story/game/network/network_1436e7880.h"
#include "americas/src/sub_story/game/peds/peds_1437e2760.h"
#include "americas/src/sub_story/game/peds/peds_1437e29b0.h"
#include "americas/src/sub_story/game/camera/camera_144164f20.h"
#include "americas/src/sub_story/game/weapons/weapons_144227a00.h"
#include "americas/src/sub_story/game/camera/camera_14488cd60.h"
#include "americas/src/sub_story/game/camera/camera_144a4e680.h"
#include "americas/src/sub_story/game/camera/camera_144a4e830.h"
#include "americas/src/sub_story/game/camera/camera_144c97720.h"
#include "americas/src/sub_story/game/camera/camera_144c98770.h"
#include "americas/src/sub_story/game/camera/camera_144c98820.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/control/control_1453587f0.h"
#include "americas/src/sub_story/game/audio/audio_14544ed30.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d6430.h"
#include "americas/src/sub_story/game/task/ai_1456b8b70.h"

int32_t class_14670be60::vf15(struct s_1402422a0_32 *a2)
{
    void *v1;
    uint64_t v2;
    uint32_t v3, v7, v8, v9, v10, v11, v13;
    struct s_144c978f0_32 *v4;
    struct s_144c978f0_33 *v5;
    float v6;
    struct s_144c978f0_34 *v12;
    uint8_t local_70[16];
    uint8_t local_60[32];
    uint8_t local_40[32];

    v1 = ((char *)((void *)this)) + 80;
    v2 = sub_14503fa30(((struct s_1403805c0_0 *)(v1)));
    if (v2 == 0 || a2->f0x43c_32 - 6 > 3) {
        return 1;
    }
    v3 = (uint32_t)sub_144c98700(this);
    if (v3 != 0) {
        return v3;
    }
    v4 = (struct s_144c978f0_32 *)this->f0x8_64;
    if (v4->f0x56_8 == 1) {
        if (this->f0x9d_8 == 0) {
            v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v6 = v4->f0x30_f32;
            v7 = v4->f0x38_32;
            v8 = (uint32_t)((v2 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
            v9 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v8 << 2)) & 0xfffe0000;
            *(uint32_u *)local_70 = v9 | v8;
            *(ptr_u *)local_40 = local_70;
            *(uint32_u *)&local_70[4] = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v6), (uint128_t)as_u32(v6 + 1.0f), u128(0x40a0000040a00000, 0x40a0000040a00000));
            *(uint32_u *)&local_70[8] = v7;
            *(ptr_u *)&local_40[8] = (void *)sub_144c98770;
            *(ptr_u *)&local_40[16] = (void *)sub_14236bed0;
            *(ptr_u *)&local_40[24] = (void *)sub_140004380;
            sub_140242550(local_40);
            this->f0x9d_8 = 1;
            v4 = (struct s_144c978f0_32 *)this->f0x8_64;
        }
    }
    v10 = v4->f0x38_32;
    if (v10 == 0 || this->f0x98_32 != 0) {
        v11 = 0;
    } else {
        v12 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v13 = (uint32_t)((v2 - v12->f0x0_64) / v12->f0x8_32) & 0x1ffff;
        *(uint32_u *)local_70 = (*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & 0xfffe0000) | v13;
        *(uint32_u *)&local_70[4] = v10;
        *(ptr_u *)&local_70[8] = this;
        *(ptr_u *)local_60 = local_70;
        *(ptr_u *)&local_60[8] = (void *)sub_144c98820;
        *(ptr_u *)&local_60[16] = (void *)sub_142467190;
        *(ptr_u *)&local_60[24] = (void *)sub_140004380;
        sub_140242550(local_60);
        sub_14503fa60(((struct s_1403805c0_0 *)(v1)), 2);
        sub_145100600(((struct s_1403805c0_0 *)(v1)), local_70);
        sub_14065de60(((struct s_14065de60_0 *)(*(uint64_u *)local_70)), this);
        v11 = 0;
    }
    return v11;
}

void class_14670be60::vf16()
{
    this->sub_144c98160(0, 0); return;
}

void class_14670be60::vf40(uint64_t a2, uint32_t a3)
{
    struct s_144c97ad0_35 *v1;
    struct s_144c97ad0_36 *v2;
    void *v3, *v22, *v35;
    struct s_144c97ad0_32 *v4;
    struct s_144c97ad0_33 *v5;
    struct s_144c97ad0_34 *v6;
    uint32_t v7, v8, v10, v20, v24, v26, v33, v36, v37;
    struct s_1437e2760_0 *v9;
    struct s_140a00f00_0 *v11;
    uint64_t v12, v15, v16, v17, v18, v21, v28, v29, v30, v31, v34;
    struct s_144c97ad0_37 *v13;
    struct s_144c97ad0_39 *v14;
    bool v19, v25, v32;
    struct class_1463425e0 *v23;
    struct s_144c97ad0_38 *v27;
    uint8_t local_3e8[792];

    if (!(a3 == 1)) {
        if (a3 != 0) {
            return;
        }
        v3 = ((char *)((void *)this)) + 80;
        v4 = (struct s_144c97ad0_32 *)sub_14503fa30(((struct s_1403805c0_0 *)(v3)));
        if (v4 == NULL) {
            return;
        }
        v5 = (struct s_144c97ad0_33 *)sub_14166aa10(v4);
        if (v5 == NULL) {
            v6 = (struct s_144c97ad0_34 *)this->f0x8_64;
        } else {
            this->f0x9c_8 = 1;
            sub_14503fa60(((struct s_1403805c0_0 *)(v3)), 2);
            sub_145100600(((struct s_1403805c0_0 *)(v3)), local_3e8);
            sub_14065de60(((struct s_14065de60_0 *)(*(uint64_u *)local_3e8)), this);
            v6 = (struct s_144c97ad0_34 *)this->f0x8_64;
            if (v6->f0x48_8 == 1) {
                sub_142dc67f0(v5, v6->f0x44_32, -1.0f, 1);
                v6 = (struct s_144c97ad0_34 *)this->f0x8_64;
            }
            v7 = v6->f0x44_32;
            if (v7 != -1 && v6->f0x3c_8 == 1) {
                sub_141a8e530(((struct s_140007210_32 *)(v5)), v7, v6->f0x40_32);
                v6 = (struct s_144c97ad0_34 *)this->f0x8_64;
            }
            v5->f0x17c3_8 = 1;
            v8 = v6->f0x38_32;
            if (v8 != 0) {
                if (this->f0x98_32 == 0) {
                    v9 = (struct s_1437e2760_0 *)sub_1406663a0(v4->f0x9c_32);
                    if (v9 != NULL) {
                        this->f0x98_32 = (uint32_t)sub_1437e2760(v9, v8, 2);
                        v6 = (struct s_144c97ad0_34 *)this->f0x8_64;
                    }
                }
            }
            if (v6->f0x49_8 == 1) {
                v5->f0x44_8 = v5->f0x44_8 | 4;
            }
        }
        if (v6->f0x4a_8 == 1) {
            v10 = v4->f0x9c_32;
            v11 = (struct s_140a00f00_0 *)sub_144d9f7c0(v10);
            if (v11 != NULL) {
                v12 = sub_14317f230(v10, this->f0xa8_32);
                sub_140a00f00(v11, (uint32_t)v12, 0, 0);
            }
        }
        v13 = (struct s_144c97ad0_37 *)sub_144c98430(((struct s_144c98430_0 *)(this->f0x48_64)), 0);
        if (v13 == NULL) {
            return;
        }
        if ((uint8_t)sub_144c984a0(v13) == 0) {
            return;
        }
        if (*(uint8_t *)(this->f0x8_64 + 88) == 1) {
            if ((uint8_t)sub_144e238f0(v4->f0x9c_32) == 0) {
                v14 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v15 = v14->f0x20_64;
                for (;;) {
                    if ((uint32_t)v15 == 0x1fffe) {
                        __trap("bp");
                    }
                    v16 = (uint64_t)(uint32_t)v15 << 2;
                    v17 = (*(uint32_u *)(v14->f0x28_64 + v16) & 0x1ffff) | (v15 & 0xffffffff00000000);
                    v18 = atomic_cas64((uint64_t)&v14->f0x20_64, v15, v17);
                    v19 = v15 == v18;
                    if (v15 != v18) {
                        v15 = v19 ? v15 : v18;
                    } else {
                        break;
                    }
                }
                v20 = atomic_add32((uint64_t)&v14->f0x10_32, 1);
                v21 = v14->f0x28_64 + v16;
                *(uint32_u *)v21 = *(uint32_u *)v21 | v14->f0x30_32;
                v22 = (void *)v14->f0x0_64;
                if (__builtin_expect(!!(v22 == NULL), 1)) {
                    __trap("bp");
                }
                v23 = ((struct class_1463425e0 *)(((char *)(v22)) + v14->f0x8_32 * (uint32_t)v15));
                if (v14->f0x18_64 != 0) {
                    sub_14004c030(v14, v23);
                }
                ((struct class_14665b220 *)((struct class_14665b220 *)v23))->ctor(-1.0f, 0);
                goto L_b46;
            }
        }
        ((struct class_14670bfe8 *)((struct class_14670bfe8 *)local_3e8))->ctor();
        if (*(uint32_u *)&local_3e8[208] != -1) {
            *(uint32_u *)&local_3e8[208] = 0xffffffff;
        }
        if (*(uint32_u *)&local_3e8[64] != 0) {
            *(uint32_u *)&local_3e8[64] = 0;
        }
        v24 = *(uint32_u *)&local_3e8[784];
        v25 = v24 > 0xbfffffff;
        if ((((~v24 & 0x10000004) == 0) & v25) == 0) {
            *(uint32_u *)&local_3e8[784] = (((uint32_t)v25 << 30) + 0xd0000004) | v24;
        }
        v26 = *(uint32_u *)&local_3e8[788];
        if (((uint8_t)v26 & 1) == 0) {
            *(uint32_u *)&local_3e8[788] = v26 | 1;
        }
        v27 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v28 = v27->f0x20_64;
        for (;;) {
            if ((uint32_t)v28 == 0x1fffe) {
                __trap("bp");
            }
            v29 = (uint64_t)(uint32_t)v28 << 2;
            v30 = (*(uint32_u *)(v27->f0x28_64 + v29) & 0x1ffff) | (v28 & 0xffffffff00000000);
            v31 = atomic_cas64((uint64_t)&v27->f0x20_64, v28, v30);
            v32 = v28 == v31;
            if (v28 != v31) {
                v28 = v32 ? v28 : v31;
            } else {
                break;
            }
        }
        v33 = atomic_add32((uint64_t)&v27->f0x10_32, 1);
        v34 = v27->f0x28_64 + v29;
        *(uint32_u *)v34 = *(uint32_u *)v34 | v27->f0x30_32;
        v35 = (void *)v27->f0x0_64;
        if (v35 == NULL) {
            __trap("bp");
        }
        v23 = ((struct class_1463425e0 *)(((char *)(v35)) + v27->f0x8_32 * (uint32_t)v28));
        if (v27->f0x18_64 != 0) {
            sub_14004c030(v27, v23);
        }
        ((struct class_1463425e0 *)(v23))->ctor(((struct s_141416500_1 *)(local_3e8)));
    L_b46:
        sub_1454d6430(((char *)((void *)this)) + 160, ((struct class_1463ca1c0 *)(v23)));
        v36 = v13->f0xd0_32;
        if ((v36 & 0x7ff) != 1) {
            v37 = v36;
        } else {
            sub_144a4e830(v13, v23);
            v37 = v13->f0xd0_32;
        }
        if ((v37 & 0x7ff) == 141) {
            sub_144a4e680(v13, v23);
        }
    } else {
        v1 = (struct s_144c97ad0_35 *)sub_14503fa30(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)));
        if (v1 != NULL) {
            v2 = (struct s_144c97ad0_36 *)sub_1451cada0(v1->f0x9c_32);
            if (v2 != NULL) {
                v2->f0x17c5_8 = *(uint8_t *)(this->f0x8_64 + 85);
            }
        }
    }
    return;
}

void class_14670be60::vf41(struct class_1463cd830 *a2, uint32_t a3)
{
    struct s_144c97e90_32 *v1;
    struct s_144c97e90_33 *v2;
    struct s_144c97e90_34 *v3;
    uint32_t v4, v5, v9, v12, v13;
    struct s_144c97e90_35 *v6;
    struct s_144c97e90_36 *v7;
    uint64_t v8, v10;
    struct s_144c97e90_37 *v11;
    void *v14;
    uint128_t v15, v16;
    uint64_t local_60;
    uint8_t local_58[32];

    if (a3 != 0) {
        return;
    }
    v1 = (struct s_144c97e90_32 *)sub_14503fa30(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144c97e90_33 *)sub_1451cada0(v1->f0x9c_32);
    v3 = (struct s_144c97e90_34 *)this->f0x8_64;
    if (v2 != NULL) {
        v4 = v3->f0x50_32;
        if (v4 != 0) {
            v2->f0x17e4_32 = v4;
            v2->f0x17e8_32 = v4;
        }
        if (v3->f0x4c_8 == 1) {
            sub_1411b35b0(v2, v2->f0x17e8_32 == 1, 0.0, 0);
            v3 = (struct s_144c97e90_34 *)this->f0x8_64;
        }
        if (v3->f0x54_8 == 1) {
            v2->f0x49_8 = v2->f0x49_8 | 0x20;
        }
        if (v3->f0x57_8 == 0) {
            v2->f0x49_8 = v2->f0x49_8 | 0x40;
        }
    }
    v5 = v3->f0x68_32;
    if (v5 != 0) {
        sub_140240750(a2, &local_60, v5, 1, 0);
        v6 = (struct s_144c97e90_35 *)local_60;
        if (v6 != NULL) {
            v7 = (struct s_144c97e90_36 *)sub_144da10f0(v1->f0x9c_32);
            if (v7 != NULL) {
                v8 = sub_142db6340(((struct class_146628a10 *)(v7->f0x650_64)));
                if (v8 != 0) {
                    if (((uint32_t (*)(FD_ANYARGS))VCALL(v6, 6))(v6)   != 24) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 18))(v6)   == 0) goto L_b26;
                        v9 = v6->f0x110_32;
                        v10 = (uint64_t)v9 & 0x1ffff;
                        if (v10 == 0x1ffff) goto L_b26;
                        v11 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3))));
                        if (v11 == NULL) goto L_b26;
                        v12 = *(uint32_u *)(v11->f0x28_64 + (v10 << 2));
                        if (((v12 >> 17) & 0x3ff) != v9 >> 22) goto L_b26;
                        v13 = v11->f0x30_32;
                        if ((v12 & v13) != v13) goto L_b26;
                        v14 = (void *)v11->f0x0_64;
                        if (v14 == NULL) goto L_b26;
                        v15 = *(uint128_t *)(((char *)(v14)) + (uint32_t)v10 * v11->f0x8_32 + 112);
                    } else {
                        sub_1403839b0(v6, local_58, 0, 0);
                        v15 = *(uint128_t *)&local_58[16];
                    }
                    v16 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v15, v15, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    *(uint128_t *)(v8 + 2384) = v_fmuladd32x4(v_shuffle64x2(v16, v16, 1, 3), 0x4200000042000000, v15);
                }
            }
        }
    }
L_b26:
    if (*(uint8_t *)(this->f0x8_64 + 75) == 1) {
        if ((uint8_t)sub_140ba41e0(((struct class_1465b6020 *)(sub_145073c10()))) == 0) {
            sub_144c98550(((struct class_1463cda20 *)(this->f0x48_64))); return;
        }
    }
    return;
}

void class_14670be60::vf42(uint64_t a2, uint32_t a3)
{
    struct s_144c98090_32 *v1;
    struct s_144c98090_33 *v2;

    if (a3 != 0) {
        return;
    }
    this->sub_144c98160(0, 0);
    v1 = (struct s_144c98090_32 *)sub_14503fa30(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)));
    if (v1 != NULL) {
        v2 = (struct s_144c98090_33 *)sub_1451cada0(v1->f0x9c_32);
        if (v2 != NULL) {
            v2->f0x17c5_8 = 0;
            if (*(uint32_u *)(this->f0x8_64 + 80) != 0) {
                v2->f0x17e4_64 = 0;
            }
        }
    }
    return;
}

uint64_t class_14670be60::vf44()
{
    uint64_t v1, v2, v3, v4, v5;

    v1 = sub_14544ed30(1, 2);
    v2 = sub_14544ed30((uint32_t)v1, 4);
    v3 = sub_14544ed30((uint32_t)v2, 8);
    v4 = sub_14544ed30((uint32_t)v3, 16);
    v5 = sub_14544ed30((uint32_t)v4, 32);
    this->f0x80_32 = this->f0x80_32 | (uint32_t)v5;
    sub_140a21bd0(((char *)((void *)this)) + 80);
    return sub_140c92be0(((struct class_146707380 *)(this)), 1);
}

void class_14670be60::sub_144c98160(uint8_t a2, uint8_t a3)
{
    struct s_144c98160_32 *v1;
    uint64_t v2, v6, v7;
    uint32_t v3, v5, v8, v10, v15;
    struct s_144c98160_33 *v4;
    struct s_144c98160_34 *v9;
    struct s_1452dfd90_0 *v11;
    void *v12;
    struct s_144c98160_35 *v13;
    struct s_144c98160_36 *v14;
    struct s_1437e29b0_0 *v16;
    uint8_t local_90[8];
    uint8_t local_88[8];
    uint8_t local_80[8];
    uint8_t local_78[32];
    uint8_t local_58[32];

    if (((this->f0xa0_64 == 0) | a3) == 0) {
        v1 = (struct s_144c98160_32 *)sub_144c98430(((struct s_144c98430_0 *)(this->f0x48_64)), 1);
        if (v1 != NULL) {
            if ((uint8_t)sub_144c984a0(v1) != 0) {
                if ((v1->f0xd0_32 & 0x7ff) == 1) {
                    v2 = this->f0xa0_64;
                    if (v1->f0xa50_64 == v2) {
                        sub_144a4e830(v1, 0);
                    } else {
                        if (v2 == 0) {
                            v3 = 0x1ffff;
                        } else {
                            v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab56668));
                            v5 = (uint32_t)((v2 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
                            v3 = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
                        }
                        *(uint32_u *)local_90 = v3;
                        *(ptr_u *)local_58 = local_90;
                        *(ptr_u *)&local_58[8] = (void *)sub_144c984e0;
                        *(ptr_u *)&local_58[16] = (void *)sub_1413b41f0;
                        *(ptr_u *)&local_58[24] = (void *)sub_140004380;
                        sub_1453588a0(((struct class_1463cda20 *)(this->f0x48_64)), local_80);
                        sub_140242550(local_58);
                    }
                }
                if ((v1->f0xd0_32 & 0x7ff) == 141) {
                    v6 = ((uint64_t)(sub_1436e8210(v1->f0x278_32)));
                    v7 = this->f0xa0_64;
                    if (v6 == v7) {
                        sub_144a4e680(v1, 0);
                    } else {
                        if (v7 == 0) {
                            v8 = 0x1ffff;
                        } else {
                            v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab56668));
                            v10 = (uint32_t)((v7 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
                            v8 = (*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) & 0xfffe0000) | v10;
                        }
                        *(uint32_u *)local_90 = v8;
                        *(ptr_u *)local_78 = local_90;
                        *(ptr_u *)&local_78[8] = (void *)sub_144c984e0;
                        *(ptr_u *)&local_78[16] = (void *)sub_1413b41f0;
                        *(ptr_u *)&local_78[24] = (void *)sub_140004380;
                        sub_1453588a0(((struct class_1463cda20 *)(this->f0x48_64)), local_88);
                        sub_140242550(local_78);
                    }
                }
            }
        }
        if (__builtin_expect(!!(this->f0xa0_64 != 0), 0)) {
            sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
            v11 = (struct s_1452dfd90_0 *)this->f0xa0_64;
            if (v11 != NULL) {
                sub_1452dfd90(v11, ((char *)((void *)this)) + 160);
            }
            this->f0xa0_64 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
        }
    }
    if (this->f0x9c_8 == 0 && this->f0x98_32 == 0) {
        this->f0x9d_8 = 0;
        return;
    }
    if (a2 == 0) {
        v12 = ((char *)((void *)this)) + 80;
        sub_14503fa60(((struct s_1403805c0_0 *)(v12)), 2);
        sub_145100600(((struct s_1403805c0_0 *)(v12)), local_90);
        sub_141191450(((struct s_141191450_0 *)(*(uint64_u *)local_90)), this);
    }
    if (__builtin_expect(!!(a3 == 0), 1)) {
        v13 = (struct s_144c98160_35 *)sub_14503fa30(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)));
        if (v13 != NULL) {
            v14 = (struct s_144c98160_36 *)sub_1451cada0(v13->f0x9c_32);
            if (v14 != NULL && this->f0x9c_8 == 1) {
                sub_142dc5f90(v14);
                v14->f0x17c3_8 = 0;
                v14->f0x44_8 = v14->f0x44_8 & 0xfb;
            }
            v15 = this->f0x98_32;
            if (v15 != 0) {
                v16 = (struct s_1437e29b0_0 *)sub_1406663a0(v13->f0x9c_32);
                if (v16 != NULL) {
                    sub_1437e29b0(v16, v15);
                }
            }
        }
    }
    this->f0x9c_8 = 0;
    this->f0x98_32 = 0;
    this->f0x9d_8 = 0;
    return;
}

uint64_t sub_144c98430(struct s_144c98430_0 *a1, uint8_t a2)
{
    struct s_144c98430_32 *v1;
    void *v2, *v3;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_144c98430_32 *)a1->f0x40_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (void *)v1->f0x8_64;
    if (v2 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_140e16550(v2) != 0) {
        return ((uint64_t)(sub_145227ef0(((struct class_1466cb1e0 *)(v1->f0x160_64)))));
    }
    v3 = (void *)v1->f0x8_64;
    if (v3 != NULL) {
        if ((uint8_t)sub_140e16580(v3) != 0) {
            return ((uint64_t)(sub_14095d490(v1->f0x9f8_32, v1->f0x9fc_32, a2)));
        }
    }
    return 0;
}

int8_t sub_144c984a0(struct s_144c984a0_0 *a1)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a1->f0xd0_32;
    if ((v1 & 0x7ff) == 1) {
        v2 = 1296;
    } else {
        if ((int32_t)(v1 << 21) >> 21 != 141) {
            return 0;
        }
        v2 = 548;
    }
    return (*(uint8_t *)(((char *)((void *)a1)) + v2) & 1) == 0;
}

void sub_144c984e0(void *a1)
{
    uint32_t v1, v3, v4, v5;
    struct s_144c984e0_32 *v2;
    void *v6, *v8;
    uint64_t v7;
    uint32_t local_4;

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab56668));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) <= 0x1ffff) {
        v5 = v2->f0x30_32;
        if ((v4 & v5) == v5) {
            v6 = (void *)v2->f0x0_64;
            if (v6 != NULL) {
                v7 = v3 * v2->f0x8_32;
                local_4 = 0;
                v8 = ((char *)(v6)) + v7;
                VCALL(v8, 6)(v8, 1, 0, &local_4);
            }
        }
    }
    return;
}

void sub_144c98550(struct s_1453588a0_0 *a1)
{
    struct s_144c98550_32 *v1;
    struct s_144c98550_33 *v2;
    struct s_144c98550_34 *v3;
    uint64_t v4, v6;
    struct s_144c98550_35 *v5;
    void *v7;
    uint128_t v8, v9, v11, v12, v13;
    float v10;
    uint32_t local_7c;
    uint64_t local_78;
    uint64_t local_70;

    sub_1453588a0(a1, &local_78);
    v1 = (struct s_144c98550_32 *)local_78;
    if (v1 == NULL) {
        return;
    }
    sub_14314cf10(((struct s_1400cacd0_33 *)(v1->f0xab8_64)), &local_7c);
    sub_140240750(((struct class_1463cd830 *)(v1)), &local_70, local_7c, 1, 0);
    v2 = (struct s_144c98550_33 *)local_70;
    if (v2 == NULL) {
        return;
    }
    if (((uint32_t (*)(FD_ANYARGS))VCALL(v2, 6))(v2)   != 6) {
        return;
    }
    v3 = (struct s_144c98550_34 *)sub_14488cd60(((struct s_14023e560_33 *)(v2->f0x8_64)), ((struct s_14023cbc0_0 *)(v2->f0x48_64)));
    v4 = v3->f0x2b0_64;
    v5 = (struct s_144c98550_35 *)sub_1441656b0(((void *)(v3->f0x278_64)), v3->f0x280_32, v4);
    if (v5 == NULL) {
        return;
    }
    v6 = *(uint64_u *)atan2f;
    v7 = (void *)((v5->f0x29c_8 & 2) != 0 ? (uint64_t)v5 + 208 : (uint64_t)v5 + 32);
    v8 = *(uint32_u *)v7;
    v9 = *(uint32_u *)(((char *)(v7)) + 32);
    v10 = *(float_u *)(((char *)(v7)) + 24);
    v11 = ((fn_t)v6)(v7, *(uint32_u *)(((char *)(v7)) + 20), v4);
    v12 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32(as_u32(v10) ^ 0x80000000), v10) + -1.0f), ((fn_t)v6)(v9, v8), v11);
    if (!(v10 > -1.0f)) {
        v13 = 0xbfc90fdb;
    } else if (!(1.0f > v10)) {
        v13 = 0x3fc90fdb;
    } else {
        v13 = asinf(v10);
    }
    sub_14422ccb0(v12, v13, 0.0f, 1, 0);
    return;
}

int32_t sub_144c98700(struct class_14670be60 *a1)
{
    struct s_144c98700_32 *v1;
    uint32_t v2, v3;
    void *v4;

    v1 = (struct s_144c98700_32 *)sub_14503fa30(((struct s_1403805c0_0 *)(((char *)((void *)a1)) + 80)));
    if (v1 == NULL) {
        v2 = 5;
    } else {
        v3 = v1->f0x9c_32;
        v4 = (void *)sub_144f3a1d0(v3);
        if (v4 != NULL) {
            if ((uint8_t)sub_140e07e90(((struct class_1463e5de0 *)(v1->f0x20_64)), v3) != 0) {
                if (__builtin_expect(!!(sub_144f3a0a0(v4) != 0), 1)) {
                    return 0;
                }
            }
        }
        v2 = 1;
    }
    return v2;
}
