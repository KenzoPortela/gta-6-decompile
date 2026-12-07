#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445bb150.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_140073f60.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/task/ai_140132370.h"
#include "americas/src/sub_story/game/network/network_140283d30.h"
#include "americas/src/sub_story/game/control/control_1402bc2a0.h"
#include "americas/src/sub_story/game/control/control_1402bc450.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/system/system_140b604b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144596970.h"
#include "americas/src/sub_story/game/camera/camera_145159970.h"
#include "americas/src/sub_story/game/physics/physics_1451889f0.h"
#include "americas/src/sub_story/game/text/text_145f1ad20.h"

int32_t class_146637080::vf98(struct s_1445bb150_1 *a2, struct s_140132610_33 *a3)
{
    uint8_t v1, v6;
    uint64_t v2, v12;
    void *v3, *v5, *v8, *v9, *v10, *v14, *v15, *v16, *v17;
    uint32_t v4, v7, v13;
    struct s_1445bb150_33 *v11;
    uint8_t local_48[20];

    v1 = this->f0x6d_8;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = ((char *)((void *)this)) + ((uint64_t)v1 << 2);
        v4 = a2->f0x0_32;
        v5 = (void *)VCALL(v3, 2)(v3);
        v2 = ((uint32_t (*)(FD_ANYARGS))VCALL(v5, 8))(v5, a2);
        if (v4 != 64) {
            return v2;
        }
        if ((a3->f0x2_8 & 1) == 0) {
            v6 = a2->f0xc_8;
            v7 = (uint32_t)sub_1445bb630(a2->f0x8_32, v6);
            if (v7 != 0) {
                v8 = ((char *)((void *)this)) + ((uint64_t)this->f0x6d_8 << 2);
                v9 = (void *)VCALL(v8, 2)(v8, v6);
                *(uint32_u *)&local_48[8] = v7;
                *(uint8_t *)&local_48[12] = 0;
                *(uint32_u *)&local_48[16] = 0;
                v10 = *(ptr_u *)v9;
                if (((uint8_t (*)(FD_ANYARGS))VTCALL(v10, 8))(v9, local_48, v10, __noarg, 0x20000)   == 0) {
                    v2 = 0;
                } else {
                    a3->f0x2_8 = a3->f0x2_8 | 1;
                    v2 = (v2 & 0xffffffffffffff00) | 1;
                }
            }
        }
        v11 = ((struct s_140b604b0_33 *)(*(ptr_u *)(this->f0x20_64 + 16)));
        v12 = (uint64_t)v11 + (uint32_t)(int8_t)a2->f0x11_8 + 0x52a4;
        if ((uint8_t)sub_145f1ad20(((struct s_145f1ad20_0 *)(((char *)((void *)v11)) + ((uint32_t)((uint64_t)*(uint8_t *)v12 * 3) << 5) + 0x4ca0)), ((struct class_146636050 *)(this))) == 0 || *(uint8_t *)(((char *)((void *)v11)) + 0x4ca0 + ((uint32_t)((uint64_t)*(uint8_t *)v12 * 3) << 5) + 80) != 1) {
            return v2;
        }
        v13 = a2->f0x8_32;
        if (v13 == 32 || v13 == 13) {
            if (((uint8_t (*)(FD_ANYARGS))this->vt->vf90)(this, __noarg)   != 0 || (v11->f0x52d0_32 & 0xc000000) == 0x4000000) {
                *(uint128_t *)local_48 = *(uint128_u *)a2;
                *(uint32_u *)&local_48[16] = a2->f0x10_32;
                v14 = ((char *)((void *)this)) + ((uint64_t)this->f0x6d_8 << 2);
                v15 = (void *)VCALL(v14, 2)(v14, __noarg, __noarg, __noarg, 1024);
                VCALL(v15, 8)(v15, local_48);
                v16 = ((char *)((void *)this)) + ((uint64_t)this->f0x6d_8 << 2);
                v17 = (void *)VCALL(v16, 2)(v16, __noarg, __noarg, __noarg, 2048);
                VCALL(v17, 8)(v17, local_48);
            }
        }
    }
    return v2;
}

