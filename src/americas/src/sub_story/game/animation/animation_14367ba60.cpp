#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14367ba60.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400763f0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/renderer/renderer_140164010.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/camera/camera_140f05120.h"
#include "americas/src/sub_story/game/animation/animation_14110e510.h"
#include "americas/src/sub_story/game/camera/camera_14203eab0.h"
#include "americas/src/sub_story/game/peds/peds_143654740.h"
#include "americas/src/sub_story/game/audio/audio_1436547b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143654ba0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14367b310.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"
#include "americas/src/sub_story/game/peds/peds_1450e0b50.h"
#include "americas/src/sub_story/game/peds/peds_1450e0bd0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0be0.h"
#include "americas/src/sub_story/game/camera/camera_1453e9e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1455c0920.h"
#include "americas/src/sub_story/game/renderer/renderer_1455c0950.h"
#include "americas/src/sub_story/game/renderer/renderer_1455c0990.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

struct class_1464855b0 *sub_14367ba60(void)
{
    struct class_1464855b0 *v1;

    v1 = (struct class_1464855b0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(160, 8);
    if (v1 != NULL) {
        ((struct class_1464855b0 *)(v1))->ctor();
    }
    return v1;
}

void sub_14367ba90(uint64_t a1, struct class_1464855b0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1464855b0 *)(a2))->ctor(); return;
}

uint64_t sub_14367baa0(void)
{
    return sub_143654740();
}

struct class_1464855b0 *class_1464855b0::ctor()
{
    this->f0x18_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->vt = ((struct class_1464855b0_vtbl *)((void *)&g_1464855b0));
    ((struct class_146485590 *)((struct class_146485590 *)((uint64_t)this + 32)))->ctor();
    return this;
}

struct class_146485590 *class_146485590::ctor()
{
    this->vt = ((struct class_146485590_vtbl *)((void *)&g_146485590));
    this->f0x78_32 = 0;
    return this;
}

struct class_146485590 *class_146485590::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 128);
    }
    return this;
}

struct class_14659e650 *class_146485590__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b765e8));
}

void class_146485590::vf2(struct s_1400763f0_34 *a2, void *a3)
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
        sub_14110e510(((struct class_146484690 *)(local_b1c8)), v2, 0, this->f0x78_32);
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
        sub_14367bf60(((struct s_1400b8f40_32 *)(local_b170)), a2, ((struct s_14001a900_33 *)(v2)), ((uint64_t)(local_b208)));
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
        sub_14110e510(v1, v11, 0, this->f0x78_32);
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
        sub_14367bf60(((struct s_1400b8f40_32 *)(local_b170)), a2, ((struct s_14001a900_33 *)(v11)), ((uint64_t)(local_b1e8)));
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
            if (v16 == 0) goto continue_14367bd48;
            v17 = ((uint64_t)v16 << 7) + ((uint64_t)v16 << 2);
            v18 = 0;
            do {
                v19 = v15 + v18;
                *(uint64_u *)(v19 - 4) = 8;
                *(uint64_u *)(v19 - 28) = 2;
                v18 = v18 + 132;
            } while (v17 != v18);
        continue_14367bd48:
            *(uint64_u *)(v14 + 8) = 18;
            v14 = v14 + 2520;
            v15 = v15 + 2520;
        } while (v14 != v13);
    }
    return;
}

