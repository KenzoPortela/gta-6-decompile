#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_145281ea0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004810.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/physics/physics_140065eb0.h"
#include "americas/src/sub_story/game/physics/physics_140066ae0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14044bd70.h"
#include "americas/src/sub_story/game/peds/peds_14044be70.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144f6ad10.h"
#include "americas/src/sub_story/game/camera/camera_14529f970.h"
#include "americas/src/sub_story/game/camera/camera_14529fa30.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"

int32_t class_1465f5ad0::vf9(uint8_t a2, uint64_t a3, uint128_t a4)
{
    return sub_145281eb0(this, a2, a3, a4);
}

int32_t sub_145281eb0(struct class_1465f5ad0 *a1, uint64_t a2, uint64_t a3, uint128_t a4)
{
    uint8_t v1;
    int64_t v2;
    struct s_1452dfd90_0 *v3;

    v1 = a1->f0x170_8;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        if (v1 != 2) {
            if (v1 != 1) {
                v2 = v1;
                a1->f0x170_8 = 0;
                return v2;
            }
            a1->f0x170_8 = 2;
        }
    } else {
        a1->f0x174_16 = a1->f0xd8_16;
        a1->f0xd8_16 = 512;
        if (__builtin_expect(!!(a1->f0xe0_64 != 0), 0)) {
            sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
            v3 = (struct s_1452dfd90_0 *)a1->f0xe0_64;
            if (v3 != NULL) {
                sub_1452dfd90(v3, ((char *)((void *)a1)) + 224);
            }
            a1->f0xe0_64 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
            a2 = (uint32_t)a2;
            a3 = (uint32_t)a3;
        }
        a1->f0xdc_32 = 0;
        a1->f0x181_8 = 0;
        a1->f0x170_8 = 2;
    }
    v2 = sub_145281f90(a1, a2, a3, a4);
    if (a1->f0xc0_64 != 0) {
        return v2;
    }
    a1->f0x170_8 = 0;
    return v2;
}

int32_t sub_145281f90(struct class_1465f5ad0 *a1, uint8_t a2, uint64_t a3, uint128_t a4)
{
    return ((struct class_1461fcc80 *)((struct class_1461fcc80 *)a1))->vf9(a2, a3, a4);
}

