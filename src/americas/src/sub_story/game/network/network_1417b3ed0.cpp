#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1417b3ed0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/physics/physics_140341270.h"
#include "americas/src/sub_story/game/physics/physics_140773170.h"
#include "americas/src/sub_story/game/system/system_1407790c0.h"
#include "americas/src/sub_story/game/network/network_1407d4d30.h"
#include "americas/src/sub_story/game/renderer/renderer_140b57090.h"
#include "americas/src/sub_story/game/text/text_140d074e0.h"
#include "americas/src/sub_story/game/text/text_140d07710.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/animation/animation_140e75720.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144596970.h"
#include "americas/src/sub_story/game/system/system_1451fa610.h"

void sub_1417b3ed0(struct s_1417b3ed0_0 *a1)
{
    struct s_1417b3ed0_32 *v1, *v2;
    uint32_t v3, v6, v7, v9;
    uint64_t v4;
    void *v5, *v8;
    struct s_1417b3ed0_34 *v10;
    struct s_1417b3ed0_33 *v11;
    uint32_t local_1c;

    v1 = (struct s_1417b3ed0_32 *)a1->f0x418_64;
    v2 = (struct s_1417b3ed0_32 *)(v1 != NULL ? (uint64_t)v1 : (uint64_t)a1 + 80);
    v2->f0x29_8 = 0;
    v3 = v2->f0x4c_32;
    if (__builtin_expect(!!((int32_t)(v2->f0x50_32 - v3) < 2), 0)) {
        sub_1407d6ce0(v2, 2);
        v4 = v2->f0x4c_32;
    } else {
        v4 = v3;
    }
    v5 = (void *)v2->f0x60_64;
    v6 = *(uint8_t *)(((char *)(v5)) + (uint32_t)(v4 + 1));
    v7 = *(uint8_t *)(((char *)(v5)) + (uint32_t)v4);
    v2->f0x4c_32 = (uint32_t)v4 + 2;
    v8 = *(ptr_u *)(a1->f0x38_64 + 56);
    v9 = (v6 << 8) | v7;
    v10 = (struct s_1417b3ed0_34 *)VCALL(v8, 10)(v8, 96, 0);
    ((struct class_1466374b0 *)((struct class_1466374b0 *)v10))->ctor_2(((void *)(a1->f0x40_64)));
    sub_1417b3fe0(v10, a1);
    v11 = (struct s_1417b3ed0_33 *)a1->f0x38_64;
    v10->f0x18_32 = v9;
    local_1c = v9;
    sub_1407d4e40(((struct class_146636690 *)(v11)), &local_1c, ((struct class_146568df0 *)(v10)));
    sub_140d07710(((struct class_146568df0 *)(v10)));
    return;
}

struct class_1466374b0 *class_1466374b0::ctor_2(void *a2)
{
    this->vt = ((struct class_1466374b0_vtbl *)((void *)&g_14674a860));
    this->f0x8_32 = 1;
    this->f0x10_64 = 0;
    this->f0x18_32 = 0x40000;
    this->vt = ((struct class_1466374b0_vtbl *)((void *)&g_1466374b0));
    this->f0x20_64 = (uint64_t)a2;
    *(v256_u *)(((char *)((void *)this)) + 40) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 57) = v256(0, 0, 0, 0);
    return this;
}

