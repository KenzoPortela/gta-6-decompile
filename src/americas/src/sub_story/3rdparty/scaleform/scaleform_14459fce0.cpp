#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14459fce0.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/weapons/weapons_1401ca7b0.h"
#include "americas/src/sub_story/game/physics/physics_140773170.h"
#include "americas/src/sub_story/game/network/network_1407d4d30.h"
#include "americas/src/sub_story/game/text/text_140d07710.h"
#include "americas/src/sub_story/game/text/text_140d07760.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144596870.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"
#include "americas/src/sub_story/game/task/ai_1453d60a0.h"
#include "americas/src/sub_story/game/task/ai_1453d60d0.h"

struct class_1466375f0 *class_1466375f0::ctor()
{
    this->vt = ((struct class_1466375f0_vtbl *)((void *)&g_14674a860));
    this->f0x8_32 = 1;
    this->f0x10_64 = 0;
    this->f0x18_32 = 0x40000;
    this->vt = ((struct class_1466375f0_vtbl *)((void *)&g_1466375f0));
    *(uint128_t *)(((char *)((void *)this)) + 32) = 0;
    sub_14538eaf0(((struct s_140185980_3 *)(((char *)((void *)this)) + 48)));
    *(uint128_u *)(((char *)((void *)this)) + 89) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 80) = 0;
    return this;
}

