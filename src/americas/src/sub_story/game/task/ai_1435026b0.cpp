#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1435026b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/physics/physics_14010fb80.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/peds/peds_140215850.h"
#include "americas/src/sub_story/game/scene/scene_140315ab0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/peds/peds_1407fb110.h"
#include "americas/src/sub_story/game/task/ai_1408afd00.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a60.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/system/system_140e8d1c0.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/network/network_141929080.h"
#include "americas/src/sub_story/game/task/ai_14346c010.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144ed0b20.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_14589acf0.h"
#include "americas/src/sub_story/game/task/ai_14589af30.h"

struct class_146418450 *class_146418450::ctor(struct s_14003d350_38 *a2, float a3, float a4, uint32_t a5)
{
    uint32_t v1, v4;
    uint8_t v2;
    struct s_1435026b0_32 *v3;
    uint64_t v5, v6;

    v1 = a5;
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_146418450_vtbl *)((void *)&g_146418450));
    *(uint128_u *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 280) = 0;
    this->f0x128_64 = 0x1ffff;
    if (a2 != NULL) {
        v2 = a2->f0x30_8;
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3))));
        v4 = (uint32_t)(((uint64_t)a2 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        this->f0x128_32 = (((uint32_t)v2 & 0x1f) << 17) | v4 | ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000);
    }
    *(uint128_u *)(((char *)((void *)this)) + 304) = 0;
    this->f0x140_32 = 0;
    this->f0x144_32 = as_u32(a3);
    this->f0x148_32 = 0;
    this->f0x14c_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 336) = 0;
    this->f0x160_32 = 0;
    this->f0x164_32 = as_u32(a4);
    this->f0x168_32 = 0;
    this->f0x16c_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 368) = 0;
    this->f0x180_32 = 0;
    this->f0x184_32 = v1;
    this->f0x188_32 = 0;
    this->f0x18c_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 400) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 413) = 0;
    ((struct class_1461bf888 *)((struct class_1461bf888 *)((uint64_t)this + 432)))->ctor_5();
    this->f0x240_64 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0xeb;
    if ((*(uint8_t *)&g_14a95502d & 8) == 0) {
        v5 = atomic_or64((uint64_t)&g_14a955028, 0x80000000000);
    }
    if ((*(uint64_u *)&g_14a9550a8 & 0x80000000000) == 0) {
        v6 = atomic_or64((uint64_t)&g_14a9550a8, 0x80000000000);
    }
    return this;
}

