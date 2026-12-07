#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14367ea30.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400763f0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/renderer/renderer_140164010.h"
#include "americas/src/sub_story/game/camera/camera_140f05120.h"
#include "americas/src/sub_story/game/animation/animation_14110e510.h"
#include "americas/src/sub_story/game/camera/camera_14203eab0.h"
#include "americas/src/sub_story/game/peds/peds_143653be0.h"
#include "americas/src/sub_story/game/audio/audio_143653c50.h"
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

struct class_1464851a0 *sub_14367ea30(void)
{
    struct class_1464851a0 *v1;

    v1 = (struct class_1464851a0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        ((struct class_1464851a0 *)(v1))->ctor();
    }
    return v1;
}

void sub_14367ea60(uint64_t a1, struct class_1464851a0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1464851a0 *)(a2))->ctor(); return;
}

uint64_t sub_14367ea70(void)
{
    return sub_143653be0();
}

struct class_1464851a0 *class_1464851a0::ctor()
{
    this->f0x18_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->vt = ((struct class_1464851a0_vtbl *)((void *)&g_1464851a0));
    ((struct class_146485180 *)((struct class_146485180 *)((uint64_t)this + 32)))->ctor();
    return this;
}

struct class_146485180 *class_146485180::ctor()
{
    this->vt = ((struct class_146485180_vtbl *)((void *)&g_146485180));
    this->f0x10_32 = 0;
    return this;
}

struct class_146485180 *class_146485180::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

struct class_14659e650 *class_146485180__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b755a8));
}

void class_146485180::vf2(struct s_1400763f0_34 *a2, void *a3)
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
        sub_14110e510(((struct class_146484690 *)(local_b1c8)), v2, 0, this->f0x10_32);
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
        sub_14367ef30(((uint64_t)(local_b170)), a2, ((struct s_140014c20_0 *)(v2)), ((struct s_140007b80_0 *)(local_b208)));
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
        sub_14110e510(v1, v11, 0, this->f0x10_32);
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
        sub_14367ef30(((uint64_t)(local_b170)), a2, ((struct s_140014c20_0 *)(v11)), ((struct s_140007b80_0 *)(local_b1e8)));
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
            if (v16 == 0) goto continue_14367ed18;
            v17 = ((uint64_t)v16 << 7) + ((uint64_t)v16 << 2);
            v18 = 0;
            do {
                v19 = v15 + v18;
                *(uint64_u *)(v19 - 4) = 8;
                *(uint64_u *)(v19 - 28) = 2;
                v18 = v18 + 132;
            } while (v17 != v18);
        continue_14367ed18:
            *(uint64_u *)(v14 + 8) = 18;
            v14 = v14 + 2520;
            v15 = v15 + 2520;
        } while (v14 != v13);
    }
    return;
}

