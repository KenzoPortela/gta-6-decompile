#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144c9bde0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_1400053d0.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/task/ai_1403c7d20.h"
#include "americas/src/sub_story/game/task/ai_14040ae40.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/control/control_14074f3f0.h"
#include "americas/src/sub_story/game/peds/peds_1408050b0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/audio/audio_140be8e70.h"
#include "americas/src/sub_story/game/frontend/frontend_1410ea7d0.h"
#include "americas/src/sub_story/game/camera/camera_14148cb80.h"
#include "americas/src/sub_story/game/task/ai_141559380.h"
#include "americas/src/sub_story/game/peds/peds_1416fb7d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141773b30.h"
#include "americas/src/sub_story/game/peds/peds_141bab940.h"
#include "americas/src/sub_story/game/peds/peds_1427c54d0.h"
#include "americas/src/sub_story/game/script/script_1437e11d0.h"
#include "americas/src/sub_story/game/script/script_1437e1330.h"
#include "americas/src/sub_story/game/script/script_1437e13d0.h"
#include "americas/src/sub_story/game/peds/peds_1448d28e0.h"
#include "americas/src/sub_story/game/streaming/streaming_144c99480.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/audio/audio_144f29f90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/peds/peds_1451ed0d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void class_14668da70::sub_144c9bde0(struct class_1463cd830 *a2, struct class_14666b770 *a3)
{
    struct s_144c9bde0_32 *v1;
    struct s_144c9bde0_33 *v2;
    uint32_t v3, v7, v8, v11, v12, v13, v18, v19;
    uint64_t v4, v6;
    struct s_144c9bde0_35 *v5;
    uint8_t v9;
    struct s_144c9bde0_34 *v10;
    void *v14, *v16;
    uint128_t v15, v17;
    uint8_t local_40[40];

    sub_140240750(a2, local_40, this->f0x18_32, 1, 0);
    v1 = ((struct s_14023f840_35 *)(*(ptr_u *)local_40));
    if (v1 == NULL) {
        return;
    }
    if (((uint32_t (*)(FD_ANYARGS))VCALL(v1, 6))(v1)   != 3) {
        return;
    }
    v2 = (struct s_144c9bde0_33 *)sub_140383930(v1->f0x110_32);
    if (v2 == NULL) {
        return;
    }
    v3 = a3->f0x40_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 != 0x1ffff) {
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
    if (v6 != (uint64_t)v2) {
        v9 = v2->f0x30_8;
        v10 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v9 << 3))));
        v11 = (uint32_t)(((uint64_t)v2 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
        a3->f0x40_32 = (((uint32_t)v9 & 0x1f) << 17) | ((*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) << 5) & 0xffc00000) | v11;
    }
    if (a3->f0x70_32 != 6) {
        a3->f0x70_32 = 6;
    }
    v12 = this->f0x40_32;
    if (a3->f0x88_32 != v12) {
        a3->f0x88_32 = v12;
    }
    v13 = this->f0x44_32;
    if (a3->f0xa0_32 != v13) {
        a3->f0xa0_32 = v13;
    }
    *(uint64_u *)&local_40[32] = this->f0x30_64;
    v14 = ((char *)((void *)this)) + 32;
    v15 = *(uint128_u *)v14;
    *(uint128_u *)&local_40[16] = v15;
    v16 = ((char *)((void *)a3)) + 184;
    if ((((uint128_t)this->f0x30_64 ^ (uint128_t)a3->f0xc8_64) | (v15 ^ *(uint128_u *)v16)) != 0) {
        v17 = *(uint128_u *)v14;
        a3->f0xc8_64 = this->f0x30_64;
        *(uint128_u *)v16 = v17;
    }
    v18 = a3->f0xcc_32;
    if (((uint8_t)v18 & 0x40) == 0) {
        a3->f0xcc_32 = v18 | 0x40;
    }
    a3->f0x134_32 = this->f0x38_32;
    a3->f0x184_32 = this->f0x3c_32;
    if (this->f0x44_32 == -1) {
        v19 = (uint32_t)sub_140566f90(this->f0x40_32, v2, 0, 0, 0);
        if (v13 != v19) {
            a3->f0xa0_32 = v19;
        }
    }
    return;
}