struct class_146418450 *class_146418450::deleting_dtor(uint32_t a2)
{
    struct s_143502860_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    sub_1435031b0(this);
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

struct class_146418450 *class_146418450::vf4()
{
    struct s_143502930_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v15;
    bool v6;
    uint32_t v7, v11, v14, v18, v19;
    void *v9;
    struct class_146418450 *v10;
    uint128_t v12, v13;
    struct s_143502930_33 *v16;
    struct s_1435026b0_1 *v17;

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
            v10 = ((struct class_146418450 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            v11 = this->f0x184_32;
            v12 = this->f0x164_32;
            v13 = this->f0x144_32;
            v14 = this->f0x128_32;
            v15 = (uint64_t)v14 & 0x1ffff;
            if (v15 != 0x1ffff) {
                v16 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v14 >> 17) & 0x1f) << 3))));
                if (v16 == NULL) {
                    v17 = NULL;
                } else {
                    v18 = v16->f0x30_32;
                    v19 = *(uint32_u *)(v16->f0x28_64 + (v15 << 2));
                    v17 = (struct s_1435026b0_1 *)((((v14 >> 22) ^ ((v19 >> 17) & 0x3ff)) | ((v19 & v18) ^ v18)) == 0 ? v16->f0x8_32 * (uint32_t)v15 + v16->f0x0_64 : 0);
                }
            } else {
                v17 = NULL;
            }
            ((struct class_146418450 *)(v10))->ctor(v17, v13, v12, v11);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int32_t class_146418450::vf27(int32_t a2, uint32_t a3)
{
    if (a2 >= 0) {
        if (a2 == 1) {
            if (a3 == 2) {
                sub_140f204c0(*(uint32_u *)(this->f0x10_64 + 156));
                return 0;
            }
            if (a3 == 1) {
                return sub_143502f90(this);
            }
            if (a3 != 0) {
                return 0;
            }
            sub_143502ca0(this);
            return 0;
        }
        if (a2 != 0) {
            return 1;
        }
        if (a3 == 1) {
            sub_143502c80(this);
            return 0;
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return 0;
}

uint64_t class_146418450::vf126()
{
    return sub_143502ad0(this);
}

uint64_t sub_143502ad0(struct class_146418450 *a1)
{
    uint32_t v1, v4, v5, v16;
    uint64_t v2, v11, v12, v13, v14, v17;
    struct s_143502ad0_33 *v3;
    void *v6, *v9, *v18, *v19;
    struct s_143502ad0_34 *v7;
    struct s_1408b0940_0 *v8;
    struct s_143502ad0_35 *v10;
    bool v15;

    v1 = a1->f0x128_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return v2;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return v2;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return v2;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return v2;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return v2;
    }
    v7 = (struct s_143502ad0_34 *)a1->f0x10_64;
    v8 = (struct s_1408b0940_0 *)a1->f0x240_64;
    v9 = ((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32;
    if (v8 != NULL) {
        return ((uint64_t)(sub_14048b180(v8, ((struct s_1400016d0_33 *)(v9)), v7->f0x9c_32, 9)));
    }
    v10 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a02df88));
    v11 = v10->f0x20_64;
    for (;;) {
        if ((uint32_t)v11 == 0x1fffe) break;
        v12 = (uint64_t)(uint32_t)v11 << 2;
        v13 = (*(uint32_u *)(v10->f0x28_64 + v12) & 0x1ffff) | (v11 & 0xffffffff00000000);
        v14 = atomic_cas64((uint64_t)&v10->f0x20_64, v11, v13);
        v15 = v11 == v14;
        if (v11 == v14) {
            v16 = atomic_add32((uint64_t)&v10->f0x10_32, 1);
            v17 = v10->f0x28_64 + v12;
            *(uint32_u *)v17 = *(uint32_u *)v17 | v10->f0x30_32;
            v18 = (void *)v10->f0x0_64;
            if (v18 == NULL) break;
            v8 = ((struct s_14010fb80_33 *)(((char *)(v18)) + v10->f0x8_32 * (uint32_t)v11));
            if (v10->f0x18_64 != 0) {
                sub_14004c030(v10, v8);
            }
            *(uint64_u *)v8 = 0xffffffffffffffff;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                *(uint32_u *)(((char *)((void *)v8)) + 8) = 0;
            }
            *(uint64_u *)(((char *)((void *)v8)) + 12) = 0x1ffff0001ffff;
            *(uint32_u *)(((char *)((void *)v8)) + 20) = 0x1ffff;
            v19 = ((char *)((void *)v8)) + 24;
            *(uint8_t *)v19 = *(uint8_t *)v19 & 0xfc;
            a1->f0x240_64 = (uint64_t)v8;
            return ((uint64_t)(sub_14048b180(v8, ((struct s_1400016d0_33 *)(v9)), v7->f0x9c_32, 9)));
        }
        v11 = v15 ? v11 : v14;
    }
    __trap("bp");
}

void sub_143502c80(struct class_146418450 *a1)
{
    sub_143502ad0(a1);
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1); return;
}