void sub_14367ef30(uint64_t a1, struct s_14367ef30_1 *a2, struct s_14367ef30_2 *a3, struct s_14367ef30_3 *a4)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint32_t v1, v7, v13, v19, v32, v33, v34, v42, v44, v45;
    bool v2;
    uint64_t v3, v4, v5, v9, v11, v12, v14, v16, v17, v21, v22, v23, v24, v25, v28, v29, v30, v35, v36,
        v37, v38, v39, v40, v41, v46, v47, v48, v49;
    struct s_14367ef30_32 *v6;
    struct s_1455c0950_0 *v8;
    struct s_1455c0990_0 *v10;
    void *v15, *v18, *v20, *v27, *v43;
    int32_t v26, v31;
    uint8_t local_c8[72];
    uint32_t local_80;
    uint8_t local_7c[36];
    uint8_t local_58[24];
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
    *(uint64_u *)&local_7c[28] = a1;
    v1 = a3->f0x8_32;
    *(uint64_u *)&local_58[8] = v1;
    v2 = v1 == 0;
    if (v2) {
        *(uint64_u *)local_58 = 1;
        v3 = (uint64_t)local_58;
    } else {
        v4 = (uint64_t)((int64_t)(int32_t)(v1 * 18) * 12 + 15) & 0xfffffffffffffff0;
        __chkstk();
        v3 = (uint64_t)local_c8 - v4;
        *(uint64_u *)v3 = 1;
        if (!v2) {
            v5 = (uint64_t)v1 << 2;
            if (v1 != 1) {
                *(uint32_u *)v3 = v1;
            }
            memset(((void *)(v3 + 8)), 0, v5);
            *(uint32_u *)(v3 + 4) = *(uint64_u *)&local_58[8];
        }
    }
    v6 = ((struct s_140006c10_32 *)(*(ptr_u *)&local_7c[28]));
    v7 = v6->f0xc_32;
    *(ptr_u *)&local_7c[12] = ((char *)((void *)v6)) + 16;
    if (v7 != 0) {
        v8 = ((struct s_140006c10_32 *)(*(ptr_u *)&local_7c[12]));
        v9 = (uint64_t)v7 * 2520;
        do {
            sub_1455c0950(v8);
            v8 = ((struct s_140006c10_32 *)(((char *)((void *)v8)) + 2520));
            v9 = v9 - 2520;
        } while (v9 != 0);
    }
    v10 = (struct s_1455c0990_0 *)sub_144f96a30(a2->f0x88_64);
    v11 = *(uint64_u *)&local_58[8];
    *(uint32_u *)*(uint64_u *)&local_7c[28] = 0;
    if ((uint32_t)v11 == 0) {
        v12 = v3 + 12;
        *(uint32_u *)&local_58[20] = 1;
    } else {
        *(uint32_u *)&local_58[20] = 1;
        *(ptr_u *)&local_c8[16] = v10;
        *(uint64_u *)&local_c8[8] = v11 << 2;
        *(uint64_u *)&local_c8[64] = v3 + 8;
        v13 = 0;
        do {
            v14 = v13;
            v15 = *(ptr_u *)(((char *)((void *)a3)) + (v14 << 3));
            if (v15 == NULL) goto continue_b36;
            v16 = v14 * 2520;
            *(ptr_u *)(*(uint64_u *)&local_7c[12] + v16) = v15;
            if (v10 != NULL) {
                sub_1455c0990(v10, v13);
                v11 = *(uint64_u *)&local_58[8];
            }
            v17 = v16 + *(uint64_u *)&local_7c[12];
            v18 = (void *)(v17 + 12);
            if (*(uint32_u *)v18 != 0) goto continue_b36;
            VCALL(v15, 4)(v15, a2, *(uint64_u *)&local_7c[28]);
            if (__builtin_expect(!!(*(uint32_u *)v18 != 0), 0)) {
                v19 = *(uint32_u *)&local_58[20];
                if (v19 == 0) {
                    *(uint32_u *)&local_58[20] = 0;
                } else {
                    v20 = *(ptr_u *)&local_7c[28];
                    *(uint64_u *)&local_7c[4] = v17;
                    v21 = v3;
                    v22 = *(uint32_u *)v20;
                    v23 = ((uint64_t)v19 << 2) + ((uint64_t)v19 << 3);
                    do {
                        if (*(uint32_u *)(v21 + 4) > (uint32_t)v22) goto continue_14367f0f3;
                        v24 = *(uint32_u *)&local_58[20];
                    L_b48:
                        if ((uint32_t)v24 == 0) {
                            return;
                        }
                        v25 = (uint32_t)v24;
                        goto L_b50;
                    continue_14367f0f3:
                        sub_143659c30(((struct s_140006c10_32 *)(*(uint64_u *)&local_7c[4])), &local_80, 0, ((void *)(v21)));
                        v22 = *(uint32_u *)*(uint64_u *)&local_7c[28];
                        *(uint32_u *)(v21 + (v22 << 2) + 8) = local_80;
                        v21 = v21 + 12;
                        v23 = v23 - 12;
                    } while (v23 != 0);
                    v26 = *(uint32_u *)&local_58[20];
                    *(uint64_u *)&local_c8[24] = (uint32_t)(v26 > 0 ? v26 : 0);
                    if (v26 >= 1) {
                        v27 = *(ptr_u *)&local_c8[64];
                        *(ptr_u *)&local_c8[32] = a4;
                        *(ptr_u *)&local_c8[40] = a3;
                        *(ptr_u *)&local_c8[48] = a2;
                        v28 = 0;
                        v29 = (uint32_t)v26;
                        do {
                            *(uint64_u *)&local_c8[56] = v28;
                            v30 = v3 + v28 * 12;
                            v31 = (uint32_t)sub_143659ca0(((struct s_140006c10_32 *)(*(uint64_u *)&local_7c[4])), ((void *)(v30)));
                            v32 = v29 + (uint32_t)(v31 < 2 ? 1 : v31) - 1;
                            *(uint32_u *)&local_58[20] = v32;
                            if ((uint32_t)v29 == v32) {
                                v33 = v32;
                                goto continue_b32;
                            }
                            v34 = 1;
                            do {
                                *(uint64_u *)&local_7c[20] = (uint32_t)v29 + 1;
                                v35 = (uint32_t)v29;
                                v36 = (v35 << 2) + (v35 << 3);
                                v37 = v3 + v36;
                                *(uint32_u *)v37 = 1;
                                memset(((void *)(v37 + 8)), 0, *(uint64_u *)&local_c8[8]);
                                v38 = *(uint64_u *)&local_58[8];
                                *(uint32_u *)(v37 + 4) = v38;
                                if ((uint32_t)v22 != 0) {
                                    v24 = (uint32_t)*(uint64_u *)&local_7c[20];
                                    if (*(uint64_u *)&local_c8[56] >= v24) goto L_b48;
                                    v39 = *(uint64_u *)&local_c8[64] + v36;
                                    v40 = 0;
                                    do {
                                        if (v38 == v40) {
                                            v24 = *(uint64_u *)&local_7c[20];
                                            goto L_b48;
                                        }
                                        if (v40 >= *(uint32_u *)(v30 + 4)) {
                                            v24 = *(uint64_u *)&local_7c[20];
                                            goto L_b48;
                                        }
                                        v41 = v40 << 2;
                                        *(uint32_u *)(v39 + v41) = *(uint32_u *)(((char *)(v27)) + v41);
                                        v40 = v40 + 1;
                                    } while ((uint32_t)v22 != v40);
                                }
                                if ((uint32_t)v38 <= (uint32_t)v22) {
                                    v24 = *(uint64_u *)&local_7c[20];
                                    goto L_b48;
                                }
                                sub_143659c30(((struct s_140006c10_32 *)(*(uint64_u *)&local_7c[4])), local_7c, v34, ((void *)(v37)));
                                v22 = *(uint32_u *)*(uint64_u *)&local_7c[28];
                                v29 = *(uint64_u *)&local_7c[20];
                                *(uint32_u *)(v37 + (v22 << 2) + 8) = *(uint32_u *)local_7c;
                                v42 = *(uint32_u *)&local_58[20];
                                v34 = v34 + 1;
                            } while ((uint32_t)v29 != v42);
                            v33 = v42;
                        continue_b32:
                            a4 = ((struct s_140007b80_0 *)(*(ptr_u *)&local_c8[32]));
                            a3 = ((struct s_140014c20_0 *)(*(ptr_u *)&local_c8[40]));
                            a2 = ((struct s_1400763f0_34 *)(*(ptr_u *)&local_c8[48]));
                            v11 = *(uint64_u *)&local_58[8];
                            v28 = *(uint64_u *)&local_c8[56] + 1;
                            v29 = v33;
                            v27 = ((char *)(v27)) + 12;
                        } while (v28 != *(uint64_u *)&local_c8[24]);
                        goto continue_b36;
                    }
                }
            }
            v11 = *(uint64_u *)&local_58[8];
        continue_b36:
            v43 = *(ptr_u *)&local_7c[28];
            v44 = *(uint32_u *)v43 + 1;
            *(uint32_u *)v43 = v44;
            v13 = v44;
            v10 = ((struct s_14007cb10_16 *)(*(ptr_u *)&local_c8[16]));
        } while (v13 < (uint32_t)v11);
        v45 = *(uint32_u *)&local_58[20];
        if (v45 == 0) {
            return;
        }
        v12 = v3 + (uint64_t)v45 * 12;
    }
    v46 = v3;
    do {
        v47 = a4->f0x0_64;
        v48 = a4->f0x8_64;
        if (v47 == 0) {
            ((fn_t)v48)(v46);
        } else {
            ((fn_t)v48)(v47, v46);
        }
        v46 = v46 + 12;
    } while (v46 != v12);
    v25 = *(uint32_u *)&local_58[20];
