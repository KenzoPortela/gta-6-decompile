#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141545e30.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_1400c1000.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6650.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a67a0.h"
#include "americas/src/sub_story/game/network/network_1403006b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140300720.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/scene/scene_14031c540.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140355b80.h"
#include "americas/src/sub_story/game/network/network_140355c70.h"
#include "americas/src/sub_story/game/peds/peds_140435940.h"
#include "americas/src/sub_story/game/renderer/renderer_1406b72c0.h"
#include "americas/src/sub_story/game/audio/audio_14076b190.h"
#include "americas/src/sub_story/game/physics/physics_14101b450.h"
#include "americas/src/sub_story/game/scene/scene_14166a740.h"
#include "americas/src/sub_story/game/network/network_1441fa9c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/audio/audio_145744e50.h"
#include "americas/src/sub_story/game/renderer/renderer_145761eb0.h"
#include "americas/src/sub_story/game/peds/peds_145928cd0.h"

int8_t class_1465bb8e0::vf15(uint64_t a2)
{
    return sub_141545e90(this, a2);
}

int32_t class_1461a8ef0::vf3(void *a2, void *a3)
{
    uint32_t v1;

    *(uint32_u *)a2 = this->f0x8_32;
    v1 = this->f0xc_32;
    *(uint32_u *)a3 = v1;
    return v1;
}

int8_t class_1465bbf80::vf15(uint64_t a2)
{
    return sub_141546b10(this, a2);
}

int8_t class_1465bb9d0::vf15(uint64_t a2)
{
    return sub_141546e70(this, a2);
}

int8_t class_1465bbca0::vf15(uint64_t a2)
{
    return sub_1415471f0(this, a2);
}

int8_t class_1465bbbb0::vf15(uint64_t a2)
{
    return sub_141547d10(this, a2);
}

int8_t sub_141545e90(struct class_1465bb8e0 *a1, uint64_t a2)
{
    void *v1;
    uint32_t v2, v5, v6, v7;
    uint64_t v3, v4, v8, v9;

    v1 = (void *)a1->f0x10_64;
    v2 = a1->f0xc_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 3;
        v4 = 0;
        do {
            if (__builtin_expect(!!(*(uint64_u *)(((char *)(v1)) + v4) == a2), 0)) {
                return 0;
            }
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    if (__builtin_expect(!!(v2 == a1->f0x8_32), 0)) {
        v5 = v2 >> 1;
        v6 = (v2 > 1 ? v5 : 1) + v2;
        v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c140)(8, (uint64_t)v6 << 3, (uint8_t)v5);
        v7 = a1->f0xc_32;
        if (v7 != 0) {
            memcpy(v1, ((void *)(a1->f0x10_64)), (uint64_t)v7 << 3);
        }
        v8 = a1->f0x10_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
        a1->f0x10_64 = (uint64_t)v1;
        a1->f0x8_32 = v6;
        v9 = a1->f0xc_32;
    } else {
        v9 = v2;
    }
    a1->f0xc_32 = (uint32_t)v9 + 1;
    *(uint64_u *)(((char *)(v1)) + (v9 << 3)) = a2;
    ((void (*)(FD_ANYARGS))sub_141545f70)(a1->f0xc_32, a1->f0x10_64, __noarg);
    return 1;
}

void sub_141545f70(uint32_t a1, void *a2)
{
    sub_141545f90(a2, ((char *)(a2)) + ((uint64_t)a1 << 3)); return;
}

void sub_141545f90(void *a1, void *a2)
{
    uint64_t v1;
    void *v2, *v3, *v6, *v8;
    struct s_141545f90_32 *v4, *v7;
    int32_t v5;
    uint8_t local_1030[16];

    __chkstk();
    v1 = (int64_t)((uint64_t)a2 - (uint64_t)a1) >> 3;
    if ((int64_t)v1 > 32) {
        sub_1441fafe0(((struct s_140045f20_0 *)(local_1030)), v1 - (v1 >> 1));
        sub_1441fcdc0(a1, a2, v1, ((void *)(*(uint64_u *)local_1030)), *(uint64_u *)&local_1030[8]);
        if (*(uint64_u *)&local_1030[8] >= 513) {
            sub_14101b450(((void *)(*(uint64_u *)local_1030)));
        }
    } else {
        if (__builtin_expect(!!(a1 == a2), 1)) {
            return;
        }
        v2 = ((char *)(a1)) + 8;
        if (v2 == a2) {
            return;
        }
        v3 = a1;
        do {
            v4 = ((struct s_140014c20_0 *)(*(ptr_u *)(((char *)(v3)) + 8)));
            v5 = v4->f0x8_32;
            if (v5 < *(int32_u *)(*(uint64_u *)a1 + 8)) {
                sub_140301860(a1, v2, ((char *)(v3)) + 16);
                v6 = a1;
            } else {
                v7 = ((struct s_140014c20_0 *)(*(ptr_u *)(((char *)(v2)) - 8)));
                v6 = v2;
                while (v5 < (int32_t)v7->f0x8_32) {
                    *(ptr_u *)v6 = v7;
                    v7 = ((struct s_140014c20_0 *)(*(ptr_u *)(((char *)(v6)) - 16)));
                    v6 = ((char *)(v6)) - 8;
                }
            }
            v8 = ((char *)(v2)) + 8;
            *(ptr_u *)v6 = v4;
            v3 = v2;
            v2 = v8;
        } while (v2 != a2);
    }
    return;
}

int32_t class_1465c2770::vf3(struct s_140014c20_0 *a2, void *a3)
{
    uint32_t v1, v3, v8, v13, v14, v17;
    struct s_141546080_32 *v2;
    void *v4, *v6, *v9, *v16;
    uint64_t v5, v7, v15;
    struct s_141546080_34 *v10;
    int32_t v11;
    struct s_1415462c0_0 *v12;
    uint32_t local_2c;

    v1 = this->f0x24_32;
    if (v1 != 0) {
        v2 = ((struct s_14004cb50_0 *)(*(ptr_u *)(this->f0x28_64 + ((uint64_t)(v1 - 1) << 3))));
        v3 = v2->f0xc_32;
        v4 = (void *)v2->f0x10_64;
        v5 = sub_140355c70(v3, v4, a2);
        if ((uint8_t)v5 != 0) {
            return v5;
        }
        v6 = *(ptr_u *)(*(uint64_u *)(((char *)(v4)) + ((uint64_t)(v3 - 1) << 3)) + 8);
        v7 = VCALL(v6, 12)(v6, __noarg, a2);
        v8 = this->f0x24_32;
        v9 = (void *)this->f0x28_64;
        if ((uint8_t)v7 == 0) {
            v10 = ((struct s_1400c1000_0 *)(*(ptr_u *)(((char *)(v9)) + ((uint64_t)(v8 - 1) << 3))));
            if (v10 == NULL) {
                this->f0x24_32 = 0;
                goto L_b6;
            }
        } else {
            v11 = a2->f0x8_32;
            v10 = ((struct s_1400c1000_0 *)(*(ptr_u *)(((char *)(v9)) + ((uint64_t)(v8 - 1) << 3))));
            if (v11 < *(int32_u *)(*(uint64_u *)*(uint64_u *)(v10->f0x10_64 + ((uint64_t)(v10->f0xc_32 - 1) << 3)) + 8)) {
                if (v8 != 0) {
                    return (uint64_t)(uint32_t)v11;
                }
                goto L_b6;
            }
        }
        sub_141546250(v10);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v10, 24);
        this->f0x24_32 = 0;
    }
L_b6:
    local_2c = 0;
    this->vt->vf7__purecall(this, &local_2c);
    v12 = (struct s_1415462c0_0 *)sub_144f97130(24);
    if (v12 != NULL) {
        sub_1415461e0(v12, a2, a3, &local_2c);
    }
    v13 = this->f0x24_32;
    if (__builtin_expect(!!(v13 == this->f0x20_32), 0)) {
        v14 = v13 >> 1;
        ((void * (*)(FD_ANYARGS))sub_14166a740)(((char *)((void *)this)) + 32, (v13 > 1 ? v14 : 1) + v13, (uint8_t)v14);
        v15 = this->f0x24_32;
    } else {
        v15 = v13;
    }
    v16 = (void *)this->f0x28_64;
    this->f0x24_32 = v15 + 1;
    *(ptr_u *)(((char *)(v16)) + ((uint64_t)(uint32_t)v15 << 3)) = v12;
    v17 = local_2c;
    this->f0x38_32 = v17;
    return (uint64_t)v17;
}

int32_t sub_1415461d0(struct class_1465c2670 *a1, void *a2)
{
    uint32_t v1;

    v1 = *(uint32_u *)a1->f0x10_64;
    *(uint32_u *)a2 = v1;
    return v1;
}

struct s_1415462c0_0 *sub_1415461e0(struct s_1415462c0_0 *a1, void *a2, void *a3, void *a4)
{
    VCALL(a3, 23)(a3, a1, 1);
    VCALL(a3, 23)(a3, ((char *)((void *)a1)) + 4, 0);
    *(uint128_u *)(((char *)((void *)a1)) + 8) = 0;
    sub_1415462c0(a1, a2, a3, *(uint32_u *)a4);
    return a1;
}

void sub_141546250(struct s_141546250_0 *a1)
{
    void *v1;
    uint32_t v2;
    uint64_t v3, v4, v5;

    v1 = (void *)a1->f0x10_64;
    v2 = a1->f0xc_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 3;
        v4 = 0;
        do {
            v5 = *(uint64_u *)(((char *)(v1)) + v4);
            if (v5 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 32);
            }
            v4 = v4 + 8;
        } while (v3 != v4);
        v1 = (void *)a1->f0x10_64;
    }
    a1->f0xc_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint128_u *)(((char *)((void *)a1)) + 8) = 0;
    return;
}

