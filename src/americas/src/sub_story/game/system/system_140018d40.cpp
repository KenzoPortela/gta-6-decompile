#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018ce0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/system/system_14087d530.h"
#include "americas/src/sub_story/game/physics/physics_140c03ec0.h"
#include "americas/src/sub_story/game/peds/peds_1422749d0.h"
#include "americas/src/sub_story/game/peds/peds_143c7f120.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1ac0.h"
#include "americas/src/sub_story/game/system/system_144de8000.h"
#include "americas/src/sub_story/game/system/system_144de8350.h"
#include "americas/src/sub_story/game/camera/camera_1450cb0c0.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/frontend/frontend_1456cf170.h"
#include "americas/src/sub_story/game/text/text_14582ac50.h"

void sub_140018d40(struct s_140018d40_0 *a1)
{
    struct s_140018d40_32 *v1;

    v1 = (struct s_140018d40_32 *)a1->f0x0_64;
    if (v1 != NULL) {
        sub_140018fc0(v1->f0x30_32, v1);
    }
    a1->f0x0_64 = 0;
    a1->f0x8_8 = 0;
    return;
}

void sub_140018d70(struct s_140018d70_0 *a1)
{
    struct s_140018d70_32 *v1;

    v1 = (struct s_140018d70_32 *)a1->f0x0_64;
    if (v1 != NULL) {
        sub_140019a60(v1->f0x30_32, v1);
    }
    a1->f0x0_64 = 0;
    a1->f0x8_8 = 0;
    return;
}

void class_146675610::dtor()
{
    this->vt = ((struct class_146675610_vtbl *)((void *)&g_146675610));
    this->f0x8_64 = 0;
    return;
}

void sub_140018dc0(struct s_140018dc0_0 *a1)
{
    uint64_t rax;
    uint32_t v1, v3, v4;
    bool v2, v5;
    struct s_140018dc0_32 *v6;
    uint8_t local_8[8];

    *(uint64_u *)local_8 = rax;
    v1 = atomic_cas32((uint64_t)&a1->f0x38_32, 0, 1);
    v2 = v1 == 0;
    if ((uint32_t)(v2 ? 0 : (uint64_t)v1) == 1) {
        v3 = 8;
        for (;;) {
            *(uint32_u *)&local_8[4] = 0;
            for (;;) {
                if (*(uint32_u *)&local_8[4] >= v3) break;
                *(uint32_u *)&local_8[4] = *(uint32_u *)&local_8[4] + 1;
            }
            v4 = atomic_cas32((uint64_t)&a1->f0x38_32, 0, 1);
            v5 = v4 == 0;
            v3 = shl32(v3, (uint8_t)(v3 < 1024));
            if ((uint32_t)(v5 ? 0 : (uint64_t)v4) != 1) break;
        }
    }
    v6 = (struct s_140018dc0_32 *)a1->f0x30_64;
    while (v6 != NULL) {
        v6->f0x8_64 = 0;
        v6 = (struct s_140018dc0_32 *)v6->f0x0_64;
    }
    a1->f0x38_32 = 0;
    ((void (*)(FD_ANYARGS))sub_144de8280)(a1, 1); return;
}

void sub_140018e30(struct class_14633aaa8 *a1)
{
    struct class_14633aaa8 *v1;
    struct class_14633aaa8 *v2;

    sub_140004b40(((struct s_140004b40_0 *)(&g_147bdf700)));
    if (__builtin_expect(!!(*(uint64_u *)&g_147bdf720 == (uint64_t)a1), 0)) {
        *(uint64_u *)&g_147bdf720 = a1->f0x1e0_64;
    }
    v1 = (struct class_14633aaa8 *)a1->f0x1e0_64;
    if (*(uint64_u *)&g_147bdf728 == (uint64_t)a1) {
        *(ptr_u *)&g_147bdf728 = v1;
    }
    v2 = (struct class_14633aaa8 *)a1->f0x1d8_64;
    if (v2 != NULL) {
        v2->f0x1e0_64 = (uint64_t)v1;
    }
    if (v1 != NULL) {
        v1->f0x1d8_64 = (uint64_t)v2;
    }
    *(uint128_u *)&a1->f0x1d8_64 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bdf700))); return;
}

