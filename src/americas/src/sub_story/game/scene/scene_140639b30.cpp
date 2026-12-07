#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140639b30.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/scene/scene_1401288e0.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/scene/scene_14063a110.h"
#include "americas/src/sub_story/game/task/ai_14063a130.h"
#include "americas/src/sub_story/game/scene/scene_140982670.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113ef70.h"
#include "americas/src/sub_story/game/renderer/renderer_14164bd00.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa0a0.h"
#include "americas/src/sub_story/game/scene/scene_1453511d0.h"

uint64_t class_1462ea990::vf12(struct s_140639b30_1 *a2, struct s_140639b30_2 *a3, uint8_t a4, uint8_t a5, uint8_t a6, uint8_t a7, uint8_t a8)
{
    uint8_t v1, v2;
    void *v3, *v5, *v8, *v9;
    uint64_t v4;
    v256_t v6, v7, v10;
    int32_t v11, v12, v13, v15, v16, v17, v18, v19, v20;
    uint16_t v14;

    v1 = a5;
    v2 = a6;
    ((struct class_1462ea920 *)((struct class_1462ea920 *)this))->vf12(((struct class_1462ea990 *)(a2)), a3, a4, v1, v2, a7, a8);
    v3 = ((char *)((void *)this)) + 400;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v3)) & 7) == 0) {
        *(uint128_t *)v3 = *(uint128_t *)(((char *)((void *)a2)) + 16);
    }
    v4 = VCALL(a2, 1)(a2);
    if (__builtin_expect(!!((uint32_t)v4 != 1), 1)) {
        return v4;
    }
    if ((a2->f0x215_8 & 0x10) != 0 && (a2->f0x214_8 & 0x20) != 0) {
        this->f0x215_8 = this->f0x215_8 | 0x10;
    }
    if (__builtin_expect(!!((a3->f0x0_8 & 1) != 0), 0)) {
        v4 = sub_14164e310(a2->f0x11c_32, (__clobbered_rdx & 0xffffffffffffff00) | a2->f0x122_8, this->f0x11c_32, this->f0x122_8);
        if ((uint8_t)v4 != 0) {
            v5 = ((char *)((void *)a2)) + 196;
            v4 = (uint64_t)this + 196;
            if ((a2->f0x20c_8 & 1) != 0) {
                this->f0x20c_8 = this->f0x20c_8 | 1;
            }
            v6 = *(v256_u *)v5;
            v7 = *(v256_u *)(((char *)((void *)a2)) + 228);
            *(v256_u *)(((char *)((void *)this)) + 260) = *(v256_u *)(((char *)((void *)a2)) + 260);
            *(v256_u *)(((char *)((void *)this)) + 228) = v7;
            *(v256_u *)v4 = v6;
            if ((a2->f0x215_8 & 0x20) != 0 && (a2->f0x214_8 & 0x20) != 0) {
                this->f0x215_8 = this->f0x215_8 | 0x20;
            }
        }
    }
    if ((a3->f0x1_8 & 4) != 0) {
        v8 = ((char *)((void *)a2)) + 296;
        v9 = ((char *)((void *)this)) + 296;
        v4 = sub_14113ef70(((struct s_140086070_2 *)(v8)), ((struct s_140086070_2 *)(v9)));
        if ((uint8_t)v4 != 0) {
            v4 = a2->f0x168_64;
            this->f0x168_64 = v4;
            v10 = *(v256_u *)v8;
            *(v256_u *)(((char *)((void *)this)) + 328) = *(v256_u *)(((char *)((void *)a2)) + 328);
            *(v256_u *)v9 = v10;
        }
    }
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v11 = a3->f0x0_32;
        if (((uint8_t)v11 & 8) != 0) {
            v12 = this->f0x20c_32;
            if (__builtin_expect(!!((a2->f0x20c_8 & 8) != 0), 0)) {
                v13 = v12 | 8;
            } else {
                v13 = v12 & 0xfffffff7;
            }
            this->f0x20c_32 = v13;
            v14 = a3->f0x0_32;
        } else {
            v14 = v11;
        }
        if (((uint8_t)v14 & 0x10) != 0) {
            v14 = a3->f0x0_32;
            this->f0x20c_32 = (this->f0x20c_32 & 0xffffffef) | (a2->f0x20c_32 & 0x10);
        }
        if (((uint8_t)v14 & 0x20) != 0) {
            this->f0x20c_32 = (this->f0x20c_32 & 0xffffffdf) | (a2->f0x20c_32 & 0x20);
            v14 = a3->f0x0_32;
        }
        if (((uint8_t)v14 & 4) != 0) {
            v14 = a3->f0x0_32;
            this->f0x20c_32 = (this->f0x20c_32 & 0xfffffffb) | (a2->f0x20c_32 & 4);
        }
        if (((uint8_t)v14 & 2) != 0) {
            v15 = this->f0x20c_32;
            if (__builtin_expect(!!((a2->f0x20c_8 & 2) == 0), 0)) {
                v16 = v15 & 0xfffffffd;
            } else {
                v16 = v15 | 2;
            }
            this->f0x20c_32 = v16;
            v14 = a3->f0x0_32;
        }
        if ((v14 >> 11) & 1) {
            this->f0x20c_32 = (this->f0x20c_32 & 0xfffff7ff) | (a2->f0x20c_32 & 0x800);
            v14 = a3->f0x0_32;
        }
        if ((v14 >> 13) & 1) {
            this->f0x20c_32 = (this->f0x20c_32 & 0xffffdfff) | (a2->f0x20c_32 & 0x2000);
            v14 = a3->f0x0_32;
        }
        if (((uint8_t)v14 & 0x40) != 0) {
            this->f0x20c_32 = (this->f0x20c_32 & 0xffffffbf) | (a2->f0x20c_32 & 0x40);
        }
    } else if (v2 == 0) {
        return v4;
    }
    v17 = a3->f0x0_32;
    if ((v17 >> 9) & 1) {
        this->f0x170_32 = a2->f0x170_32;
        v4 = a3->f0x0_32;
    } else {
        v4 = v17;
    }
    if ((v4 >> 8) & 1) {
        v18 = this->f0x20c_32;
        if (__builtin_expect(!!((a2->f0x20d_8 & 1) != 0), 0)) {
            v19 = v18 | 0x100;
        } else {
            v19 = v18 & 0xfffffeff;
        }
        this->f0x20c_32 = v19;
        v4 = a3->f0x0_32;
    }
    if ((v4 >> 12) & 1) {
        v20 = a2->f0x20c_32 & 0x1000;
        this->f0x20c_32 = (this->f0x20c_32 & 0xffffefff) | v20;
        v4 = v20;
    }
    return v4;
}

