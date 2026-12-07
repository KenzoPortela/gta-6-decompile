#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14589e150.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/audio/audio_14076b190.h"
#include "americas/src/sub_story/game/network/network_1407a39b0.h"
#include "americas/src/sub_story/game/physics/physics_14101b450.h"
#include "americas/src/sub_story/game/network/network_1441fa9c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/renderer/renderer_145791040.h"
#include "americas/src/sub_story/game/network/network_14589d8a0.h"
#include "americas/src/sub_story/game/scene/scene_145bd5140.h"

void class_1465c23f0::vf3(void *a2, void *a3)
{
    void *v1, *v4, *v5, *v10, *v20;
    uint32_t v2, v8, v9, v13;
    uint64_t v3, v7, v11, v14, v15, v16, v17, v19;
    struct s_14589e150_32 *v6, *v12;
    struct s_14589e390_0 *v18;
    uint32_t local_5c;
    uint8_t local_58[24];

    v1 = (void *)this->f0x38_64;
    v2 = this->f0x34_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (uint64_t)v2 << 3;
        v4 = ((char *)(v1)) + v3;
        v5 = v1;
        for (;;) {
            v6 = ((struct s_14076b190_32 *)(*(ptr_u *)v5));
            if ((uint8_t)sub_145bd5140(v6->f0xc_32, ((void *)(v6->f0x10_64)), a2) != 0) {
                v7 = v2;
                break;
            }
            if (v3 == 8) {
                v7 = v2;
                v5 = v4;
                break;
            }
            v5 = ((char *)(v5)) + 8;
            v3 = v3 - 8;
        }
    } else {
        v7 = 0;
        v5 = v1;
    }
    if ((uint64_t)v5 != (uint64_t)v1 + (v7 << 3)) {
        return;
    }
    this->vf7(local_58);
    VCALL(a3, 23)(a3, &local_5c, 1);
    v8 = this->f0x34_32;
    if (__builtin_expect(!!(v8 != 0), 0)) {
        v10 = (void *)this->f0x38_64;
        v9 = local_5c;
        v11 = (uint64_t)v8 << 3;
        for (;;) {
            if (v9 != 0) {
                v12 = ((struct s_14076b190_32 *)(*(ptr_u *)v10));
                if (__builtin_expect(!!(v12->f0x0_32 == v9), 0)) {
                    sub_14589e390(v12, a2, a3, local_58);
                    v13 = this->f0x34_32;
                    if (__builtin_expect(!!(v13 == 0), 1)) {
                        v14 = 0;
                        sub_14589e300(v14, ((void *)(this->f0x38_64)));
                        return;
                    }
                    v15 = *(uint64_u *)v10;
                    v16 = this->f0x38_64 + ((uint64_t)v13 << 3) - 8;
                    *(uint64_u *)v16 = v15;
                    *(uint64_u *)v10 = *(uint64_u *)v16;
                    v14 = v13;
                    sub_14589e300(v14, ((void *)(this->f0x38_64)));
                    return;
                }
            }
            v10 = ((char *)(v10)) + 8;
            v17 = v11 - 8;
            if (v11 == 8) break;
            v11 = v17;
        }
    }
    v18 = (struct s_14589e390_0 *)sub_144f97130(24);
    if (v18 == NULL) {
        v19 = v8;
        v18 = NULL;
    } else {
        sub_14589e320(v18, a2, a3, local_58);
        v19 = this->f0x34_32;
    }
    if ((uint32_t)v19 == this->f0x30_32) {
        sub_145791040(((struct s_140a7ac70_2 *)(((char *)((void *)this)) + 48)), ((uint32_t)v19 > 1 ? (uint32_t)v19 >> 1 : 1) + (uint32_t)v19);
        v19 = this->f0x34_32;
    }
    v20 = (void *)this->f0x38_64;
    this->f0x34_32 = v19 + 1;
    *(ptr_u *)(((char *)(v20)) + ((uint64_t)(uint32_t)v19 << 3)) = v18;
    v14 = this->f0x34_32;
    sub_14589e300(v14, ((void *)(this->f0x38_64)));
    return;
}

void *class_1465c23f0::vf7(void *a2)
{
    void *v1;

    v1 = (void *)this->f0x18_64;
    *(uint128_t *)a2 = *(uint128_t *)v1;
    return v1;
}

void sub_14589e300(uint32_t a1, void *a2)
{
    sub_14589e450(a2, ((char *)(a2)) + ((uint64_t)a1 << 3)); return;
}

struct s_14589e390_0 *sub_14589e320(struct s_14589e390_0 *a1, void *a2, void *a3, void *a4)
{
    VCALL(a3, 23)(a3, a1, 1);
    VCALL(a3, 23)(a3, ((char *)((void *)a1)) + 4, 0);
    *(uint128_u *)(((char *)((void *)a1)) + 8) = 0;
    sub_14589e390(a1, a2, a3, a4);
    return a1;
}

