#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14365b390.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/physics/physics_140069d60.h"
#include "americas/src/sub_story/game/audio/audio_1400763f0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/system/system_1402e51b0.h"
#include "americas/src/sub_story/game/peds/peds_1402e5230.h"
#include "americas/src/sub_story/game/camera/camera_1402e5250.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce4750.h"
#include "americas/src/sub_story/game/control/control_140d20490.h"
#include "americas/src/sub_story/game/camera/camera_140f05120.h"
#include "americas/src/sub_story/game/animation/animation_14110e510.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1416723e0.h"
#include "americas/src/sub_story/game/physics/physics_141c6e770.h"
#include "americas/src/sub_story/game/camera/camera_14203eab0.h"
#include "americas/src/sub_story/game/peds/peds_1436549e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143654ba0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_1450e0b50.h"
#include "americas/src/sub_story/game/peds/peds_1450e0bd0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0be0.h"
#include "americas/src/sub_story/game/camera/camera_1453e9e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1455c0920.h"
#include "americas/src/sub_story/game/renderer/renderer_1455c0950.h"
#include "americas/src/sub_story/game/renderer/renderer_1455c0990.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

struct class_146487df0 *sub_14365b390(void)
{
    struct class_146487df0 *v1;

    v1 = (struct class_146487df0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(304, 8);
    if (v1 != NULL) {
        ((struct class_146487df0 *)(v1))->ctor();
    }
    return v1;
}

void sub_14365b3c0(uint64_t a1, struct class_146487df0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146487df0 *)(a2))->ctor(); return;
}

uint64_t sub_14365b3d0(void)
{
    return sub_1436551c0();
}

uint64_t sub_14365b3e0(void)
{
    return sub_1436549e0();
}

struct class_146487df0 *class_146487df0::ctor()
{
    struct class_146487df0 *self = this;
    ((struct class_1464844a0 *)((struct class_1464844a0 *)self))->ctor();
    self->f0x8_32 = 0;
    self->vt = ((struct class_146487df0_vtbl *)((void *)&g_146487df0));
    ((struct class_146484c40 *)((struct class_146484c40 *)&self->f0x10_64))->ctor();
    self->f0x10_64 = (uint64_t)&g_146485770;
    ((struct class_146485680 *)((struct class_146485680 *)((uint64_t)self + 80)))->ctor();
    self->f0x128_64 = 0;
    *(v256_u *)(((char *)((void *)self)) + 232) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 264) = v256(0, 0, 0, 0);
    return self;
}

struct class_146485680 *class_146485680::ctor()
{
    this->vt = ((struct class_146485680_vtbl *)((void *)&g_146485680));
    this->f0x90_32 = 0;
    return this;
}

struct class_146485680 *class_146485680::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 152);
    }
    return this;
}

struct class_14659e650 *class_146485680__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b769a8));
}

