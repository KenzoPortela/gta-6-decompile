#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141cbfa10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/audio/audio_1405c63f0.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/audio/audio_14076bde0.h"
#include "americas/src/sub_story/game/audio/audio_140bee0b0.h"
#include "americas/src/sub_story/game/audio/outlineStyleFlags.h"
#include "americas/src/sub_story/game/network/network_141213000.h"
#include "americas/src/sub_story/game/network/network_1414e71b0.h"
#include "americas/src/sub_story/game/text/text_14153f2e0.h"
#include "americas/src/sub_story/game/physics/physics_1416bf230.h"
#include "americas/src/sub_story/game/network/network_141a143f0.h"
#include "americas/src/sub_story/game/streaming/streaming_141b17990.h"
#include "americas/src/sub_story/game/frontend/frontend_142a2c580.h"
#include "americas/src/sub_story/game/animation/animation_142a53c40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/streaming/streaming_145507240.h"
#include "americas/src/sub_story/game/frontend/frontend_1459f1c50.h"

void sub_141cbfa10(struct s_141cbfa10_0 *a1)
{
    uint16_t v1, v4, v6;
    uint64_t v2, v3, v7;
    uint32_t v5;
    void *v8, *v9;

    v1 = a1->f0x1c_16;
    if (v1 == 0) {
        return;
    }
    v2 = 4;
    v3 = 0;
    v4 = v1;
    do {
        v5 = *(uint32_u *)(a1->f0x0_64 + v2);
        if (v5 == 0) goto continue_b5;
        *(uint8_t *)&g_1474ddb88 = 0;
        v6 = *(uint16_u *)&g_1474ddb98;
        if (__builtin_expect(!!(v6 == *(uint16_u *)&g_1474ddb9a), 0)) {
            sub_141cc0750((uint64_t)v6 + 16, v6);
            v7 = *(uint16_u *)&g_1474ddb98;
        } else {
            v7 = v6;
        }
        *(uint16_u *)&g_1474ddb98 = v7 + 1;
        v8 = *(ptr_u *)&g_1474ddb90;
        v9 = ((char *)(v8)) + ((uint64_t)(uint16_t)v7 << 3);
        *(uint32_u *)v9 = v5;
        *(uint32_u *)(((char *)(v9)) + 4) = 0;
        v4 = a1->f0x1c_16;
    continue_b5:
        v3 = v3 + 1;
        v2 = v2 + 12;
    } while (v3 != v4);
    return;
}

void sub_141cbfab0(struct s_141cbfab0_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v2, *v4;
    int64_t v3, v5;

    v1 = (void *)a1->f0x0_64;
    v2 = (void *)sub_1459f3d90(a2);
    v3 = (uint64_t)a3 << 3;
    memcpy(v2, v1, v3);
    if (a3 != a2) {
        v4 = ((char *)(v2)) + v3;
        v5 = ((uint64_t)a2 << 3) - v3;
        do {
            if (v4 != NULL) {
                *(uint64_u *)v4 = 0xffffffff;
            }
            v4 = ((char *)(v4)) + 8;
            v5 = v5 - 8;
        } while (v5 != 0);
    }
    sub_145507240(v1);
    a1->f0xa_16 = a2;
    a1->f0x0_64 = (uint64_t)v2;
    return;
}

struct s_141cbfb40_0 *sub_141cbfb40(struct s_141cbfb40_0 *a1)
{
    a1->f0x8_32 = 0xffffffff;
    *(v256_u *)&a1->f0x10_64 = v256(0, 0, 0, 0);
    a1->f0x30_64 = 0;
    ((struct class_146209118 *)((struct class_146209118 *)&a1->f0x10_64))->ctor_14();
    *(uint128_u *)(((char *)((void *)a1)) + 40) = 0;
    a1->f0x10_64 = (uint64_t)&g_146315ad0;
    a1->f0x20_64 = (uint64_t)&g_146315b68;
    a1->f0x38_64 = (uint64_t)&g_146315b80;
    a1->f0x40_64 = (uint64_t)&g_146315bb8;
    a1->f0x48_64 = (uint64_t)&g_146315bd0;
    a1->f0x50_64 = (uint64_t)&g_146315c00;
    a1->f0x138_8 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 248) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 88) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 120) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 152) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 184) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 216) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 276) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 328) = v256(0, 0, 0, 0);
    a1->f0x167_32 = 0;
    return a1;
}