struct class_146529350 *class_146529350::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_140018ce0(this);
    }
    return this;
}

struct class_14633ab10 *class_14633ab10::deleting_dtor(uint32_t a2)
{
    ((struct class_14633aaf0 *)((struct class_14633aaf0 *)this))->dtor();
    if (a2 != 0) {
        sub_140018ce0(this);
    }
    return this;
}

struct class_146529330 *class_146529330::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_146529330_vtbl *)((void *)&g_146529330));
    if (this->f0x3a_16 != 0) {
        v1 = this->f0x30_64;
        if (__builtin_expect(!!(v1 != 0), 0)) {
            sub_144d9c130(v1);
        }
    }
    if (__builtin_expect(!!(this->f0x2a_16 != 0), 0)) {
        v2 = this->f0x20_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    ((struct class_14633aaf0 *)((struct class_14633aaf0 *)this))->dtor();
    if (a2 != 0) {
        sub_140018ce0(this);
    }
    return this;
}

struct class_14633ab30 *class_14633ab30::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_140018ce0(this);
    }
    return this;
}

void sub_140018fc0(uint32_t a1, struct s_140018fc0_1 *a2)
{
    struct s_140018fc0_32 *v1;
    uint32_t v2, v4;
    struct s_140018fc0_33 *v3;
    void *v5, *v8;
    uint16_t v6;
    uint64_t v7;

    if (a1 == 0) {
        return;
    }
    v1 = ((struct s_140018fc0_32 *)(*(ptr_u *)&g_149fefaf0));
    v2 = v1->f0x28_32;
    if (v2 == 0) {
        return;
    }
    v3 = ((struct s_140018fc0_33 *)(*(ptr_u *)(v1->f0x20_64 + ((uint64_t)(a1 % v2) << 3))));
    for (;;) {
        if (v3 == NULL) break;
        if (v3->f0x0_32 != a1) goto continue_140018ffe;
        if (v3->f0x8_32 == 0) break;
        v4 = atomic_add32((uint64_t)&v3->f0x8_32, 0xffffffff);
        if (v4 != 1) break;
        if (a2 == NULL || a2->f0x30_32 != a1) {
            a2 = (struct s_140018fc0_1 *)sub_140c05930(a1);
            if (a2 == NULL) break;
        }
        v5 = ((char *)((void *)v1)) + 128;
        sub_140004b40(((struct s_140004b40_0 *)(v5)));
        v6 = v1->f0x78_16;
        if (__builtin_expect(!!(v6 == v1->f0x7a_16), 0)) {
            sub_1456cf170(((struct s_1417c4350_0 *)(((char *)((void *)v1)) + 112)), (uint64_t)v6 + 256, v6);
            v7 = v1->f0x78_16;
        } else {
            v7 = v6;
        }
        v8 = (void *)v1->f0x70_64;
        v1->f0x78_16 = v7 + 1;
        *(ptr_u *)(((char *)(v8)) + ((uint64_t)(uint16_t)v7 << 3)) = a2;
        ((void * (*)(FD_ANYARGS))sub_144d9dab0)(v5, __noarg); return;
    continue_140018ffe:
        v3 = (struct s_140018fc0_33 *)v3->f0x10_64;
    }
    return;
}