void sub_1415462c0(struct s_1415462c0_0 *a1, void *a2, void *a3, uint32_t a4)
{
    struct s_1415463c0_0 *v1;
    uint32_t v2, v5, v6;
    uint64_t v3, v7;
    void *v4;

    v1 = (struct s_1415463c0_0 *)sub_144f97130(32);
    if (v1 != NULL) {
        sub_1415463c0(v1, ((uint64_t)(a2)), ((uint64_t)(a3)), a4);
    }
    v2 = a1->f0xc_32;
    if (v2 != a1->f0x8_32) {
        v3 = v2;
        v4 = (void *)a1->f0x10_64;
    } else {
        v5 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        v4 = (void *)sub_144d9c140(8, (uint64_t)v5 << 3);
        v6 = a1->f0xc_32;
        if (__builtin_expect(!!(v6 != 0), 0)) {
            memcpy(v4, ((void *)(a1->f0x10_64)), (uint64_t)v6 << 3);
        }
        v7 = a1->f0x10_64;
        if (__builtin_expect(!!(v7 != 0), 0)) {
            sub_144d9c130(v7);
        }
        a1->f0x10_64 = (uint64_t)v4;
        a1->f0x8_32 = v5;
        v3 = a1->f0xc_32;
    }
    a1->f0xc_32 = v3 + 1;
    *(ptr_u *)(((char *)(v4)) + ((uint64_t)(uint32_t)v3 << 3)) = v1;
    sub_1415463a0(a1->f0xc_32, ((void *)(a1->f0x10_64))); return;
}

void sub_1415463a0(uint32_t a1, void *a2)
{
    sub_1415463e0(a2, ((char *)(a2)) + ((uint64_t)a1 << 3)); return;
}

struct s_1415463c0_0 *sub_1415463c0(struct s_1415463c0_0 *a1, uint64_t a2, uint64_t a3, uint32_t a4)
{
    a1->f0x0_64 = a2;
    a1->f0x8_64 = a3;
    a1->f0x14_32 = a4;
    a1->f0x18_32 = a4;
    return a1;
}

void sub_1415463e0(void *a1, void *a2)
{
    uint64_t v1;
    void *v2, *v3, *v4, *v6, *v9, *v10;
    int32_t v5, v7;
    struct s_1415463e0_32 *v8;
    uint8_t local_1038[16];

    __chkstk();
    v1 = (int64_t)((uint64_t)a2 - (uint64_t)a1) >> 3;
    if (__builtin_expect(!!((int64_t)v1 > 32), 0)) {
        sub_1441fafe0(((struct s_140045f20_0 *)(local_1038)), v1 - (v1 >> 1));
        sub_1441fbcf0(a1, a2, v1, ((void *)(*(uint64_u *)local_1038)), *(uint64_u *)&local_1038[8]);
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
            v4 = *(ptr_u *)(((char *)(v3)) + 8);
            v5 = *(uint32_u *)(*(uint64_u *)v4 + 8);
            if (v5 >= *(int32_u *)(*(uint64_u *)*(uint64_u *)a1 + 8)) {
                v6 = *(ptr_u *)(((char *)(v2)) - 8);
                v7 = v5;
                v8 = ((struct s_140014c20_0 *)(*(ptr_u *)v6));
                v9 = v2;
                while (v7 < (int32_t)v8->f0x8_32) {
                    *(ptr_u *)v9 = v6;
                    v6 = *(ptr_u *)(((char *)(v9)) - 16);
                    v7 = *(uint32_u *)(*(uint64_u *)v4 + 8);
                    v8 = ((struct s_140014c20_0 *)(*(ptr_u *)v6));
                    v9 = ((char *)(v9)) - 8;
                }
            } else {
                sub_140301860(a1, v2, ((char *)(v3)) + 16);
                v9 = a1;
            }
            v10 = ((char *)(v2)) + 8;
            *(ptr_u *)v9 = v4;
            if (v10 == a2) break;
            v3 = v2;
            v2 = v10;
        }
    }
    return;
}

void class_1466e1a50::vf3(void *a2, void *a3)
{
    void *v1, *v4, *v6, *v10, *v21;
    uint32_t v2, v8, v9, v13, v20, v22;
    uint64_t v3, v5, v11, v14, v15, v16, v17, v19, v23;
    struct s_141546500_32 *v7, *v12;
    struct s_141546770_0 *v18;
    uint32_t local_48;
    uint32_t local_44;

    v1 = (void *)this->f0x28_64;
    v2 = this->f0x24_32;
    if (v2 == 0) {
        v3 = 0;
        v4 = v1;
    } else {
        v5 = (uint64_t)v2 << 3;
        v6 = ((char *)(v1)) + v5;
        v4 = v1;
        for (;;) {
            v7 = ((struct s_14076b190_32 *)(*(ptr_u *)v4));
            if (__builtin_expect(!!((uint8_t)sub_140355c70(v7->f0xc_32, ((void *)(v7->f0x10_64)), a2) != 0), 0)) {
                v3 = v2;
                break;
            }
            if (v5 == 8) {
                v3 = v2;
                v4 = v6;
                break;
            }
            v4 = ((char *)(v4)) + 8;
            v5 = v5 - 8;
        }
    }
    if ((uint64_t)v4 != (uint64_t)v1 + (v3 << 3)) {
        return;
    }
    this->vf7(&local_48);
    VCALL(a3, 23)(a3, &local_44, 1);
    v8 = this->f0x24_32;
    if (__builtin_expect(!!(v8 != 0), 0)) {
        v9 = local_44;
        if (v9 != 0) {
            v10 = (void *)this->f0x28_64;
            v11 = (uint64_t)v8 << 3;
            for (;;) {
                v12 = ((struct s_14076b190_32 *)(*(ptr_u *)v10));
                if (v12->f0x0_32 == v9) {
                    sub_141546770(v12, a2, a3, local_48);
                    v13 = this->f0x24_32;
                    if (v13 == 0) {
                        v14 = 0;
                        sub_1415466d0(v14, ((void *)(this->f0x28_64)));
                        return;
                    }
                    v15 = *(uint64_u *)v10;
                    v16 = this->f0x28_64 + ((uint64_t)v13 << 3) - 8;
                    *(uint64_u *)v16 = v15;
                    *(uint64_u *)v10 = *(uint64_u *)v16;
                    v14 = v13;
                    sub_1415466d0(v14, ((void *)(this->f0x28_64)));
                    return;
                }
                v10 = ((char *)(v10)) + 8;
                v17 = v11 - 8;
                if (v11 == 8) break;
                v11 = v17;
            }
        }
    }
    v18 = (struct s_141546770_0 *)sub_144f97130(24);
    if (__builtin_expect(!!(v18 == NULL), 0)) {
        v19 = v8;
        v18 = NULL;
    } else {
        sub_141546700(v18, a2, a3, &local_48);
        v19 = this->f0x24_32;
    }
    if (__builtin_expect(!!((uint32_t)v19 == this->f0x20_32), 0)) {
        v20 = ((uint32_t)v19 > 1 ? (uint32_t)v19 >> 1 : 1) + (uint32_t)v19;
        v21 = (void *)sub_144d9c140(8, (uint64_t)v20 << 3);
        v22 = this->f0x24_32;
        if (v22 != 0) {
            memcpy(v21, ((void *)(this->f0x28_64)), (uint64_t)v22 << 3);
        }
        v23 = this->f0x28_64;
        if (v23 != 0) {
            sub_144d9c130(v23);
        }
        this->f0x28_64 = (uint64_t)v21;
        this->f0x20_32 = v20;
        v19 = this->f0x24_32;
    } else {
        v21 = (void *)this->f0x28_64;
    }
    this->f0x24_32 = v19 + 1;
    *(ptr_u *)(((char *)(v21)) + ((uint64_t)(uint32_t)v19 << 3)) = v18;
    v14 = this->f0x24_32;
    sub_1415466d0(v14, ((void *)(this->f0x28_64)));
    return;
}

void sub_1415466d0(uint32_t a1, void *a2)
{
    sub_1415469c0(a2, ((char *)(a2)) + ((uint64_t)a1 << 3)); return;
}

void *class_1466e1a50::vf7(void *a2)
{
    void *v1;

    v1 = (void *)this->f0x10_64;
    *(uint32_u *)a2 = *(uint32_u *)v1;
    return v1;
}

struct s_141546770_0 *sub_141546700(struct s_141546770_0 *a1, void *a2, void *a3, void *a4)
{
    VCALL(a3, 23)(a3, a1, 1);
    VCALL(a3, 23)(a3, ((char *)((void *)a1)) + 4, 0);
    *(uint128_u *)(((char *)((void *)a1)) + 8) = 0;
    sub_141546770(a1, a2, a3, *(uint32_u *)a4);
    return a1;
}

void sub_141546770(struct s_141546770_0 *a1, void *a2, void *a3, uint128_t a4)
{
    struct s_141546880_0 *v1;
    uint32_t v2, v5, v6;
    uint64_t v3, v7;
    void *v4;

    v1 = (struct s_141546880_0 *)sub_144f97130(32);
    if (v1 != NULL) {
        sub_141546880(v1, ((uint64_t)(a2)), ((uint64_t)(a3)), a4);
    }
    v2 = a1->f0xc_32;
    if (v2 != a1->f0x8_32) {
        v3 = v2;
        v4 = (void *)a1->f0x10_64;
    } else {
        v5 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        v4 = (void *)sub_144d9c140(8, (uint64_t)v5 << 3);
        v6 = a1->f0xc_32;
        if (__builtin_expect(!!(v6 != 0), 0)) {
            memcpy(v4, ((void *)(a1->f0x10_64)), (uint64_t)v6 << 3);
        }
        v7 = a1->f0x10_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        a1->f0x10_64 = (uint64_t)v4;
        a1->f0x8_32 = v5;
        v3 = a1->f0xc_32;
    }
    a1->f0xc_32 = v3 + 1;
    *(ptr_u *)(((char *)(v4)) + ((uint64_t)(uint32_t)v3 << 3)) = v1;
    sub_141546860(a1->f0xc_32, ((void *)(a1->f0x10_64))); return;
}