void sub_14367bf60(struct s_14367bf60_0 *a1, struct s_14367bf60_1 *a2, struct s_14367bf60_2 *a3, uint64_t a4)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint32_t v1, v9, v16, v17, v23, v34, v35, v43, v44, v45;
    bool v2;
    uint64_t v3, v4, v5, v6, v7, v8, v11, v18, v20, v21, v24, v25, v26, v27, v30, v31, v37, v39, v40,
        v41, v46, v47, v48;
    struct s_1455c0950_0 *v10;
    struct s_1455c0990_0 *v12;
    struct s_14367bf60_32 *v13;
    struct s_14367bf60_33 *v14;
    void *v15, *v19, *v22, *v29, *v32, *v36, *v38, *v42;
    int32_t v28, v33;
    uint8_t local_f8[8];
    uint8_t local_f0[152];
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
    v1 = a3->f0x70_32;
    *(uint64_u *)&local_f0[120] = a4;
    v2 = v1 == 0;
    if (v2) {
        v3 = (int64_t)(int32_t)(v1 * 18) << 6;
        __chkstk();
        v4 = (uint64_t)local_f8 - v3;
        *(uint64_u *)&local_f0[96] = 0;
        *(uint64_u *)&local_54[4] = v4;
        *(uint64_u *)v4 = 14;
    } else {
        v5 = (uint64_t)v1 << 2;
        memset(local_f0, 0, v5);
        v6 = (int64_t)(int32_t)(v1 * 18) << 6;
        __chkstk();
        v7 = (uint64_t)local_f8 - v6;
        v8 = v7 + 4;
        *(uint32_u *)v8 = 0;
        *(uint32_u *)v7 = v1 > 14 ? v1 : 14;
        *(uint64_u *)&local_f0[96] = v5;
        memcpy(((void *)(v7 + 8)), local_f0, v5);
        *(uint64_u *)&local_54[4] = v7;
        *(uint32_u *)v8 = v1;
    }
    *(ptr_u *)&local_f0[136] = ((char *)((void *)a1)) + 16;
    v9 = a1->f0xc_32;
    if (v9 != 0) {
        v10 = ((struct s_140006c10_32 *)(*(ptr_u *)&local_f0[136]));
        v11 = (uint64_t)v9 * 2520;
        do {
            sub_1455c0950(v10);
            v10 = ((struct s_140006c10_32 *)(((char *)((void *)v10)) + 2520));
            v11 = v11 - 2520;
        } while (v11 != 0);
    }
    v12 = (struct s_1455c0990_0 *)sub_144f96a30(a2->f0x88_64);
    a1->f0x0_32 = 0;
    if (__builtin_expect(!!(v2), 0)) {
        v13 = ((struct s_1405a6a00_1 *)(*(ptr_u *)&local_54[4]));
        v14 = ((struct s_140007b80_0 *)(*(ptr_u *)&local_f0[120]));
        v15 = ((char *)((void *)v13)) + 64;
        v16 = 1;
    } else {
        v13 = ((struct s_1405a6a00_1 *)(*(ptr_u *)&local_54[4]));
        *(uint32_u *)&local_54[16] = 1;
        *(ptr_u *)&local_f0[88] = a1;
        *(ptr_u *)&local_f0[56] = v12;
        *(ptr_u *)&local_f0[112] = ((char *)((void *)v13)) + 8;
        v17 = 0;
        do {
            v18 = v17;
            v19 = *(ptr_u *)(((char *)((void *)a3)) + (v18 << 3));
            if (v19 == NULL) goto continue_b33;
            v20 = v18 * 2520;
            *(ptr_u *)(*(uint64_u *)&local_f0[136] + v20) = v19;
            if (v12 != NULL) {
                sub_1455c0990(v12, v17);
            }
            v21 = v20 + *(uint64_u *)&local_f0[136];
            v22 = (void *)(v21 + 12);
            if (*(uint32_u *)v22 != 0) goto continue_b33;
            VCALL(v19, 4)(v19, a2, a1);
            if (*(uint32_u *)v22 == 0) goto continue_b33;
            v23 = *(uint32_u *)&local_54[16];
            if (v23 == 0) {
                *(uint32_u *)&local_54[16] = 0;
            } else {
                *(uint64_u *)&local_f0[128] = v21;
                v24 = a1->f0x0_32;
                v25 = (uint64_t)v23 << 6;
                do {
                    if (v13->f0x4_32 > (uint32_t)v24) goto continue_14367c13a;
                    v26 = *(uint32_u *)&local_54[16];
                    v13 = ((struct s_1405a6a00_1 *)(*(ptr_u *)&local_54[4]));
                L_b44:
                    if ((uint32_t)v26 == 0) {
                        return;
                    }
                    v27 = (uint32_t)v26;
                    goto L_b46;
                continue_14367c13a:
                    sub_143659c30(((struct s_140006c10_32 *)(*(uint64_u *)&local_f0[128])), local_54, 0, v13);
                    v24 = a1->f0x0_32;
                    *(uint32_u *)(((char *)((void *)v13)) + (v24 << 2) + 8) = *(uint32_u *)local_54;
                    v13 = ((struct s_1405a6a00_1 *)(((char *)((void *)v13)) + 64));
                    v25 = v25 - 64;
                } while (v25 != 0);
                v28 = *(uint32_u *)&local_54[16];
                *(uint64_u *)&local_f0[64] = (uint32_t)(v28 > 0 ? v28 : 0);
                if (__builtin_expect(!!(v28 < 1), 1)) {
                    v13 = ((struct s_1405a6a00_1 *)(*(ptr_u *)&local_54[4]));
                } else {
                    v29 = *(ptr_u *)&local_f0[112];
                    v13 = ((struct s_1405a6a00_1 *)(*(ptr_u *)&local_54[4]));
                    *(ptr_u *)&local_f0[72] = a3;
                    *(ptr_u *)&local_f0[80] = a2;
                    v30 = 0;
                    v31 = (uint32_t)v28;
                    do {
                        *(uint64_u *)&local_f0[104] = v30;
                        v32 = ((char *)((void *)v13)) + (v30 << 6);
                        v33 = (uint32_t)sub_143659ca0(((struct s_140006c10_32 *)(*(uint64_u *)&local_f0[128])), v32);
                        v34 = v31 + (uint32_t)(v33 < 2 ? 1 : v33) - 1;
                        *(uint32_u *)&local_54[16] = v34;
                        if (__builtin_expect(!!((uint32_t)v31 == v34), 1)) {
                            v31 = v34;
                            goto continue_b29;
                        }
                        v35 = 1;
                        do {
                            v36 = *(ptr_u *)&local_54[4];
                            v37 = (uint64_t)(uint32_t)v31 << 6;
                            *(uint64_u *)&local_f0[144] = (uint32_t)v31 + 1;
                            v38 = ((char *)(v36)) + v37;
                            *(uint32_u *)v38 = 14;
                            memset(((char *)(v38)) + 8, 0, *(uint64_u *)&local_f0[96]);
                            *(uint32_u *)(((char *)(v38)) + 4) = v1;
                            v13 = ((struct s_1405a6a00_1 *)(*(ptr_u *)&local_54[4]));
                            if ((uint32_t)v24 != 0) {
                                v26 = (uint32_t)*(uint64_u *)&local_f0[144];
                                if (*(uint64_u *)&local_f0[104] >= v26) goto L_b44;
                                v39 = *(uint64_u *)&local_f0[112] + v37;
                                v40 = 0;
                                do {
                                    if (v1 == v40) {
                                        v26 = *(uint64_u *)&local_f0[144];
                                        goto L_b44;
                                    }
                                    if (v40 >= *(uint32_u *)(((char *)(v32)) + 4)) {
                                        v26 = *(uint64_u *)&local_f0[144];
                                        goto L_b44;
                                    }
                                    v41 = v40 << 2;
                                    *(uint32_u *)(v39 + v41) = *(uint32_u *)(((char *)(v29)) + v41);
                                    v40 = v40 + 1;
                                } while ((uint32_t)v24 != v40);
                            }
                            if (v1 <= (uint32_t)v24) {
                                v26 = *(uint64_u *)&local_f0[144];
                                goto L_b44;
                            }
                            v42 = ((char *)((void *)v13)) + v37;
                            sub_143659c30(((struct s_140006c10_32 *)(*(uint64_u *)&local_f0[128])), local_54, v35, v42);
                            v31 = *(uint64_u *)&local_f0[144];
                            v24 = *(uint32_u *)*(uint64_u *)&local_f0[88];
                            *(uint32_u *)(((char *)(v42)) + (v24 << 2) + 8) = *(uint32_u *)local_54;
                            v43 = *(uint32_u *)&local_54[16];
                            v35 = v35 + 1;
                        } while ((uint32_t)v31 != v43);
                        v31 = v43;
                    continue_b29:
                        a3 = ((struct s_14001a900_33 *)(*(ptr_u *)&local_f0[72]));
                        a2 = ((struct s_1400763f0_34 *)(*(ptr_u *)&local_f0[80]));
                        v30 = *(uint64_u *)&local_f0[104] + 1;
                        v29 = ((char *)(v29)) + 64;
                    } while (v30 != *(uint64_u *)&local_f0[64]);
                }
            }
        continue_b33:
            a1 = ((struct s_1400b8f40_32 *)(*(ptr_u *)&local_f0[88]));
            v12 = ((struct s_14007cb10_16 *)(*(ptr_u *)&local_f0[56]));
            v44 = a1->f0x0_32 + 1;
            a1->f0x0_32 = v44;
            v17 = v44;
        } while (v17 < v1);
        v45 = *(uint32_u *)&local_54[16];
        v14 = ((struct s_140007b80_0 *)(*(ptr_u *)&local_f0[120]));
        if (v45 == 0) {
            return;
        }
        v15 = ((char *)((void *)v13)) + ((uint64_t)v45 << 6);
        v16 = v45;
    }
    do {
        v46 = v14->f0x0_64;
        v47 = v14->f0x8_64;
        if (v46 == 0) {
            ((fn_t)v47)(v13);
        } else {
            ((fn_t)v47)(v46, v13);
        }
        v13 = ((struct s_1405a6a00_1 *)(((char *)((void *)v13)) + 64));
    } while (v13 != v15);
    v27 = v16;
    v13 = ((struct s_1405a6a00_1 *)(*(ptr_u *)&local_54[4]));