void sub_140019090(uint32_t a1, void *a2)
{
    struct s_140019090_32 *v1;
    int32_t v2, v4, v6, v8, v10, v11, v14, v16, v17, v18, v20;
    struct s_140019090_33 *v3;
    struct s_140019090_34 *v5;
    void *v7, *v12, *v15, *v21, *v24;
    uint128_t v9, v13;
    uint64_t v19, v23;
    uint16_t v22;

    if (a1 == 0) {
        return;
    }
    v1 = ((struct s_140018fc0_32 *)(*(ptr_u *)&g_14ab7f640));
    v2 = v1->f0x28_32;
    if (v2 == 0) {
        return;
    }
    v3 = ((struct s_140019090_33 *)(*(ptr_u *)(v1->f0x20_64 + ((uint64_t)(a1 % v2) << 3))));
    for (;;) {
        if (v3 == NULL) break;
        if (v3->f0x0_32 != a1) goto continue_1400190d2;
        if (v3->f0x8_32 == 0) break;
        v4 = atomic_add32((uint64_t)&v3->f0x8_32, 0xffffffff);
        if (v4 != 1) break;
        if (a2 == NULL || *(uint32_u *)(((char *)(a2)) - 4) != a1) {
            v5 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
            v6 = v5->f0x20_32;
            if (v6 == 0) break;
            v7 = (void *)v5->f0x28_64;
            v8 = v6 - 1;
            v9 = (uint8_t)a1 & 0x7f;
            v10 = a1 >> 7;
            for (;;) {
                v11 = v10 & v8;
                v12 = ((char *)(v7)) + (uint64_t)v11 * 272;
                v13 = *(uint128_t *)v12;
                v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v14 != 0) {
                    v15 = ((char *)(v12)) + 16;
                    v16 = (uint16_t)v14;
                    do {
                        v17 = ctz32(v16);
                        if (*(uint32_u *)(((char *)(v15)) + (v17 << 4)) != a1) goto continue_140019168;
                        v18 = (v11 << 4) | v17;
                        v19 = v18 != -1 ? ((v17 & 0xf) << 4) + ((uint64_t)v7 + (uint64_t)(v18 >> 4) * 272) + 16 : 0;
                        if (v18 == -1) {
                            return;
                        }
                        a2 = (void *)(v19 + 4);
                        goto break_b20;
                    continue_140019168:
                        v20 = (v16 - 1) & v16;
                        v16 = v20;
                    } while (v16 != 0);
                }
                if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) {
                    return;
                }
                v10 = v11 + 1;
            }
        }
    break_b20:
        v21 = ((char *)((void *)v1)) + 128;
        sub_140004b40(((struct s_140004b40_0 *)(v21)));
        v22 = v1->f0x78_16;
        if (__builtin_expect(!!(v22 == v1->f0x7a_16), 0)) {
            sub_14582c260(((struct s_14056f380_0 *)(((char *)((void *)v1)) + 112)), (uint64_t)v22 + 256, v22);
            v23 = v1->f0x78_16;
        } else {
            v23 = v22;
        }
        v24 = (void *)v1->f0x70_64;
        v1->f0x78_16 = v23 + 1;
        *(ptr_u *)(((char *)(v24)) + ((uint64_t)(uint16_t)v23 << 3)) = a2;
        ((void * (*)(FD_ANYARGS))sub_144d9dab0)(v21, __noarg); return;
    continue_1400190d2:
        v3 = (struct s_140019090_33 *)v3->f0x10_64;
    }
    return;
}