void sub_143502ca0(struct class_146418450 *a1)
{
    uint32_t v1, v4, v5, v7, v16;
    uint64_t v2, v11, v12, v13, v14, v17, v23, v24;
    struct s_143502ca0_32 *v3;
    void *v6, *v8, *v18, *v19, *v22, *v25;
    struct class_1466dfb70 *v9;
    struct s_143502ca0_33 *v10;
    bool v15;
    struct s_1450cb0e0_0 *v20;
    uint16_t v21;
    struct s_1450cb0e0_0 *v26;
    struct s_1450cb0e0_0 *v27;
    struct s_1450cb0e0_0 *v28;
    uint8_t local_8e8[760];
    uint64_t local_538;
    uint8_t local_530[220];
    uint64_t local_420;
    uint8_t local_410[756];
    uint8_t local_b0[144];

    v1 = a1->f0x128_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = a1->f0x184_32;
    v8 = ((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32;
    *(uint32_u *)local_410 = v7;
    *(uint64_u *)&local_410[8] = 0x500000000;
    sub_1409c7a60(((struct s_140341340_1 *)(local_410)), v7);
    *(uint32_u *)&local_410[4] = 0x3f000000;
    ((struct class_1466dfb70 *)((struct class_1466dfb70 *)local_8e8))->ctor(((struct s_140007b80_0 *)(local_410)), ((struct s_1400016d0_33 *)(v8)));
    *(uint32_u *)&local_8e8[756] = 0;
    *(uint32_u *)&local_530[216] = 0xffffffff;
    ((struct class_14641c458 *)((struct class_14641c458 *)local_410))->ctor_3();
    v9 = ((struct class_1466dfb70 *)(*(ptr_u *)&local_410[72]));
    if (v9 != NULL) {
        v9->vt->vf0(v9, 1);
        *(uint64_u *)&local_410[72] = 0;
    }
    if (*(uint32_u *)&local_410[752] != 12) {
        *(uint32_u *)&local_410[752] = 12;
    }
    v10 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
    v11 = v10->f0x20_64;
    for (;;) {
        if ((uint32_t)v11 == 0xfffffe) break;
        v12 = (uint64_t)(uint32_t)v11 << 2;
        v13 = (*(uint32_u *)(v10->f0x28_64 + v12) & 0xffffff) | (v11 & 0xffffffff00000000);
        v14 = atomic_cas64((uint64_t)&v10->f0x20_64, v11, v13);
        v15 = v11 == v14;
        if (v11 == v14) {
            v16 = atomic_add32((uint64_t)&v10->f0x10_32, 1);
            v17 = v10->f0x28_64 + v12;
            *(uint32_u *)v17 = *(uint32_u *)v17 | v10->f0x30_32;
            v18 = (void *)v10->f0x0_64;
            if (v18 == NULL) break;
            v19 = ((char *)(v18)) + v10->f0x8_32 * (uint32_t)v11;
            if (v10->f0x18_64 != 0) {
                sub_14004c030(v10, v19);
            }
            ((struct class_1466dfb70 *)((struct class_1466dfb70 *)v19))->ctor_2(((struct s_14589af30_1 *)(local_8e8)));
            if (*(uint64_u *)&local_410[72] != (uint64_t)v19) {
                *(ptr_u *)&local_410[72] = v19;
                *(uint8_t *)&local_410[80] = 0;
            }
            sub_140f20540(((struct s_1403e5eb0_0 *)(sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156)))), ((struct class_1461bf888 *)(local_b0)), ((struct class_14641c458 *)(local_410)));
            sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 432)), ((struct class_1461bf888 *)(local_b0)));
            ((struct class_14641c458 *)((struct class_14641c458 *)local_410))->dtor();
            *(ptr_u *)local_8e8 = (void *)&g_1466dfb70;
            v20 = (struct s_1450cb0e0_0 *)local_420;
            if (v20 != NULL) {
                sub_1450cb0e0(v20, &local_420);
            }
            local_420 = 0;
            *(ptr_u *)local_8e8 = (void *)&g_1466e1680;
            v21 = *(uint16_u *)&local_530[18];
            if (v21 != 0) {
                v22 = *(ptr_u *)&local_530[8];
                v23 = (uint32_t)v21 << 3;
                v24 = 0;
                do {
                    v25 = ((char *)(v22)) + v24;
                    v26 = ((struct s_1400016d0_33 *)(*(ptr_u *)v25));
                    if (v26 != NULL) {
                        sub_1450cb0e0(v26, v25);
                    }
                    v24 = v24 + 8;
                    *(uint64_u *)v25 = 0;
                } while (v23 != v24);
                if (v22 != NULL) {
                    sub_144d9c130(((uint64_t)(v22)));
                }
            }
            v27 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_530));
            if (v27 != NULL) {
                sub_1450cb0e0(v27, local_530);
            }
            *(uint64_u *)local_530 = 0;
            v28 = (struct s_1450cb0e0_0 *)local_538;
            if (v28 == NULL) {
                return;
            }
            sub_1450cb0e0(v28, &local_538);
            return;
        }
        v11 = v15 ? v11 : v14;
    }
    __trap("bp");
}