int32_t class_1462ea920::vf12(struct class_1462ea990 *a2, void *a3, uint8_t a4, uint8_t a5, uint8_t a6, uint8_t a7, uint8_t a8)
{
    uint8_t v1, v2, v5;
    uint64_t v3;
    uint32_t v4, v6, v7;
    uint8_t local_38[16];

    v1 = a6;
    v2 = a7;
    v3 = sub_140639fa0(((struct s_140639fa0_0 *)(((char *)((void *)this)) + 16)), ((struct s_140639fa0_0 *)(((char *)((void *)a2)) + 16)), a3, a4, a5, v1);
    if (v1 != 0) {
        *(uint128_t *)(((char *)((void *)this)) + 160) = *(uint128_t *)(((char *)((void *)a2)) + 160);
        v4 = a2->f0xb4_32;
        this->f0xb4_32 = v4;
        v3 = v4;
    }
    v5 = a8;
    v6 = (v3 & 0xffffffffffffff00) | v5;
    if (v2 != 0) {
        this->f0xb8_32 = a2->f0xb8_32;
    }
    if (__builtin_expect(!!(v5 != 0), 0)) {
        this->f0xb0_32 = (uint32_t)sub_1453511d0(a2->f0x50_32, a2->f0xb0_32);
        sub_144ffa0a0(a2, local_38);
        *(uint128_t *)(((char *)((void *)this)) + 128) = *(uint128_t *)local_38;
        sub_140982ce0(a2, local_38);
        *(uint128_t *)(((char *)((void *)this)) + 144) = *(uint128_t *)local_38;
        sub_1405bb730(a2, local_38);
        v7 = *(uint32_u *)local_38;
        this->f0xbc_32 = v7;
        v6 = v7;
    }
    return v6;
}

