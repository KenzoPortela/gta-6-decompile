#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14178c470.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/game/audio/audio_1457c1050.h"

uint64_t class_146630d80::vf7(struct s_140005030_32 *a2, uint8_t a3)
{
    void *v1, *v7, *v13, *v15;
    uint32_t v2, v3;
    uint64_t v4, v10, v14;
    struct s_14503e5b0_0 *v5, *v9, *v18;
    struct class_14663bde0 *v6;
    uint128_t v8, v11, v17;
    struct s_14178c470_32 *v12;
    struct class_14663bde0 *v16;
    uint8_t local_40[8];
    uint32_t local_34;
    uint64_t local_30;

    v1 = (void *)this->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    local_30 = 0;
    v2 = a2->f0x0_32;
    v3 = a2->f0x4_32;
    *(uint32_u *)local_40 = v2;
    *(uint32_u *)&local_40[4] = v3;
    v4 = (v2 * v3) << 2;
    if (__builtin_expect(!!(a3 == 0), 0)) {
        v5 = (struct s_14503e5b0_0 *)VCALL(v1, 6)(v1, local_40, 0);
        if (v5 == NULL) {
            return 0;
        }
        v6 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        local_34 = 72;
        v7 = (void *)v6->vt->vf14__purecall(v6, this, 96, &local_34,   &v8);
        if (v7 != NULL) {
            *(uint64_u *)(((char *)(v7)) + 8) = 1;
            *(uint32_u *)(((char *)(v7)) + 20) = 6;
            *(ptr_u *)(((char *)(v7)) + 24) = this;
            *(uint64_u *)(((char *)(v7)) + 32) = 0;
            *(uint64_u *)(((char *)(v7)) + 40) = *(uint64_u *)local_40;
            *(uint64_u *)(((char *)(v7)) + 48) = 0;
            *(uint128_u *)(((char *)(v7)) + 56) = v_eq32x4(v8, v8);
            *(ptr_u *)(((char *)(v7)) + 72) = v7;
            *(uint128_u *)(((char *)(v7)) + 80) = 0;
            *(ptr_u *)v7 = (void *)&g_146632ea0;
            sub_14503e5b0(v5);
            v9 = ((struct class_146568df0 *)(*(ptr_u *)(((char *)(v7)) + 48)));
            if (v9 != NULL) {
                sub_14503e5c0(v9);
            }
            *(ptr_u *)(((char *)(v7)) + 48) = v5;
            *(uint64_u *)(((char *)(v7)) + 88) = v4;
        }
    } else {
        v10 = ((int32_t (*)(FD_ANYARGS))sub_14178c6f0)(this, &local_30, local_40, 5, 0, v4,   &v11);
        if ((uint32_t)v10 == 0) {
            v12 = (struct s_14178c470_32 *)local_30;
            v13 = (void *)v12->f0x8_64;
            *(ptr_u *)(v12->f0x0_64 + 8) = v13;
            *(uint64_u *)v13 = v12->f0x0_64;
            *(uint128_u *)v12 = v_eq32x4(v11, v11);
            v12->f0x18_32 = 1;
            v14 = this->f0x58_64;
            v12->f0x8_64 = v14;
            v12->f0x0_64 = (uint64_t)this + 80;
            *(ptr_u *)this->f0x58_64 = v12;
            this->f0x58_64 = (uint64_t)v12;
            v7 = (void *)v12->f0x10_64;
            VCALL(v7, 1)(v7, v14);
            return (uint64_t)v7;
        }
        if (__builtin_expect(!!((uint32_t)v10 != 1), 0)) {
            return 0;
        }
        v15 = (void *)this->f0x10_64;
        v5 = (struct s_14503e5b0_0 *)VCALL(v15, 7)(v15, local_40);
        if (v5 == NULL) {
            return 0;
        }
        v16 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        local_34 = 72;
        v7 = (void *)v16->vt->vf14__purecall(v16, this, 96, &local_34,   &v17);
        if (v7 != NULL) {
            *(uint64_u *)(((char *)(v7)) + 8) = 1;
            *(uint32_u *)(((char *)(v7)) + 20) = 5;
            *(ptr_u *)(((char *)(v7)) + 24) = this;
            *(uint64_u *)(((char *)(v7)) + 32) = 0;
            *(uint64_u *)(((char *)(v7)) + 40) = *(uint64_u *)local_40;
            *(uint64_u *)(((char *)(v7)) + 48) = 0;
            *(uint128_u *)(((char *)(v7)) + 56) = v_eq32x4(v17, v17);
            *(ptr_u *)(((char *)(v7)) + 72) = v7;
            *(uint128_u *)(((char *)(v7)) + 80) = 0;
            *(ptr_u *)v7 = (void *)&g_146632ea0;
            sub_14503e5b0(v5);
            v18 = ((struct class_146568df0 *)(*(ptr_u *)(((char *)(v7)) + 48)));
            if (__builtin_expect(!!(v18 != NULL), 0)) {
                sub_14503e5c0(v18);
            }
            *(ptr_u *)(((char *)(v7)) + 48) = v5;
            *(uint64_u *)(((char *)(v7)) + 88) = v4;
            *(uint32_u *)(((char *)(v7)) + 80) = 1;
            *(uint64_u *)(((char *)(v7)) + 64) = this->f0x58_64;
            *(ptr_u *)(((char *)(v7)) + 56) = ((char *)((void *)this)) + 80;
            *(ptr_u *)this->f0x58_64 = ((char *)(v7)) + 56;
            this->f0x58_64 = (uint64_t)v7 + 56;
        }
    }
    sub_14503e5c0(v5);
    return (uint64_t)v7;
}