void class_146485680::vf2(struct s_1400763f0_34 *a2, void *a3)
{
    struct s_14110e510_0 *v1;
    void *v2, *v11;
    uint32_t v3, v7, v12, v16;
    uint64_t v4, v5, v6, v8, v9, v10, v13, v14, v15, v17, v18, v19;
    uint8_t local_b228[32];
    uint8_t local_b208[32];
    uint8_t local_b1e8[32];
    uint8_t local_b1c8[88];
    uint8_t local_b170[16];
    uint8_t local_b160[48];
    uint8_t local_b130[2472];
    uint8_t local_a788[2520];
    uint8_t local_9db0[2520];
    uint8_t local_93d8[2520];
    uint8_t local_8a00[2520];
    uint8_t local_8028[2520];
    uint8_t local_7650[2520];
    uint8_t local_6c78[2520];
    uint8_t local_62a0[2520];
    uint8_t local_58c8[2520];
    uint8_t local_4ef0[2520];
    uint8_t local_4518[2520];
    uint8_t local_3b40[2520];
    uint8_t local_3168[2520];
    uint8_t local_2790[2520];
    uint8_t local_1db8[2520];
    uint8_t local_13e0[2520];
    uint8_t local_a08[2520];

    __chkstk();
    v1 = (struct s_14110e510_0 *)sub_144f96a30(a2->f0x88_64);
    if (v1 == NULL) {
        ((struct class_146484690 *)((struct class_146484690 *)local_b1c8))->ctor();
        sub_1450e0be0(a2, local_b1c8);
        v2 = ((char *)((void *)this)) + 8;
        sub_14110e510(((struct class_146484690 *)(local_b1c8)), v2, 0, this->f0x90_32);
        *(uint32_u *)local_b170 = 0;
        *(uint32_u *)&local_b170[8] = 18;
        sub_1455c0920(((struct s_1455c0920_0 *)(local_b160)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_a788)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_9db0)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_93d8)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_8a00)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_8028)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_7650)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_6c78)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_62a0)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_58c8)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_4ef0)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_4518)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_3b40)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_3168)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_2790)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_1db8)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_13e0)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_a08)));
        *(uint32_u *)&local_b170[12] = 18;
        *(v256_u *)local_b208 = *(v256_u *)a3;
        sub_14365b8e0(((struct s_1400b8f40_32 *)(local_b170)), a2, ((struct s_140069d60_32 *)(v2)), ((uint64_t)(local_b208)));
        sub_1450e0bd0(a2);
        v3 = *(uint32_u *)&local_b170[12];
        if (v3 == 0) {
            ((struct class_146484690 *)((struct class_146484690 *)local_b1c8))->dtor();
            return;
        }
        v4 = (uint64_t)local_b228 + (uint64_t)v3 * 2520 + 200;
        v5 = (uint64_t)local_b160;
        v6 = (uint64_t)local_b130;
        do {
            *(uint64_u *)(v5 + 2416) = 8;
            *(uint64_u *)(v5 + 2392) = 2;
            v7 = *(uint32_u *)(v5 + 12);
            if (v7 == 0) goto continue_b13;
            v8 = ((uint64_t)v7 << 7) + ((uint64_t)v7 << 2);
            v9 = 0;
            do {
                v10 = v6 + v9;
                *(uint64_u *)(v10 - 4) = 8;
                *(uint64_u *)(v10 - 28) = 2;
                v9 = v9 + 132;
            } while (v8 != v9);
        continue_b13:
            *(uint64_u *)(v5 + 8) = 18;
            v5 = v5 + 2520;
            v6 = v6 + 2520;
        } while (v5 != v4);
        ((struct class_146484690 *)((struct class_146484690 *)local_b1c8))->dtor();
    } else {
        v11 = ((char *)((void *)this)) + 8;
        sub_14110e510(v1, v11, 0, this->f0x90_32);
        *(uint32_u *)local_b170 = 0;
        *(uint32_u *)&local_b170[8] = 18;
        sub_1455c0920(((struct s_1455c0920_0 *)(local_b160)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_a788)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_9db0)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_93d8)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_8a00)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_8028)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_7650)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_6c78)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_62a0)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_58c8)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_4ef0)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_4518)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_3b40)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_3168)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_2790)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_1db8)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_13e0)));
        sub_1455c0920(((struct s_1455c0920_0 *)(local_a08)));
        *(uint32_u *)&local_b170[12] = 18;
        *(v256_u *)local_b1e8 = *(v256_u *)a3;
        sub_14365b8e0(((struct s_1400b8f40_32 *)(local_b170)), a2, ((struct s_140069d60_32 *)(v11)), ((uint64_t)(local_b1e8)));
        sub_143658580(((struct s_14005bce0_47 *)(v1)));
        sub_14203eab0(v1);
        v12 = *(uint32_u *)&local_b170[12];
        if (v12 == 0) {
            return;
        }
        v13 = (uint64_t)local_b228 + (uint64_t)v12 * 2520 + 200;
        v14 = (uint64_t)local_b160;
        v15 = (uint64_t)local_b130;
        do {
            *(uint64_u *)(v14 + 2416) = 8;
            *(uint64_u *)(v14 + 2392) = 2;
            v16 = *(uint32_u *)(v14 + 12);
            if (v16 == 0) goto continue_14365b6bb;
            v17 = ((uint64_t)v16 << 7) + ((uint64_t)v16 << 2);
            v18 = 0;
            do {
                v19 = v15 + v18;
                *(uint64_u *)(v19 - 4) = 8;
                *(uint64_u *)(v19 - 28) = 2;
                v18 = v18 + 132;
            } while (v17 != v18);
        continue_14365b6bb:
            *(uint64_u *)(v14 + 8) = 18;
            v14 = v14 + 2520;
            v15 = v15 + 2520;
        } while (v14 != v13);
    }
    return;
}