void sub_141546860(uint32_t a1, void *a2)
{
    sub_1415468a0(a2, ((char *)(a2)) + ((uint64_t)a1 << 3)); return;
}

struct s_141546880_0 *sub_141546880(struct s_141546880_0 *a1, uint64_t a2, uint64_t a3, float a4)
{
    a1->f0x0_64 = a2;
    a1->f0x8_64 = a3;
    a1->f0x14_32 = as_u32(a4);
    a1->f0x18_32 = as_u32(a4);
    return a1;
}

void sub_1415468a0(void *a1, void *a2)
{
    uint64_t v1;
    void *v2, *v3, *v4, *v6, *v7, *v10;
    int32_t v5, v8;
    struct s_1415468a0_32 *v9;
    uint8_t local_1030[16];

    __chkstk();
    v1 = (int64_t)((uint64_t)a2 - (uint64_t)a1) >> 3;
    if (__builtin_expect(!!((int64_t)v1 > 32), 0)) {
        sub_1441fafe0(((struct s_140045f20_0 *)(local_1030)), v1 - (v1 >> 1));
        sub_1441fbcf0(a1, a2, v1, ((void *)(*(uint64_u *)local_1030)), *(uint64_u *)&local_1030[8]);
        if (*(uint64_u *)&local_1030[8] >= 513) {
            sub_14101b450(((void *)(*(uint64_u *)local_1030)));
        }
    } else {
        v2 = ((char *)(a1)) + 8;
        if (__builtin_expect(!!(((v2 == a2) | (a1 == a2)) != 0), 0)) {
            return;
        }
        v3 = a1;
        for (;;) {
            v4 = *(ptr_u *)(((char *)(v3)) + 8);
            v5 = *(uint32_u *)(*(uint64_u *)v4 + 8);
            if (v5 < *(int32_u *)(*(uint64_u *)*(uint64_u *)a1 + 8)) {
                sub_140301860(a1, v2, ((char *)(v3)) + 16);
                v6 = a1;
            } else {
                v7 = *(ptr_u *)(((char *)(v2)) - 8);
                v8 = v5;
                v9 = ((struct s_140014c20_0 *)(*(ptr_u *)v7));
                v6 = v2;
                while (v8 < (int32_t)v9->f0x8_32) {
                    *(ptr_u *)v6 = v7;
                    v7 = *(ptr_u *)(((char *)(v6)) - 16);
                    v8 = *(uint32_u *)(*(uint64_u *)v4 + 8);
                    v9 = ((struct s_140014c20_0 *)(*(ptr_u *)v7));
                    v6 = ((char *)(v6)) - 8;
                }
            }
            *(ptr_u *)v6 = v4;
            v10 = ((char *)(v2)) + 8;
            if (v10 == a2) break;
            v3 = v2;
            v2 = v10;
        }
    }
    return;
}

void sub_1415469c0(void *a1, void *a2)
{
    uint64_t v1, v6;
    void *v2, *v3, *v8, *v12;
    struct s_1415469c0_32 *v4, *v5, *v9;
    int32_t v7, v10;
    struct s_1415469c0_35 *v11;
    uint8_t local_1030[16];

    __chkstk();
    v1 = (int64_t)((uint64_t)a2 - (uint64_t)a1) >> 3;
    if (__builtin_expect(!!((int64_t)v1 > 32), 0)) {
        sub_1441fafe0(((struct s_140045f20_0 *)(local_1030)), v1 - (v1 >> 1));
        sub_1441fb040(a1, a2, v1, ((void *)(*(uint64_u *)local_1030)), *(uint64_u *)&local_1030[8]);
        if (*(uint64_u *)&local_1030[8] >= 513) {
            sub_14101b450(((void *)(*(uint64_u *)local_1030)));
        }
    } else {
        if (a1 == a2) {
            return;
        }
        v2 = ((char *)(a1)) + 8;
        if (v2 == a2) {
            return;
        }
        v3 = a1;
        do {
            v4 = ((struct s_14004cb50_0 *)(*(ptr_u *)a1));
            v5 = ((struct s_14004cb50_0 *)(*(ptr_u *)(((char *)(v3)) + 8)));
            v6 = (uint64_t)(v5->f0xc_32 - 1) << 3;
            v7 = *(uint32_u *)(*(uint64_u *)*(uint64_u *)(v5->f0x10_64 + v6) + 8);
            if (__builtin_expect(!!(v7 < *(int32_u *)(*(uint64_u *)*(uint64_u *)(v4->f0x10_64 + ((uint64_t)(v4->f0xc_32 - 1) << 3)) + 8)), 0)) {
                sub_140301860(a1, v2, ((char *)(v3)) + 16);
                v8 = a1;
            } else {
                v9 = ((struct s_14004cb50_0 *)(*(ptr_u *)(((char *)(v2)) - 8)));
                v10 = v7;
                v11 = ((struct s_140014c20_0 *)(*(ptr_u *)*(uint64_u *)(v9->f0x10_64 + ((uint64_t)(v9->f0xc_32 - 1) << 3))));
                v8 = v2;
                while (v10 < (int32_t)v11->f0x8_32) {
                    *(ptr_u *)v8 = v9;
                    v9 = ((struct s_14004cb50_0 *)(*(ptr_u *)(((char *)(v8)) - 16)));
                    v10 = *(uint32_u *)(*(uint64_u *)*(uint64_u *)(v5->f0x10_64 + v6) + 8);
                    v11 = ((struct s_140014c20_0 *)(*(ptr_u *)*(uint64_u *)(v9->f0x10_64 + ((uint64_t)(v9->f0xc_32 - 1) << 3))));
                    v8 = ((char *)(v8)) - 8;
                }
            }
            v12 = ((char *)(v2)) + 8;
            *(ptr_u *)v8 = v5;
            v3 = v2;
            v2 = v12;
        } while (v2 != a2);
    }
    return;
}

int8_t sub_141546b10(struct class_1465bbf80 *a1, uint64_t a2)
{
    void *v1;
    uint32_t v2, v5, v6, v7;
    uint64_t v3, v4, v8, v9;

    v1 = (void *)a1->f0x10_64;
    v2 = a1->f0xc_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 3;
        v4 = 0;
        do {
            if (__builtin_expect(!!(*(uint64_u *)(((char *)(v1)) + v4) == a2), 0)) {
                return 0;
            }
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    if (__builtin_expect(!!(v2 == a1->f0x8_32), 0)) {
        v5 = v2 >> 1;
        v6 = (v2 > 1 ? v5 : 1) + v2;
        v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c140)(8, (uint64_t)v6 << 3, (uint8_t)v5);
        v7 = a1->f0xc_32;
        if (v7 != 0) {
            memcpy(v1, ((void *)(a1->f0x10_64)), (uint64_t)v7 << 3);
        }
        v8 = a1->f0x10_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
        a1->f0x10_64 = (uint64_t)v1;
        a1->f0x8_32 = v6;
        v9 = a1->f0xc_32;
    } else {
        v9 = v2;
    }
    a1->f0xc_32 = (uint32_t)v9 + 1;
    *(uint64_u *)(((char *)(v1)) + (v9 << 3)) = a2;
    ((void (*)(FD_ANYARGS))sub_141546bf0)(a1->f0xc_32, a1->f0x10_64, __noarg);
    return 1;
}

void sub_141546bf0(uint32_t a1, void *a2)
{
    sub_141546c10(a2, ((char *)(a2)) + ((uint64_t)a1 << 3)); return;
}

void sub_141546c10(void *a1, void *a2)
{
    uint64_t v1;
    void *v2, *v3, *v6, *v8;
    struct s_141546c10_32 *v4, *v7;
    int32_t v5;
    uint8_t local_1030[16];

    __chkstk();
    v1 = (int64_t)((uint64_t)a2 - (uint64_t)a1) >> 3;
    if (__builtin_expect(!!((int64_t)v1 > 32), 0)) {
        sub_1441fafe0(((struct s_140045f20_0 *)(local_1030)), v1 - (v1 >> 1));
        sub_1441fcdc0(a1, a2, v1, ((void *)(*(uint64_u *)local_1030)), *(uint64_u *)&local_1030[8]);
        if (*(uint64_u *)&local_1030[8] >= 513) {
            sub_14101b450(((void *)(*(uint64_u *)local_1030)));
        }
    } else {
        if (__builtin_expect(!!(a1 == a2), 1)) {
            return;
        }
        v2 = ((char *)(a1)) + 8;
        if (v2 == a2) {
            return;
        }
        v3 = a1;
        do {
            v4 = ((struct s_140014c20_0 *)(*(ptr_u *)(((char *)(v3)) + 8)));
            v5 = v4->f0x8_32;
            if (v5 < *(int32_u *)(*(uint64_u *)a1 + 8)) {
                sub_140301860(a1, v2, ((char *)(v3)) + 16);
                v6 = a1;
            } else {
                v7 = ((struct s_140014c20_0 *)(*(ptr_u *)(((char *)(v2)) - 8)));
                v6 = v2;
                while (v5 < (int32_t)v7->f0x8_32) {
                    *(ptr_u *)v6 = v7;
                    v7 = ((struct s_140014c20_0 *)(*(ptr_u *)(((char *)(v6)) - 16)));
                    v6 = ((char *)(v6)) - 8;
                }
            }
            v8 = ((char *)(v2)) + 8;
            *(ptr_u *)v6 = v4;
            v3 = v2;
            v2 = v8;
        } while (v2 != a2);
    }
    return;
}