int32_t sub_14178c6f0(struct class_146630d80 *a1, void *a2, struct s_14178c6f0_2 *a3, uint32_t a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v9;

    v1 = a5;
    v2 = a6;
    v3 = a1->f0x20_64;
    if (((v3 != 0) & (v3 < v2)) == 0) {
        v4 = sub_14178c8b0(a1, 6, a3->f0x0_32, a3->f0x4_32, a4, v1);
        *(uint64_u *)a2 = v4;
        if (__builtin_expect(!!(v4 != 0), 1)) {
            return 0;
        }
        v5 = sub_14178c8b0(a1, 5, a3->f0x0_32, a3->f0x4_32, a4, v1);
        *(uint64_u *)a2 = v5;
        if (v5 != 0) {
            return 0;
        }
        if ((uint8_t)sub_1457c1050(a1, 6, v2) != 0) {
            return 1;
        }
        v6 = sub_14178c8b0(a1, 4, a3->f0x0_32, a3->f0x4_32, a4, v1);
        *(uint64_u *)a2 = v6;
        if (v6 != 0) {
            return 0;
        }
        if ((uint8_t)sub_1457c1050(a1, 4, v2) != 0) {
            return 1;
        }
        if ((uint8_t)sub_1457c1050(a1, 5, v2) != 0) {
            return 1;
        }
        v7 = sub_14178c8b0(a1, 3, a3->f0x0_32, a3->f0x4_32, a4, v1);
        *(uint64_u *)a2 = v7;
        if (v7 != 0) {
            return 0;
        }
        if ((uint8_t)sub_1457c1050(a1, 3, v2) != 0) {
            return 1;
        }
        v8 = sub_14178c8b0(a1, 2, a3->f0x0_32, a3->f0x4_32, a4, v1);
        *(uint64_u *)a2 = v8;
        if (v8 != 0) {
            return 0;
        }
        if ((uint8_t)sub_1457c1050(a1, 2, v2) == 0) {
            v9 = a1->f0x20_64;
            if (v9 != 0) {
                if (v2 + a1->f0x28_64 > v9) {
                    return 2;
                }
            }
        }
        return 1;
    }
    return 2;
}

uint64_t sub_14178c8b0(struct class_146630d80 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2, v5;
    uint64_t v3;
    struct s_14178c8b0_32 *v4;

    v1 = a5;
    v2 = a6;
    v3 = (uint64_t)a1 + ((uint64_t)a2 << 4) + 64;
    v4 = ((struct s_14178c8b0_32 *)(*(ptr_u *)v3));
    if (__builtin_expect(!!((uint64_t)v4 == v3), 0)) {
        v4 = NULL;
    } else {
        if (v1 != 5) {
            for (;;) {
                if ((uint8_t)sub_14178c970(((struct s_14178c970_0 *)(v4->f0x10_64)), v4->f0x1c_32, a3, a4, 0, v1, v2) != 0) {
                    return (uint64_t)v4;
                }
                v4 = (struct s_14178c8b0_32 *)v4->f0x0_64;
                if (__builtin_expect(!!((uint64_t)v4 == v3), 0)) {
                    return 0;
                }
            }
        }
        v5 = a1->f0x38_32;
        do {
            if ((uint8_t)sub_14178c970(((struct s_14178c970_0 *)(v4->f0x10_64)), v4->f0x1c_32, a3, a4, v5, 5, v2) != 0) {
                return (uint64_t)v4;
            }
            v4 = (struct s_14178c8b0_32 *)v4->f0x0_64;
        } while ((uint64_t)v4 != v3);
        v4 = NULL;
    }
    return (uint64_t)v4;
}

int32_t sub_14178c970(struct s_14178c970_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t v1, v2, v3, v5;
    uint64_t v4;

    v1 = a5;
    v2 = a7;
    v3 = a6;
    if (a1->f0x14_32 != v3 || a2 != v2) {
        v4 = 0;
    } else {
        v5 = a1->f0x2c_32;
        v4 = sub_14178c9b0(v3, v1, a1->f0x28_32, v5, a3, a4);
    }
    return v4;
}

int8_t sub_14178c9b0(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2;
    uint8_t v3;

    v1 = a5;
    v2 = a6;
    if (__builtin_expect(!!(a2 != 0), 0)) {
        if (a2 - 1 > 1) {
            v3 = 1;
        } else {
            v3 = (a4 >= v2) & (a3 >= v1);
        }
    } else if (v1 > a3) {
        v3 = 0;
    } else if (v2 > a4) {
        v3 = 0;
    } else if (a1 == 3) {
        v3 = 1;
    } else {
        v3 = (float)(int64_t)(uint64_t)(v2 * v1) > (float)(int64_t)(uint64_t)(a4 * a3) * 0.85f;
    }
    return v3;
}