uint64_t sub_141cbfc20(struct s_141cbfc20_0 *a1)
{
    uint64_t rax;
    uint32_t v1, v2, v6;
    uint8_t v3;
    void *v4;
    uint64_t v5, v7;
    struct s_141cbfc20_32 *v8, *v9;

    v1 = a1->f0x8_32;
    v2 = a1->f0x10_32;
    v3 = v1 != 0;
    if (__builtin_expect(!!(((v2 != 0) & v3) != 1), 0)) {
        v4 = (void *)((rax & 0xffffffffffffff00) | v3);
        a1->f0x10_32 = 0;
        return (uint64_t)v4;
    }
    v5 = 0;
    v6 = v2;
    do {
        v4 = (void *)a1->f0x0_64;
        v7 = v5 << 3;
        v8 = ((struct s_141cbfc20_32 *)(*(ptr_u *)(((char *)(v4)) + v7)));
        if (v8 == NULL) goto continue_b5;
        do {
            v9 = (struct s_141cbfc20_32 *)v8->f0x10_64;
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 24);
            v6 = v6 - 1;
            v8 = v9;
        } while (v8 != NULL);
        v4 = (void *)a1->f0x0_64;
    continue_b5:
        *(uint64_u *)(((char *)(v4)) + v7) = 0;
        v5 = v5 + 1;
    } while (v5 < v1 && v6 != 0);
    a1->f0x10_32 = 0;
    return (uint64_t)v4;
}

struct s_141cbfca0_0 *sub_141cbfca0(struct s_141cbfca0_0 *a1)
{
    *(v256_u *)(((char *)((void *)a1)) + 48) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 24) = v256(0, 0, 0, 0);
    *(uint64_u *)a1 = 0x45757068f5b011d4;
    *(uint64_u *)(((char *)((void *)a1)) + 8) = 0x318c617c7cb9547e;
    a1->f0x10_64 = 0x318c617cec972124;
    return a1;
}

struct class_14630f5d0 *class_14630f5d0::ctor(uint64_t a2, void *a3, uint8_t a4)
{
    struct class_1461ab350 *v1;
    struct class_146625660 *v2;
    void *v3;
    uint32_t local_2c;
    uint32_t local_28;
    uint32_t local_24;

    this->f0x8_64 = 0xffffffffffffffff;
    this->f0x10_32 = 0;
    this->vt = ((struct class_14630f5d0_vtbl *)((void *)&g_14630f5d0));
    local_24 = *(uint32_u *)a3;
    ((struct class_146310bd0 *)((struct class_146310bd0 *)((uint64_t)this + 24)))->ctor(&local_24, this);
    local_28 = *(uint32_u *)a3;
    ((struct class_14630d9d0 *)((struct class_14630d9d0 *)((uint64_t)this + 544)))->ctor(&local_28, a2);
    ((struct class_1461a9070 *)((struct class_1461a9070 *)((uint64_t)this + 992)))->ctor();
    v1 = (struct class_1461ab350 *)sub_144f97130(1232);
    if (v1 == NULL) {
        this->f0xb78_64 = 0;
        v2 = NULL;
    } else {
        local_2c = *(uint32_u *)a3;
        ((struct class_1461ab350 *)(v1))->ctor(&local_2c);
        v3 = ((char *)((void *)v1)) + 8;
        this->f0xb78_64 = (uint64_t)v3;
        v2 = (struct class_146625660 *)sub_144f97130(24);
        if (v2 != NULL) {
            v2->f0x8_64 = 0x100000001;
            v2->vt = ((struct class_146625660_vtbl *)((void *)&g_146625660));
            v2->f0x10_64 = (uint64_t)v3;
        }
    }
    this->f0xb80_64 = (uint64_t)v2;
    *(uint128_u *)(((char *)((void *)this)) + 2952) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 3048) = 0;
    this->f0xbf8_64 = 0;
    sub_141cc0540(((struct s_141cc0540_0 *)(((char *)((void *)this)) + 3072)));
    *(v256_u *)(((char *)((void *)this)) + 4832) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 4864) = v256(0, 0, 0, 0);
    this->f0x1320_8 = a4;
    this->f0x1347_16 = 0;
    *(v256_u *)(((char *)((void *)this)) + 4900) = v256(0, 0, 0, 0);
    return this;
}

