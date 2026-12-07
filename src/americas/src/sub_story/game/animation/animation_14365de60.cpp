#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14365de60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/audio/audio_1400763f0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/system/system_1402e51b0.h"
#include "americas/src/sub_story/game/peds/peds_1402e5230.h"
#include "americas/src/sub_story/game/camera/camera_1402e5250.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce4750.h"
#include "americas/src/sub_story/game/control/control_140d20490.h"
#include "americas/src/sub_story/game/camera/camera_140f05120.h"
#include "americas/src/sub_story/game/renderer/renderer_141075fb0.h"
#include "americas/src/sub_story/game/animation/animation_14110e510.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1416723e0.h"
#include "americas/src/sub_story/game/stats/stats_141ba2a40.h"
#include "americas/src/sub_story/game/camera/camera_14203eab0.h"
#include "americas/src/sub_story/game/peds/peds_143654ac0.h"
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

struct class_146487bb0 *sub_14365de60(void)
{
    struct class_146487bb0 *v1;

    v1 = (struct class_146487bb0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(320, 8);
    if (v1 != NULL) {
        ((struct class_146487bb0 *)(v1))->ctor();
    }
    return v1;
}

void sub_14365de90(uint64_t a1, struct class_146487bb0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146487bb0 *)(a2))->ctor(); return;
}

uint64_t sub_14365dea0(void)
{
    return sub_143654ec0();
}

uint64_t sub_14365deb0(void)
{
    return sub_143654ac0();
}

struct class_146487bb0 *class_146487bb0::ctor()
{
    struct class_146487bb0 *self = this;
    ((struct class_1464844a0 *)((struct class_1464844a0 *)self))->ctor();
    self->f0x8_32 = 0;
    self->vt = ((struct class_146487bb0_vtbl *)((void *)&g_146487bb0));
    ((struct class_146484c40 *)((struct class_146484c40 *)&self->f0x10_64))->ctor();
    self->f0x10_64 = (uint64_t)&g_146486670;
    ((struct class_1464856d0 *)((struct class_1464856d0 *)((uint64_t)self + 80)))->ctor();
    *(v256_u *)(((char *)((void *)self)) + 272) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 240) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 284) = v256(0, 0, 0, 0);
    return self;
}

struct class_1464856d0 *class_1464856d0::ctor()
{
    this->vt = ((struct class_1464856d0_vtbl *)((void *)&g_1464856d0));
    this->f0x98_32 = 0;
    return this;
}

struct class_1464856d0 *class_1464856d0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 160);
    }
    return this;
}

struct class_14659e650 *class_1464856d0__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b76ae8));
}

void class_1464856d0::vf2(struct s_1400763f0_34 *a2, void *a3)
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
        sub_14110e510(((struct class_146484690 *)(local_b1c8)), v2, 0, this->f0x98_32);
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
        sub_14365e3b0(((struct s_1400b8f40_32 *)(local_b170)), a2, ((struct s_1400f9670_36 *)(v2)), ((uint64_t)(local_b208)));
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
        sub_14110e510(v1, v11, 0, this->f0x98_32);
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
        sub_14365e3b0(((struct s_1400b8f40_32 *)(local_b170)), a2, ((struct s_1400f9670_36 *)(v11)), ((uint64_t)(local_b1e8)));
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
            if (v16 == 0) goto continue_14365e18b;
            v17 = ((uint64_t)v16 << 7) + ((uint64_t)v16 << 2);
            v18 = 0;
            do {
                v19 = v15 + v18;
                *(uint64_u *)(v19 - 4) = 8;
                *(uint64_u *)(v19 - 28) = 2;
                v18 = v18 + 132;
            } while (v17 != v18);
        continue_14365e18b:
            *(uint64_u *)(v14 + 8) = 18;
            v14 = v14 + 2520;
            v15 = v15 + 2520;
        } while (v14 != v13);
    }
    return;
}