int32_t class_1461fcc80::vf9(uint8_t a2, uint32_t a3, uint128_t a4)
{
    uint8_t v1, v3, v13;
    bool v2;
    struct s_145281fa0_33 *v4;
    uint32_t v5, v8, v20;
    struct s_145281fa0_34 *v6;
    void *v7, *v9, *v15, *v18;
    uint64_t v10, v11, v12, v14, v17, v19;
    struct s_1452dfd90_0 *v16;

    v2 = this->f0xc0_64 != 0;
    v1 = this->f0xc8_8;
    if (v2) {
        v3 = v1;
    } else {
        v3 = (v1 & 0xfc) | ((v1 >> 1) & 1) | 2;
    }
    this->f0xc9_8 = this->f0xc9_8 | 2;
    this->f0xc8_8 = v3 | 0x10;
    v4 = ((struct s_1403e58c0_35 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    v4->f0x12a0_32 = a4;
    v4->f0x12a4_f32 = f32_max_x86(as_f32((uint32_t)a4) * 1000.0f, 1.0f);
    if (!v2) {
        this->f0x18_32 = 1000;
    }
    v5 = this->f0x10_32;
    if (v5 < 0) {
        this->f0x14_32 = v5;
    } else {
        v6 = ((struct class_1463ca1c0 *)(*(ptr_u *)(((char *)((void *)this)) + ((int64_t)v5 << 3) + 32)));
        v7 = ((char *)((void *)this)) + 32;
        if (__builtin_expect(!!(v6 == NULL), 0)) {
            sub_14529fa30(this);
            v8 = this->f0x10_32;
            this->f0x14_32 = v8;
            if (v8 < 0) goto L_b34;
            v6 = ((struct class_1463ca1c0 *)(*(ptr_u *)(((char *)(v7)) + ((int64_t)v8 << 3))));
            if (v6 == NULL) goto L_b34;
            v9 = ((char *)((void *)this)) + 20;
            v10 = v8;
        } else {
            this->f0x14_32 = v5;
            v9 = ((char *)((void *)this)) + 20;
            v10 = v5;
        }
        for (;;) {
            if (this->f0xc0_64 != 0) {
                this->f0xc0_64 = 0;
            }
            v11 = (uint64_t)this->vt->vf10;
            if (v11 != (uint64_t)class_1461fcc80__vf10) {
                if (v11 != (uint64_t)class_1465f5ad0__vf10) {
                    v12 = ((fn_t)v11)(this, v6, a4);
                } else {
                    v12 = class_1465f5ad0__vf10((struct class_1465f5ad0 *)this, v6, a4);
                }
            } else {
                v12 = class_1461fcc80__vf10(this, v6, a4);
            }
            if ((uint32_t)v12 != 2) {
                if ((uint32_t)v12 != 1) break;
                v13 = v6->f0xc4_32;
                if (a2 == 0) {
                    sub_14529f970(this, v6);
                    v14 = (uint64_t)(uint32_t)v10 << 3;
                    if (*(uint64_u *)(((char *)((void *)this)) + v14 + 32) != 0) {
                        v15 = ((char *)(v7)) + v14;
                        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
                        v16 = ((struct s_1400016d0_33 *)(*(ptr_u *)v15));
                        if (v16 != NULL) {
                            sub_1452dfd90(v16, v15);
                        }
                        *(uint64_u *)v15 = 0;
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
                    }
                }
                if (__builtin_expect(!!((uint32_t)v10 == a3), 1)) {
                    if (this->f0x8_64 == 0) break;
                    this->f0x14_32 = 0xffffffff;
                    v10 = a3;
                    v17 = this->vt->vf12(this);
                    v18 = (void *)(uint64_t)this->vt;
                    ((struct class_1461fcc80_vtbl *)v18)->vf8(this, v17, v10, v18);
                    this->f0x14_32 = a3;
                    v6 = ((struct class_1463ca1c0 *)(*(ptr_u *)(((char *)((void *)this)) + (v10 << 3) + 32)));
                    if (v6 == NULL) break;
                    if ((this->f0xc8_8 & 8) == 0) continue;
                    v19 = sub_140065eb0(v6->f0xc4_32);
                } else {
                    if ((v13 & 8) == 0) break;
                    v20 = this->f0x10_32;
                    if (v20 < 0) break;
                    v6 = ((struct class_1463ca1c0 *)(*(ptr_u *)(((char *)(v7)) + ((int64_t)v20 << 3))));
                    *(uint32_u *)v9 = v20;
                    if (v6 == NULL) break;
                    if ((this->f0xc8_8 & 8) == 0) {
                        v10 = v20;
                        continue;
                    }
                    v19 = sub_140482100(v6);
                    v10 = v20;
                }
                if ((uint8_t)v19 != 0) continue;
            }
            this->f0xc0_64 = (uint64_t)v6;
            break;
        }
    }
L_b34:
    v4->f0x12a0_32 = 0;
    this->f0x14_32 = 0xffffffff;
    v4->f0x12a4_32 = 0;
    this->f0xc9_8 = this->f0xc9_8 & 0xfd;
    return 0;
}

uint64_t class_1465f5ad0__vf10(struct class_1465f5ad0 *self, struct s_145282290_1 *a2, uint128_t a3)
{
    uint64_t v1, v2;
    uint8_t v3;
    uint16_t v4;
    uint8_t local_12[2];

    v1 = class_1461fcc80__vf10((struct class_1461fcc80 *)self, a2, a3);
    v2 = *(uint64_u *)(a2->f0x0_64 + 904);
    v3 = (v2 == (uint64_t)sub_140004810) | (v2 == (uint64_t)sub_144f6f700);
    if (__builtin_expect(!!(v3 == 0), 0)) {
        ((fn_t)v2)(a2, v2, v3);
        v1 = (uint32_t)v1;
    }
    v4 = self->f0xd8_16;
    if (__builtin_expect(!!(v4 != 512), 0)) {
        *(uint8_t *)&local_12[1] = *(uint8_t *)&local_12[1] | 2;
        *(uint16_u *)local_12 = v4;
        self->f0xd8_16 = *(uint16_u *)local_12;
    }
    return v1;
}