int32_t sub_140639fa0(struct s_140639fa0_0 *a1, struct s_140639fa0_1 *a2, void *a3, uint8_t a4, uint8_t a5, uint8_t a6)
{
    uint64_t rax;
    uint8_t v1, v2, v5, v6;
    uint64_t v3;
    uint32_t v4;

    v1 = a6;
    v2 = a5;
    v3 = (rax & 0xffffffffffffff00) | v2;
    if (a4 != 0) {
        *(uint128_t *)a1 = *(uint128_t *)a2;
        a1->f0x40_32 = a2->f0x40_32;
        a1->f0x48_32 = a2->f0x48_32;
        *(uint128_t *)(((char *)((void *)a1)) + 16) = *(uint128_t *)(((char *)((void *)a2)) + 16);
        if (*(int8_t *)a3 <= -1) {
            *(uint128_t *)(((char *)((void *)a1)) + 32) = *(uint128_t *)(((char *)((void *)a2)) + 32);
        }
    }
    if (__builtin_expect(!!(v2 == 0), 0)) {
        if (v1 == 0) {
            return v3;
        }
    } else {
        *(uint128_t *)(((char *)((void *)a1)) + 48) = *(uint128_t *)(((char *)((void *)a2)) + 48);
        a1->f0x44_32 = a2->f0x44_32;
        a1->f0x4c_8 = (a1->f0x4c_8 & 0xef) | (a2->f0x4c_8 & 0x10);
    }
    v4 = *(uint32_u *)a3;
    if ((v4 >> 9) & 1) {
        v5 = (a1->f0x4c_8 & 0xfe) | (a2->f0x4c_8 & 1);
        a1->f0x4c_8 = v5;
        a1->f0x4c_8 = (v5 & 0xfd) | (a2->f0x4c_8 & 2);
        v3 = *(uint32_u *)a3;
    } else {
        v3 = v4;
    }
    if (__builtin_expect(!!((v3 >> 8) & 1), 1)) {
        a1->f0x4c_8 = (a1->f0x4c_8 & 0xfb) | (a2->f0x4c_8 & 4);
        v3 = *(uint32_u *)a3;
    }
    if (__builtin_expect(!!((v3 >> 12) & 1), 0)) {
        v6 = a2->f0x4c_8 & 8;
        a1->f0x4c_8 = (a1->f0x4c_8 & 0xf7) | v6;
        v3 = (v3 & 0xffffffffffffff00) | v6;
    }
    return v3;
}

int32_t class_146419750::vf12(struct class_1462ea990 *a2, void *a3, uint8_t a4, uint8_t a5, uint8_t a6, uint8_t a7, uint8_t a8)
{
    uint8_t v1;
    uint64_t v2;
    uint32_t v3;

    v1 = a5;
    v2 = ((struct class_1462ea920 *)((struct class_1462ea920 *)this))->vf12(a2, a3, a4, v1, a6, a7, a8);
    if (a4 != 0) {
        v2 = sub_14063a130(((struct s_14063a130_0 *)(this)));
        sub_14063a110(((struct class_1464196e0 *)(this)));
    }
    if ((a4 | v1) == 1 && (*(uint8_t *)&g_148766380 & 1) != 0) {
        this->f0x11d_8 = 1;
        v3 = a2->f0x50_32;
        this->f0x110_32 = v3;
        v2 = v3;
    }
    return v2;
}