void sub_14365e3b0(struct s_14365e3b0_0 *a1, struct s_14365e3b0_1 *a2, struct s_14365e3b0_2 *a3, uint64_t a4)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint32_t v1, v11, v18, v24, v35, v36, v45, v46, v47;
    bool v2;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v13, v19, v21, v22, v25, v26, v27, v28, v31, v32, v37, v38,
        v39, v40, v41, v42, v43, v48, v49, v50;
    struct s_1455c0950_0 *v12;
    struct s_1455c0990_0 *v14;
    struct s_14365e3b0_32 *v15;
    struct s_14365e3b0_33 *v16;
    void *v17, *v20, *v23, *v30, *v33, *v44;
    int32_t v29, v34;
    uint8_t local_108[8];
    uint8_t local_100[168];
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
    v1 = a3->f0x90_32;
    *(uint64_u *)&local_100[136] = a4;
    v2 = v1 == 0;
    if (v2) {
        v3 = (int32_t)(v1 * 18);
        v4 = (v3 << 4) + (v3 << 6);
        __chkstk();
        v5 = (uint64_t)local_108 - v4;
        *(uint64_u *)&local_100[112] = 0;
        *(uint64_u *)&local_54[4] = v5;
        *(uint64_u *)v5 = 18;
    } else {
        v6 = (uint64_t)v1 << 2;
        memset(local_100, 0, v6);
        v7 = (int32_t)(v1 * 18);
        v8 = (v7 << 4) + (v7 << 6);
        __chkstk();
        v9 = (uint64_t)local_108 - v8;
        v10 = v9 + 4;
        *(uint32_u *)v10 = 0;
        *(uint32_u *)v9 = v1 > 18 ? v1 : 18;
        *(uint64_u *)&local_100[112] = v6;
        memcpy(((void *)(v9 + 8)), local_100, v6);
        *(uint64_u *)&local_54[4] = v9;
        *(uint32_u *)v10 = v1;
    }
    *(ptr_u *)&local_100[152] = ((char *)((void *)a1)) + 16;
    v11 = a1->f0xc_32;
    if (v11 != 0) {
        v12 = ((struct s_140006c10_32 *)(*(ptr_u *)&local_100[152]));
        v13 = (uint64_t)v11 * 2520;
        do {
            sub_1455c0950(v12);
            v12 = ((struct s_140006c10_32 *)(((char *)((void *)v12)) + 2520));
            v13 = v13 - 2520;
        } while (v13 != 0);
    }
    v14 = (struct s_1455c0990_0 *)sub_144f96a30(a2->f0x88_64);
    a1->f0x0_32 = 0;
    if (v2) {
        v15 = ((struct s_1405a6a00_1 *)(*(ptr_u *)&local_54[4]));
        v16 = ((struct s_140007b80_0 *)(*(ptr_u *)&local_100[136]));
        *(uint32_u *)&local_54[16] = 1;
        v17 = ((char *)((void *)v15)) + 80;
    } else {
        v15 = ((struct s_1405a6a00_1 *)(*(ptr_u *)&local_54[4]));
        *(uint32_u *)&local_54[16] = 1;
        *(ptr_u *)&local_100[104] = a1;
        *(ptr_u *)&local_100[72] = v14;
        *(ptr_u *)&local_100[128] = ((char *)((void *)v15)) + 8;
        v18 = 0;
        do {
            v19 = v18;
            v20 = *(ptr_u *)(((char *)((void *)a3)) + (v19 << 3));
            if (v20 == NULL) goto continue_b33;
            v21 = v19 * 2520;
            *(ptr_u *)(*(uint64_u *)&local_100[152] + v21) = v20;
            if (v14 != NULL) {
                sub_1455c0990(v14, v18);
            }
            v22 = v21 + *(uint64_u *)&local_100[152];
            v23 = (void *)(v22 + 12);
            if (*(uint32_u *)v23 != 0) goto continue_b33;
            VCALL(v20, 4)(v20, a2, a1);
            if (*(uint32_u *)v23 == 0) goto continue_b33;
            v24 = *(uint32_u *)&local_54[16];
            if (__builtin_expect(!!(v24 == 0), 1)) {
                *(uint32_u *)&local_54[16] = 0;
            } else {
                *(uint64_u *)&local_100[144] = v22;
                v25 = a1->f0x0_32;
                v26 = ((uint64_t)v24 << 4) + ((uint64_t)v24 << 6);
                do {
                    if (v15->f0x4_32 > (uint32_t)v25) goto continue_14365e599;
                    v27 = *(uint32_u *)&local_54[16];
                    v15 = ((struct s_1405a6a00_1 *)(*(ptr_u *)&local_54[4]));
                L_b44:
                    if ((uint32_t)v27 == 0) {
                        return;
                    }
                    v28 = (uint32_t)v27;
                    goto L_b46;
                continue_14365e599:
                    sub_143659c30(((struct s_140006c10_32 *)(*(uint64_u *)&local_100[144])), local_54, 0, v15);
                    v25 = a1->f0x0_32;
                    *(uint32_u *)(((char *)((void *)v15)) + (v25 << 2) + 8) = *(uint32_u *)local_54;
                    v15 = ((struct s_1405a6a00_1 *)(((char *)((void *)v15)) + 80));
                    v26 = v26 - 80;
                } while (v26 != 0);
                v29 = *(uint32_u *)&local_54[16];
                *(uint64_u *)&local_100[80] = (uint32_t)(v29 > 0 ? v29 : 0);
                if (__builtin_expect(!!(v29 < 1), 1)) {
                    v15 = ((struct s_1405a6a00_1 *)(*(ptr_u *)&local_54[4]));
                } else {
                    v30 = *(ptr_u *)&local_100[128];
                    v15 = ((struct s_1405a6a00_1 *)(*(ptr_u *)&local_54[4]));
                    *(ptr_u *)&local_100[88] = a3;
                    *(ptr_u *)&local_100[96] = a2;
                    v31 = 0;
                    v32 = (uint32_t)v29;
                    do {
                        *(uint64_u *)&local_100[120] = v31;
                        v33 = ((char *)((void *)v15)) + v31 * 80;
                        v34 = (uint32_t)sub_143659ca0(((struct s_140006c10_32 *)(*(uint64_u *)&local_100[144])), v33);
                        v35 = v32 + (uint32_t)(v34 < 2 ? 1 : v34) - 1;
                        *(uint32_u *)&local_54[16] = v35;
                        if (__builtin_expect(!!((uint32_t)v32 == v35), 0)) {
                            v32 = v35;
                            goto continue_b29;
                        }
                        v36 = 1;
                        do {
                            v37 = *(uint64_u *)&local_54[4];
                            v38 = (uint32_t)v32;
                            v39 = (v38 << 4) + (v38 << 6);
                            *(uint64_u *)&local_100[160] = (uint32_t)v32 + 1;
                            v40 = v37 + v39;
                            *(uint32_u *)v40 = 18;
                            memset(((void *)(v40 + 8)), 0, *(uint64_u *)&local_100[112]);
                            *(uint32_u *)(v40 + 4) = v1;
                            v15 = ((struct s_1405a6a00_1 *)(*(ptr_u *)&local_54[4]));
                            if (__builtin_expect(!!((uint32_t)v25 != 0), 1)) {
                                v27 = (uint32_t)*(uint64_u *)&local_100[160];
                                if (*(uint64_u *)&local_100[120] >= v27) goto L_b44;
                                v41 = *(uint64_u *)&local_100[128] + v39;
                                v42 = 0;
                                do {
                                    if (__builtin_expect(!!(v1 == v42), 1)) {
                                        v27 = *(uint64_u *)&local_100[160];
                                        goto L_b44;
                                    }
                                    if (v42 >= *(uint32_u *)(((char *)(v33)) + 4)) {
                                        v27 = *(uint64_u *)&local_100[160];
                                        goto L_b44;
                                    }
                                    v43 = v42 << 2;
                                    *(uint32_u *)(v41 + v43) = *(uint32_u *)(((char *)(v30)) + v43);
                                    v42 = v42 + 1;
                                } while ((uint32_t)v25 != v42);
                            }
                            if (v1 <= (uint32_t)v25) {
                                v27 = *(uint64_u *)&local_100[160];
                                goto L_b44;
                            }
                            v44 = ((char *)((void *)v15)) + v39;
                            sub_143659c30(((struct s_140006c10_32 *)(*(uint64_u *)&local_100[144])), local_54, v36, v44);
                            v32 = *(uint64_u *)&local_100[160];
                            v25 = *(uint32_u *)*(uint64_u *)&local_100[104];
                            *(uint32_u *)(((char *)(v44)) + (v25 << 2) + 8) = *(uint32_u *)local_54;
                            v45 = *(uint32_u *)&local_54[16];
                            v36 = v36 + 1;
                        } while ((uint32_t)v32 != v45);
                        v32 = v45;
                    continue_b29:
                        a3 = ((struct s_1400f9670_36 *)(*(ptr_u *)&local_100[88]));
                        a2 = ((struct s_1400763f0_34 *)(*(ptr_u *)&local_100[96]));
                        v31 = *(uint64_u *)&local_100[120] + 1;
                        v30 = ((char *)(v30)) + 80;
                    } while (v31 != *(uint64_u *)&local_100[80]);
                }
            }
        continue_b33:
            a1 = ((struct s_1400b8f40_32 *)(*(ptr_u *)&local_100[104]));
            v14 = ((struct s_14007cb10_16 *)(*(ptr_u *)&local_100[72]));
            v46 = a1->f0x0_32 + 1;
            a1->f0x0_32 = v46;
            v18 = v46;
        } while (v18 < v1);
        v47 = *(uint32_u *)&local_54[16];
        v16 = ((struct s_140007b80_0 *)(*(ptr_u *)&local_100[136]));
        if (v47 == 0) {
            return;
        }
        v17 = ((char *)((void *)v15)) + (uint64_t)v47 * 80;
    }
    do {
        v48 = v16->f0x0_64;
        v49 = v16->f0x8_64;
        if (v48 == 0) {
            ((fn_t)v49)(v15);
        } else {
            ((fn_t)v49)(v48, v15);
        }
        v15 = ((struct s_1405a6a00_1 *)(((char *)((void *)v15)) + 80));
    } while (v15 != v17);
    v28 = *(uint32_u *)&local_54[16];
    v15 = ((struct s_1405a6a00_1 *)(*(ptr_u *)&local_54[4]));
