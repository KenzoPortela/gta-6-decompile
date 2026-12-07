#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c4aa0.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/system/system_1406b9e50.h"
#include "americas/src/sub_story/game/audio/audio_1407efee0.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8930.h"
#include "americas/src/sub_story/game/peds/peds_144adbe00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144f28cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_145429d30.h"

void sub_1410c4aa0(struct s_1410c4aa0_0 *a1)
{
    struct s_1410c4aa0_32 *v1;
    uint32_t local_14;

    sub_1410c4cc0(a1->f0x10_64, ((struct s_140040ec0_56 *)(((char *)((void *)a1)) + 26)), ((struct s_1407f0320_2 *)(((char *)((void *)a1)) + 42)));
    VCALL(a1, 3)(a1);
    VCALL(a1, 1)(a1, &local_14, 0);
    sub_1410c4be0(a1, 0, local_14);
    if (a1->f0x40_16 != 0) {
        v1 = (struct s_1410c4aa0_32 *)a1->f0x38_64;
        if (v1->f0x0_32 == 0) {
            a1->f0x18_8 = v1->f0x4_8;
        }
    }
    VCALL(a1, 2)(a1);
    return;
}

void class_1463fa420::vf3()
{
    sub_1410c4d90(((struct s_1410c4be0_32 *)(this->f0x10_64)), ((struct s_1410c4d90_1 *)(((char *)((void *)this)) + 72)), ((char *)((void *)this)) + 92); return;
}

uint64_t class_1463fa420::vf2()
{
    sub_1410c4ba0(this, 4);
    sub_1410c4ba0(this, 1);
    sub_1410c4ba0(this, 2);
    sub_1410c4ba0(this, 8);
    sub_1410c4ba0(this, 16);
    sub_1410c4ba0(this, 32);
    return sub_1410c4ba0(this, 64);
}

uint64_t sub_1410c4ba0(struct class_1463fa420 *a1, uint32_t a2)
{
    uint64_t v1;
    uint32_t v2;
    uint32_t local_1c;

    v1 = a1->vt->vf1(a1, &local_1c, a2);
    v2 = local_1c;
    if (v2 != 0) {
        v1 = sub_1410c4be0(a1, a2, v2);
    }
    return v1;
}

uint64_t sub_1410c4be0(struct s_1410c4be0_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_1410c4be0_32 *v1;
    uint64_t v2, v5, v8, v11;
    int16_t v3;
    struct s_144add730_0 *v4, *v7;
    void *v6, *v10;
    uint8_t v9;

    v1 = (struct s_1410c4be0_32 *)a1->f0x10_64;
    v2 = sub_144f28cd0(((void *)(v1->f0xc80_64)), v1->f0xcf8_16, a3);
    a1->f0x30_8 = 0;
    v3 = a1->f0x40_16;
    v4 = (struct s_144add730_0 *)a1->f0x38_64;
    if (v3 != a1->f0x42_16) {
        v5 = (uint64_t)v3 + 1;
        a1->f0x40_16 = v5;
        v6 = ((char *)((void *)v4)) + ((uint64_t)v3 << 3);
        *(uint32_u *)v6 = a2;
        *(uint8_t *)(((char *)(v6)) + 4) = v2;
        v7 = v4;
    } else {
        v7 = (struct s_144add730_0 *)sub_144d9c140(4, ((uint64_t)v3 << 3) + 128);
        memcpy(v7, v4, (uint32_t)v3 << 3);
        if (__builtin_expect(!!(v4 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v4)));
        }
        a1->f0x42_16 = v3 + 16;
        a1->f0x38_64 = (uint64_t)v7;
        v8 = a1->f0x40_16;
        v5 = v8 + 1;
        a1->f0x40_16 = v5;
        v9 = a1->f0x30_8 & 1;
        v10 = ((char *)((void *)v7)) + (v8 << 3);
        *(uint32_u *)v10 = a2;
        *(uint8_t *)(((char *)(v10)) + 4) = v2;
        if (v9 != 0) {
            return v5;
        }
    }
    if ((uint16_t)v5 != 0) {
        v11 = (uint16_t)v5;
        v5 = sub_144add730(v7, ((char *)((void *)v7)) + (v11 << 3), v11);
    }
    a1->f0x30_8 = 1;
    return v5;
}

void sub_1410c4cc0(uint64_t a1, struct s_1410c4cc0_1 *a2, struct s_1410c4cc0_2 *a3)
{
    if (a1 != 0) {
        a2->f0x0_16 = (uint16_t)sub_1408e8930(0x8663a8dd, 0);
        a2->f0x2_16 = (uint16_t)sub_1408e8930(0xcfa5032a, 0);
        a2->f0x4_16 = (uint16_t)sub_1408e8930(0xf2a2c278, 0);
        a2->f0x6_16 = (uint16_t)sub_1408e8930(0xf4ca0751, 0);
        a2->f0x8_16 = (uint16_t)sub_1408e8930(0xfc5e1133, 0);
        a2->f0xa_16 = (uint16_t)sub_1408e8930(0xc599b321, 0);
        a2->f0xc_16 = (uint16_t)sub_1408e8930(0xcee40246, 0);
        a2->f0xe_16 = (uint16_t)sub_1408e8930(0x22ed414c, 0);
        a3->f0x0_16 = (uint16_t)sub_1408e8930(0x3c0335df, 3);
        a3->f0x2_16 = (uint16_t)sub_1408e8930(0xc1bc91c0, 3);
        a3->f0x4_16 = (uint16_t)sub_1408e8930(0x909bc391, 3);
    }
    return;
}

void sub_1410c4d90(struct s_1410c4d90_0 *a1, struct s_1410c4d90_1 *a2, void *a3)
{
    void *v1, *v3;
    uint64_t v2;

    if (a1 == NULL) {
        return;
    }
    a2->f0x0_16 = (uint16_t)sub_1408e8930(0x3eacf81d, 0);
    a2->f0x2_16 = (uint16_t)sub_1408e8930(0x53e02d26, 0);
    a2->f0x4_16 = (uint16_t)sub_1408e8930(0xfb5f3274, 0);
    a2->f0x6_16 = (uint16_t)sub_1408e8930(0xe193eeb8, 0);
    a2->f0x8_16 = (uint16_t)sub_1408e8930(0xad2b6cd5, 0);
    a2->f0xa_16 = (uint16_t)sub_1408e8930(0x8ca92d62, 0);
    a2->f0xc_16 = (uint16_t)sub_1408e8930(0x675a559f, 0);
    a2->f0xe_16 = (uint16_t)sub_1408e8930(0xa9da8b31, 0);
    a2->f0x10_16 = (uint16_t)sub_1408e8930(0x5456d44b, 0);
    a2->f0x12_16 = (uint16_t)sub_1408e8930(0xf2567eae, 0);
    v1 = (void *)a1->f0xc88_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if (sub_145429d30(v1, 0xc8d4d241, 3) != 0) {
            v2 = sub_1408e8930(0xc8d4d241, 3);
            *(uint16_u *)a3 = v2;
            return;
        }
    }
    v3 = (void *)a1->f0xc90_64;
    if (v3 != NULL) {
        if (sub_145429d30(v3, 0xc8d4d241, 3) != 0) {
            v2 = sub_1408e8930(0xc8d4d241, 3);
            *(uint16_u *)a3 = v2;
            return;
        }
    }
    v2 = 0;
    *(uint16_u *)a3 = v2;
    return;
}
