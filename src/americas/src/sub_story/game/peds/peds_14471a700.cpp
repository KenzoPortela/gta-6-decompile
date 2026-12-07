#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14471a700.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7490.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/script/script_140748680.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/audio/audio_140be8e70.h"
#include "americas/src/sub_story/game/scene/scene_141589d40.h"
#include "americas/src/sub_story/game/peds/peds_1416fb7d0.h"
#include "americas/src/sub_story/game/peds/peds_141b32e60.h"
#include "americas/src/sub_story/game/peds/peds_14253ac80.h"
#include "americas/src/sub_story/game/peds/peds_14411b450.h"
#include "americas/src/sub_story/game/peds/peds_14471a5d0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/task/ai_1450e1ce0.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/peds/peds_1451ed0d0.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_1457f68e0.h"

int32_t class_14666bfc0::vf27(int32_t a2, uint32_t a3)
{
    uint32_t v1;

    if (__builtin_expect(!!(a2 >= 0), 1)) {
        if (__builtin_expect(!!(a2 != 2), 1)) {
            if (a2 == 1) {
                if (__builtin_expect(!!(a3 == 2), 0)) {
                    v1 = 0;
                    this->f0xc4_8 = this->f0xc4_8 | 0x20;
                    return v1;
                }
                if (a3 == 1) {
                    return sub_14471acc0(this);
                }
                if (a3 != 0) {
                    return 0;
                }
                sub_14471ac30(((struct s_140001440_32 *)(this->f0x10_64)), this->f0x118_32);
            } else {
                if (a2 != 0) {
                    return 1;
                }
                if (__builtin_expect(!!(a3 == 2), 0)) {
                    v1 = 0;
                    this->f0xc4_8 = this->f0xc4_8 | 0x20;
                    return v1;
                }
                if (a3 == 1) {
                    sub_14471abb0(this);
                } else {
                    if (a3 != 0) {
                        return 0;
                    }
                    sub_14471ab10(this);
                }
            }
            return 0;
        }
        if (a3 == 1) {
            return 1;
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

void class_14666bfc0::vf31()
{
    struct s_14471a790_32 *v1;
    uint32_t v2, v4, v8;
    struct s_14471a790_33 *v3;
    struct s_14471a790_34 *v5;
    struct s_14471a790_35 *v6;
    bool v7;
    struct s_14471a790_36 *v9;
    uint64_t v10;
    void *v11;

    v1 = (struct s_14471a790_32 *)this->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_14471a790_33 *)sub_144ef6280(v2);
    if (v3 == NULL) {
        v4 = v2;
    } else {
        v3->f0x21_8 = v3->f0x21_8 & 0xfe;
        v4 = v1->f0x9c_32;
    }
    v5 = (struct s_14471a790_34 *)sub_144dd7540(v4);
    if (v5 == NULL) {
        return;
    }
    if (__builtin_expect(!!(v5->f0x4dc_32 == 1), 0)) {
        sub_1457f68e0(((struct class_14637af90 *)(((char *)((void *)v5)) + 1232)), v5->f0x4e0_32);
        v4 = v1->f0x9c_32;
    }
    v6 = (struct s_14471a790_35 *)sub_1451cada0(v4);
    v7 = v6 == NULL;
    if (v7) {
        v8 = 0xffffffff;
    } else {
        v8 = v6->f0x14c0_32;
    }
    v9 = (struct s_14471a790_36 *)v5->f0x898_64;
    if (v9 == NULL) {
        return;
    }
    v10 = sub_1450e1ce0(v9->f0x9c_32, v1, 1, 1, 0);
    if (!v7) {
        if (v8 != -1) {
            if ((uint32_t)v10 != -1) {
                v11 = ((char *)((void *)v6)) + 5136;
                sub_14253ac80(v1, (uint32_t)v10, v8, 0);
                sub_141b32e60(((struct s_140407090_0 *)(v11))); return;
            }
        }
    }
    return;
}

void class_14666bfc0::vf117()
{
    this->f0x11c_8 = 1;
    return;
}

int32_t class_14666bfc0::vf118(uint32_t a2, uint32_t a3)
{
    struct s_14471a890_33 *v1;
    struct s_14471a890_34 *v2;
    struct s_14471a890_35 *v3;
    struct s_14471a890_36 *v4;
    struct s_14471a890_37 *v5;
    struct s_14471a890_38 *v6;
    uint64_t v7, v8, v9, v10, v13, v18;
    bool v11;
    uint32_t v12;
    void *v14, *v15;
    struct class_146216120 *v16;
    uint128_t v17;
    uint8_t local_80[60];

    v1 = (struct s_14471a890_33 *)this->f0x10_64;
    if (__builtin_expect(!!((((a3 | a2) != 0) | (v1 == NULL)) == 0), 0)) {
        v2 = (struct s_14471a890_34 *)sub_144dd7540(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_14471a890_35 *)v2->f0x898_64;
            if (v3 != NULL) {
                v4 = (struct s_14471a890_36 *)sub_144eb3780(v3->f0x9c_32);
                if (v4 != NULL) {
                    if (((uint64_t)(sub_144eb37f0(((char *)((void *)v4)) + 64))) == (uint64_t)v1) {
                        v5 = (struct s_14471a890_37 *)sub_144db6390(((char *)((void *)v4)) + 64, v4->f0x40_8 == 0);
                        if (__builtin_expect(!!(v5 != NULL), 1)) {
                            if ((uint8_t)sub_14506d5a0(v5->f0x9c_32) != 0) {
                                v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                                v7 = v6->f0x20_64;
                                for (;;) {
                                    if ((uint32_t)v7 == 0x1fffe) break;
                                    v8 = (uint64_t)(uint32_t)v7 << 2;
                                    v9 = (*(uint32_u *)(v6->f0x28_64 + v8) & 0x1ffff) | (v7 & 0xffffffff00000000);
                                    v10 = atomic_cas64((uint64_t)&v6->f0x20_64, v7, v9);
                                    v11 = v7 == v10;
                                    if (__builtin_expect(!!(v7 == v10), 1)) {
                                        v12 = atomic_add32((uint64_t)&v6->f0x10_32, 1);
                                        v13 = v6->f0x28_64 + v8;
                                        *(uint32_u *)v13 = *(uint32_u *)v13 | v6->f0x30_32;
                                        v14 = (void *)v6->f0x0_64;
                                        if (v14 == NULL) break;
                                        v15 = ((char *)(v14)) + v6->f0x8_32 * (uint32_t)v7;
                                        if (v6->f0x18_64 != 0) {
                                            sub_14004c030(v6, v15);
                                        }
                                        ((struct class_14666bfc0 *)((struct class_14666bfc0 *)v15))->ctor(0);
                                        v16 = (struct class_146216120 *)sub_140871a00();
                                        if (v16 == NULL) {
                                            VCALL(v15, 0)(v15, 1);
                                            goto L_b5;
                                        }
                                        if (__builtin_expect(!!(*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
                                            sub_1455db8cc(&g_14ab767b8);
                                            if (*(uint32_u *)&g_14ab767b8 == -1) {
                                                *(uint64_u *)&g_14ab767a0 = 0;
                                                sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
                                                sub_1455db934(&g_14ab767b8);
                                            }
                                        }
                                        v17 = *(uint128_u *)&g_14ab767a0;
                                        *(uint64_u *)&local_80[48] = *(uint64_u *)&g_14ab767b0;
                                        *(uint128_u *)&local_80[32] = v17;
                                        *(ptr_u *)local_80 = local_80;
                                        *(uint32_u *)&local_80[8] = 0;
                                        *(uint32_u *)&local_80[24] = 0;
                                        *(uint8_t *)&local_80[28] = 0;
                                        *(uint64_u *)&local_80[16] = 0xffffffff00000000;
                                        *(uint32_u *)&local_80[56] = 0;
                                        sub_1451eda70(((struct s_1403315c0_1 *)(local_80)));
                                        ((struct class_146216120 *)(v16))->ctor(1, ((struct s_1400016d0_33 *)(v15)), (__clobbered_r9 & 0xffffffffffffff00) | 1, 405, ((uint64_t)(local_80)), 0, 0, 0);
                                        sub_140871790(v5->f0x9c_32, v16);
                                        goto L_b5;
                                    }
                                    v7 = v11 ? v7 : v10;
                                }
                                __trap("bp");
                            }
                        }
                    }
                }
            }
        }
    }
L_b5:
    if (a3 == 1) {
        if (this->f0x11c_8 != 0) {
            return 1;
        }
    }
    v18 = this->vf27(a2, a3);
    return v18;
}

void sub_14471ab10(struct class_14666bfc0 *a1)
{
    struct s_14471ab10_33 *v1;
    struct s_14471ab10_34 *v2;
    uint64_t v3;
    uint32_t v4, v6;
    struct s_14471ab10_35 *v5;

    v1 = (struct s_14471ab10_33 *)sub_144dd7540(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14471ab10_34 *)v1->f0x898_64;
    if (v2 == NULL) {
        return;
    }
    v3 = sub_144eb3750(v2->f0x9c_32);
    if (v3 == 0) {
        v4 = 0x1ffff;
    } else {
        v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v6 = (uint32_t)((v3 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
        v4 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
    }
    a1->f0x118_32 = v4;
    if (a1->f0x11d_8 == 1) {
        sub_14158ea70(((struct s_1403c4850_0 *)(((char *)((void *)v1)) + 1232)), 0xd32e12e5); return;
    }
    return;
}

void sub_14471abb0(struct class_14666bfc0 *a1)
{
    uint32_t v1;
    struct s_14471abb0_33 *v2;
    uint64_t v3;
    struct s_14471abb0_34 *v4;

    v1 = *(uint32_u *)(a1->f0x10_64 + 156);
    v2 = (struct s_14471abb0_33 *)sub_144dd7540(v1);
    if (v2 == NULL || v2->f0x898_64 == 0) {
        v3 = 2;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3); return;
    }
    if (a1->f0xd4_f32 > 6.0f) {
        v3 = 2;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3); return;
    }
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_14471adf0)(a1, 2)   == 0) {
        return;
    }
    v4 = (struct s_14471abb0_34 *)sub_144ef6280(v1);
    if (v4 == NULL) {
        v3 = 1;
    } else {
        v4->f0x21_8 = v4->f0x21_8 | 1;
        v3 = 1;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3); return;
}

void sub_14471ac30(struct s_14471ac30_0 *a1, uint32_t a2)
{
    uint64_t v1, v6;
    void *v2;
    struct s_14471ac30_32 *v3;
    uint32_t v4, v5;

    v1 = sub_144dd7540(a1->f0x9c_32);
    if (v1 == 0) {
        return;
    }
    v2 = (void *)(v1 + 1232);
    if (a2 != 0x1ffff) {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = a2 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) == 0) {
            if ((v5 & 0x7fe0000) == (a2 & 0xfffe0000)) {
                v6 = v4 * v3->f0x8_32 + v3->f0x0_64;
                sub_14158ea70(((struct s_1403c4850_0 *)(v2)), v6 == (uint64_t)a1 ? (uint32_t)0xdd600066 : 0x4380c30b); return;
            }
        }
    }
    v6 = 0;
    sub_14158ea70(((struct s_1403c4850_0 *)(v2)), v6 == (uint64_t)a1 ? (uint32_t)0xdd600066 : 0x4380c30b); return;
}