L_b46:
    v50 = v28 * 80 + (uint64_t)v15;
    for (;;) {
        v15->f0x0_64 = 18;
        v15 = ((struct s_1405a6a00_1 *)(((char *)((void *)v15)) + 80));
        if ((uint64_t)v15 == v50) {
            return;
        }
    }
}

void class_1464856d0::dtor()
{
    int32_t v1, v3;
    int64_t v2;
    void *v4;

    this->vt = ((struct class_1464856d0_vtbl *)((void *)&g_1464856d0));
    v1 = this->f0x98_32;
    if (v1 < 1) {
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = *(ptr_u *)(((char *)((void *)this)) + (v2 << 3) + 8);
        if (v4 != NULL) {
            VCALL(v4, 0)(v4, 1);
            v3 = this->f0x98_32;
        }
        v2 = v2 + 1;
    } while (v2 < v3);
    return;
}

struct class_14659e650 *class_146486670__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b77f18));
}

struct class_146487bb0 *class_146487bb0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

void class_146487bb0::vf2()
{
    sub_14365eb00(((struct s_14365a030_0 *)(((char *)((void *)this)) + 16)), ((struct s_140183fc0_32 *)(((char *)((void *)this)) + 80))); return;
}

int8_t class_146487bb0__vf5(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0x4385130) {
        v1 = 1;
    } else {
        v1 = (a2 == 0x71b753d2) | (a2 == 0x781699ad);
    }
    return v1;
}