void sub_1417b3fe0(struct class_1466374b0 *a1, struct s_1417b3fe0_1 *a2)
{
    struct s_1417b3fe0_32 *v1, *v2;
    uint64_t v3, v5, v11, v12, v14, v27, v28, v29, v33;
    uint32_t v4, v7, v8, v9, v19, v23, v25;
    void *v6, *v15, *v17, *v18, *v21, *v22, *v26, *v30, *v31, *v34, *v35;
    int16_t v10;
    struct s_1417b3fe0_33 *v13;
    uint128_t v16;
    struct class_14663bde0 *v20;
    struct class_14663bde0 *v24;
    int32_t v32;
    uint64_t local_88;
    uint8_t local_80[24];
    uint128_t local_68;

    v1 = (struct s_1417b3fe0_32 *)a2->f0x418_64;
    v2 = (struct s_1417b3fe0_32 *)(v1 != NULL ? (uint64_t)v1 : (uint64_t)a2 + 80);
    v3 = sub_144598c70(v2);
    a2->f0x3b8_32 = 1;
    a2->f0x3c0_64 = (uint64_t)a1;
    v2->f0x29_8 = 0;
    v4 = v2->f0x4c_32;
    if ((int32_t)(v2->f0x50_32 - v4) > 1) {
        v5 = v4;
    } else {
        sub_1407d6ce0(((struct s_1407d4d30_32 *)(v2)), 2);
        v5 = v2->f0x4c_32;
    }
    v6 = (void *)v2->f0x60_64;
    v7 = *(uint8_t *)(((char *)(v6)) + (uint32_t)v5);
    v8 = *(uint8_t *)(((char *)(v6)) + (uint32_t)(v5 + 1));
    v2->f0x4c_32 = (uint32_t)v5 + 2;
    v9 = (v8 << 8) | v7;
    v10 = v9 + ((uint16_t)v9 == 0);
    a1->f0x30_32 = v10;
    v11 = a1->f0x40_64;
    sub_1407790c0(((struct s_140064f50_2 *)(((char *)((void *)a1)) + 56)), ((uint64_t)(((char *)((void *)a1)) + 56)), v10);
    v12 = v11 - v10;
    if (__builtin_expect(!!(v11 < v10), 1)) {
        v13 = (struct s_1417b3fe0_33 *)((v11 << 4) + a1->f0x38_64);
        do {
            if (v13 != NULL) {
                v13->f0x0_64 = 0;
                v13->f0x8_32 = 0;
            }
            v13 = ((struct s_14001b020_1 *)(((char *)((void *)v13)) + 16));
            v12 = v12 + 1;
        } while (v12 != 0);
    }
    a1->f0x34_32 = 0;
    while (v2->f0x54_32 - v2->f0x50_32 + v2->f0x4c_32 < (uint32_t)v3) {
        v14 = sub_14459ac00(v2, ((struct s_14007c4d0_32 *)(&local_68)));
        sub_140d074e0(&local_88, ((void *)((*(uint64_u *)(a2->f0x38_64 + 72) & 0xfffffffffffffffc) + 12)));
        v15 = *(ptr_u *)(a2->f0x18_64 + 32);
        if (__builtin_expect(!!(v15 != NULL), 0)) {
            v16 = local_68;
            sub_1451fa610(local_80, ((struct s_140343780_0 *)(&local_88)));
            *(uint128_u *)&local_80[8] = v16;
            VCALL(v15, 2)(v15, local_80, 1);
            v17 = (void *)(*(uint64_u *)local_80 & 0xfffffffffffffffc);
            v18 = ((char *)(v17)) + 8;
            v19 = atomic_add32((uint64_t)v18, 0xffffffff);
            if (v19 == 1) {
                v20 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v20->vt->vf12__purecall(v20, v17);
            }
        }
        v21 = (void *)(local_88 & 0xfffffffffffffffc);
        v22 = ((char *)(v21)) + 8;
        v23 = atomic_add32((uint64_t)v22, 0xffffffff);
        if (v23 == 1) {
            v24 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v24->vt->vf12__purecall(v24, v21);
        }
        if ((uint32_t)v14 != 1) {
            if ((uint32_t)v14 > 91) {
                v25 = (uint32_t)v14 - 1000;
                if (v25 > 9) goto continue_b24;
                v26 = (void *)&g_146637950;
                v27 = v25;
            } else {
                v26 = (void *)&g_146d32b00;
                v27 = (uint32_t)v14;
            }
            v28 = *(uint64_u *)(((char *)(v26)) + (v27 << 3));
            if (v28 != 0) {
                ((fn_t)v28)(a2, &local_68);
            }
        } else {
            v29 = a1->f0x40_64;
            if (a1->f0x34_32 == (uint32_t)v29) {
                sub_1407790c0(((struct s_140064f50_2 *)(((char *)((void *)a1)) + 56)), ((uint64_t)(((char *)((void *)a1)) + 56)), v29 + 1);
                if (v29 != -1) {
                    v30 = (void *)a1->f0x38_64;
                    if (v30 != NULL) {
                        v31 = ((char *)(v30)) + (v29 << 4);
                        *(uint64_u *)v31 = 0;
                        *(uint32_u *)(((char *)(v31)) + 8) = 0;
                    }
                }
            }
            sub_140e75720(a2);
            a1->f0x34_32 = a1->f0x34_32 + 1;
        }
    continue_b24:
        sub_140341270(v2);
    }
    v32 = a2->f0x3b8_32;
    if (*(uint64_u *)(((char *)((void *)a2)) + (int64_t)v32 * 24 + 976) == 0) {
        if (v32 != 0) goto L_b35;
        if (a2->f0x400_64 == 0) goto L_b35;
    }
    v33 = a1->f0x40_64;
    if (a1->f0x34_32 == (uint32_t)v33) {
        sub_1407790c0(((struct s_140064f50_2 *)(((char *)((void *)a1)) + 56)), ((uint64_t)(((char *)((void *)a1)) + 56)), v33 + 1);
        if (v33 != -1) {
            v34 = (void *)a1->f0x38_64;
            if (v34 != NULL) {
                v35 = ((char *)(v34)) + (v33 << 4);
                *(uint64_u *)v35 = 0;
                *(uint32_u *)(((char *)(v35)) + 8) = 0;
            }
        }
    }
    sub_140e75720(a2);
L_b35:
    a2->f0x3b8_32 = 0;
    a2->f0x3c0_64 = 0;
    return;
}