void sub_14365b8e0(struct s_14365b8e0_0 *a1, struct s_14365b8e0_1 *a2, struct s_14365b8e0_2 *a3, uint64_t a4)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint32_t v1, v9, v16, v22, v33, v34, v42, v43, v44;
    bool v2;
    uint64_t v3, v4, v5, v6, v7, v8, v11, v17, v19, v20, v23, v24, v25, v26, v29, v30, v36, v38, v39,
        v40, v45, v46, v47;
    struct s_1455c0950_0 *v10;
    struct s_1455c0990_0 *v12;
    struct s_14365b8e0_32 *v13;
    struct s_14365b8e0_33 *v14;
    void *v15, *v18, *v21, *v28, *v31, *v35, *v37, *v41;
    int32_t v27, v32;
    uint8_t local_108[12];
    uint8_t local_fc[164];
    uint8_t local_54[20];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    v1 = a3->f0x88_32;
    *(uint64_u *)&local_fc[132] = a4;
    v2 = v1 == 0;
    if (v2) {
        v3 = (uint64_t)((int64_t)(int32_t)(v1 * 18) * 76 + 15) & 0xfffffffffffffff0;
        __chkstk();
        v4 = (uint64_t)local_108 - v3;
        *(uint64_u *)&local_fc[108] = 0;
        *(uint64_u *)&local_54[4] = v4;
        *(uint64_u *)v4 = 17;
    } else {
        v5 = (uint64_t)v1 << 2;
        memset(local_fc, 0, v5);
        v6 = (uint64_t)((int64_t)(int32_t)(v1 * 18) * 76 + 15) & 0xfffffffffffffff0;
        __chkstk();
        v7 = (uint64_t)local_108 - v6;
        v8 = v7 + 4;
        *(uint32_u *)v8 = 0;
        *(uint32_u *)v7 = v1 > 17 ? v1 : 17;
        *(uint64_u *)&local_fc[108] = v5;
        memcpy(((void *)(v7 + 8)), local_fc, v5);
        *(uint64_u *)&local_54[4] = v7;
        *(uint32_u *)v8 = v1;
    }
    *(ptr_u *)&local_fc[148] = ((char *)((void *)a1)) + 16;
    v9 = a1->f0xc_32;
    if (v9 != 0) {
        v10 = ((struct s_140006c10_32 *)(*(ptr_u *)&local_fc[148]));
        v11 = (uint64_t)v9 * 2520;
        do {
            sub_1455c0950(v10);
            v10 = ((struct s_140006c10_32 *)(((char *)((void *)v10)) + 2520));
            v11 = v11 - 2520;
        } while (v11 != 0);
    }
    v12 = (struct s_1455c0990_0 *)sub_144f96a30(a2->f0x88_64);
    a1->f0x0_32 = 0;
    if (v2) {
        v13 = ((struct s_1405a6a00_1 *)(*(ptr_u *)&local_54[4]));
        v14 = ((struct s_140007b80_0 *)(*(ptr_u *)&local_fc[132]));
        *(uint32_u *)&local_54[16] = 1;
        v15 = ((char *)((void *)v13)) + 76;
    } else {
        v13 = ((struct s_1405a6a00_1 *)(*(ptr_u *)&local_54[4]));
        *(uint32_u *)&local_54[16] = 1;
        *(ptr_u *)&local_fc[100] = a1;
        *(ptr_u *)&local_fc[68] = v12;
        *(ptr_u *)&local_fc[124] = ((char *)((void *)v13)) + 8;
        v16 = 0;
        do {
            v17 = v16;
            v18 = *(ptr_u *)(((char *)((void *)a3)) + (v17 << 3));
            if (v18 == NULL) goto continue_b33;
            v19 = v17 * 2520;
            *(ptr_u *)(*(uint64_u *)&local_fc[148] + v19) = v18;
            if (v12 != NULL) {
                sub_1455c0990(v12, v16);
            }
            v20 = v19 + *(uint64_u *)&local_fc[148];
            v21 = (void *)(v20 + 12);
            if (*(uint32_u *)v21 != 0) goto continue_b33;
            VCALL(v18, 4)(v18, a2, a1);
            if (*(uint32_u *)v21 == 0) goto continue_b33;
            v22 = *(uint32_u *)&local_54[16];
            if (__builtin_expect(!!(v22 == 0), 1)) {
                *(uint32_u *)&local_54[16] = 0;
            } else {
                *(uint64_u *)&local_fc[140] = v20;
                v23 = a1->f0x0_32;
                v24 = (uint64_t)v22 * 76;
                do {
                    if (v13->f0x4_32 > (uint32_t)v23) goto continue_14365bacd;
                    v25 = *(uint32_u *)&local_54[16];
                    v13 = ((struct s_1405a6a00_1 *)(*(ptr_u *)&local_54[4]));
                L_b44:
                    if ((uint32_t)v25 == 0) {
                        return;
                    }
                    v26 = (uint32_t)v25;
                    goto L_b46;
                continue_14365bacd:
                    sub_143659c30(((struct s_140006c10_32 *)(*(uint64_u *)&local_fc[140])), local_54, 0, v13);
                    v23 = a1->f0x0_32;
                    *(uint32_u *)(((char *)((void *)v13)) + (v23 << 2) + 8) = *(uint32_u *)local_54;
                    v13 = ((struct s_1405a6a00_1 *)(((char *)((void *)v13)) + 76));
                    v24 = v24 - 76;
                } while (v24 != 0);
                v27 = *(uint32_u *)&local_54[16];
                *(uint64_u *)&local_fc[76] = (uint32_t)(v27 > 0 ? v27 : 0);
                if (__builtin_expect(!!(v27 < 1), 1)) {
                    v13 = ((struct s_1405a6a00_1 *)(*(ptr_u *)&local_54[4]));
                } else {
                    v28 = *(ptr_u *)&local_fc[124];
                    v13 = ((struct s_1405a6a00_1 *)(*(ptr_u *)&local_54[4]));
                    *(ptr_u *)&local_fc[84] = a3;
                    *(ptr_u *)&local_fc[92] = a2;
                    v29 = 0;
                    v30 = (uint32_t)v27;
                    do {
                        *(uint64_u *)&local_fc[116] = v29;
                        v31 = ((char *)((void *)v13)) + v29 * 76;
                        v32 = (uint32_t)sub_143659ca0(((struct s_140006c10_32 *)(*(uint64_u *)&local_fc[140])), v31);
                        v33 = v30 + (uint32_t)(v32 < 2 ? 1 : v32) - 1;
                        *(uint32_u *)&local_54[16] = v33;
                        if (__builtin_expect(!!((uint32_t)v30 == v33), 1)) {
                            v30 = v33;
                            goto continue_b29;
                        }
                        v34 = 1;
                        do {
                            v35 = *(ptr_u *)&local_54[4];
                            v36 = (uint64_t)(uint32_t)v30 * 76;
                            *(uint64_u *)&local_fc[156] = (uint32_t)v30 + 1;
                            v37 = ((char *)(v35)) + v36;
                            *(uint32_u *)v37 = 17;
                            memset(((char *)(v37)) + 8, 0, *(uint64_u *)&local_fc[108]);
                            *(uint32_u *)(((char *)(v37)) + 4) = v1;
                            v13 = ((struct s_1405a6a00_1 *)(*(ptr_u *)&local_54[4]));
                            if ((uint32_t)v23 != 0) {
                                v25 = (uint32_t)*(uint64_u *)&local_fc[156];
                                if (*(uint64_u *)&local_fc[116] >= v25) goto L_b44;
                                v38 = *(uint64_u *)&local_fc[124] + v36;
                                v39 = 0;
                                do {
                                    if (v1 == v39) {
                                        v25 = *(uint64_u *)&local_fc[156];
                                        goto L_b44;
                                    }
                                    if (v39 >= *(uint32_u *)(((char *)(v31)) + 4)) {
                                        v25 = *(uint64_u *)&local_fc[156];
                                        goto L_b44;
                                    }
                                    v40 = v39 << 2;
                                    *(uint32_u *)(v38 + v40) = *(uint32_u *)(((char *)(v28)) + v40);
                                    v39 = v39 + 1;
                                } while ((uint32_t)v23 != v39);
                            }
                            if (v1 <= (uint32_t)v23) {
                                v25 = *(uint64_u *)&local_fc[156];
                                goto L_b44;
                            }
                            v41 = ((char *)((void *)v13)) + v36;
                            sub_143659c30(((struct s_140006c10_32 *)(*(uint64_u *)&local_fc[140])), local_54, v34, v41);
                            v30 = *(uint64_u *)&local_fc[156];
                            v23 = *(uint32_u *)*(uint64_u *)&local_fc[100];
                            *(uint32_u *)(((char *)(v41)) + (v23 << 2) + 8) = *(uint32_u *)local_54;
                            v42 = *(uint32_u *)&local_54[16];
                            v34 = v34 + 1;
                        } while ((uint32_t)v30 != v42);
                        v30 = v42;
                    continue_b29:
                        a3 = ((struct s_140069d60_32 *)(*(ptr_u *)&local_fc[84]));
                        a2 = ((struct s_1400763f0_34 *)(*(ptr_u *)&local_fc[92]));
                        v29 = *(uint64_u *)&local_fc[116] + 1;
                        v28 = ((char *)(v28)) + 76;
                    } while (v29 != *(uint64_u *)&local_fc[76]);
                }
            }
        continue_b33:
            a1 = ((struct s_1400b8f40_32 *)(*(ptr_u *)&local_fc[100]));
            v12 = ((struct s_14007cb10_16 *)(*(ptr_u *)&local_fc[68]));
            v43 = a1->f0x0_32 + 1;
            a1->f0x0_32 = v43;
            v16 = v43;
        } while (v16 < v1);
        v44 = *(uint32_u *)&local_54[16];
        v14 = ((struct s_140007b80_0 *)(*(ptr_u *)&local_fc[132]));
        if (v44 == 0) {
            return;
        }
        v15 = ((char *)((void *)v13)) + (uint64_t)v44 * 76;
    }
    do {
        v45 = v14->f0x0_64;
        v46 = v14->f0x8_64;
        if (v45 == 0) {
            ((fn_t)v46)(v13);
        } else {
            ((fn_t)v46)(v45, v13);
        }
        v13 = ((struct s_1405a6a00_1 *)(((char *)((void *)v13)) + 76));
    } while (v13 != v15);
    v26 = *(uint32_u *)&local_54[16];
    v13 = ((struct s_1405a6a00_1 *)(*(ptr_u *)&local_54[4]));