struct class_1461ab350 *class_1461ab350::ctor(void *a2)
{
    struct class_1461ab350 *self = this;
    uint32_t local_c;

    self->vt = ((struct class_1461ab350_vtbl *)((void *)&g_1461981b8));
    local_c = *(uint32_u *)a2;
    ((struct class_1461aad00 *)((struct class_1461aad00 *)&self->f0x8_64))->ctor(&local_c);
    self->vt = ((struct class_1461ab350_vtbl *)((void *)&g_1461ab350));
    self->f0x8_64 = (uint64_t)&g_1461ab360;
    self->f0x20_64 = (uint64_t)&g_1461ab3e0;
    *(uint128_u *)(((char *)((void *)self)) + 1208) = 0;
    self->f0x4c8_32 = 0;
    return self;
}

struct class_1461aad00 *class_1461aad00::ctor(void *a2)
{
    void *v1;

    this->f0x8_64 = 0xffffffffffffffff;
    this->f0x10_32 = 0;
    this->vt = ((struct class_1461aad00_vtbl *)((void *)&g_1461aad00));
    this->f0x18_64 = (uint64_t)&g_1461aad80;
    v1 = ((char *)((void *)this)) + 32;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    this->f0x40_64 = 0;
    this->f0x48_64 = (uint64_t)this + 80;
    this->f0x40_32 = 4;
    *(v256_u *)(((char *)((void *)this)) + 1136) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 976) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1008) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1040) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1072) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1104) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1156) = v256(0, 0, 0, 0);
    this->f0x4a8_32 = *(uint32_u *)a2;
    sub_141cbff60(((struct s_140003fc0_0 *)(v1)), 200);
    if (this->f0x30_32 * 1392 <= 0x4e1f) {
        sub_141cbff60(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 48)), 200);
    }
    return this;
}

void sub_141cbff60(struct s_141cbff60_0 *a1, uint32_t a2)
{
    void *v1, *v13, *v14, *v16, *v17, *v18, *v19, *v23, *v30;
    uint32_t v2, v20, v21, v25, v27, v28, v29;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v15, v22;
    uint128_t v24, v26;
    uint64_t local_48;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = ((v7 >> 16) | v7) + 1;
    v9 = (v8 >> 4) * 272;
    sub_144fc9930(&local_48, 0);
    v10 = sub_144d9c140(16, v9);
    sub_144fd9d80(local_48);
    a1->f0x8_64 = v10;
    a1->f0x0_32 = (uint32_t)(v8 >> 4);
    v11 = 0;
    do {
        *(uint64_u *)(v10 + v11) = 0x8080808080808080;
        *(uint64_u *)(((char *)((void *)(v10 + v11))) + 8) = 0x8080808080808080;
        v11 = v11 + 272;
    } while (v9 != v11);
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v12 = (uint64_t)v2 * 272 + (uint64_t)v1;
        v13 = v1;
        for (;;) {
            v14 = ((char *)(v13)) + 16;
            v15 = 0;
            do {
                v16 = ((char *)(v13)) + v15;
                if (sub_overflow_s8(0, *(uint8_t *)v16)) goto continue_b11;
                v17 = (void *)a1->f0x8_64;
                v18 = ((char *)(v14)) + (v15 << 4);
                v19 = ((char *)(v18)) + 4;
                v21 = a1->f0x0_32 - 1;
                v20 = *(uint32_u *)v19;
                v22 = (v20 >> 7) & v21;
                v23 = ((char *)(v17)) + v22 * 272;
                v24 = *(uint128_t *)v23;
                v25 = movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0));
                if (v25 == 0) {
                    for (;;) {
                        v22 = ((uint32_t)v22 + 1) & v21;
                        v23 = ((char *)(v17)) + v22 * 272;
                        v26 = *(uint128_t *)v23;
                        v27 = movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0));
                        if (v27 != 0) {
                            v28 = v27;
                            break;
                        }
                    }
                } else {
                    v28 = v25;
                }
                v29 = ctz32(v28);
                *(uint8_t *)(((char *)(v23)) + v29) = (uint8_t)v20 & 0x7f;
                v30 = ((char *)(v23)) + (v29 << 4);
                *(uint32_u *)(((char *)(v30)) + 16) = *(uint32_u *)v18;
                *(uint32_u *)(((char *)(v30)) + 20) = *(uint32_u *)v19;
                *(uint64_u *)(((char *)(v30)) + 24) = *(uint64_u *)(((char *)(v18)) + 8);
                *(uint8_t *)v16 = 128;
            continue_b11:
                v15 = v15 + 1;
            } while (v15 != 16);
            v13 = ((char *)(v13)) + 272;
            if ((uint64_t)v13 == v12) break;
        }
    }
    sub_144fc9930(&local_48, 0);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    sub_144fd9d80(local_48);
    return;
}