void class_146529350::dtor()
{
    uint32_t v1, v3, v4, v5, v9;
    void *v2, *v8;
    uint64_t v6, v11, v12, v13;
    struct s_140019210_32 *v7;
    bool v10;

    this->vt = ((struct class_146529350_vtbl *)((void *)&g_146529350));
    v1 = this->f0x20_32;
    v3 = v1 << 4;
    v2 = (void *)this->f0x28_64;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 912 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    } else {
        v4 = 0;
    }
    v6 = (uint64_t)(v4 >> 4) * 912 + (v4 & 0xf) * 56;
    if (__builtin_expect(!!(v6 != (uint64_t)(v1 & 0xfffffff) * 912), 0)) {
        v7 = ((struct s_140014250_35 *)(((char *)(v2)) + (v6 + 16)));
        for (;;) {
            v8 = (void *)v7->f0x30_64;
            if (v8 != NULL) {
                VCALL(v8, 0)(v8, 1, v6);
            }
            if (__builtin_expect(!!(v4 != v3), 0)) {
                v9 = v4 + 1;
                for (;;) {
                    v10 = v9 == v3;
                    if (v9 >= v3) {
                        if (v10) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v9 >> 4) * 912 + (v9 & 0xf)))) goto L_b13;
                    v9 = v9 + 1;
                }
                v9 = v3;
            } else {
                v9 = v3;
            }
        L_b13:
            v6 = (uint64_t)(v9 & 0xf) * 56;
            v11 = v6 + ((uint64_t)(v9 >> 4) * 912 + (uint64_t)v2);
            v7 = (struct s_140019210_32 *)(v11 + 16);
            if (v11 == (uint64_t)(this->f0x20_32 & 0xfffffff) * 912 + this->f0x28_64) break;
            v4 = v9;
        }
    }
    sub_1400193b0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 32)));
    v12 = this->f0x28_64;
    if (__builtin_expect(!!(v12 != 0), 0)) {
        sub_144d9c130(v12);
    }
    this->f0x28_64 = 0;
    this->f0x20_32 = 0;
    sub_1400193b0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 32)));
    v13 = this->f0x28_64;
    if (__builtin_expect(!!(v13 != 0), 0)) {
        sub_144d9c130(v13);
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    ((struct class_14633aaf0 *)((struct class_14633aaf0 *)this))->dtor(); return;
}