void sub_14459fd50(struct class_1466375f0 *a1, struct s_14459fd50_1 *a2, uint32_t a3)
{
    struct s_14459fd50_32 *v1, *v2;
    int32_t v3, v4, v6, v8;
    uint64_t v5, v10, v13, v25, v33, v36, v41, v46, v52;
    void *v7, *v21, *v37, *v42, *v47;
    uint8_t v9, v12, v14, v23, v24;
    uint32_t v11, v18, v22, v26, v27, v28, v30, v34, v35, v38, v39, v40, v43, v44, v45, v48, v49, v53;
    float v15, v16, v17, v19;
    uint16_t v20;
    struct s_140d07760_0 *v29;
    bool v31;
    struct s_1407d50f0_0 *v32;
    struct s_14459fd50_33 *v50;
    struct s_140d07710_0 *v51;
    uint64_t local_d0;
    uint8_t local_c4[8];
    uint8_t local_bc[12];
    uint8_t local_b0[24];

    v1 = (struct s_14459fd50_32 *)a2->f0x418_64;
    *(uint32_u *)&local_c4[4] = a3;
    *(ptr_u *)&local_b0[16] = a2;
    v2 = (struct s_14459fd50_32 *)(v1 != NULL ? (uint64_t)v1 : (uint64_t)a2 + 80);
    sub_1407d5f20(v2, ((struct s_140303700_1 *)(((char *)((void *)a1)) + 32)));
    *(ptr_u *)&local_bc[4] = a1;
    sub_1407d77b0(v2, ((struct s_140185980_3 *)(((char *)((void *)a1)) + 48)));
    v2->f0x29_8 = 0;
    v3 = v2->f0x4c_32;
    v4 = v2->f0x50_32;
    if (v4 > v3) {
        v5 = (uint32_t)v3;
        v6 = v4;
    } else {
        sub_1407d5f90(v2);
        v5 = v2->f0x4c_32;
        v6 = v2->f0x50_32;
    }
    v7 = (void *)v2->f0x60_64;
    v8 = v5 + 1;
    v2->f0x4c_32 = v8;
    v9 = *(uint8_t *)(((char *)(v7)) + (uint32_t)v5);
    v2->f0x29_8 = 0;
    if (__builtin_expect(!!(v6 > v8), 1)) {
        v10 = (uint32_t)v8;
    } else {
        sub_1407d5f90(v2);
        v10 = v2->f0x4c_32;
        v7 = (void *)v2->f0x60_64;
    }
    v11 = v10 + 1;
    *(uint64_u *)&local_bc[4] = *(uint64_u *)&local_bc[4] + 80;
    local_d0 = 0;
    v2->f0x4c_32 = v11;
    v12 = *(uint8_t *)(((char *)(v7)) + (uint32_t)v10);
    v13 = v11;
    v14 = 0;
    v15 = 0.0f;
    v16 = 0.0f;
    v17 = 0.0f;
    v18 = 0;
    v19 = 0.0f;
    v20 = 0;
    for (;;) {
        v2->f0x29_8 = 0;
        if ((int32_t)v2->f0x50_32 <= (int32_t)v13) {
            sub_1407d5f90(v2);
            v13 = v2->f0x4c_32;
        }
        v21 = (void *)v2->f0x60_64;
        v22 = v13 + 1;
        v2->f0x4c_32 = v22;
        v23 = *(uint8_t *)(((char *)(v21)) + (uint32_t)v13);
        if (v23 == 0) {
            if (v18 != 0 || local_d0 == 0) {
                return;
            }
            sub_140d07710(((struct class_146568df0 *)(local_d0))); return;
        }
        if (__builtin_expect(!!(v14 == 0), 0)) {
            v24 = v23 & 8;
            if (v24 != 0) {
                v2->f0x29_8 = 0;
                if ((int32_t)(v2->f0x50_32 - v22) > 1) {
                    v25 = v22;
                } else {
                    sub_1407d6ce0(v2, 2);
                    v25 = v2->f0x4c_32;
                    v21 = (void *)v2->f0x60_64;
                }
                v26 = *(uint8_t *)(((char *)(v21)) + (uint32_t)(v25 + 1));
                v27 = *(uint8_t *)(((char *)(v21)) + (uint32_t)v25);
                v2->f0x4c_32 = (uint32_t)v25 + 2;
                *(uint32_u *)local_b0 = 0;
                *(uint64_u *)&local_b0[8] = 0;
                v28 = (v26 << 8) | v27;
                v29 = ((struct s_1407d6180_32 *)(*(ptr_u *)(*(uint64_u *)&local_b0[16] + 56)));
                *(uint32_u *)local_bc = v28;
                sub_140d07760(v29, ((struct s_14025ea20_1 *)(local_b0)), local_bc);
                v30 = *(uint32_u *)local_b0;
                v31 = v30 != 0;
                if (!v31) {
                    v32 = ((struct class_146568df0 *)(*(ptr_u *)&local_b0[8]));
                    if (v32 != NULL) {
                        sub_1407d50f0(v32);
                    }
                }
                if (v18 == 0 && local_d0 != 0) {
                    sub_140d07710(((struct class_146568df0 *)(local_d0)));
                }
                v33 = *(uint64_u *)&local_b0[8];
                local_d0 = v33;
                if (!(((v33 == 0) | v31) != 0)) {
                    sub_140d07710(((struct class_146568df0 *)(local_d0)));
                    v34 = v30;
                    v20 = v28;
                } else {
                    v34 = v30;
                    v20 = v28;
                }
            } else {
                v34 = v18;
            }
            if ((v23 & 4) != 0) {
                if (*(uint32_u *)&local_c4[4] != 11) {
                    sub_1407d5e10(v2, ((struct s_14010e990_2 *)(local_c4)));
                } else {
                    sub_1407d5e60(v2, local_c4);
                }
            }
            if ((v23 & 1) != 0) {
                v2->f0x29_8 = 0;
                v35 = v2->f0x4c_32;
                if ((int32_t)(v2->f0x50_32 - v35) > 1) {
                    v36 = v35;
                } else {
                    sub_1407d6ce0(v2, 2);
                    v36 = v2->f0x4c_32;
                }
                v37 = (void *)v2->f0x60_64;
                v38 = *(uint8_t *)(((char *)(v37)) + (uint32_t)v36);
                v39 = *(uint8_t *)(((char *)(v37)) + (uint32_t)(v36 + 1));
                v2->f0x4c_32 = (uint32_t)v36 + 2;
                v17 = (float)(int32_t)(int16_t)((v39 << 8) | v38);
            }
            if ((v23 & 2) != 0) {
                v2->f0x29_8 = 0;
                v40 = v2->f0x4c_32;
                if ((int32_t)(v2->f0x50_32 - v40) > 1) {
                    v41 = v40;
                } else {
                    sub_1407d6ce0(v2, 2);
                    v41 = v2->f0x4c_32;
                }
                v42 = (void *)v2->f0x60_64;
                v43 = *(uint8_t *)(((char *)(v42)) + (uint32_t)v41);
                v44 = *(uint8_t *)(((char *)(v42)) + (uint32_t)(v41 + 1));
                v2->f0x4c_32 = (uint32_t)v41 + 2;
                v15 = (float)(int32_t)(int16_t)((v44 << 8) | v43);
            }
            v14 = 1;
            if (v24 != 0) {
                v2->f0x29_8 = 0;
                v45 = v2->f0x4c_32;
                if ((int32_t)(v2->f0x50_32 - v45) > 1) {
                    v46 = v45;
                } else {
                    sub_1407d6ce0(v2, 2);
                    v46 = v2->f0x4c_32;
                }
                v47 = (void *)v2->f0x60_64;
                v48 = *(uint8_t *)(((char *)(v47)) + (uint32_t)v46);
                v49 = *(uint8_t *)(((char *)(v47)) + (uint32_t)(v46 + 1));
                v2->f0x4c_32 = (uint32_t)v46 + 2;
                v19 = (float)(int32_t)((v49 << 8) | v48);
            }
            v18 = v34;
        } else {
            if (!(0.0f > v15) || !(v16 > 0.0f)) {
                v50 = (struct s_14459fd50_33 *)sub_1445a01e0(((struct s_1401ca7b0_38 *)(*(uint64_u *)&local_bc[4])));
                if (v50 != NULL) {
                    v50->f0x2c_f32 = v17;
                    v50->f0x30_f32 = v15;
                    if (v18 == 0 && local_d0 != 0) {
                        sub_1407d50f0(((struct class_146568df0 *)(local_d0)));
                    }
                    if (v50->f0x18_32 == 0) {
                        v51 = (struct s_140d07710_0 *)v50->f0x20_64;
                        if (v51 != NULL) {
                            sub_140d07710(v51);
                        }
                    }
                    v52 = local_d0;
                    v50->f0x18_32 = v18;
                    v50->f0x20_64 = v52;
                    v50->f0x34_f32 = v19;
                    v50->f0x28_32 = *(uint32_u *)local_c4;
                    v50->f0x38_16 = v20;
                    sub_1445a02e0(v50, v2, v23, v9, v12);
                    v17 = as_f32((uint32_t)sub_1445a0430(((void *)(v50->f0x0_64)), v50->f0x8_64)) + v17;
                    v14 = 0;
                    v16 = v15;
                    goto continue_b51;
                }
            } else {
                v53 = v23;
                do {
                    sub_1453d60d0(v2, v9);
                    sub_1453d60a0(v2, v12);
                    v53 = v53 - 1;
                } while (v53 != 0);
            }
            v14 = 0;
        }
    continue_b51:
        v13 = v2->f0x4c_32;
    }
}