struct class_146310bd0 *class_146310bd0::ctor(void *a2, struct class_14630f5d0 *a3)
{
    struct class_146310bd0 *self = this;
    uint32_t v1;

    ((struct class_1463100a0 *)((struct class_1463100a0 *)self))->ctor();
    self->vt = ((struct class_146310bd0_vtbl *)((void *)&g_146310bd0));
    self->f0x8_64 = (uint64_t)&g_146310f28;
    self->f0x10_64 = (uint64_t)&g_146310f38;
    self->f0x18_64 = (uint64_t)&g_146310f48;
    self->f0x20_64 = (uint64_t)&g_146310f58;
    self->f0x28_64 = (uint64_t)&g_146310f68;
    self->f0x1e8_64 = (uint64_t)a3;
    self->f0x1f0_64 = 0;
    sub_1405c63f0(((char *)((void *)self)) + 504);
    sub_142a2e730(((struct s_14050c330_0 *)(self)), *(uint32_u *)a2);
    v1 = atomic_or32((uint64_t)&self->f0x148_32, 1);
    sub_14066a2e0(((struct s_14050c330_0 *)(self)));
    return self;
}

struct class_14630d9d0 *class_14630d9d0::ctor(void *a2, uint64_t a3)
{
    this->vt = ((struct class_14630d9d0_vtbl *)((void *)&g_14630d9d0));
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    memset(((char *)((void *)this)) + 40, 0, 368);
    this->f0x18_64 = (uint64_t)&g_146315760;
    this->f0x20_64 = (uint64_t)&g_146315780;
    this->f0x30_32 = 0xffffffff;
    this->f0x38_64 = (uint64_t)&g_146315760;
    this->f0x40_64 = (uint64_t)&g_146315780;
    this->f0x50_32 = 0xffffffff;
    this->f0x58_64 = (uint64_t)&g_146315760;
    this->f0x60_64 = (uint64_t)&g_146315780;
    this->f0x70_32 = 0xffffffff;
    this->f0x78_64 = (uint64_t)&g_146315760;
    this->f0x80_64 = (uint64_t)&g_146315780;
    this->f0x90_32 = 0xffffffff;
    this->f0x98_64 = (uint64_t)&g_146315760;
    this->f0xa0_64 = (uint64_t)&g_146315780;
    this->f0xb0_32 = 0xffffffff;
    this->f0xb8_64 = (uint64_t)&g_146315760;
    this->f0xc0_64 = (uint64_t)&g_146315780;
    this->f0xd0_32 = 0xffffffff;
    this->f0xd8_64 = (uint64_t)&g_146315760;
    this->f0xe0_64 = (uint64_t)&g_146315780;
    this->f0xf0_32 = 0xffffffff;
    this->f0xf8_64 = (uint64_t)&g_146315760;
    this->f0x100_64 = (uint64_t)&g_146315780;
    this->f0x110_32 = 0xffffffff;
    this->f0x118_64 = (uint64_t)&g_146315760;
    this->f0x120_64 = (uint64_t)&g_146315780;
    this->f0x130_32 = 0xffffffff;
    this->f0x138_64 = (uint64_t)&g_146315760;
    this->f0x140_64 = (uint64_t)&g_146315780;
    this->f0x150_32 = 0xffffffff;
    this->f0x158_64 = (uint64_t)&g_146315760;
    this->f0x160_64 = (uint64_t)&g_146315780;
    this->f0x170_32 = 0xffffffff;
    this->f0x178_64 = (uint64_t)&g_146315760;
    this->f0x180_64 = (uint64_t)&g_146315780;
    this->f0x190_32 = 0xffffffff;
    this->f0x198_64 = a3;
    this->f0x1a0_64 = 0;
    this->f0x1a8_32 = *(uint32_u *)a2;
    this->f0x1ac_32 = 0xfffffffe;
    this->f0x1b8_64 = 0;
    this->sub_142a53c40(((char *)((void *)this)) + 440);
    this->f0x1b0_64 = (uint64_t)this;
    return this;
}