void class_1465bd630::vf3(uint64_t a2, void *a3)
{
    void *v1, *v4, *v6, *v11;
    uint32_t v2, v9, v10, v12;
    uint64_t v3, v5, v13, v14;
    struct s_141546d00_32 *v7;
    struct s_141546770_0 *v8;
    uint8_t local_44[4];

    v1 = (void *)this->f0x28_64;
    v2 = this->f0x24_32;
    if (v2 == 0) {
        v3 = 0;
        v4 = v1;
    } else {
        v5 = (uint64_t)v2 << 3;
        v6 = ((char *)(v1)) + v5;
        v4 = v1;
        for (;;) {
            v7 = ((struct s_14004cb50_0 *)(*(ptr_u *)v4));
            if (__builtin_expect(!!((uint8_t)sub_140355c70(v7->f0xc_32, ((void *)(v7->f0x10_64)), ((void *)(a2))) != 0), 0)) {
                v3 = v2;
                break;
            }
            if (v5 == 8) {
                v3 = v2;
                v4 = v6;
                break;
            }
            v4 = ((char *)(v4)) + 8;
            v5 = v5 - 8;
        }
    }
    if ((uint64_t)v4 != (uint64_t)v1 + (v3 << 3)) {
        return;
    }
    this->vt->vf7__purecall(this, local_44);
    v8 = (struct s_141546770_0 *)sub_144f97130(24);
    if (v8 != NULL) {
        sub_141546700(v8, ((void *)(a2)), a3, local_44);
    }
    v9 = this->f0x24_32;
    if (__builtin_expect(!!(v9 == this->f0x20_32), 0)) {
        v10 = (v9 > 1 ? v9 >> 1 : 1) + v9;
        v11 = (void *)sub_144d9c140(8, (uint64_t)v10 << 3);
        v12 = this->f0x24_32;
        if (v12 != 0) {
            memcpy(v11, ((void *)(this->f0x28_64)), (uint64_t)v12 << 3);
        }
        v13 = this->f0x28_64;
        if (v13 != 0) {
            sub_144d9c130(v13);
        }
        this->f0x28_64 = (uint64_t)v11;
        this->f0x20_32 = v10;
        v14 = this->f0x24_32;
    } else {
        v14 = v9;
        v11 = (void *)this->f0x28_64;
    }
    this->f0x24_32 = v14 + 1;
    *(ptr_u *)(((char *)(v11)) + ((uint64_t)(uint32_t)v14 << 3)) = v8;
    sub_1415466d0(this->f0x24_32, ((void *)(this->f0x28_64)));
    return;
}

void class_1465c25b0__vf7(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x3f800000;
    return;
}

void sub_141546e60(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0;
    return;
}

int8_t sub_141546e70(struct class_1465bb9d0 *a1, uint64_t a2)
{
    void *v1;
    uint32_t v2, v5;
    uint64_t v3, v4, v6;

    v1 = (void *)a1->f0x10_64;
    v2 = a1->f0xc_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (uint64_t)v2 << 3;
        v4 = 0;
        for (;;) {
            if (*(uint64_u *)(((char *)(v1)) + v4) == a2) {
                return 0;
            }
            v4 = v4 + 8;
            if (v3 == v4) break;
        }
    }
    if (__builtin_expect(!!(v2 == a1->f0x8_32), 0)) {
        v5 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        sub_145761eb0(((struct s_1401f45a0_32 *)(((char *)((void *)a1)) + 8)), v5);
        v6 = a1->f0xc_32;
        v1 = (void *)a1->f0x10_64;
    } else {
        v6 = v2;
    }
    a1->f0xc_32 = (uint32_t)v6 + 1;
    *(uint64_u *)(((char *)(v1)) + (v6 << 3)) = a2;
    sub_141546f10(a1->f0xc_32, ((void *)(a1->f0x10_64)));
    return 1;
}

void sub_141546f10(uint32_t a1, void *a2)
{
    sub_1415473a0(a2, ((char *)(a2)) + ((uint64_t)a1 << 3)); return;
}