int32_t class_14670d660::vf1(struct class_1463cd830 *a2, void *a3)
{
    struct s_144c9c000_32 *v1;
    uint64_t v2, v5;
    struct s_144c9c000_33 *v3;
    uint32_t v4, v8, v9, v10, v11;
    struct s_144c9c000_34 *v6;
    struct s_144c9c000_35 *v7;
    uint8_t local_54[12];
    uint8_t local_48[32];

    v1 = (struct s_144c9c000_32 *)this->f0x18_64;
    v2 = sub_14503fa30(((struct s_1403805c0_0 *)(((char *)(a3)) + 80)));
    if (v2 == 0) {
        return 2;
    }
    sub_140240750(a2, local_48, v1->f0x18_32, 1, 0);
    v3 = ((struct s_14023f840_35 *)(*(ptr_u *)local_48));
    if (v3 == NULL) {
        v4 = 2;
    } else if (((uint32_t (*)(FD_ANYARGS))VCALL(v3, 6))(v3)   != 3) {
        v4 = 2;
    } else {
        v5 = sub_140383930(v3->f0x110_32);
        if (v5 == 0) {
            v4 = 2;
        } else {
            v6 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
            v7 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v8 = (uint32_t)((v5 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
            v9 = v1->f0x40_32;
            v10 = (uint32_t)((v2 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
            v11 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v10 << 2)) & 0xfffe0000;
            *(uint32_u *)local_54 = (*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8;
            *(ptr_u *)local_48 = local_54;
            *(uint32_u *)&local_54[4] = v11 | v10;
            *(uint32_u *)&local_54[8] = v9;
            *(ptr_u *)&local_48[8] = (void *)sub_144c9c130;
            *(ptr_u *)&local_48[16] = (void *)sub_1427c6090;
            *(ptr_u *)&local_48[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_48)));
            v4 = 1;
        }
    }
    return v4;
}

void sub_144c9c130(struct s_144c9c130_0 *a1)
{
    uint32_t v1, v3, v4, v6, v8, v9, v12;
    struct s_144c9c130_32 *v2;
    void *v5, *v10;
    struct s_144c9c130_33 *v7;
    uint64_t v11;
    struct s_1437e11d0_0 *v13;

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = a1->f0x4_32;
    if (v6 == 0x1ffff) {
        return;
    }
    v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v8 = v6 & 0x1ffff;
    v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
    if ((~v9 & v7->f0x30_32) != 0 || (v9 & 0x7fe0000) != (v6 & 0xfffe0000)) {
        return;
    }
    v10 = (void *)v7->f0x0_64;
    if (v10 != NULL) {
        v11 = v3 * v2->f0x8_32;
        v12 = *(uint32_u *)(((char *)(v10)) + v8 * v7->f0x8_32 + 156);
        if ((uint8_t)sub_144f29f90(v12) != 0) {
            v13 = (struct s_1437e11d0_0 *)sub_14074f4f0(v12);
            if (v13 != NULL) {
                sub_1437e11d0(v13, 0xf5622840, ((struct s_14003d350_38 *)(((char *)(v5)) + v11)), 2, a1->f0x8_32, 0);
            }
        }
    }
    return;
}

int32_t class_14670d660::vf2(uint64_t a2, void *a3)
{
    void *v1;
    struct s_144c9c240_33 *v2;
    uint32_t v3;
    struct s_1437e13d0_0 *v4;

    if (*(uint32_u *)(this->f0x18_64 + 8) == 2) {
        return 0;
    }
    v1 = ((char *)(a3)) + 80;
    v2 = (struct s_144c9c240_33 *)sub_14503fa30(((struct s_1403805c0_0 *)(v1)));
    if (v2 != NULL) {
        v3 = v2->f0x9c_32;
        if ((uint8_t)sub_144f29f90(v3) != 0) {
            v4 = (struct s_1437e13d0_0 *)sub_14074f4f0(v3);
            if (v4 != NULL) {
                if ((uint8_t)sub_1437e13d0(v4, 0xf5622840) != 0) {
                    return 0;
                }
            }
        }
    }
    return 2;
}

void class_14670d660::vf3(uint64_t a2, void *a3)
{
    struct s_144c9c2a0_32 *v1;
    uint32_t v2;
    struct s_1437e1330_0 *v3;

    ((struct class_1466ff2f0 *)((struct class_1466ff2f0 *)this))->vf3();
    v1 = (struct s_144c9c2a0_32 *)sub_14503fa30(((struct s_1403805c0_0 *)(((char *)(a3)) + 80)));
    if (v1 != NULL) {
        v2 = v1->f0x9c_32;
        if ((uint8_t)sub_144f29f90(v2) != 0) {
            v3 = (struct s_1437e1330_0 *)sub_14074f4f0(v2);
            if (v3 != NULL) {
                sub_1437e1330(v3, 0xf5622840); return;
            }
        }
    }
    return;
}

void class_14670d660::vf11(struct class_1463cd830 *a2, void *a3)
{
    uint64_t v1, v8, v11, v13, v14;
    struct s_144c9c300_33 *v2;
    struct class_146663950 *v3;
    struct s_144c9c300_34 *v4;
    struct s_144c9c300_35 *v5;
    void *v6, *v12;
    uint32_t v7, v10;
    struct s_144c9c300_36 *v9;
    struct s_144c9c300_39 *v15;
    struct class_146216120 *v16;
    uint128_t v17;
    uint64_t local_2b0;
    uint64_t local_2a8;
    uint64_t local_2a0;
    uint8_t local_298[60];
    uint8_t local_258[536];

    v1 = this->f0x18_64;
    ((struct class_1466ff2f0 *)((struct class_1466ff2f0 *)this))->vf11(a2, a3);
    v2 = (struct s_144c9c300_33 *)sub_14503fa30(((struct s_1403805c0_0 *)(((char *)(a3)) + 80)));
    if (v2 == NULL) {
        return;
    }
    if (sub_144da10f0(v2->f0x9c_32) == 0) {
        return;
    }
    ((struct class_14666b770 *)((struct class_14666b770 *)local_258))->ctor();
    ((struct class_14668da70 *)(this->f0x18_64))->sub_144c9bde0(a2, ((struct class_14666b770 *)(local_258)));
    v3 = (struct class_146663950 *)sub_141bab940(((struct s_1417731a0_1 *)(local_258)));
    if (v3 == NULL) {
        return;
    }
    v3->vt->vf132(v3, v1 + 8);
    v4 = (struct s_144c9c300_34 *)sub_144d9f7c0(v2->f0x9c_32);
    if (v4 != NULL) {
        v5 = (struct s_144c9c300_35 *)v4->f0x6e70_64;
        if (v5 == NULL) {
            v6 = NULL;
        } else {
            v7 = v5->f0x14_32;
            if (v7 == 0) {
                v6 = NULL;
            } else {
                v8 = v5->f0x18_64;
                local_2b0 = v8;
                local_2a0 = v8 + ((uint64_t)v7 << 3);
                for (;;) {
                    v9 = ((struct s_144c9c300_36 *)(*(ptr_u *)local_2b0));
                    do {
                        v10 = v9->f0xc_32;
                        local_2a8 = (uint64_t)v9;
                        if (v10 == 0) goto continue_b13;
                        v11 = (uint64_t)v10 << 3;
                        v12 = *(ptr_u *)(local_2a8 + 16);
                        v13 = 0;
                        do {
                            v6 = *(ptr_u *)(((char *)(v12)) + v13);
                            if (v6 != NULL) {
                                if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 0))(v6, 0x74593e97)   != 0) goto break_b17;
                            }
                            v13 = v13 + 8;
                        } while (v11 != v13);
                    continue_b13:
                        v9 = ((struct s_144c9c300_36 *)(*(ptr_u *)(local_2a8 + 40)));
                    } while (v9 != NULL);
                    v14 = local_2b0 + 8;
                    local_2b0 = v14;
                    if (v14 == local_2a0) {
                        v6 = NULL;
                        break;
                    }
                }
            }
        }
    break_b17:
        v15 = (struct s_144c9c300_39 *)sub_144f97130(48);
        if (v15 != NULL) {
            sub_140805b00(v15);
        }
        v15->f0x0_32 = ((uint32_t (*)(FD_ANYARGS))VCALL(a3, 50))(a3);
        sub_1403c7d20(v6, v15, 2, 0);
        v4->f0x177_8 = v4->f0x177_8 | 0x80;
        if ((uint64_t)v4 != 0x14aaf2b08) {
            v4->f0x1490_64 = *(uint64_u *)&g_14aaf3f98;
            v4->f0x1498_64 = *(uint64_u *)&g_14aaf3fa0;
        }
        v4->f0x14a0_32 = (uint32_t)sub_144e2d5a0(((struct s_140341340_1 *)(&g_14aaf3f98)), ((struct s_1400016d0_33 *)(v4->f0x8_64 & 0xfffffffffffffff0)), local_298, 0, 0);
    }
    v16 = (struct class_146216120 *)sub_140871a00();
    if (v16 == NULL) {
        return;
    }
    if (*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_14ab767b8);
        if (*(uint32_u *)&g_14ab767b8 == -1) {
            *(uint64_u *)&g_14ab767a0 = 0;
            sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
            sub_1455db934(&g_14ab767b8);
        }
    }
    v17 = *(uint128_u *)&g_14ab767a0;
    *(uint64_u *)&local_298[48] = *(uint64_u *)&g_14ab767b0;
    *(uint128_u *)&local_298[32] = v17;
    *(ptr_u *)local_298 = local_298;
    *(uint32_u *)&local_298[8] = 0;
    *(uint32_u *)&local_298[24] = 0;
    *(uint8_t *)&local_298[28] = 0;
    *(uint64_u *)&local_298[16] = 0xffffffff00000000;
    *(uint32_u *)&local_298[56] = 0;
    sub_1451eda70(((struct s_1403315c0_1 *)(local_298)));
    ((struct class_146216120 *)(v16))->ctor(3, ((struct s_1400016d0_33 *)(v3)), (__clobbered_r9 & 0xffffffffffffff00) | 1, 458, ((uint64_t)(local_298)), 1, 1, 0);
    sub_140871790(v2->f0x9c_32, v16);
    return;
}