struct class_1461a9070 *class_1461a9070::ctor()
{
    struct class_1461a9070 *self = this;
    self->vt = ((struct class_1461a9070_vtbl *)((void *)&g_1461a9070));
    self->f0x10_64 = 127;
    self->f0x8_64 = 0xffffffff00000000;
    self->f0x18_32 = 0;
    self->f0x24_32 = 1000;
    *(v256_u *)(((char *)((void *)self)) + 40) = v256(0, 0, 0, 0);
    self->f0x760_64 = (uint64_t)&self->f0x758_64;
    self->f0x758_64 = (uint64_t)&self->f0x758_64;
    self->f0x768_64 = 0;
    self->f0x50_64 = (uint64_t)&self->f0x748_64;
    self->f0x748_64 = (uint64_t)&self->f0x48_64;
    self->f0xc0_64 = (uint64_t)&self->f0x48_64;
    self->f0x48_64 = (uint64_t)&self->f0xb8_64;
    self->f0x130_64 = (uint64_t)&self->f0xb8_64;
    self->f0xb8_64 = (uint64_t)&self->f0x128_64;
    self->f0x1a0_64 = (uint64_t)&self->f0x128_64;
    self->f0x128_64 = (uint64_t)&self->f0x198_64;
    self->f0x210_64 = (uint64_t)&self->f0x198_64;
    self->f0x198_64 = (uint64_t)&self->f0x208_64;
    self->f0x280_64 = (uint64_t)&self->f0x208_64;
    self->f0x208_64 = (uint64_t)&self->f0x278_64;
    self->f0x2f0_64 = (uint64_t)&self->f0x278_64;
    self->f0x278_64 = (uint64_t)&self->f0x2e8_64;
    self->f0x360_64 = (uint64_t)&self->f0x2e8_64;
    self->f0x2e8_64 = (uint64_t)&self->f0x358_64;
    self->f0x3d0_64 = (uint64_t)&self->f0x358_64;
    self->f0x358_64 = (uint64_t)&self->f0x3c8_64;
    self->f0x440_64 = (uint64_t)&self->f0x3c8_64;
    self->f0x3c8_64 = (uint64_t)&self->f0x438_64;
    self->f0x4b0_64 = (uint64_t)&self->f0x438_64;
    self->f0x438_64 = (uint64_t)&self->f0x4a8_64;
    self->f0x520_64 = (uint64_t)&self->f0x4a8_64;
    self->f0x4a8_64 = (uint64_t)&self->f0x518_64;
    self->f0x590_64 = (uint64_t)&self->f0x518_64;
    self->f0x518_64 = (uint64_t)&self->f0x588_64;
    self->f0x600_64 = (uint64_t)&self->f0x588_64;
    self->f0x588_64 = (uint64_t)&self->f0x5f8_64;
    self->f0x5f8_64 = (uint64_t)&self->f0x668_64;
    self->f0x670_64 = (uint64_t)&self->f0x5f8_64;
    self->f0x6e0_64 = (uint64_t)&self->f0x668_64;
    self->f0x6d8_64 = (uint64_t)&self->f0x748_64;
    self->f0x750_64 = (uint64_t)&self->f0x6d8_64;
    self->f0x668_64 = (uint64_t)&self->f0x6d8_64;
    self->f0x770_8 = 0;
    self->f0x788_32 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1912) = 0;
    self->f0x78c_32 = 0x3f800000;
    self->f0x790_16 = 0;
    return self;
}