void *class_146487bb0__vf6(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x4385130;
    return a2;
}

struct class_14659e650 *class_146487bb0__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b7d5b0));
}

uint64_t class_146487bb0::vf9(struct s_1400763f0_34 *a2)
{
    uint64_t local_60;

    local_60 = 18;
    sub_14365e920(((struct class_1464856d0 *)(((char *)((void *)this)) + 80)), a2, ((struct s_140001550_33 *)(&local_60)), 0);
    return ((uint64_t)(sub_141075fb0(this, ((struct s_140001550_33 *)(&local_60)), 0)));
}

void sub_14365e920(struct s_14365e920_0 *a1, struct s_14365e920_1 *a2, struct s_14365e920_2 *a3, uint8_t a4)
{
    uint32_t v1, v2;
    uint64_t v3;
    void *v4;
    struct s_140ce4750_0 *v5;
    uint8_t local_90[88];

    v1 = a1->f0x98_32;
    if (v1 - 1 > 17) {
        return;
    }
    v2 = a3->f0x4_32;
    if (v2 <= 17) {
        v3 = (uint64_t)v2 << 2;
        memset(((char *)((void *)a3)) + v3 + 8, 0, 72 - v3);
    }
    a3->f0x4_32 = 18;
    v4 = ((char *)((void *)a1)) + 8;
    v5 = (struct s_140ce4750_0 *)sub_144f96a30(a2->f0x88_64);
    if (v5 != NULL) {
        sub_14110e510(v5, v4, ((char *)((void *)a3)) + 8, v1);
        sub_14365ea40(a1, a2, a3, v5, a4);
        sub_143658580(((struct s_14005bce0_47 *)(v5))); return;
    }
    ((struct class_146484690 *)((struct class_146484690 *)local_90))->ctor();
    sub_1450e0be0(a2, local_90);
    sub_14110e510(((struct class_146484690 *)(local_90)), v4, ((char *)((void *)a3)) + 8, a1->f0x98_32);
    sub_14365ea40(a1, a2, a3, ((struct class_146484690 *)(local_90)), a4);
    sub_1450e0bd0(a2);
    ((struct class_146484690 *)((struct class_146484690 *)local_90))->dtor();
    return;
}