int32_t sub_143502f90(struct class_146418450 *a1)
{
    uint32_t v1, v3, v5, v6;
    uint64_t v2;
    struct s_143502f90_33 *v4;
    void *v7;
    struct s_143502f90_35 *v8;
    uint128_t v9, v11, v12, v14;
    uint8_t v10, v15, v17;
    float v13, v19;
    struct s_143502f90_36 *v16;
    struct s_143502f90_38 *v18;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = a1->f0x128_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = 1;
        sub_144ecf9b0();
        return v3;
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v4 == NULL) {
        v3 = 1;
        sub_144ecf9b0();
        return v3;
    }
    v5 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
    if (((v5 >> 17) & 0x3ff) != v1 >> 22) {
        v3 = 1;
        sub_144ecf9b0();
        return v3;
    }
    v6 = v4->f0x30_32;
    if ((v5 & v6) != v6) {
        v3 = 1;
        sub_144ecf9b0();
        return v3;
    }
    v7 = (void *)v4->f0x0_64;
    if (v7 == NULL) {
        v3 = 1;
        sub_144ecf9b0();
        return v3;
    }
    local_88 = *(uint128_t *)(((char *)(v7)) + v4->f0x8_32 * (uint32_t)v2 + 112);
    sub_144dc3790(&local_88, &local_68);
    local_98 = *(uint128_t *)(a1->f0x10_64 + 112);
    sub_144dc3790(&local_98, &local_78);
    v8 = (struct s_143502f90_35 *)a1->f0x240_64;
    v9 = v_fsub32x4(local_78, local_68);
    v10 = *(uint8_t *)(((char *)(v7)) + (uint32_t)v2 * v4->f0x8_32 + 48);
    v11 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = a1->f0x144_f32;
    v14 = (uint128_t)as_u32(v13 * v13);
    if (v8 == NULL) {
        v15 = 0;
    } else {
        v16 = (struct s_143502f90_36 *)sub_144ed0b20(v8->f0xc_32);
        if (v16 == NULL) {
            v15 = 0;
        } else {
            v17 = v16->f0x204_8;
            if (v17 == 2) {
                v15 = 0;
            } else if (v17 != 1) {
                a1->f0x1a4_32 = 0;
                v15 = 0;
            } else {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v18 = ((struct s_140315c00_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                a1->f0x1a4_f32 = a1->f0x1a4_f32 + v18->f0x12a0_f32;
                v15 = 1;
            }
        }
    }
    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)), v_shuffle32x4(v14, v14, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        if (v10 != 3) {
            v3 = 1;
            sub_144ecf9b0();
            return v3;
        }
        if (v15 != 0) {
            v19 = a1->f0x164_f32;
            if (0.0f >= v19) {
                v3 = 1;
                sub_144ecf9b0();
                return v3;
            }
            if (a1->f0x1a4_f32 > v19) {
                v3 = 1;
                sub_144ecf9b0();
                return v3;
            }
        }
    }
    v3 = (uint8_t)sub_1407fb410(((struct s_1403e5eb0_0 *)(sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156)))), ((struct class_1461bf888 *)(((char *)((void *)a1)) + 432)));
    sub_144ecf9b0();
    return v3;
}

void sub_1435031b0(struct class_146418450 *a1)
{
    sub_1452a2430(((char *)((void *)a1)) + 576);
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)a1))->dtor(); return;
}