void sub_1400193b0(struct s_1400193b0_0 *a1)
{
    uint32_t v1;
    void *v2, *v5, *v7, *v9, *v11, *v13, *v15, *v17, *v19, *v21, *v23, *v25, *v27, *v29, *v31, *v33, *v35;
    uint64_t v3, v4;
    struct s_1400193b0_32 *v6;
    struct s_1400193b0_33 *v8;
    struct s_1400193b0_34 *v10;
    struct s_1400193b0_35 *v12;
    struct s_1400193b0_36 *v14;
    struct s_1400193b0_37 *v16;
    struct s_1400193b0_38 *v18;
    struct s_1400193b0_39 *v20;
    struct s_1400193b0_40 *v22;
    struct s_1400193b0_41 *v24;
    struct s_1400193b0_42 *v26;
    struct s_1400193b0_43 *v28;
    struct s_1400193b0_44 *v30;
    struct s_1400193b0_45 *v32;
    struct s_1400193b0_46 *v34;
    struct s_1400193b0_47 *v36;

    v1 = a1->f0x0_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        a1->f0x4_32 = 0;
        return;
    }
    v3 = (uint64_t)v1 * 912;
    v2 = (void *)a1->f0x8_64;
    v4 = 0;
    for (;;) {
        v5 = ((char *)(v2)) + v4;
        if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
            *(uint8_t *)v5 = 128;
            v6 = ((struct s_1400193b0_32 *)(*(ptr_u *)(((char *)(v5)) + 16)));
            if (v6 != NULL) {
                sub_144dd1d70(((struct s_1403b4f50_33 *)(v6->f0x30_64)));
            }
        }
        v7 = ((char *)(v5)) + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
            *(uint8_t *)v7 = 128;
            v8 = ((struct s_1400193b0_32 *)(*(ptr_u *)(((char *)(v5)) + 72)));
            if (v8 != NULL) {
                sub_144dd1d70(((struct s_1403b4f50_33 *)(v8->f0x30_64)));
            }
        }
        v9 = ((char *)(v5)) + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
            *(uint8_t *)v9 = 128;
            v10 = ((struct s_1400193b0_32 *)(*(ptr_u *)(((char *)(v5)) + 128)));
            if (v10 != NULL) {
                sub_144dd1d70(((struct s_1403b4f50_33 *)(v10->f0x30_64)));
            }
        }
        v11 = ((char *)(v5)) + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
            *(uint8_t *)v11 = 128;
            v12 = ((struct s_1400193b0_32 *)(*(ptr_u *)(((char *)(v5)) + 184)));
            if (v12 != NULL) {
                sub_144dd1d70(((struct s_1403b4f50_33 *)(v12->f0x30_64)));
            }
        }
        v13 = ((char *)(v5)) + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
            *(uint8_t *)v13 = 128;
            v14 = ((struct s_1400193b0_32 *)(*(ptr_u *)(((char *)(v5)) + 240)));
            if (v14 != NULL) {
                sub_144dd1d70(((struct s_1403b4f50_33 *)(v14->f0x30_64)));
            }
        }
        v15 = ((char *)(v5)) + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
            *(uint8_t *)v15 = 128;
            v16 = ((struct s_1400193b0_32 *)(*(ptr_u *)(((char *)(v5)) + 296)));
            if (v16 != NULL) {
                sub_144dd1d70(((struct s_1403b4f50_33 *)(v16->f0x30_64)));
            }
        }
        v17 = ((char *)(v5)) + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
            *(uint8_t *)v17 = 128;
            v18 = ((struct s_1400193b0_32 *)(*(ptr_u *)(((char *)(v5)) + 352)));
            if (v18 != NULL) {
                sub_144dd1d70(((struct s_1403b4f50_33 *)(v18->f0x30_64)));
            }
        }
        v19 = ((char *)(v5)) + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
            *(uint8_t *)v19 = 128;
            v20 = ((struct s_1400193b0_32 *)(*(ptr_u *)(((char *)(v5)) + 408)));
            if (v20 != NULL) {
                sub_144dd1d70(((struct s_1403b4f50_33 *)(v20->f0x30_64)));
            }
        }
        v21 = ((char *)(v5)) + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
            *(uint8_t *)v21 = 128;
            v22 = ((struct s_1400193b0_32 *)(*(ptr_u *)(((char *)(v5)) + 464)));
            if (v22 != NULL) {
                sub_144dd1d70(((struct s_1403b4f50_33 *)(v22->f0x30_64)));
            }
        }
        v23 = ((char *)(v5)) + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
            *(uint8_t *)v23 = 128;
            v24 = ((struct s_1400193b0_32 *)(*(ptr_u *)(((char *)(v5)) + 520)));
            if (v24 != NULL) {
                sub_144dd1d70(((struct s_1403b4f50_33 *)(v24->f0x30_64)));
            }
        }
        v25 = ((char *)(v5)) + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
            *(uint8_t *)v25 = 128;
            v26 = ((struct s_1400193b0_32 *)(*(ptr_u *)(((char *)(v5)) + 576)));
            if (v26 != NULL) {
                sub_144dd1d70(((struct s_1403b4f50_33 *)(v26->f0x30_64)));
            }
        }
        v27 = ((char *)(v5)) + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
            *(uint8_t *)v27 = 128;
            v28 = ((struct s_1400193b0_32 *)(*(ptr_u *)(((char *)(v5)) + 632)));
            if (v28 != NULL) {
                sub_144dd1d70(((struct s_1403b4f50_33 *)(v28->f0x30_64)));
            }
        }
        v29 = ((char *)(v5)) + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
            *(uint8_t *)v29 = 128;
            v30 = ((struct s_1400193b0_32 *)(*(ptr_u *)(((char *)(v5)) + 688)));
            if (v30 != NULL) {
                sub_144dd1d70(((struct s_1403b4f50_33 *)(v30->f0x30_64)));
            }
        }
        v31 = ((char *)(v5)) + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
            *(uint8_t *)v31 = 128;
            v32 = ((struct s_1400193b0_32 *)(*(ptr_u *)(((char *)(v5)) + 744)));
            if (v32 != NULL) {
                sub_144dd1d70(((struct s_1403b4f50_33 *)(v32->f0x30_64)));
            }
        }
        v33 = ((char *)(v5)) + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
            *(uint8_t *)v33 = 128;
            v34 = ((struct s_1400193b0_32 *)(*(ptr_u *)(((char *)(v5)) + 800)));
            if (v34 != NULL) {
                sub_144dd1d70(((struct s_1403b4f50_33 *)(v34->f0x30_64)));
            }
        }
        v35 = ((char *)(v5)) + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
            *(uint8_t *)v35 = 128;
            v36 = ((struct s_1400193b0_32 *)(*(ptr_u *)(((char *)(v5)) + 856)));
            if (v36 != NULL) {
                sub_144dd1d70(((struct s_1403b4f50_33 *)(v36->f0x30_64)));
            }
        }
        v4 = v4 + 912;
        if (v3 == v4) break;
    }
    a1->f0x4_32 = 0;
    return;
}