struct s_1445a0450_0 *sub_1445a01e0(struct s_1445a01e0_0 *a1)
{
    struct class_14663bde0 *v1;
    struct s_1445a0450_0 *v2;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v11, v13, v14, v15, v17, v18;
    struct class_14663bde0 *v10;
    struct class_14663bde0 *v12;
    struct class_14663bde0 *v16;
    uint8_t local_28[4];
    uint32_t local_24;

    v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v2 = (struct s_1445a0450_0 *)v1->vt->vf14__purecall(v1, a1, 64, local_28, 258);
    if (v2 == NULL) {
        return v2;
    }
    sub_1445a0450(v2);
    v3 = a1->f0x8_64;
    v4 = a1->f0x10_64;
    v5 = v3 + 1;
    if (v3 != -1) {
        if (v4 >= v5) goto L_b14;
        v6 = (v5 >> 2) + v5;
        if (v4 == v6) goto L_b14;
        if (v6 != 0) {
            v7 = a1->f0x0_64;
            v8 = (v6 + 3) & 0xfffffffffffffffc;
            v9 = v8 << 3;
            if (v7 == 0) {
                v10 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                local_24 = 258;
                v11 = v10->vt->vf14__purecall(v10, a1, v9, &local_24);
                a1->f0x0_64 = v11;
                a1->f0x10_64 = v8;
                goto L_b14;
            }
            v12 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v13 = v12->vt->vf11__purecall(v12, v7, v9);
            a1->f0x0_64 = v13;
            a1->f0x10_64 = v8;
            goto L_b14;
        }
    } else if (v4 >> 1 <= v5) goto L_b14;
    v14 = a1->f0x0_64;
    if (v14 == 0) {
        v15 = 0;
        a1->f0x10_64 = v15;
    } else {
        v16 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v16->vt->vf12__purecall(v16, v14);
        v17 = 0;
        v18 = 0;
        a1->f0x0_64 = v17;
        a1->f0x10_64 = v18;
    }
L_b14:
    a1->f0x8_64 = v5;
    *(ptr_u *)(a1->f0x0_64 + (v5 << 3) - 8) = v2;
    return v2;
}