void class_1465bd670::vf3(uint64_t a2, void *a3)
{
    void *v1, *v4, *v5, *v12;
    uint32_t v2, v9, v10;
    uint64_t v3, v7, v11;
    struct s_141546f30_32 *v6;
    struct s_1415462c0_0 *v8;
    uint32_t local_44;

    v1 = (void *)this->f0x28_64;
    v2 = this->f0x24_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (uint64_t)v2 << 3;
        v4 = ((char *)(v1)) + v3;
        v5 = v1;
        for (;;) {
            v6 = ((struct s_14004cb50_0 *)(*(ptr_u *)v5));
            if (__builtin_expect(!!((uint8_t)sub_140355c70(v6->f0xc_32, ((void *)(v6->f0x10_64)), ((void *)(a2))) != 0), 0)) {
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
    local_44 = 0;
    this->vt->vf7__purecall(this, &local_44);
    v8 = (struct s_1415462c0_0 *)sub_144f97130(24);
    if (v8 != NULL) {
        sub_1415461e0(v8, ((void *)(a2)), a3, &local_44);
    }
    v9 = this->f0x24_32;
    if (__builtin_expect(!!(v9 == this->f0x20_32), 0)) {
        v10 = v9 >> 1;
        ((void * (*)(FD_ANYARGS))sub_14166a740)(((char *)((void *)this)) + 32, (v9 > 1 ? v10 : 1) + v9, (uint8_t)v10);
        v11 = this->f0x24_32;
    } else {
        v11 = v9;
    }
    v12 = (void *)this->f0x28_64;
    this->f0x24_32 = v11 + 1;
    *(ptr_u *)(((char *)(v12)) + ((uint64_t)(uint32_t)v11 << 3)) = v8;
    sub_141547060(this->f0x24_32, ((void *)(this->f0x28_64)));
    return;
}

int32_t class_1465c27b0__vf7(uint64_t a1, void *a2)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_149a62644;
    *(uint32_u *)a2 = v1;
    return v1;
}

void sub_141547060(uint32_t a1, void *a2)
{
    sub_141547080(a2, ((char *)(a2)) + ((uint64_t)a1 << 3)); return;
}

void sub_141547080(void *a1, void *a2)
{
    uint64_t v1, v6;
    void *v2, *v3, *v8, *v12;
    struct s_141547080_32 *v4, *v5, *v9;
    int32_t v7, v10;
    struct s_141547080_35 *v11;
    uint8_t local_1030[16];

    __chkstk();
    v1 = (int64_t)((uint64_t)a2 - (uint64_t)a1) >> 3;
    if (__builtin_expect(!!((int64_t)v1 > 32), 0)) {
        sub_1441fafe0(((struct s_140045f20_0 *)(local_1030)), v1 - (v1 >> 1));
        sub_1441fb040(a1, a2, v1, ((void *)(*(uint64_u *)local_1030)), *(uint64_u *)&local_1030[8]);
        if (*(uint64_u *)&local_1030[8] >= 513) {
            sub_14101b450(((void *)(*(uint64_u *)local_1030)));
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
            if (v7 < *(int32_u *)(*(uint64_u *)*(uint64_u *)(v4->f0x10_64 + ((uint64_t)(v4->f0xc_32 - 1) << 3)) + 8)) {
                sub_140301860(a1, v2, ((char *)(v3)) + 16);
                v8 = a1;
            } else {
                v9 = ((struct s_14004cb50_0 *)(*(ptr_u *)(((char *)(v2)) - 8)));
                v10 = v7;
                v11 = ((struct s_140014c20_0 *)(*(ptr_u *)*(uint64_u *)(v9->f0x10_64 + ((uint64_t)(v9->f0xc_32 - 1) << 3))));
                v8 = v2;
                while (v10 < (int32_t)v11->f0x8_32) {
                    *(ptr_u *)v8 = v9;
                    v9 = ((struct s_14004cb50_0 *)(*(ptr_u *)(((char *)(v8)) - 16)));
                    v10 = *(uint32_u *)(*(uint64_u *)*(uint64_u *)(v5->f0x10_64 + v6) + 8);
                    v11 = ((struct s_140014c20_0 *)(*(ptr_u *)*(uint64_u *)(v9->f0x10_64 + ((uint64_t)(v9->f0xc_32 - 1) << 3))));
                    v8 = ((char *)(v8)) - 8;
                }
            }
            v12 = ((char *)(v2)) + 8;
            *(ptr_u *)v8 = v5;
            if (v12 == a2) break;
            v3 = v2;
            v2 = v12;
        }
    }
    return;
}

int8_t sub_1415471f0(struct class_1465bbca0 *a1, uint64_t a2)
{
    void *v1;
    uint32_t v2, v5;
    uint64_t v3, v4, v6;

    v1 = (void *)a1->f0x10_64;
    v2 = a1->f0xc_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 3;
        v4 = 0;
        do {
            if (__builtin_expect(!!(*(uint64_u *)(((char *)(v1)) + v4) == a2), 0)) {
                return 0;
            }
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    if (v2 == a1->f0x8_32) {
        v5 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        sub_145761eb0(((struct s_1401f45a0_32 *)(((char *)((void *)a1)) + 8)), v5);
        v6 = a1->f0xc_32;
        v1 = (void *)a1->f0x10_64;
    } else {
        v6 = v2;
    }
    a1->f0xc_32 = (uint32_t)v6 + 1;
    *(uint64_u *)(((char *)(v1)) + (v6 << 3)) = a2;
    sub_141547290(a1->f0xc_32, ((void *)(a1->f0x10_64)));
    return 1;
}

void sub_141547290(uint32_t a1, void *a2)
{
    sub_1415472b0(a2, ((char *)(a2)) + ((uint64_t)a1 << 3)); return;
}

void sub_1415472b0(void *a1, void *a2)
{
    uint64_t v1;
    void *v2, *v3, *v6, *v8;
    struct s_1415472b0_32 *v4, *v7;
    int32_t v5;
    uint8_t local_1030[16];

    __chkstk();
    v1 = (int64_t)((uint64_t)a2 - (uint64_t)a1) >> 3;
    if (__builtin_expect(!!((int64_t)v1 > 32), 0)) {
        sub_1441fafe0(((struct s_140045f20_0 *)(local_1030)), v1 - (v1 >> 1));
        sub_1441feb90(a1, a2, v1, ((void *)(*(uint64_u *)local_1030)), *(uint64_u *)&local_1030[8]);
        if (*(uint64_u *)&local_1030[8] >= 513) {
            sub_14101b450(((void *)(*(uint64_u *)local_1030)));
        }
    } else {
        if (__builtin_expect(!!(a1 == a2), 1)) {
            return;
        }
        v2 = ((char *)(a1)) + 8;
        if (v2 == a2) {
            return;
        }
        v3 = a1;
        do {
            v4 = ((struct s_140014c20_0 *)(*(ptr_u *)(((char *)(v3)) + 8)));
            v5 = v4->f0x8_32;
            if (v5 < *(int32_u *)(*(uint64_u *)a1 + 8)) {
                sub_145744e50(a1, v2, ((char *)(v3)) + 16);
                v6 = a1;
            } else {
                v7 = ((struct s_140014c20_0 *)(*(ptr_u *)(((char *)(v2)) - 8)));
                v6 = v2;
                while (v5 < (int32_t)v7->f0x8_32) {
                    *(ptr_u *)v6 = v7;
                    v7 = ((struct s_140014c20_0 *)(*(ptr_u *)(((char *)(v6)) - 16)));
                    v6 = ((char *)(v6)) - 8;
                }
            }
            v8 = ((char *)(v2)) + 8;
            *(ptr_u *)v6 = v4;
            v3 = v2;
            v2 = v8;
        } while (v2 != a2);
    }
    return;
}

void sub_1415473a0(void *a1, void *a2)
{
    uint64_t v1;
    void *v2, *v3, *v6, *v8;
    struct s_1415473a0_32 *v4, *v7;
    int32_t v5;
    uint8_t local_1030[16];

    __chkstk();
    v1 = (int64_t)((uint64_t)a2 - (uint64_t)a1) >> 3;
    if (__builtin_expect(!!((int64_t)v1 > 32), 0)) {
        sub_1441fafe0(((struct s_140045f20_0 *)(local_1030)), v1 - (v1 >> 1));
        sub_1441feb90(a1, a2, v1, ((void *)(*(uint64_u *)local_1030)), *(uint64_u *)&local_1030[8]);
        if (*(uint64_u *)&local_1030[8] >= 513) {
            sub_14101b450(((void *)(*(uint64_u *)local_1030)));
        }
    } else {
        v2 = ((char *)(a1)) + 8;
        if (__builtin_expect(!!(((v2 == a2) | (a1 == a2)) != 0), 0)) {
            return;
        }
        v3 = a1;
        for (;;) {
            v4 = ((struct s_140014c20_0 *)(*(ptr_u *)(((char *)(v3)) + 8)));
            v5 = v4->f0x8_32;
            if (v5 < *(int32_u *)(*(uint64_u *)a1 + 8)) {
                sub_145744e50(a1, v2, ((char *)(v3)) + 16);
                v6 = a1;
            } else {
                v7 = ((struct s_140014c20_0 *)(*(ptr_u *)(((char *)(v2)) - 8)));
                v6 = v2;
                while (v5 < (int32_t)v7->f0x8_32) {
                    *(ptr_u *)v6 = v7;
                    v7 = ((struct s_140014c20_0 *)(*(ptr_u *)(((char *)(v6)) - 16)));
                    v6 = ((char *)(v6)) - 8;
                }
            }
            v8 = ((char *)(v2)) + 8;
            *(ptr_u *)v6 = v4;
            if (v8 == a2) break;
            v3 = v2;
            v2 = v8;
        }
    }
    return;
}

void class_1465c24f0::vf3(void *a2, void *a3)
{
    void *v1, *v4, *v6, *v10, *v20;
    uint32_t v2, v8, v9, v13, v19, v21;
    uint64_t v3, v5, v11, v14, v15, v16, v18, v22;
    struct s_1415474b0_32 *v7, *v12;
    struct s_141547720_0 *v17;
    uint32_t local_5c;
    uint8_t local_58[24];

    v1 = (void *)this->f0x38_64;
    v2 = this->f0x34_32;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v3 = 0;
        v4 = v1;
    } else {
        v5 = (uint64_t)v2 << 3;
        v6 = ((char *)(v1)) + v5;
        v4 = v1;
        for (;;) {
            v7 = ((struct s_14076b190_32 *)(*(ptr_u *)v4));
            if (__builtin_expect(!!((uint8_t)sub_140355c70(v7->f0xc_32, ((void *)(v7->f0x10_64)), a2) != 0), 0)) {
                v3 = v2;
                break;
            }
            if (v5 == 8) {
                v3 = v2;
                v4 = v6;
                break;
            }
            v4 = ((char *)(v4)) + 8;
            v5 = v5 - 8;
        }
    }
    if ((uint64_t)v4 != (uint64_t)v1 + (v3 << 3)) {
        return;
    }
    sub_141547680(((struct s_14001a900_38 *)(this)), local_58);
    VCALL(a3, 23)(a3, &local_5c, 1);
    v8 = this->f0x34_32;
    if (__builtin_expect(!!(v8 != 0), 0)) {
        v9 = local_5c;
        if (v9 != 0) {
            v10 = (void *)this->f0x38_64;
            v11 = (uint64_t)v8 << 3;
            do {
                v12 = ((struct s_14076b190_32 *)(*(ptr_u *)v10));
                if (v12->f0x0_32 != v9) goto continue_1415475c2;
                sub_141547720(v12, a2, a3, local_58);
                v13 = this->f0x34_32;
                if (__builtin_expect(!!(v13 == 0), 0)) {
                    v14 = 0;
                    sub_141547690(v14, ((void *)(this->f0x38_64)));
                    return;
                }
                v16 = this->f0x38_64 + ((uint64_t)v13 << 3) - 8;
                v15 = *(uint64_u *)v10;
                *(uint64_u *)v16 = v15;
                *(uint64_u *)v10 = *(uint64_u *)v16;
                v14 = v13;
                sub_141547690(v14, ((void *)(this->f0x38_64)));
                return;
            continue_1415475c2:
                v10 = ((char *)(v10)) + 8;
                v11 = v11 - 8;
            } while (v11 != 0);
        }
    }
    v17 = (struct s_141547720_0 *)sub_144f97130(24);
    if (v17 == NULL) {
        v18 = v8;
        v17 = NULL;
    } else {
        sub_1415476b0(v17, a2, a3, local_58);
        v18 = this->f0x34_32;
    }
    if (__builtin_expect(!!((uint32_t)v18 == this->f0x30_32), 0)) {
        v19 = ((uint32_t)v18 > 1 ? (uint32_t)v18 >> 1 : 1) + (uint32_t)v18;
        v20 = (void *)sub_144d9c140(8, (uint64_t)v19 << 3);
        v21 = this->f0x34_32;
        if (v21 != 0) {
            memcpy(v20, ((void *)(this->f0x38_64)), (uint64_t)v21 << 3);
        }
        v22 = this->f0x38_64;
        if (v22 != 0) {
            sub_144d9c130(v22);
        }
        this->f0x38_64 = (uint64_t)v20;
        this->f0x30_32 = v19;
        v18 = this->f0x34_32;
    } else {
        v20 = (void *)this->f0x38_64;
    }
    this->f0x34_32 = v18 + 1;
    *(ptr_u *)(((char *)(v20)) + ((uint64_t)(uint32_t)v18 << 3)) = v17;
    v14 = this->f0x34_32;
    sub_141547690(v14, ((void *)(this->f0x38_64)));
    return;
}

void *sub_141547680(struct s_141547680_0 *a1, void *a2)
{
    void *v1;

    v1 = (void *)a1->f0x18_64;
    *(uint128_t *)a2 = *(uint128_t *)v1;
    return v1;
}

void sub_141547690(uint32_t a1, void *a2)
{
    sub_141547820(a2, ((char *)(a2)) + ((uint64_t)a1 << 3)); return;
}

struct s_141547720_0 *sub_1415476b0(struct s_141547720_0 *a1, void *a2, void *a3, void *a4)
{
    VCALL(a3, 23)(a3, a1, 1);
    VCALL(a3, 23)(a3, ((char *)((void *)a1)) + 4, 0);
    *(uint128_u *)(((char *)((void *)a1)) + 8) = 0;
    sub_141547720(a1, a2, a3, a4);
    return a1;
}

void sub_141547720(struct s_141547720_0 *a1, void *a2, void *a3, void *a4)
{
    struct s_141547800_0 *v1;
    uint32_t v2, v5, v6;
    uint64_t v3, v7;
    void *v4;

    v1 = (struct s_141547800_0 *)sub_144f97130(64);
    if (v1 != NULL) {
        sub_141547800(v1, ((uint64_t)(a2)), ((uint64_t)(a3)), a4);
    }
    v2 = a1->f0xc_32;
    if (v2 != a1->f0x8_32) {
        v3 = v2;
        v4 = (void *)a1->f0x10_64;
    } else {
        v5 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        v4 = (void *)sub_144d9c140(8, (uint64_t)v5 << 3);
        v6 = a1->f0xc_32;
        if (__builtin_expect(!!(v6 != 0), 0)) {
            memcpy(v4, ((void *)(a1->f0x10_64)), (uint64_t)v6 << 3);
        }
        v7 = a1->f0x10_64;
        if (__builtin_expect(!!(v7 != 0), 0)) {
            sub_144d9c130(v7);
        }
        a1->f0x10_64 = (uint64_t)v4;
        a1->f0x8_32 = v5;
        v3 = a1->f0xc_32;
    }
    a1->f0xc_32 = v3 + 1;
    *(ptr_u *)(((char *)(v4)) + ((uint64_t)(uint32_t)v3 << 3)) = v1;
    sub_141546860(a1->f0xc_32, ((void *)(a1->f0x10_64))); return;
}

struct s_141547800_0 *sub_141547800(struct s_141547800_0 *a1, uint64_t a2, uint64_t a3, void *a4)
{
    a1->f0x0_64 = a2;
    a1->f0x8_64 = a3;
    *(uint128_t *)(((char *)((void *)a1)) + 32) = *(uint128_t *)a4;
    *(uint128_t *)(((char *)((void *)a1)) + 48) = *(uint128_t *)a4;
    return a1;
}

void sub_141547820(void *a1, void *a2)
{
    uint64_t v1, v6;
    void *v2, *v3, *v8, *v12;
    struct s_141547820_32 *v4, *v5, *v9;
    int32_t v7, v10;
    struct s_141547820_35 *v11;
    uint8_t local_1030[16];

    __chkstk();
    v1 = (int64_t)((uint64_t)a2 - (uint64_t)a1) >> 3;
    if (__builtin_expect(!!((int64_t)v1 > 32), 0)) {
        sub_1441fafe0(((struct s_140045f20_0 *)(local_1030)), v1 - (v1 >> 1));
        sub_1441fdb50(a1, a2, v1, ((void *)(*(uint64_u *)local_1030)), *(uint64_u *)&local_1030[8]);
        if (*(uint64_u *)&local_1030[8] >= 513) {
            sub_14101b450(((void *)(*(uint64_u *)local_1030)));
        }
    } else {
        if (a1 == a2) {
            return;
        }
        v2 = ((char *)(a1)) + 8;
        if (v2 == a2) {
            return;
        }
        v3 = a1;
        do {
            v4 = ((struct s_14004cb50_0 *)(*(ptr_u *)a1));
            v5 = ((struct s_14004cb50_0 *)(*(ptr_u *)(((char *)(v3)) + 8)));
            v6 = (uint64_t)(v5->f0xc_32 - 1) << 3;
            v7 = *(uint32_u *)(*(uint64_u *)*(uint64_u *)(v5->f0x10_64 + v6) + 8);
            if (__builtin_expect(!!(v7 < *(int32_u *)(*(uint64_u *)*(uint64_u *)(v4->f0x10_64 + ((uint64_t)(v4->f0xc_32 - 1) << 3)) + 8)), 0)) {
                sub_145744e50(a1, v2, ((char *)(v3)) + 16);
                v8 = a1;
            } else {
                v9 = ((struct s_14004cb50_0 *)(*(ptr_u *)(((char *)(v2)) - 8)));
                v10 = v7;
                v11 = ((struct s_140014c20_0 *)(*(ptr_u *)*(uint64_u *)(v9->f0x10_64 + ((uint64_t)(v9->f0xc_32 - 1) << 3))));
                v8 = v2;
                while (v10 < (int32_t)v11->f0x8_32) {
                    *(ptr_u *)v8 = v9;
                    v9 = ((struct s_14004cb50_0 *)(*(ptr_u *)(((char *)(v8)) - 16)));
                    v10 = *(uint32_u *)(*(uint64_u *)*(uint64_u *)(v5->f0x10_64 + v6) + 8);
                    v11 = ((struct s_140014c20_0 *)(*(ptr_u *)*(uint64_u *)(v9->f0x10_64 + ((uint64_t)(v9->f0xc_32 - 1) << 3))));
                    v8 = ((char *)(v8)) - 8;
                }
            }
            v12 = ((char *)(v2)) + 8;
            *(ptr_u *)v8 = v5;
            v3 = v2;
            v2 = v12;
        } while (v2 != a2);
    }
    return;
}

void class_1465bd5f0::vf3(uint64_t a2, void *a3)
{
    void *v1, *v4, *v6, *v12;
    uint32_t v2, v9, v10;
    uint64_t v3, v5, v11;
    struct s_141547980_32 *v7;
    struct s_141547720_0 *v8;
    uint8_t local_58[24];

    v1 = (void *)this->f0x38_64;
    v2 = this->f0x34_32;
    if (v2 == 0) {
        v3 = 0;
        v4 = v1;
    } else {
        v5 = (uint64_t)v2 << 3;
        v6 = ((char *)(v1)) + v5;
        v4 = v1;
        for (;;) {
            v7 = ((struct s_14004cb50_0 *)(*(ptr_u *)v4));
            if (__builtin_expect(!!((uint8_t)sub_140355c70(v7->f0xc_32, ((void *)(v7->f0x10_64)), ((void *)(a2))) != 0), 0)) {
                v3 = v2;
                break;
            }
            if (v5 == 8) {
                v3 = v2;
                v4 = v6;
                break;
            }
            v4 = ((char *)(v4)) + 8;
            v5 = v5 - 8;
        }
    }
    if ((uint64_t)v4 != (uint64_t)v1 + (v3 << 3)) {
        return;
    }
    this->vt->vf7__purecall(this, local_58);
    v8 = (struct s_141547720_0 *)sub_144f97130(24);
    if (v8 != NULL) {
        sub_1415476b0(v8, ((void *)(a2)), a3, local_58);
    }
    v9 = this->f0x34_32;
    if (__builtin_expect(!!(v9 == this->f0x30_32), 0)) {
        v10 = v9 >> 1;
        ((void (*)(FD_ANYARGS))sub_145761eb0)(((char *)((void *)this)) + 48, (v9 > 1 ? v10 : 1) + v9, (uint8_t)v10);
        v11 = this->f0x34_32;
    } else {
        v11 = v9;
    }
    v12 = (void *)this->f0x38_64;
    this->f0x34_32 = v11 + 1;
    *(ptr_u *)(((char *)(v12)) + ((uint64_t)(uint32_t)v11 << 3)) = v8;
    sub_141547690(this->f0x34_32, ((void *)(this->f0x38_64)));
    return;
}

uint128_t class_1465c24b0__vf7(uint64_t a1, void *a2)
{
    *(uint64_u *)a2 = 0x3f8000003f800000;
    *(uint64_u *)(((char *)(a2)) + 8) = 0x3f8000003f800000;
    return u128(0x3f8000003f800000, 0x3f8000003f800000);
}

void class_1465c28b0::vf3(void *a2, void *a3)
{
    void *v1, *v4, *v6, *v10, *v19;
    uint32_t v2, v8, v9, v13;
    uint64_t v3, v5, v11, v14, v15, v16, v18;
    struct s_141547aa0_32 *v7, *v12;
    struct s_1415480b0_0 *v17;
    uint32_t local_8c;
    uint8_t local_88[64];

    v1 = (void *)this->f0x68_64;
    v2 = this->f0x64_32;
    if (v2 == 0) {
        v3 = 0;
        v4 = v1;
    } else {
        v5 = (uint64_t)v2 << 3;
        v6 = ((char *)(v1)) + v5;
        v4 = v1;
        for (;;) {
            v7 = ((struct s_14076b190_32 *)(*(ptr_u *)v4));
            if (__builtin_expect(!!((uint8_t)sub_140355c70(v7->f0xc_32, ((void *)(v7->f0x10_64)), a2) != 0), 0)) {
                v3 = v2;
                break;
            }
            if (v5 == 8) {
                v3 = v2;
                v4 = v6;
                break;
            }
            v4 = ((char *)(v4)) + 8;
            v5 = v5 - 8;
        }
    }
    if (__builtin_expect(!!((uint64_t)v4 != (uint64_t)v1 + (v3 << 3)), 1)) {
        return;
    }
    *(uint64_u *)local_88 = 0x3f800000;
    *(uint64_u *)&local_88[8] = 0;
    *(uint64_u *)&local_88[24] = 0;
    *(uint64_u *)&local_88[16] = 0x3f80000000000000;
    *(uint64_u *)&local_88[32] = 0;
    *(uint64_u *)&local_88[40] = 0x3f800000;
    *(uint128_t *)&local_88[48] = 0;
    this->vf7(local_88);
    VCALL(a3, 23)(a3, &local_8c, 1);
    v8 = this->f0x64_32;
    if (v8 != 0) {
        v9 = local_8c;
        if (v9 != 0) {
            v10 = (void *)this->f0x68_64;
            v11 = (uint64_t)v8 << 3;
            do {
                v12 = ((struct s_14076b190_32 *)(*(ptr_u *)v10));
                if (v12->f0x0_32 != v9) goto continue_141547b8f;
                sub_1415480b0(v12, a2, a3, local_88);
                v13 = this->f0x64_32;
                if (v13 == 0) {
                    v14 = 0;
                    sub_141547c60(v14, ((void *)(this->f0x68_64)));
                    return;
                }
                v15 = *(uint64_u *)v10;
                v16 = this->f0x68_64 + ((uint64_t)v13 << 3) - 8;
                *(uint64_u *)v10 = *(uint64_u *)v16;
                *(uint64_u *)v16 = v15;
                v14 = v13;
                sub_141547c60(v14, ((void *)(this->f0x68_64)));
                return;
            continue_141547b8f:
                v10 = ((char *)(v10)) + 8;
                v11 = v11 - 8;
            } while (v11 != 0);
        }
    }
    v17 = (struct s_1415480b0_0 *)sub_144f97130(24);
    if (v17 == NULL) {
        v18 = v8;
        v17 = NULL;
    } else {
        sub_141547ca0(v17, a2, a3, local_88);
        v18 = this->f0x64_32;
    }
    if ((uint32_t)v18 == this->f0x60_32) {
        sub_145761eb0(((struct s_1401f45a0_32 *)(((char *)((void *)this)) + 96)), ((uint32_t)v18 > 1 ? (uint32_t)v18 >> 1 : 1) + (uint32_t)v18);
        v18 = this->f0x64_32;
    }
    v19 = (void *)this->f0x68_64;
    this->f0x64_32 = v18 + 1;
    *(ptr_u *)(((char *)(v19)) + ((uint64_t)(uint32_t)v18 << 3)) = v17;
    v14 = this->f0x64_32;
    sub_141547c60(v14, ((void *)(this->f0x68_64)));
    return;
}

void sub_141547c60(uint32_t a1, void *a2)
{
    sub_1415482d0(a2, ((char *)(a2)) + ((uint64_t)a1 << 3)); return;
}

void *class_1465c28b0::vf7(void *a2)
{
    void *v1;
    v256_t v2;

    v1 = (void *)this->f0x18_64;
    v2 = *(v256_u *)v1;
    *(v256_u *)(((char *)(a2)) + 32) = *(v256_u *)(((char *)(v1)) + 32);
    *(v256_u *)a2 = v2;
    return v1;
}

struct s_1415480b0_0 *sub_141547ca0(struct s_1415480b0_0 *a1, void *a2, void *a3, void *a4)
{
    VCALL(a3, 23)(a3, a1, 1);
    VCALL(a3, 23)(a3, ((char *)((void *)a1)) + 4, 0);
    *(uint128_u *)(((char *)((void *)a1)) + 8) = 0;
    sub_1415480b0(a1, a2, a3, a4);
    return a1;
}

int8_t sub_141547d10(struct class_1465bbbb0 *a1, uint64_t a2)
{
    void *v1;
    uint32_t v2, v5;
    uint64_t v3, v4, v6;

    v1 = (void *)a1->f0x10_64;
    v2 = a1->f0xc_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (uint64_t)v2 << 3;
        v4 = 0;
        for (;;) {
            if (*(uint64_u *)(((char *)(v1)) + v4) == a2) {
                return 0;
            }
            v4 = v4 + 8;
            if (v3 == v4) break;
        }
    }
    if (__builtin_expect(!!(v2 == a1->f0x8_32), 0)) {
        v5 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        sub_145928cd0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 8)), v5);
        v6 = a1->f0xc_32;
        v1 = (void *)a1->f0x10_64;
    } else {
        v6 = v2;
    }
    a1->f0xc_32 = (uint32_t)v6 + 1;
    *(uint64_u *)(((char *)(v1)) + (v6 << 3)) = a2;
    sub_141547db0(a1->f0xc_32, ((void *)(a1->f0x10_64)));
    return 1;
}