int32_t sub_14471acc0(struct class_14666bfc0 *a1)
{
    struct s_14471acc0_32 *v1;
    struct s_14471acc0_33 *v2;
    uint32_t v3, v4, v6, v7;
    struct s_14471acc0_34 *v5;
    struct s_14471acc0_35 *v8;
    struct s_14471acc0_36 *v9;
    void *v10;
    uint64_t v11;

    v1 = (struct s_14471acc0_32 *)a1->f0x10_64;
    v2 = (struct s_14471acc0_33 *)sub_144dd7540(v1->f0x9c_32);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = v2->f0x4dc_32;
        if (v3 == 3 || v3 == 0) {
            v4 = a1->f0x118_32;
            if (v4 == 0x1ffff) {
            L_b12:
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2);
                return 0;
            }
            v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v6 = v4 & 0x1ffff;
            v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
            if ((~v7 & v5->f0x30_32) != 0) {
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2);
                return 0;
            }
            if ((v7 & 0x7fe0000) != (v4 & 0xfffe0000)) {
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2);
                return 0;
            }
            if ((uint64_t)v1 == v5->f0x8_32 * v6 + v5->f0x0_64) {
                if ((uint8_t)sub_140482910(v1, 1) != 0) {
                    return 2;
                }
                v8 = (struct s_14471acc0_35 *)v2->f0x898_64;
                if (v8 == NULL) {
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2);
                    return 0;
                }
                v9 = (struct s_14471acc0_36 *)sub_1400f7490(v8->f0x9c_32);
                if (v9 != NULL) {
                    sub_14411b450(v9, v9->f0x40_8 == 0, 1);
                }
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2);
                return 0;
            }
            v10 = (void *)v5->f0x0_64;
            if (v10 == NULL) {
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2);
                return 0;
            }
            v11 = sub_144ef6280(*(uint32_u *)(((char *)(v10)) + v6 * v5->f0x8_32 + 156));
            if (v11 == 0) {
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2);
                return 0;
            }
            if ((*(uint8_t *)(v11 + 33) & 1) == 0 && (*(uint8_t *)(v11 + 173) & 1) == 0) goto L_b12;
        }
    }
    if (a1->f0xd4_f32 > 10.0f) goto L_b12;
    return 0;
}