void class_14653d610::dtor()
{
    struct s_1452e2b10_0 *v1;
    struct s_140019630_32 *v2;
    struct s_140019630_33 *v3;
    uint32_t v4, v5;

    this->vt = ((struct class_14653d610_vtbl *)((void *)&g_14653d610));
    this->sub_1400196d0();
    v1 = (struct s_1452e2b10_0 *)this->f0x70_64;
    if (v1 != NULL) {
        sub_1452e2b10(v1, this->f0x68_16);
    }
    this->f0x70_64 = 0;
    v2 = (struct s_140019630_32 *)this->f0x60_64;
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        ((struct class_14633ab50 *)((struct class_14633ab50 *)this))->dtor(); return;
    }
    v3 = (struct s_140019630_33 *)v2->f0x18_64;
    v4 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
    if (v4 == 1) {
        VCALL(v2, 0)(v2, 1);
    }
    if (v3 != NULL) {
        v5 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
        if (v5 == 1) {
            VCALL(v3, 0)(v3, 1);
        }
    }
    ((struct class_14633ab50 *)((struct class_14633ab50 *)this))->dtor(); return;
}

void class_14653d610::sub_1400196d0()
{
    float v1;

    if (__builtin_expect(!!(this->f0x50_64 != 0 && this->f0x70_64 != 0), 0)) {
        v1 = this->f0x78_f32;
        sub_143c7f120(((struct s_1400196d0_0 *)(this)), v_select32x4((uint128_t)(uint32_t)-(int32_t)(v1 == 0.0f), u128(0xc47a0000c47a0000, 0xc47a0000c47a0000), (uint128_t)as_u32(v1)));
    }
    sub_14020f240(((struct s_1400196d0_0 *)(this))); return;
}