void sub_141547db0(uint32_t a1, void *a2)
{
    sub_1415481e0(a2, ((char *)(a2)) + ((uint64_t)a1 << 3)); return;
}

void class_1466e1a90::vf3(void *a2, void *a3)
{
    void *v1, *v4, *v6, *v10, *v19;
    uint32_t v2, v8, v9, v13;
    uint64_t v3, v5, v11, v14, v15, v16, v18;
    struct s_141547dd0_32 *v7, *v12;
    struct s_141547fd0_0 *v17;
    uint32_t local_5c;
    uint8_t local_58[24];

    v1 = (void *)this->f0x38_64;
    v2 = this->f0x34_32;
    if (v2 == 0) {
        v3 = 0;
        v4 = v1;
    } else {
        v5 = (uint64_t)v2 << 3;
        v6 = ((char *)(v1)) + v5;
        v4 = v1;
        for (;;) {
            v7 = ((struct s_14076b190_32 *)(*(ptr_u *)v4));
            if ((uint8_t)sub_140355c70(v7->f0xc_32, ((void *)(v7->f0x10_64)), a2) != 0) {
                v3 = v2;
                break;
            }
            if (v5 == 8) {
                v3 = v2;
                v4 = v6;
                break;
            }
            v4 = ((char *)(v4)) + 8;
            v5 = v5 - 8;
        }
    }
    if ((uint64_t)v4 != (uint64_t)v1 + (v3 << 3)) {
        return;
    }
    sub_141547680(((struct s_14001a900_38 *)(this)), local_58);
    VCALL(a3, 23)(a3, &local_5c, 1);
    v8 = this->f0x34_32;
    if (v8 != 0) {
        v9 = local_5c;
        if (v9 != 0) {
            v10 = (void *)this->f0x38_64;
            v11 = (uint64_t)v8 << 3;
            do {
                v12 = ((struct s_14076b190_32 *)(*(ptr_u *)v10));
                if (v12->f0x0_32 != v9) goto continue_141547e83;
                sub_141547fd0(v12, a2, a3, local_58);
                v13 = this->f0x34_32;
                if (v13 == 0) {
                    v14 = 0;
                    sub_141547690(v14, ((void *)(this->f0x38_64)));
                    return;
                }
                v15 = *(uint64_u *)v10;
                v16 = this->f0x38_64 + ((uint64_t)v13 << 3) - 8;
                *(uint64_u *)v10 = *(uint64_u *)v16;
                *(uint64_u *)v16 = v15;
                v14 = v13;
                sub_141547690(v14, ((void *)(this->f0x38_64)));
                return;
            continue_141547e83:
                v10 = ((char *)(v10)) + 8;
                v11 = v11 - 8;
            } while (v11 != 0);
        }
    }
    v17 = (struct s_141547fd0_0 *)sub_144f97130(24);
    if (v17 == NULL) {
        v18 = v8;
        v17 = NULL;
    } else {
        sub_141547f60(v17, a2, a3, local_58);
        v18 = this->f0x34_32;
    }
    if ((uint32_t)v18 == this->f0x30_32) {
        sub_145761eb0(((struct s_1401f45a0_32 *)(((char *)((void *)this)) + 48)), ((uint32_t)v18 > 1 ? (uint32_t)v18 >> 1 : 1) + (uint32_t)v18);
        v18 = this->f0x34_32;
    }
    v19 = (void *)this->f0x38_64;
    this->f0x34_32 = v18 + 1;
    *(ptr_u *)(((char *)(v19)) + ((uint64_t)(uint32_t)v18 << 3)) = v17;
    v14 = this->f0x34_32;
    sub_141547690(v14, ((void *)(this->f0x38_64)));
    return;
}