void sub_14589e390(struct s_14589e390_0 *a1, void *a2, void *a3, void *a4)
{
    struct s_14589e420_0 *v1;
    uint32_t v2, v4;
    uint64_t v3;
    void *v5;

    v1 = (struct s_14589e420_0 *)sub_144f97130(64);
    if (v1 != NULL) {
        sub_14589e420(v1, ((uint64_t)(a2)), ((uint64_t)(a3)), a4);
    }
    v2 = a1->f0xc_32;
    if (v2 != a1->f0x8_32) {
        v3 = v2;
    } else {
        v4 = v2 >> 1;
        ((void * (*)(FD_ANYARGS))sub_145791040)(((char *)((void *)a1)) + 8, (v2 > 1 ? v4 : 1) + v2, (uint8_t)v4);
        v3 = a1->f0xc_32;
    }
    v5 = (void *)a1->f0x10_64;
    a1->f0xc_32 = v3 + 1;
    *(ptr_u *)(((char *)(v5)) + ((uint64_t)(uint32_t)v3 << 3)) = v1;
    sub_14589ddc0(a1->f0xc_32, ((void *)(a1->f0x10_64))); return;
}

struct s_14589e420_0 *sub_14589e420(struct s_14589e420_0 *a1, uint64_t a2, uint64_t a3, void *a4)
{
    a1->f0x0_64 = a2;
    a1->f0x8_64 = a3;
    *(uint64_u *)(((char *)((void *)a1)) + 16) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 24) = 0x3f80000000000000;
    *(uint128_t *)(((char *)((void *)a1)) + 32) = *(uint128_t *)a4;
    *(uint128_t *)(((char *)((void *)a1)) + 48) = *(uint128_t *)a4;
    return a1;
}

void sub_14589e450(void *a1, void *a2)
{
    uint64_t v1, v6;
    void *v2, *v3, *v9, *v10;
    struct s_14589e450_32 *v4, *v5, *v8;
    int32_t v7;
    uint8_t local_1038[16];

    __chkstk();
    v1 = (int64_t)((uint64_t)a2 - (uint64_t)a1) >> 3;
    if (__builtin_expect(!!((int64_t)v1 > 32), 1)) {
        sub_1441fafe0(((struct s_140045f20_0 *)(local_1038)), v1 - (v1 >> 1));
        sub_1441fb040(a1, a2, v1, ((void *)(*(uint64_u *)local_1038)), *(uint64_u *)&local_1038[8]);
        if (*(uint64_u *)&local_1038[8] >= 513) {
            sub_14101b450(((void *)(*(uint64_u *)local_1038)));
        }
    } else {
        v2 = ((char *)(a1)) + 8;
        if (__builtin_expect(!!(((v2 == a2) | (a1 == a2)) != 0), 0)) {
            return;
        }
        v3 = a1;
        for (;;) {
            v4 = ((struct s_14004cb50_0 *)(*(ptr_u *)a1));
            v5 = ((struct s_14004cb50_0 *)(*(ptr_u *)(((char *)(v3)) + 8)));
            v6 = (uint64_t)(v5->f0xc_32 - 1) << 3;
            v7 = *(uint32_u *)(*(uint64_u *)*(uint64_u *)(v5->f0x10_64 + v6) + 8);
            if (__builtin_expect(!!(v7 >= *(int32_u *)(*(uint64_u *)*(uint64_u *)(v4->f0x10_64 + ((uint64_t)(v4->f0xc_32 - 1) << 3)) + 8)), 1)) {
                v8 = ((struct s_14004cb50_0 *)(*(ptr_u *)(((char *)(v2)) - 8)));
                if (v7 >= *(int32_u *)(*(uint64_u *)*(uint64_u *)(v8->f0x10_64 + ((uint64_t)(v8->f0xc_32 - 1) << 3)) + 8)) {
                    v9 = v2;
                } else {
                    v9 = v2;
                    do {
                        *(ptr_u *)v9 = v8;
                        v8 = ((struct s_14004cb50_0 *)(*(ptr_u *)(((char *)(v9)) - 16)));
                        v9 = ((char *)(v9)) - 8;
                    } while (*(int32_u *)(*(uint64_u *)*(uint64_u *)(v5->f0x10_64 + v6) + 8) < *(int32_u *)(*(uint64_u *)*(uint64_u *)(v8->f0x10_64 + ((uint64_t)(v8->f0xc_32 - 1) << 3)) + 8));
                }
            } else {
                sub_140301860(a1, v2, ((char *)(v3)) + 16);
                v9 = a1;
            }
            v10 = ((char *)(v2)) + 8;
            *(ptr_u *)v9 = v5;
            if (v10 == a2) break;
            v3 = v2;
            v2 = v10;
        }
    }
    return;
}