void sub_1445a02e0(struct s_1445a02e0_0 *a1, struct s_1453d60d0_0 *a2, uint64_t a3, uint32_t a4, uint32_t a5)
{
    uint64_t v1, v2, v3, v4, v5, v6, v8, v9, v10, v11, v12, v14, v16, v17, v20, v21, v22, v23;
    struct class_14663bde0 *v7;
    struct class_14663bde0 *v13;
    struct class_14663bde0 *v15;
    void *v18;
    uint32_t v19;
    uint32_t local_3c;

    v1 = a1->f0x8_64;
    v2 = a1->f0x10_64;
    v3 = (uint32_t)a3;
    if (v3 >= v1) {
        if (v2 >= v3) goto L_b14;
        v4 = ((uint32_t)a3 >> 2) + v3;
    } else {
        if (v2 >> 1 <= v3) goto L_b14;
        v4 = v3;
    }
    if (v2 != v4) {
        if (v4 == 0) {
            v5 = a1->f0x0_64;
            if (v5 == 0) {
                v6 = 0;
                a1->f0x10_64 = v6;
            } else {
                v7 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v7->vt->vf12__purecall(v7, v5);
                v8 = 0;
                v9 = 0;
                a1->f0x0_64 = v8;
                a3 = v3;
                a1->f0x10_64 = v9;
            }
        } else {
            v10 = a1->f0x0_64;
            v11 = (v4 + 3) & 0xfffffffffffffffc;
            v12 = v11 << 3;
            if (v10 == 0) {
                v13 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                local_3c = 258;
                v14 = v13->vt->vf14__purecall(v13, a1, v12, &local_3c);
                a1->f0x0_64 = v14;
                a3 = v3;
                a1->f0x10_64 = v11;
            } else {
                v15 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v16 = v15->vt->vf11__purecall(v15, v10, v12);
                a1->f0x0_64 = v16;
                a3 = v3;
                a1->f0x10_64 = v11;
            }
        }
    }
L_b14:
    a1->f0x8_64 = v3;
    v17 = v3 - v1;
    if (v3 > v1) {
        v18 = (void *)((v1 << 3) + a1->f0x0_64);
        do {
            if (v18 != NULL) {
                *(uint64_u *)v18 = 0xffffffff;
            }
            v18 = ((char *)(v18)) + 8;
            v17 = v17 - 1;
        } while (v17 != 0);
    }
    if ((int32_t)a3 >= 1) {
        v19 = a5;
        v20 = 0;
        do {
            v21 = sub_1453d60d0(a2, a4);
            v22 = v20 << 3;
            *(uint32_u *)(a1->f0x0_64 + v22) = v21;
            v23 = sub_1453d60a0(a2, v19);
            *(float_u *)(a1->f0x0_64 + v22 + 4) = (float)(int32_t)v23;
            v20 = v20 + 1;
        } while (v3 != v20);
    }
    return;
}