struct s_141547fd0_0 *sub_141547f60(struct s_141547fd0_0 *a1, void *a2, void *a3, void *a4)
{
    VCALL(a3, 23)(a3, a1, 1);
    VCALL(a3, 23)(a3, ((char *)((void *)a1)) + 4, 0);
    *(uint128_u *)(((char *)((void *)a1)) + 8) = 0;
    sub_141547fd0(a1, a2, a3, a4);
    return a1;
}

void sub_141547fd0(struct s_141547fd0_0 *a1, void *a2, void *a3, void *a4)
{
    struct s_141547800_0 *v1;
    uint32_t v2, v5, v6;
    uint64_t v3, v7;
    void *v4;

    v1 = (struct s_141547800_0 *)sub_144f97130(64);
    if (v1 != NULL) {
        sub_141547800(v1, ((uint64_t)(a2)), ((uint64_t)(a3)), a4);
    }
    v2 = a1->f0xc_32;
    if (v2 != a1->f0x8_32) {
        v3 = v2;
        v4 = (void *)a1->f0x10_64;
    } else {
        v5 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        v4 = (void *)sub_144d9c140(8, (uint64_t)v5 << 3);
        v6 = a1->f0xc_32;
        if (__builtin_expect(!!(v6 != 0), 0)) {
            memcpy(v4, ((void *)(a1->f0x10_64)), (uint64_t)v6 << 3);
        }
        v7 = a1->f0x10_64;
        if (__builtin_expect(!!(v7 != 0), 0)) {
            sub_144d9c130(v7);
        }
        a1->f0x10_64 = (uint64_t)v4;
        a1->f0x8_32 = v5;
        v3 = a1->f0xc_32;
    }
    a1->f0xc_32 = v3 + 1;
    *(ptr_u *)(((char *)(v4)) + ((uint64_t)(uint32_t)v3 << 3)) = v1;
    sub_1415463a0(a1->f0xc_32, ((void *)(a1->f0x10_64))); return;
}

void sub_1415480b0(struct s_1415480b0_0 *a1, void *a2, void *a3, void *a4)
{
    struct s_141548190_0 *v1;
    uint32_t v2, v5, v6;
    uint64_t v3, v7;
    void *v4;

    v1 = (struct s_141548190_0 *)sub_144f97130(160);
    if (v1 != NULL) {
        sub_141548190(v1, ((uint64_t)(a2)), ((uint64_t)(a3)), a4);
    }
    v2 = a1->f0xc_32;
    if (v2 != a1->f0x8_32) {
        v3 = v2;
        v4 = (void *)a1->f0x10_64;
    } else {
        v5 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        v4 = (void *)sub_144d9c140(8, (uint64_t)v5 << 3);
        v6 = a1->f0xc_32;
        if (__builtin_expect(!!(v6 != 0), 0)) {
            memcpy(v4, ((void *)(a1->f0x10_64)), (uint64_t)v6 << 3);
        }
        v7 = a1->f0x10_64;
        if (__builtin_expect(!!(v7 != 0), 0)) {
            sub_144d9c130(v7);
        }
        a1->f0x10_64 = (uint64_t)v4;
        a1->f0x8_32 = v5;
        v3 = a1->f0xc_32;
    }
    a1->f0xc_32 = v3 + 1;
    *(ptr_u *)(((char *)(v4)) + ((uint64_t)(uint32_t)v3 << 3)) = v1;
    sub_1415463a0(a1->f0xc_32, ((void *)(a1->f0x10_64))); return;
}