int8_t sub_14471adf0(struct class_14666bfc0 *a1)
{
    struct s_14471adf0_32 *v1;
    struct s_14471adf0_33 *v2;
    struct s_14471adf0_34 *v3;
    struct s_14471adf0_35 *v4;
    int8_t v5;
    bool v6;
    struct s_14471adf0_36 *v7, *v8;
    uint32_t v9, v12, v13, v14;
    uint64_t v10, v15;
    struct s_14471adf0_37 *v11;

    v1 = (struct s_14471adf0_32 *)a1->f0x10_64;
    v2 = (struct s_14471adf0_33 *)sub_144dd7540(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_14471adf0_34 *)v2->f0x898_64;
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_14471adf0_35 *)sub_144eb3780(v3->f0x9c_32);
    if (v4 == NULL) {
        return 0;
    }
    v5 = v4->f0x40_8;
    v6 = v5 == 0;
    v7 = (struct s_14471adf0_36 *)sub_144db6390(((char *)((void *)v4)) + 64, (uint32_t)v5);
    v8 = (struct s_14471adf0_36 *)sub_144db6390(((char *)((void *)v4)) + 64, v6);
    v9 = a1->f0x118_32;
    if (v9 == 0x1ffff) {
        v10 = 0;
    } else {
        v11 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v12 = v9 & 0x1ffff;
        v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
        if ((~v13 & v11->f0x30_32) != 0) {
            v10 = 0;
        } else if ((v13 & 0x7fe0000) != (v9 & 0xfffe0000)) {
            v10 = 0;
        } else {
            v10 = v12 * v11->f0x8_32 + v11->f0x0_64;
        }
    }
    if (((v8 == NULL) | (v7 == NULL)) != 0) {
        return 0;
    }
    if (__builtin_expect(!!(a1->f0x11d_8 == 1), 0)) {
        v14 = v2->f0x4dc_32;
        return (v14 == 0) | (v14 == 3);
    }
    v15 = sub_144ef6280(*(uint32_u *)(((uint64_t)v1 == v10 ? (uint64_t)v8 : (uint64_t)v7) + 156));
    if (__builtin_expect(!!(v15 != 0 && ((*(uint8_t *)(v15 + 33) & 1) != 0 || (*(uint8_t *)(v15 + 173) & 1) != 0)), 0)) {
        return 1;
    }
    return 0;
}