uint64_t class_146637080::vf102(uint64_t a2)
{
    uint8_t v1;
    void *v2, *v3, *v4;

    if (__builtin_expect(!!((uint8_t)sub_1445bb600(((struct class_14663d2d0 *)(this))) != 0), 0)) {
        return 0;
    }
    v1 = this->f0x6d_8;
    if (v1 != 0) {
        v2 = ((char *)((void *)this)) + ((uint64_t)v1 << 2);
        v3 = (void *)VCALL(v2, 2)(v2);
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 8))(v3, a2)   != 0) {
            return 0;
        }
    }
    v4 = (void *)this->f0x38_64;
    if (v4 != NULL) {
        return VCALL(v4, 102)(v4, a2);
    }
    return 0;
}

uint64_t class_146637080::vf114()
{
    uint64_t rax;
    uint8_t v1, v2, v5;
    void *v3, *v4, *v6, *v7;

    v1 = this->f0x138_8;
    if ((v1 & 8) != 0) {
        return (rax & 0xffffffffffffff00) | v1;
    }
    this->f0x138_8 = v1 | 8;
    v2 = this->f0x6d_8;
    if (v2 != 0) {
        v3 = ((char *)((void *)this)) + ((uint64_t)v2 << 2);
        v4 = (void *)VCALL(v3, 2)(v3);
        VCALL(v4, 29)(v4, 0);
    }
    sub_14518a910(((struct class_14663d2d0 *)(this)), 0);
    v5 = this->f0x6d_8;
    if (v5 != 0) {
        v6 = ((char *)((void *)this)) + ((uint64_t)v5 << 2);
        v7 = (void *)VCALL(v6, 2)(v6);
        return VCALL(v7, 27)(v7);
    }
    return v5;
}

int8_t class_146637080::vf115()
{
    return (this->f0x138_8 & 2) >> 1;
}

uint64_t class_146637080::vf121(struct s_1445bb3f0_1 *a2)
{
    struct s_1445bb3f0_33 *v1;
    uint64_t v2, v3, v4, v5;
    struct s_1445bb3f0_34 *v6;
    uint8_t local_50[12];

    v1 = ((struct s_1445bb3f0_33 *)(*(ptr_u *)(a2->f0x60_64 + 24)));
    v2 = sub_1445bb5d0(((struct s_140073f60_0 *)(v1->f0x40_64)));
    if ((uint32_t)v2 == 0) {
        return v2;
    }
    v3 = 0;
    do {
        *(uint64_u *)local_50 = 0;
        *(uint32_u *)&local_50[8] = 0;
        v4 = VCALL(v1, 12)(v1, local_50, (uint32_t)v3);
        if ((uint8_t)v4 == 0 || *(uint32_u *)&local_50[8] == 0) goto continue_b9;
        v5 = 0;
        do {
            v6 = ((struct s_140004ce0_1 *)(*(ptr_u *)(*(uint64_u *)local_50 + (v5 << 3))));
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 5))(v6)   == 0) {
                VCALL(v6, 2)(v6, this, 0);
            } else {
                sub_14459a200(v6->f0x8_32, this, ((struct s_140d42460_41 *)(a2->f0x60_64)), 1);
            }
            v4 = *(uint32_u *)&local_50[8];
            v5 = v5 + 1;
        } while (v5 < v4);
    continue_b9:
        v3 = v3 + 1;
    } while (v3 != (uint32_t)v2);
    return v4;
}

uint64_t class_146637080::vf122()
{
    struct s_1445bb5a0_0 *v1;
    struct s_1445bb4c0_33 *v2;

    v1 = (struct s_1445bb5a0_0 *)this->f0x128_64;
    if (v1 != NULL) {
        v2 = (struct s_1445bb4c0_33 *)sub_1445bb5a0(v1, ((struct s_140530500_35 *)(*(uint64_u *)(this->f0x20_64 + 16))));
        if (v2 != NULL) {
            return (v2->f0x6b_8 & 4) != 0 ? (uint64_t)v2 : 0;
        }
    }
    return 0;
}