void sub_140019720(struct s_140019720_0 *a1, struct s_140019720_1 *a2)
{
    struct s_140019720_1 *v1;
    struct s_140019720_32 *v2;
    uint32_t v3, v4, v10, v12, v13, v17, v25, v32;
    void *v5, *v7, *v14, *v28, *v29;
    uint64_t v6, v16, v18, v21, v22, v23, v26, v31;
    uint16_t v8, v9, v11, v33, v34;
    uint8_t v15, v27;
    bool v19, v24;
    struct s_140019720_33 *v20;
    struct s_140019720_34 *v30;

    if (a1->f0x8_64 == (uint64_t)a2) {
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
    v1 = (struct s_140019720_1 *)a1->f0x8_64;
    if (v1 != NULL) {
        v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbf370));
        v3 = a1->f0x0_16;
        v4 = v2->f0x8_32;
        v5 = (void *)v2->f0x28_64;
        v6 = v2->f0x0_64;
        v7 = (void *)(((uint32_t)*(uint8_t *)(((char *)(v5)) + (v3 >> 3)) >> (v3 & 7)) & 1 ? v4 * v3 + v6 : 0);
        v8 = *(uint16_u *)(((char *)(v7)) + 8);
        if (__builtin_expect(!!(v8 != 0xffff), 0)) {
            v9 = *(uint16_u *)(((char *)(v7)) + 10);
            *(uint16_u *)((((uint32_t)*(uint8_t *)(((char *)(v5)) + ((uint32_t)v8 >> 3)) >> ((uint32_t)v8 & 7)) & 1 ? v4 * v8 + v6 : 0) + 10) = v9;
            v10 = v9;
        } else {
            v11 = *(uint16_u *)(((char *)(v7)) + 10);
            v1->f0x8_16 = v11;
            v10 = v11;
        }
        if (__builtin_expect(!!((uint16_t)v10 != 0xffff), 0)) {
            v12 = (uint16_t)v10;
            *(uint16_u *)((((uint32_t)*(uint8_t *)(((char *)(v5)) + (v12 >> 3)) >> (v10 & 7)) & 1 ? v12 * v2->f0x8_32 + v2->f0x0_64 : 0) + 8) = v8;
        }
        v13 = ((uint64_t)v7 - v6) / v4;
        v14 = ((char *)(v5)) + (v13 >> 3);
        v15 = atomic_and8((uint64_t)v14, (uint8_t)~(uint8_t)((uint32_t)1 << ((uint8_t)v13 & 7)));
        v16 = v2->f0x20_64;
        v17 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
        for (;;) {
            *(uint32_u *)(v2->f0x0_64 + v2->f0x8_32 * v13) = v16;
            v18 = atomic_cas64((uint64_t)&v2->f0x20_64, v16, (v16 & 0xffffffff00000000) + v13 + 0x100000000);
            v19 = v16 == v18;
            if (v16 != v18) {
                v16 = v19 ? v16 : v18;
            } else {
                break;
            }
        }
        if (__builtin_expect(!!(v2->f0x18_64 != 0), 0)) {
            sub_140189080(v2, v7);
        }
    }
    a1->f0x8_64 = (uint64_t)a2;
    if (__builtin_expect(!!(a2 == NULL), 0)) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350))); return;
    }
    v20 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbf370));
    v21 = v20->f0x20_64;
    for (;;) {
        if ((uint32_t)v21 == -2) break;
        v22 = *(uint32_u *)(v20->f0x0_64 + v20->f0x8_32 * (uint32_t)v21) | (v21 & 0xffffffff00000000);
        v23 = atomic_cas64((uint64_t)&v20->f0x20_64, v21, v22);
        v24 = v21 == v23;
        if (v21 == v23) {
            v25 = atomic_add32((uint64_t)&v20->f0x10_32, 1);
            v26 = v20->f0x28_64 + ((uint32_t)v21 >> 3);
            v27 = atomic_or8(v26, (uint8_t)((uint32_t)1 << ((uint8_t)v21 & 7)));
            v28 = (void *)v20->f0x0_64;
            if (v28 == NULL) break;
            v29 = ((char *)(v28)) + v20->f0x8_32 * (uint32_t)v21;
            if (v20->f0x18_64 != 0) {
                ((uint64_t (*)(FD_ANYARGS))sub_14004c030)(v20, v29, 1);
            }
            sub_1450cb0c0(((struct s_140123730_33 *)(v29)), ((char *)((void *)a1)) + 8, a2->f0x8_16);
            v30 = ((struct s_140019720_34 *)(*(ptr_u *)&g_14abbf370));
            v31 = v30->f0x0_64;
            v32 = v30->f0x8_32;
            v33 = ((uint64_t)v29 - v31) / v32;
            v34 = a2->f0x8_16;
            if (__builtin_expect(!!(v34 != 0xffff), 0)) {
                *(uint16_u *)((((uint32_t)*(uint8_t *)(v30->f0x28_64 + ((uint32_t)v34 >> 3)) >> ((uint32_t)v34 & 7)) & 1 ? v31 + v32 * v34 : 0) + 8) = v33;
            }
            a1->f0x0_16 = v33;
            a2->f0x8_16 = v33;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350))); return;
        }
        v21 = v24 ? v21 : v23;
    }
    __trap("bp");
}