L_b46:
    v47 = v26 * 76 + (uint64_t)v13;
    for (;;) {
        v13->f0x0_64 = 17;
        v13 = ((struct s_1405a6a00_1 *)(((char *)((void *)v13)) + 76));
        if ((uint64_t)v13 == v47) {
            return;
        }
    }
}

void class_146485680::dtor()
{
    int32_t v1, v3;
    int64_t v2;
    void *v4;

    this->vt = ((struct class_146485680_vtbl *)((void *)&g_146485680));
    v1 = this->f0x90_32;
    if (v1 < 1) {
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = *(ptr_u *)(((char *)((void *)this)) + (v2 << 3) + 8);
        if (v4 != NULL) {
            VCALL(v4, 0)(v4, 1);
            v3 = this->f0x90_32;
        }
        v2 = v2 + 1;
    } while (v2 < v3);
    return;
}

struct class_14659e650 *class_146485770__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b78218));
}

struct class_146487df0 *class_146487df0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}

void class_146487df0::vf2()
{
    sub_14365c070(((struct s_14365a030_0 *)(((char *)((void *)this)) + 16)), ((struct s_1400f9670_36 *)(((char *)((void *)this)) + 80))); return;
}

int8_t class_146487df0__vf5(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0x8fcb9f23) {
        v1 = 1;
    } else {
        v1 = (a2 == 0x71b753d2) | (a2 == 0x781699ad);
    }
    return v1;
}