L_b46:
    v48 = (v27 << 6) + (uint64_t)v13;
    for (;;) {
        v13->f0x0_64 = 14;
        v13 = ((struct s_1405a6a00_1 *)(((char *)((void *)v13)) + 64));
        if ((uint64_t)v13 == v48) {
            return;
        }
    }
}

void class_146485590::dtor()
{
    int32_t v1, v3;
    int64_t v2;
    void *v4;

    this->vt = ((struct class_146485590_vtbl *)((void *)&g_146485590));
    v1 = this->f0x78_32;
    if (v1 < 1) {
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = *(ptr_u *)(((char *)((void *)this)) + (v2 << 3) + 8);
        if (v4 != NULL) {
            VCALL(v4, 0)(v4, 1);
            v3 = this->f0x78_32;
        }
        v2 = v2 + 1;
    } while (v2 < v3);
    return;
}

struct class_1464855b0 *class_1464855b0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 160);
    }
    return this;
}

struct class_14659e650 *class_1464855b0__vf4(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b76668));
}

void class_1464855b0::vf5(struct s_1400763f0_34 *a2, void *a3)
{
    uint8_t local_28[32];

    *(v256_u *)local_28 = *(v256_u *)a3;
    ((struct class_146485590 *)((struct class_146485590 *)((uint64_t)this + 32)))->vf2(a2, local_28);
    return;
}

void class_1464855b0::dtor()
{
    void *v1;
    uint32_t v2;
    uint64_t v3, v4;

    this->vt = ((struct class_1464855b0_vtbl *)((void *)&g_1464855b0));
    ((struct class_146485590 *)((struct class_146485590 *)((uint64_t)this + 32)))->dtor();
    this->vt = ((struct class_1464855b0_vtbl *)((void *)&g_146488c70));
    v1 = (void *)this->f0x18_64;
    v2 = this->f0x14_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 4;
        v4 = 0;
        do {
            sub_140164010(((void *)(*(uint64_u *)(((char *)(v1)) + v4))));
            v4 = v4 + 16;
        } while (v3 != v4);
        v1 = (void *)this->f0x18_64;
    }
    this->f0x14_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    return;
}
