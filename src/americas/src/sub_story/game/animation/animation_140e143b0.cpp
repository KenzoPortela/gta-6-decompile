#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_140e143b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/peds/peds_1401a7520.h"
#include "americas/src/sub_story/game/scene/scene_1409cc560.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fec40.h"
#include "americas/src/sub_story/game/scene/scene_14544c100.h"

uint64_t class_1463c0050::vf87()
{
    struct s_140e143b0_33 *v1;
    struct s_140e143b0_34 *v2;
    uint8_t v3;
    uint32_t v4, v5, v7, v8, v10, v12, v13, v14, v17, v19, v24;
    struct s_140e143b0_35 *v6;
    struct s_140e143b0_36 *v9;
    void *v11, *v26;
    struct s_140e146a0_0 *v15;
    uint64_t v16, v21;
    int32_t v18, v22;
    struct s_140e143b0_37 *v20;
    struct s_1452e2b10_0 *v23;
    struct s_140e143b0_38 *v25;
    uint8_t local_3c[8];
    uint8_t local_34[4];

    v1 = (struct s_140e143b0_33 *)sub_144da10f0(*(uint32_u *)(this->f0x10_64 + 156));
    v2 = (struct s_140e143b0_34 *)this->f0x3f0_64;
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        v3 = 0;
    } else if ((v2->f0x3b_8 & 1) == 0) {
        v4 = v2->f0x3c_32;
        v3 = (uint8_t)(v4 >> 23) & 1;
    } else {
        v3 = 1;
    }
    v5 = this->f0x550_32;
    v6 = (struct s_140e143b0_35 *)sub_140e14650(((void *)(this->f0x138_64)), this->f0x140_16);
    if (v6 == NULL) {
        v7 = 0x1ffff;
    } else {
        v8 = v6->f0x15c_32;
        if (v8 == 0x1ffff) {
            v7 = 0x1ffff;
        } else {
            v9 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
            v10 = v8 & 0x1ffff;
            v11 = (void *)v9->f0x28_64;
            v12 = *(uint32_u *)(((char *)(v11)) + ((uint64_t)v10 << 2));
            if ((~v12 & v9->f0x30_32) != 0) {
                v7 = 0x1ffff;
            } else if ((v12 & 0x7fe0000) != (v8 & 0xfffe0000) || v9->f0x0_64 == 0) {
                v7 = 0x1ffff;
            } else {
                v13 = v9->f0x8_32;
                v14 = (v10 * v13 / v13) & 0x1ffff;
                v7 = (*(uint32_u *)(((char *)(v11)) + ((uint64_t)v14 << 2)) & 0xfffe0000) | v14;
            }
        }
        if (__builtin_expect(!!(v3 != 0 && (v6->f0xfc_8 & 8) != 0), 0)) {
            v15 = (struct s_140e146a0_0 *)sub_1409cc960(((struct class_146628a10 *)(this->f0x1e0_64)), v2);
            v3 = v3 & ((uint8_t)sub_140e146a0(v15, 0) ^ 1);
        }
    }
    v16 = sub_140e14660(this);
    if ((this->f0xc1_8 & 0x40) == 0) {
        return v16;
    }
    v17 = this->f0xd0_32;
    *(uint32_u *)local_3c = v5;
    *(uint32_u *)&local_3c[4] = v7;
    *(uint8_t *)local_34 = v3;
    *(uint8_t *)&local_34[1] = v16;
    v18 = v1->f0x4bc_32;
    v19 = ((uint32_t)((int32_t)(v17 << 14) >> 20) & 0xffffff00) | (((uint32_t)((int32_t)(v17 << 18) >> 17) & 0xfffff000) | ((int32_t)(v17 << 21) >> 5));
    if (v18 >= 1) {
        v20 = ((struct s_140e143b0_37 *)(((char *)((void *)v1)) + 1216));
        v21 = (uint32_t)v18;
        do {
            if ((v20->f0x0_32 ^ v19) > 255) goto continue_140e14593;
            v22 = v20->f0x4_32;
            if (((uint32_t)v22 & 0x7fffffff) != 0x1357de5a) goto continue_140e14593;
            if (__builtin_expect(!!(v22 < 0), 0)) {
                v23 = (struct s_1452e2b10_0 *)v20->f0x10_64;
                if (v23 == NULL) {
                    v24 = 0x1357de5a;
                } else {
                    sub_1452e2b10(v23, v20->f0x8_16);
                    v24 = v20->f0x4_32 & 0x7fffffff;
                }
                v20->f0x10_64 = 0;
                v20->f0x4_32 = v24;
            } else {
                v16 = v20->f0x8_64 ^ *(uint64_u *)local_3c;
                if (((v20->f0x10_32 ^ *(uint32_u *)local_34) | v16) == 0) {
                    return v16;
                }
            }
            v25 = ((struct s_14001b020_1 *)(((char *)((void *)v20)) + 8));
            goto L_b30;
        continue_140e14593:
            v20 = ((struct s_140e143b0_37 *)(((char *)((void *)v20)) + 24));
            v21 = v21 - 1;
        } while (v21 != 0);
    }
    if ((uint32_t)v18 == v1->f0x4b8_32) {
        return (uint32_t)v18;
    }
    v1->f0x4bc_32 = v18 + 1;
    v26 = ((char *)((void *)v1)) + (uint64_t)(uint32_t)v18 * 24;
    *(uint32_u *)(((char *)(v26)) + 1216) = v19 | 0xff;
    *(uint32_u *)(((char *)(v26)) + 1220) = 0x1357de5a;
    v25 = ((struct s_14001b020_1 *)(((char *)(v26)) + 1224));
    if (((*(uint32_u *)(((char *)(v26)) + 1232) ^ *(uint32_u *)local_34) | (v25->f0x0_64 ^ *(uint64_u *)local_3c)) == 0) {
        return (uint64_t)(uint32_t)v18 * 3;
    }
L_b30:
    v25->f0x8_32 = *(uint32_u *)local_34;
    v16 = *(uint64_u *)local_3c;
    v25->f0x0_64 = v16;
    return v16;
}

uint64_t sub_140e14650(void *a1, uint32_t a2)
{
    return sub_14544c100(a1, a2, 0);
}

int8_t sub_140e14660(struct class_1463c0050 *a1)
{
    uint64_t v1;

    v1 = sub_1452fec40(a1->f0xd0_32, ((struct class_146628a10 *)(a1->f0x1e0_64)), 0);
    return (uint8_t)v1 & (uint8_t)((a1->f0x500_32 & 4) >> 2);
}

int8_t sub_140e146a0(struct s_140e146a0_0 *a1, uint8_t a2)
{
    uint32_t v1;
    uint8_t v2;
    bool v3;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        return 0;
    }
    v1 = a1->f0x290_32;
    v2 = 1;
    if (v1 == 4 || v1 == 7) {
        return v2;
    }
    v3 = v1 == 21;
    if (__builtin_expect(!!(v1 == 8 || (v3 & a2) != 0), 0)) {
        return v2;
    }
    return 0;
}