void sub_1400199d0(struct s_1400199d0_0 *a1, struct s_1400199d0_1 *a2)
{
    struct s_1400199d0_32 *v1, *v2;
    void *v3;
    uint32_t v4;
    uint8_t local_18[16];

    if (a2->f0x10_64 != (uint64_t)a1) {
        return;
    }
    v1 = (struct s_1400199d0_32 *)a1->f0x1e8_64;
    if (v1 == NULL) {
        return;
    }
    if (__builtin_expect(!!((void *)v1 != a2), 0)) {
        for (;;) {
            v2 = (struct s_1400199d0_32 *)v1->f0x18_64;
            if (__builtin_expect(!!(v2 == NULL), 0)) {
                return;
            }
            if ((void *)v2 != a2) {
                v1 = v2;
            } else {
                break;
            }
        }
        v3 = ((char *)((void *)v1)) + 24;
        v1 = v2;
    } else {
        v3 = ((char *)((void *)a1)) + 488;
    }
    *(uint64_u *)v3 = v1->f0x18_64;
    *(uint32_u *)local_18 = 2;
    *(uint64_u *)&local_18[8] = 0;
    VCALL(v1, 2)(v1, local_18);
    *(uint128_u *)(((char *)((void *)v1)) + 16) = 0;
    v4 = atomic_add32((uint64_t)&v1->f0x8_32, 0xffffffff);
    if (__builtin_expect(!!(v4 == 1), 0)) {
        VCALL(v1, 0)(v1, 1);
    }
    return;
}

void sub_140019a60(uint32_t a1, struct s_140019a60_1 *a2)
{
    struct s_140019a60_32 *v1;
    uint32_t v2, v4;
    struct s_140019a60_33 *v3;
    void *v5, *v8;
    uint16_t v6;
    uint64_t v7;

    if (a1 == 0) {
        return;
    }
    v1 = ((struct s_140018fc0_32 *)(*(ptr_u *)&g_14800a0e8));
    v2 = v1->f0x28_32;
    if (v2 == 0) {
        return;
    }
    v3 = ((struct s_140019a60_33 *)(*(ptr_u *)(v1->f0x20_64 + ((uint64_t)(a1 % v2) << 3))));
    for (;;) {
        if (v3 == NULL) break;
        if (v3->f0x0_32 != a1) goto continue_140019a9e;
        if (v3->f0x8_32 == 0) break;
        v4 = atomic_add32((uint64_t)&v3->f0x8_32, 0xffffffff);
        if (v4 != 1) break;
        if (a2 == NULL || a2->f0x30_32 != a1) {
            a2 = (struct s_140019a60_1 *)sub_142274a20(a1);
            if (a2 == NULL) break;
        }
        v5 = ((char *)((void *)v1)) + 128;
        sub_140004b40(((struct s_140004b40_0 *)(v5)));
        v6 = v1->f0x78_16;
        if (__builtin_expect(!!(v6 == v1->f0x7a_16), 0)) {
            sub_14582c260(((struct s_14056f380_0 *)(((char *)((void *)v1)) + 112)), (uint64_t)v6 + 256, v6);
            v7 = v1->f0x78_16;
        } else {
            v7 = v6;
        }
        v8 = (void *)v1->f0x70_64;
        v1->f0x78_16 = v7 + 1;
        *(ptr_u *)(((char *)(v8)) + ((uint64_t)(uint16_t)v7 << 3)) = a2;
        ((void * (*)(FD_ANYARGS))sub_144d9dab0)(v5, __noarg); return;
    continue_140019a9e:
        v3 = (struct s_140019a60_33 *)v3->f0x10_64;
    }
    return;
}