float sub_1445a0430(void *a1, uint64_t a2)
{
    uint32_t v1;
    uint64_t v2;

    v1 = 0;
    v2 = 0;
    while (a2 != v2) {
        v1 = as_u32(as_f32(v1) + *(float_u *)(((char *)(a1)) + (v2 << 3) + 4));
        v2 = v2 + 1;
    }
    return as_f32(v1);
}

struct s_1445a0450_0 *sub_1445a0450(struct s_1445a0450_0 *a1)
{
    a1->f0x20_64 = 0;
    a1->f0x2c_64 = 0;
    *(uint128_u *)a1 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 12) = 0;
    a1->f0x34_32 = 0x3f800000;
    a1->f0x38_16 = 0;
    return a1;
}

struct class_1466375f0 *class_1466375f0::vf0(uint32_t a2)
{
    struct class_14663bde0 *v1;
    struct class_14663bde0 *v2;

    this->vt = ((struct class_1466375f0_vtbl *)((void *)&g_1466375f0));
    sub_1445a0520(((struct s_1401ca7b0_38 *)(((char *)((void *)this)) + 80)));
    v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v1->vt->vf12__purecall(v1, this->f0x50_64);
    if (a2 != 0) {
        v2 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v2->vt->vf12__purecall(v2, this);
    }
    return this;
}

int32_t class_1466375f0__vf2(void)
{
    return 0x8200;
}

int32_t class_1466375f0::vf6(struct s_140008a30_3 *a2)
{
    float v1, v2;

    v1 = a2->f0x0_f32;
    if (this->f0x28_f32 >= v1 && v1 >= this->f0x20_f32) {
        v2 = a2->f0x4_f32;
        if (this->f0x2c_f32 >= v2) {
            return v2 >= this->f0x24_f32;
        }
    }
    return 0;
}

void sub_1445a0520(struct s_1445a0520_0 *a1)
{
    uint64_t v1, v2, v7;
    struct s_1445a0520_32 *v3;
    struct s_140d07710_0 *v4;
    struct class_14663bde0 *v5;
    struct class_14663bde0 *v6;
    struct class_14663bde0 *v8;

    v1 = a1->f0x8_64;
    if (v1 == 0) {
        a1->f0x8_64 = 0;
        return;
    }
    v2 = 0;
    do {
        v3 = ((struct s_1445a0520_32 *)(*(ptr_u *)(a1->f0x0_64 + (v2 << 3))));
        if (v3 == NULL) goto continue_b7;
        if (v3->f0x18_32 == 0) {
            v4 = (struct s_140d07710_0 *)v3->f0x20_64;
            if (v4 != NULL) {
                sub_140d07710(v4);
            }
        }
        v5 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v5->vt->vf12__purecall(v5, v3->f0x0_64);
        v6 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v6->vt->vf12__purecall(v6, v3);
    continue_b7:
        v2 = v2 + 1;
    } while (v1 != v2);
    if (a1->f0x8_64 == 0) {
        a1->f0x8_64 = 0;
        return;
    }
    if (a1->f0x10_64 >= 2) {
        v7 = a1->f0x0_64;
        if (v7 != 0) {
            v8 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v8->vt->vf12__purecall(v8, v7);
            a1->f0x0_64 = 0;
        }
        a1->f0x10_64 = 0;
    }
    a1->f0x8_64 = 0;
    return;
}