void *class_146487df0__vf6(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x8fcb9f23;
    return a2;
}

struct class_14659e650 *class_146487df0__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b7d9a0));
}

uint64_t class_146487df0::vf9(struct s_1400763f0_34 *a2)
{
    uint64_t local_5c;

    local_5c = 17;
    sub_14365be40(((struct class_146485680 *)(((char *)((void *)this)) + 80)), a2, ((struct s_140001550_33 *)(&local_5c)));
    return ((uint64_t)(sub_14365bf50(this, ((struct s_1400f9050_37 *)(&local_5c)))));
}

void sub_14365be40(struct s_14365be40_0 *a1, struct s_14365be40_1 *a2, struct s_14365be40_2 *a3)
{
    uint32_t v1, v2;
    uint64_t v3;
    void *v4;
    struct s_140ce4750_0 *v5;
    uint8_t local_88[88];

    v1 = a1->f0x90_32;
    if (v1 - 1 > 16) {
        return;
    }
    v2 = a3->f0x4_32;
    if (v2 <= 16) {
        v3 = (uint64_t)v2 << 2;
        memset(((char *)((void *)a3)) + v3 + 8, 0, 68 - v3);
    }
    a3->f0x4_32 = 17;
    v4 = ((char *)((void *)a1)) + 8;
    v5 = (struct s_140ce4750_0 *)sub_144f96a30(a2->f0x88_64);
    if (v5 != NULL) {
        sub_14110e510(v5, v4, ((char *)((void *)a3)) + 8, v1);
        sub_14365bfc0(a1, a2, a3, v5);
        sub_143658580(((struct s_14005bce0_47 *)(v5))); return;
    }
    ((struct class_146484690 *)((struct class_146484690 *)local_88))->ctor();
    sub_1450e0be0(a2, local_88);
    sub_14110e510(((struct class_146484690 *)(local_88)), v4, ((char *)((void *)a3)) + 8, a1->f0x90_32);
    sub_14365bfc0(a1, a2, a3, ((struct class_146484690 *)(local_88)));
    sub_1450e0bd0(a2);
    ((struct class_146484690 *)((struct class_146484690 *)local_88))->dtor();
    return;
}