struct s_141cc0540_0 *sub_141cc0540(struct s_141cc0540_0 *a1)
{
    a1->f0x8_64 = 127;
    a1->f0x0_64 = 0xffffffff00000000;
    a1->f0x10_32 = 0;
    a1->f0x1c_32 = 1000;
    *(v256_u *)(((char *)((void *)a1)) + 32) = v256(0, 0, 0, 0);
    a1->f0x658_64 = (uint64_t)&a1->f0x650_64;
    a1->f0x48_64 = (uint64_t)&a1->f0x640_64;
    a1->f0x650_64 = (uint64_t)&a1->f0x650_64;
    a1->f0x660_64 = 0;
    a1->f0x640_64 = (uint64_t)&a1->f0x40_64;
    a1->f0xa8_64 = (uint64_t)&a1->f0x40_64;
    a1->f0x40_64 = (uint64_t)&a1->f0xa0_64;
    a1->f0x108_64 = (uint64_t)&a1->f0xa0_64;
    a1->f0xa0_64 = (uint64_t)&a1->f0x100_64;
    a1->f0x168_64 = (uint64_t)&a1->f0x100_64;
    a1->f0x100_64 = (uint64_t)&a1->f0x160_64;
    a1->f0x1c8_64 = (uint64_t)&a1->f0x160_64;
    a1->f0x160_64 = (uint64_t)&a1->f0x1c0_64;
    a1->f0x228_64 = (uint64_t)&a1->f0x1c0_64;
    a1->f0x1c0_64 = (uint64_t)&a1->f0x220_64;
    a1->f0x288_64 = (uint64_t)&a1->f0x220_64;
    a1->f0x220_64 = (uint64_t)&a1->f0x280_64;
    a1->f0x2e8_64 = (uint64_t)&a1->f0x280_64;
    a1->f0x280_64 = (uint64_t)&a1->f0x2e0_64;
    a1->f0x348_64 = (uint64_t)&a1->f0x2e0_64;
    a1->f0x2e0_64 = (uint64_t)&a1->f0x340_64;
    a1->f0x3a8_64 = (uint64_t)&a1->f0x340_64;
    a1->f0x340_64 = (uint64_t)&a1->f0x3a0_64;
    a1->f0x408_64 = (uint64_t)&a1->f0x3a0_64;
    a1->f0x3a0_64 = (uint64_t)&a1->f0x400_64;
    a1->f0x468_64 = (uint64_t)&a1->f0x400_64;
    a1->f0x400_64 = (uint64_t)&a1->f0x460_64;
    a1->f0x4c8_64 = (uint64_t)&a1->f0x460_64;
    a1->f0x460_64 = (uint64_t)&a1->f0x4c0_64;
    a1->f0x528_64 = (uint64_t)&a1->f0x4c0_64;
    a1->f0x4c0_64 = (uint64_t)&a1->f0x520_64;
    a1->f0x520_64 = (uint64_t)&a1->f0x580_64;
    a1->f0x588_64 = (uint64_t)&a1->f0x520_64;
    a1->f0x5e8_64 = (uint64_t)&a1->f0x580_64;
    a1->f0x5e0_64 = (uint64_t)&a1->f0x640_64;
    a1->f0x648_64 = (uint64_t)&a1->f0x5e0_64;
    a1->f0x580_64 = (uint64_t)&a1->f0x5e0_64;
    a1->f0x668_8 = 0;
    a1->f0x6b0_64 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 1680) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 1648) = v256(0, 0, 0, 0);
    sub_141213130(((char *)((void *)a1)) + 1720);
    a1->f0x6c0_64 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 1736) = 0xffffffff00000000;
    *(uint64_u *)(((char *)((void *)a1)) + 1744) = 0xffffffffffffffff;
    a1->f0x6d8_8 = 0;
    return a1;
}