uint64_t class_146637080::vf127()
{
    uint8_t v1;
    uint64_t v2;
    void *v3, *v4;
    uint8_t local_14[20];

    v1 = this->f0x6d_8;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = v1;
    } else {
        v3 = ((char *)((void *)this)) + ((uint64_t)v1 << 2);
        v4 = (void *)VCALL(v3, 2)(v3);
        *(uint32_u *)local_14 = 0x1000007;
        *(uint64_u *)&local_14[4] = 0;
        *(uint8_t *)&local_14[12] = 0;
        *(uint32_u *)&local_14[16] = 0xff00;
        v2 = VCALL(v4, 8)(v4, local_14);
    }
    return v2;
}

uint64_t class_146637080::vf129()
{
    uint8_t v1;
    uint64_t v2;
    void *v3, *v4;
    uint8_t local_14[20];

    v1 = this->f0x6d_8;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = v1;
    } else {
        v3 = ((char *)((void *)this)) + ((uint64_t)v1 << 2);
        v4 = (void *)VCALL(v3, 2)(v3);
        *(uint32_u *)local_14 = 0x1000002;
        *(uint64_u *)&local_14[4] = 0;
        *(uint8_t *)&local_14[12] = 0;
        *(uint32_u *)&local_14[16] = 0xff00;
        v2 = VCALL(v4, 8)(v4, local_14);
    }
    return v2;
}

void *sub_1445bb5a0(struct s_1445bb5a0_0 *a1, struct s_1445bb5a0_1 *a2)
{
    void *v1;
    struct class_14663e450 *v2;

    v1 = (void *)a1->f0x8_64;
    if (v1 == NULL) {
        v2 = (struct class_14663e450 *)a2->f0x18_64;
        return ((void *)(v2->vt->vf8(v2, ((char *)((void *)a1)) + 24)));
    }
    return v1;
}

int32_t sub_1445bb5d0(struct s_1445bb5d0_0 *a1)
{
    void *v1;
    uint32_t v2;

    v1 = ((char *)((void *)a1)) + 392;
    sub_14515adb0(((struct s_140004b40_0 *)(v1)));
    v2 = a1->f0x1c8_32;
    sub_14515ada0(((struct s_140004b40_0 *)(v1)));
    return v2;
}

uint64_t sub_1445bb600(struct s_1445bb600_0 *a1)
{
    uint8_t v1;
    void *v2, *v3;

    v1 = a1->f0x6d_8;
    if (v1 == 0) {
        return 0;
    }
    v2 = ((char *)((void *)a1)) + ((uint64_t)v1 << 2);
    v3 = (void *)VCALL(v2, 2)(v2);
    return VCALL(v3, 32)(v3);
}

int32_t sub_1445bb630(int32_t a1, uint8_t a2)
{
    int32_t v1, v2;

    v1 = a1;
    if (a1 < 27) {
        if (__builtin_expect(!!(a1 == 8), 1)) {
            return v1;
        }
        if (a1 == 9) {
            return 18;
        }
        if (a1 == 13) {
            return v1;
        }
    } else {
        v2 = a1 - 27;
        if (v2 > 19) {
            return a2 < 32 ? 0 : (uint32_t)a2;
        }
        switch ((uint64_t)v2) {
        case 0:
            return 19;
        case 1: case 2: case 3: case 4: case 5: case 14: case 15: case 16: case 17:
            break;
        case 6:
            return 16;
        case 7:
            return 17;
        case 8:
            return 4;
        case 9:
            return 3;
        case 10:
            return 1;
        case 11:
            return 14;
        case 12:
            return 2;
        case 13:
            return 15;
        case 18:
            return 5;
        case 19:
            return 6;
        default:
            __unreachable();
        }
    }
    return a2 < 32 ? 0 : (uint32_t)a2;
}