void *sub_14365bf50(void *a1, struct s_14365bf50_1 *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;
    uint8_t local_84[8];
    uint8_t local_7c[68];
    uint8_t local_38[32];

    *(uint64_u *)local_84 = 17;
    v1 = a2->f0x4_32;
    if (v1 != 0) {
        v2 = ((char *)((void *)a2)) + 8;
        v3 = (uint64_t)v1 << 2;
        if (v1 >= 18) {
            *(uint32_u *)local_84 = v1;
        }
        memcpy(local_7c, v2, v3);
        *(uint32_u *)&local_84[4] = v1;
    }
    *(v256_u *)local_38 = v256(0, 0, 0, 0);
    return (void *)sub_14365a030(((struct s_14365a030_0 *)(((char *)(a1)) + 16)), local_84, ((struct s_140007b80_0 *)(local_38)));
}

void sub_14365bfc0(struct s_14365bfc0_0 *a1, void *a2, void *a3, struct s_140ce4750_0 *a4)
{
    uint32_t v1;
    uint64_t v2;
    void *v3;
    uint32_t local_44;

    v1 = a1->f0x90_32;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = *(ptr_u *)(((char *)((void *)a1)) + (v2 << 3) + 8);
        if (v3 == NULL) goto continue_b7;
        sub_1455c0990(((struct s_14007cb10_16 *)(a4)), (uint32_t)v2);
        for (;;) {
            VCALL(v3, 1)(v3, &local_44, a2);
            *(uint32_u *)(((char *)(a3)) + (v2 << 2) + 8) = local_44;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 2))(v3, a2)   == 0) break;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 3))(v3, a2)   != 0) break;
            sub_140ce4750(a4, (uint32_t)v2);
        }
    continue_b7:
        v2 = v2 + 1;
    } while (v2 != v1);
    return;
}