void sub_14365ea40(struct s_14365ea40_0 *a1, void *a2, void *a3, struct s_140ce4750_0 *a4, uint8_t a5)
{
    uint32_t v1;
    uint64_t v2;
    void *v3;
    uint32_t local_44;

    v1 = a1->f0x98_32;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    do {
        if (a5 != 0 && *(uint32_u *)(((char *)(a3)) + (v2 << 2) + 8) != 0) goto continue_b9;
        v3 = *(ptr_u *)(((char *)((void *)a1)) + (v2 << 3) + 8);
        if (v3 == NULL) goto continue_b9;
        sub_1455c0990(((struct s_14007cb10_16 *)(a4)), (uint32_t)v2);
        for (;;) {
            VCALL(v3, 1)(v3, &local_44, a2);
            *(uint32_u *)(((char *)(a3)) + (v2 << 2) + 8) = local_44;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 2))(v3, a2)   == 0) break;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 3))(v3, a2)   != 0) break;
            sub_140ce4750(a4, (uint32_t)v2);
        }
    continue_b9:
        v2 = v2 + 1;
    } while (v2 != v1);
    return;
}

void sub_14365eb00(struct s_14365eb00_0 *a1, struct s_14365eb00_1 *a2)
{
    int32_t v1, v17;
    void *v2, *v10, *v12, *v16;
    struct s_14365eb00_32 *v3;
    struct class_1464846e0 *v4, *v5;
    int16_t v6;
    uint64_t v7, v8, v9, v11, v13;
    struct s_14365eb00_33 *v14;
    uint32_t v15;

    v1 = a1->f0x38_32;
    if (v1 < (int32_t)a2->f0x98_32) {
        v2 = *(ptr_u *)(((char *)((void *)a2)) + ((uint64_t)(uint32_t)v1 << 3) + 8);
        if (v2 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 5))(v2, 0x882e14a8)   != 0) {
                v3 = (struct s_14365eb00_32 *)VCALL(v2, 9)(v2);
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
                sub_14365eb00(((struct s_14365a030_0 *)(v16)), a2);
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

void class_146487bb0::dtor()
{
    this->vt = ((struct class_146487bb0_vtbl *)((void *)&g_146487bb0));
    ((struct class_1464856d0 *)((struct class_1464856d0 *)((uint64_t)this + 80)))->dtor();
    ((struct class_146484c40 *)((struct class_146484c40 *)((uint64_t)this + 16)))->dtor(); return;
}