struct s_141548190_0 *sub_141548190(struct s_141548190_0 *a1, uint64_t a2, uint64_t a3, void *a4)
{
    void *v1;
    v256_t v2, v3;

    a1->f0x0_64 = a2;
    a1->f0x8_64 = a3;
    *(uint64_u *)(((char *)((void *)a1)) + 16) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 24) = 0x3f80000000000000;
    v1 = ((char *)(a4)) + 32;
    v2 = *(v256_u *)v1;
    *(v256_u *)(((char *)((void *)a1)) + 32) = *(v256_u *)a4;
    *(v256_u *)(((char *)((void *)a1)) + 64) = v2;
    v3 = *(v256_u *)v1;
    *(v256_u *)(((char *)((void *)a1)) + 96) = *(v256_u *)a4;
    *(v256_u *)(((char *)((void *)a1)) + 128) = v3;
    return a1;
}

void sub_1415481e0(void *a1, void *a2)
{
    uint64_t v1;
    void *v2, *v3, *v7, *v8;
    struct s_1415481e0_32 *v4, *v6;
    int32_t v5;
    uint8_t local_1030[16];

    __chkstk();
    v1 = (int64_t)((uint64_t)a2 - (uint64_t)a1) >> 3;
    if (__builtin_expect(!!((int64_t)v1 > 32), 0)) {
        sub_1441fafe0(((struct s_140045f20_0 *)(local_1030)), v1 - (v1 >> 1));
        sub_1441feb90(a1, a2, v1, ((void *)(*(uint64_u *)local_1030)), *(uint64_u *)&local_1030[8]);
        if (*(uint64_u *)&local_1030[8] >= 513) {
            sub_14101b450(((void *)(*(uint64_u *)local_1030)));
        }
    } else {
        v2 = ((char *)(a1)) + 8;
        if (((v2 == a2) | (a1 == a2)) != 0) {
            return;
        }
        v3 = a1;
        for (;;) {
            v4 = ((struct s_140014c20_0 *)(*(ptr_u *)(((char *)(v3)) + 8)));
            v5 = v4->f0x8_32;
            if (__builtin_expect(!!(v5 >= *(int32_u *)(*(uint64_u *)a1 + 8)), 0)) {
                v6 = ((struct s_140014c20_0 *)(*(ptr_u *)(((char *)(v2)) - 8)));
                v7 = v2;
                while (v5 < (int32_t)v6->f0x8_32) {
                    *(ptr_u *)v7 = v6;
                    v6 = ((struct s_140014c20_0 *)(*(ptr_u *)(((char *)(v7)) - 16)));
                    v7 = ((char *)(v7)) - 8;
                }
            } else {
                sub_145744e50(a1, v2, ((char *)(v3)) + 16);
                v7 = a1;
            }
            v8 = ((char *)(v2)) + 8;
            *(ptr_u *)v7 = v4;
            if (v8 == a2) break;
            v3 = v2;
            v2 = v8;
        }
    }
    return;
}

void sub_1415482d0(void *a1, void *a2)
{
    uint64_t v1, v6;
    void *v2, *v3, *v8, *v12;
    struct s_1415482d0_32 *v4, *v5, *v9;
    int32_t v7, v10;
    struct s_1415482d0_35 *v11;
    uint8_t local_1030[16];

    __chkstk();
    v1 = (int64_t)((uint64_t)a2 - (uint64_t)a1) >> 3;
    if (__builtin_expect(!!((int64_t)v1 > 32), 0)) {
        sub_1441fafe0(((struct s_140045f20_0 *)(local_1030)), v1 - (v1 >> 1));
        sub_1441fb040(a1, a2, v1, ((void *)(*(uint64_u *)local_1030)), *(uint64_u *)&local_1030[8]);
        if (*(uint64_u *)&local_1030[8] >= 513) {
            sub_14101b450(((void *)(*(uint64_u *)local_1030)));
        }
    } else {
        if (a1 == a2) {
            return;
        }
        v2 = ((char *)(a1)) + 8;
        if (v2 == a2) {
            return;
        }
        v3 = a1;
        do {
            v4 = ((struct s_14004cb50_0 *)(*(ptr_u *)a1));
            v5 = ((struct s_14004cb50_0 *)(*(ptr_u *)(((char *)(v3)) + 8)));
            v6 = (uint64_t)(v5->f0xc_32 - 1) << 3;
            v7 = *(uint32_u *)(*(uint64_u *)*(uint64_u *)(v5->f0x10_64 + v6) + 8);
            if (__builtin_expect(!!(v7 < *(int32_u *)(*(uint64_u *)*(uint64_u *)(v4->f0x10_64 + ((uint64_t)(v4->f0xc_32 - 1) << 3)) + 8)), 0)) {
                sub_140301860(a1, v2, ((char *)(v3)) + 16);
                v8 = a1;
            } else {
                v9 = ((struct s_14004cb50_0 *)(*(ptr_u *)(((char *)(v2)) - 8)));
                v10 = v7;
                v11 = ((struct s_140014c20_0 *)(*(ptr_u *)*(uint64_u *)(v9->f0x10_64 + ((uint64_t)(v9->f0xc_32 - 1) << 3))));
                v8 = v2;
                while (v10 < (int32_t)v11->f0x8_32) {
                    *(ptr_u *)v8 = v9;
                    v9 = ((struct s_14004cb50_0 *)(*(ptr_u *)(((char *)(v8)) - 16)));
                    v10 = *(uint32_u *)(*(uint64_u *)*(uint64_u *)(v5->f0x10_64 + v6) + 8);
                    v11 = ((struct s_140014c20_0 *)(*(ptr_u *)*(uint64_u *)(v9->f0x10_64 + ((uint64_t)(v9->f0xc_32 - 1) << 3))));
                    v8 = ((char *)(v8)) - 8;
                }
            }
            v12 = ((char *)(v2)) + 8;
            *(ptr_u *)v8 = v5;
            v3 = v2;
            v2 = v12;
        } while (v2 != a2);
    }
    return;
}

void class_1465c2670::vf3(void *a2, void *a3)
{
    void *v1, *v4, *v5, *v10, *v20;
    uint32_t v2, v8, v9, v13;
    uint64_t v3, v7, v11, v14, v15, v16, v17, v19;
    struct s_141548430_32 *v6, *v12;
    struct s_1415462c0_0 *v18;
    uint32_t local_48;
    uint32_t local_44;

    v1 = (void *)this->f0x28_64;
    v2 = this->f0x24_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (uint64_t)v2 << 3;
        v4 = ((char *)(v1)) + v3;
        v5 = v1;
        for (;;) {
            v6 = ((struct s_14076b190_32 *)(*(ptr_u *)v5));
            if ((uint8_t)sub_140355c70(v6->f0xc_32, ((void *)(v6->f0x10_64)), a2) != 0) {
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
    local_48 = 0;
    sub_1415461d0(this, &local_48);
    VCALL(a3, 23)(a3, &local_44, 1);
    v8 = this->f0x24_32;
    if (__builtin_expect(!!(v8 != 0), 0)) {
        v10 = (void *)this->f0x28_64;
        v9 = local_44;
        v11 = (uint64_t)v8 << 3;
        for (;;) {
            if (v9 != 0) {
                v12 = ((struct s_14076b190_32 *)(*(ptr_u *)v10));
                if (__builtin_expect(!!(v12->f0x0_32 == v9), 0)) {
                    sub_1415462c0(v12, a2, a3, local_48);
                    v13 = this->f0x24_32;
                    if (v13 == 0) {
                        v14 = 0;
                        sub_141547060(v14, ((void *)(this->f0x28_64)));
                        return;
                    }
                    v15 = *(uint64_u *)v10;
                    v16 = this->f0x28_64 + ((uint64_t)v13 << 3) - 8;
                    *(uint64_u *)v10 = *(uint64_u *)v16;
                    *(uint64_u *)v16 = v15;
                    v14 = v13;
                    sub_141547060(v14, ((void *)(this->f0x28_64)));
                    return;
                }
            }
            v10 = ((char *)(v10)) + 8;
            v17 = v11 - 8;
            if (v11 == 8) break;
            v11 = v17;
        }
    }
    v18 = (struct s_1415462c0_0 *)sub_144f97130(24);
    if (v18 == NULL) {
        v19 = v8;
        v18 = NULL;
    } else {
        sub_1415461e0(v18, a2, a3, &local_48);
        v19 = this->f0x24_32;
    }
    if (__builtin_expect(!!((uint32_t)v19 == this->f0x20_32), 0)) {
        sub_14166a740(((struct s_140058f30_0 *)(((char *)((void *)this)) + 32)), ((uint32_t)v19 > 1 ? (uint32_t)v19 >> 1 : 1) + (uint32_t)v19);
        v19 = this->f0x24_32;
    }
    v20 = (void *)this->f0x28_64;
    this->f0x24_32 = v19 + 1;
    *(ptr_u *)(((char *)(v20)) + ((uint64_t)(uint32_t)v19 << 3)) = v18;
    v14 = this->f0x24_32;
    sub_141547060(v14, ((void *)(this->f0x28_64)));
    return;
}