void sub_14365c070(struct s_14365c070_0 *a1, struct s_14365c070_1 *a2)
{
    int32_t v1, v17;
    void *v2, *v10, *v12, *v16;
    struct s_14365c070_32 *v3;
    struct class_1464846e0 *v4, *v5;
    int16_t v6;
    uint64_t v7, v8, v9, v11, v13;
    struct s_14365c070_33 *v14;
    uint32_t v15;

    v1 = a1->f0x38_32;
    if (v1 < (int32_t)a2->f0x90_32) {
        v2 = *(ptr_u *)(((char *)((void *)a2)) + ((uint64_t)(uint32_t)v1 << 3) + 8);
        if (v2 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 5))(v2, 0x882e14a8)   != 0) {
                v3 = (struct s_14365c070_32 *)VCALL(v2, 9)(v2);
                if (v3 != NULL) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 1))(v3, 0x725fc344)   != 0) {
                        v4 = (struct class_1464846e0 *)a1->f0x10_64;
                        if (v4 == NULL) {
                            v5 = (struct class_1464846e0 *)sub_144f97130(40);
                            if (v5 != NULL) {
                                v5->vt = ((struct class_1464846e0_vtbl *)((void *)&g_1464846e0));
                                v5->f0x8_8 = v3->f0x8_8;
                                v5->f0x10_64 = 0;
                                v5->f0x18_32 = 0;
                                v6 = v3->f0x18_16;
                                if (v6 != 0) {
                                    v7 = (uint64_t)v6 << 3;
                                    v5->f0x18_16 = v6;
                                    v5->f0x1a_16 = v6;
                                    v8 = sub_144d9c140(4, v7);
                                    v9 = 0;
                                    do {
                                        v10 = (void *)(v8 + v9);
                                        if (v10 != NULL) {
                                            *(uint64_u *)v10 = 0;
                                        }
                                        v9 = v9 + 8;
                                    } while (v7 != v9);
                                    v5->f0x10_64 = v8;
                                    v11 = (uint32_t)v6 << 3;
                                    v12 = (void *)v3->f0x10_64;
                                    v13 = 0;
                                    do {
                                        *(uint64_u *)(v8 + v13) = *(uint64_u *)(((char *)(v12)) + v13);
                                        v13 = v13 + 8;
                                    } while (v11 != v13);
                                }
                                v5->f0x24_8 = v3->f0x24_8;
                                v5->f0x20_32 = v3->f0x20_32;
                            }
                            a1->f0x10_64 = (uint64_t)v5;
                        } else if (((uint8_t (*)(FD_ANYARGS))v4->vt->vf1)(v4, 0x725fc344)   != 0) {
                            sub_1416723e0(v4, v3);
                        }
                    }
                }
            }
        }
    }
    if (a1->f0x28_16 == 0) {
        return;
    }
    v14 = ((struct s_1400682f0_33 *)(((char *)((void *)a1)) + 24));
    v15 = 0;
    do {
        v16 = *(ptr_u *)(v14->f0x8_64 + ((uint64_t)v15 << 4) + 8);
        if (v16 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v16, 5))(v16, 0x3cd06ff4)   == 0) {
                sub_14365c070(((struct s_14365a030_0 *)(v16)), a2);
            }
        }
        v17 = v15 + 1;
        if (v17 < v14->f0x10_16) {
            v15 = v17;
        } else {
            v15 = 0;
            v14 = NULL;
        }
    } while (((v14 != NULL) | (v15 != 0)) != 0);
    return;
}

void class_146487df0::dtor()
{
    this->vt = ((struct class_146487df0_vtbl *)((void *)&g_146487df0));
    ((struct class_146485680 *)((struct class_146485680 *)((uint64_t)this + 80)))->dtor();
    ((struct class_146484c40 *)((struct class_146484c40 *)((uint64_t)this + 16)))->dtor(); return;
}