void sub_141cc0750(uint32_t a1, uint32_t a2)
{
    void *v1, *v3, *v10, *v12, *v13, *v14, *v15, *v16, *v17, *v18;
    uint64_t v2, v4, v7, v8, v11;
    v256_t v5, v6, v9, v19, v20, v21, v22, v23;
    uint128_t v24, v25;

    v1 = *(ptr_u *)&g_1474ddb90;
    v2 = (uint64_t)a1 << 3;
    v3 = (void *)sub_144d9c140(4, v2);
    v4 = (uint64_t)a2 << 3;
    memcpy(v3, v1, v4);
    if (a2 != a1) {
        v5 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v6 = v_eq32x8(v5, v5);
        v7 = v2 - v4 - 8;
        v8 = ((v7 >> 3) + 8) & 0xfffffffffffffff8;
        v9 = or256(v_lshr64x4(v_shuffle64x4(zext256_64(v7), zext256_64(v7), 0, 0, 0, 0), 3), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v10 = ((char *)(v3)) + v4;
        v11 = 0;
        do {
            v12 = ((char *)(v10)) + 16;
            v13 = ((char *)(v10)) + 24;
            v14 = ((char *)(v10)) + 8;
            v15 = ((char *)(v10)) + 48;
            v16 = ((char *)(v10)) + 56;
            v17 = ((char *)(v10)) + 32;
            v18 = ((char *)(v10)) + 40;
            v19 = v_shuffle64x4(zext256_64(v11), zext256_64(v11), 0, 0, 0, 0);
            v20 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v15, (uint128_t)(uint64_t)v16, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v17, (uint128_t)(uint64_t)v18, 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v12, (uint128_t)(uint64_t)v13, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v10, (uint128_t)(uint64_t)v14, 0, 2)), v256(0, 0, 0, 0))));
            v21 = xor256(v_shuffle64x4(v20, v20, 0, 2, 1, 3), v6);
            v22 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v19, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v19, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9)));
            v23 = xor256(v_shuffle64x4(v22, v22, 0, 2, 1, 3), v6);
            v24 = (((uint128_t)v_truncsats32to16x4(extract128_256(v23, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v23))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v21, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v21)));
            if (((uint8_t)v24 & 1) != 0) {
                *(uint32_u *)v10 = 0;
            }
            v25 = v_shuffle32x4(v24, v24, 0, 2, 1, 3);
            if (((uint8_t)(v25 >> 16) & 1) != 0) {
                *(uint32_u *)v14 = 0;
            }
            if (((uint8_t)(v25 >> 32) & 1) != 0) {
                *(uint32_u *)v12 = 0;
            }
            if (((uint8_t)(v25 >> 48) & 1) != 0) {
                *(uint32_u *)v13 = 0;
            }
            if (((uint8_t)(v25 >> 64) & 1) != 0) {
                *(uint32_u *)v17 = 0;
            }
            if (((uint8_t)(v25 >> 80) & 1) != 0) {
                *(uint32_u *)v18 = 0;
            }
            if (((uint8_t)(v25 >> 96) & 1) != 0) {
                *(uint32_u *)v15 = 0;
            }
            if (((uint8_t)(v25 >> 112) & 1) != 0) {
                *(uint32_u *)v16 = 0;
            }
            v11 = v11 + 8;
            v10 = ((char *)(v10)) + 64;
        } while (v8 != v11);
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint16_u *)&g_1474ddb9a = a1;
    *(ptr_u *)&g_1474ddb90 = v3;
    return;
}