L_b50:
    v49 = v3 + v25 * 12;
    for (;;) {
        *(uint64_u *)v3 = 1;
        v3 = v3 + 12;
        if (v3 == v49) {
            return;
        }
    }
}

void class_146485180::dtor()
{
    int32_t v1, v3;
    int64_t v2;
    void *v4;

    this->vt = ((struct class_146485180_vtbl *)((void *)&g_146485180));
    v1 = this->f0x10_32;
    if (v1 < 1) {
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = *(ptr_u *)(((char *)((void *)this)) + (v2 << 3) + 8);
        if (v4 != NULL) {
            VCALL(v4, 0)(v4, 1);
            v3 = this->f0x10_32;
        }
        v2 = v2 + 1;
    } while (v2 < v3);
    return;
}

struct class_1464851a0 *class_1464851a0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

struct class_14659e650 *class_1464851a0__vf4(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b75628));
}

void class_1464851a0::vf5(struct s_1400763f0_34 *a2, void *a3)
{
    uint8_t local_28[32];

    *(v256_u *)local_28 = *(v256_u *)a3;
    ((struct class_146485180 *)((struct class_146485180 *)((uint64_t)this + 32)))->vf2(a2, local_28);
    return;
}

void class_1464851a0::dtor()
{
    void *v1;
    uint32_t v2;
    uint64_t v3, v4;

    this->vt = ((struct class_1464851a0_vtbl *)((void *)&g_1464851a0));
    ((struct class_146485180 *)((struct class_146485180 *)((uint64_t)this + 32)))->dtor();
    this->vt = ((struct class_1464851a0_vtbl *)((void *)&g_146488c70));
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
