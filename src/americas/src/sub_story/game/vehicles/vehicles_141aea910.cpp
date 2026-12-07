#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141aea910.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/peds/peds_140217050.h"
#include "americas/src/sub_story/game/audio/audio_140312370.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/network/network_14043a470.h"
#include "americas/src/sub_story/game/system/system_14047ce60.h"
#include "americas/src/sub_story/game/text/text_140bdc940.h"
#include "americas/src/sub_story/game/network/network_140d604b0.h"
#include "americas/src/sub_story/game/peds/peds_140d8a6f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417754e0.h"
#include "americas/src/sub_story/game/scene/scene_141844080.h"
#include "americas/src/sub_story/game/network/network_141912320.h"
#include "americas/src/sub_story/game/animation/animation_1436627c0.h"
#include "americas/src/sub_story/game/network/network_143668dc0.h"
#include "americas/src/sub_story/game/animation/animation_143685220.h"
#include "americas/src/sub_story/game/weapons/weapons_144331840.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/camera/camera_1450e1b40.h"
#include "americas/src/sub_story/game/physics/physics_1453e93c0.h"

uint64_t class_1465c4300::vf4()
{
    struct class_1465c4300 *self = this;
    struct s_141aea910_32 *v1;
    struct s_141aea910_34 *v2;
    uint32_t v3;
    void *v4;
    uint64_t v5, v6;
    struct s_141aea910_35 *v7;

    sub_140bdc940(self);
    v1 = (struct s_141aea910_32 *)self->f0x8_64;
    if ((int32_t)v1->f0x10_32 < 0) {
        return (uint64_t)v1;
    }
    v1 = (struct s_141aea910_32 *)self->f0x10_64;
    if (v1 == NULL) {
        self->f0x30_64 = 0;
        return (uint64_t)v1;
    }
    v2 = ((struct s_141aea910_34 *)(*(ptr_u *)(((char *)((void *)v1)) + 32)));
    do {
        v3 = v2->f0xc_32;
        if (v3 == 0) goto continue_b8;
        v4 = (void *)v2->f0x10_64;
        v5 = (uint64_t)v3 << 3;
        v6 = 0;
        do {
            v7 = ((struct s_1400535c0_34 *)(*(ptr_u *)(((char *)(v4)) + v6)));
            if (v7 == NULL) goto continue_b7;
            v1 = (struct s_141aea910_32 *)VCALL(v7, 0)(v7, 0x7a0dfe2a);
            if ((uint8_t)(uint64_t)v1 != 0) {
                self->f0x30_64 = (uint64_t)v7;
                sub_141aeaad0(self);
                sub_141aeaa30(self);
                sub_141aea9e0(*(uint32_u *)(self->f0x8_64 + 72), ((struct s_14001cf20_0 *)(self->f0x30_64)));
                return VCALL(&self->f0x18_64, 0)(((char *)((void *)self)) + 24, self, *(uint32_u *)&g_149a9d690, 0);
            }
        continue_b7:
            v6 = v6 + 8;
        } while (v5 != v6);
    continue_b8:
        v2 = (struct s_141aea910_34 *)v2->f0x28_64;
    } while (v2 != NULL);
    self->f0x30_64 = 0;
    return (uint64_t)v1;
}

void sub_141aea9e0(int32_t a1, struct s_141aea9e0_1 *a2)
{
    uint64_t v1, v2;

    if (__builtin_expect(!!(a1 != 0), 0)) {
        v1 = *(uint64_u *)&g_146df5b88;
        v2 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
        *(uint64_u *)&g_146df5b88 = v2;
        a2->f0x48_32 = f32_to_i32_trunc((float)a1 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v2 & 0x7fff));
    }
    return;
}

void sub_141aeaa30(struct class_1465c4300 *a1)
{
    float v1;
    bool v2;
    struct s_141aeaa30_33 *v3;
    struct s_141aeaa30_34 *v4;
    uint64_t v5;
    struct s_14017c310_0 *v6;
    uint128_t v7;
    uint32_t local_2c;

    v1 = *(float_u *)(a1->f0x8_64 + 36);
    v2 = f32_unordered(v1, 0.0f);
    if (__builtin_expect(!!(!f32_lessgreater(v1, 0.0f) && !v2), 1)) {
        return;
    }
    v3 = (struct s_141aeaa30_33 *)a1->f0x10_64;
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_141aeaa30_34 *)v3->f0x10_64;
    if (v4 != NULL) {
        if (v4->f0x30_8 == 3) {
            v5 = sub_144e6ea40(v4->f0x9c_32);
            if (v5 != 0) {
                v6 = (struct s_14017c310_0 *)sub_144e6e9f0(((void *)(v5)));
                ((void (*)(FD_ANYARGS))sub_144331840)(a1->f0x30_64, v1,   &v7);
                local_2c = v7;
                sub_14017c310(v6, 0xb9f30e14, &local_2c, 2);
            }
        }
    }
    return;
}

void sub_141aeaad0(struct class_1465c4300 *a1)
{
    struct s_141aeaad0_32 *v1;
    struct s_141aeaad0_33 *v2;
    uint32_t v3, v18, v27, v32;
    void *v4, *v17, *v20, *v31, *v33;
    uint64_t v5, v6, v14, v16, v28, v30;
    struct s_141aeaad0_34 *v7;
    struct s_14004dc20_0 *v8;
    struct s_1450e1b40_0 *v9;
    struct s_1450e1b40_1 *v10;
    struct s_141aeaad0_35 *v11;
    int16_t v12, v25;
    struct s_141aeaad0_36 *v13, *v15;
    struct s_141aeaad0_37 *v19;
    struct s_141aeaad0_38 *v21;
    struct s_141aeaad0_39 *v22, *v35;
    struct s_141aeaad0_40 *v23;
    struct s_141aeaad0_41 *v24;
    struct s_141aeaad0_42 *v26, *v29;
    struct s_141aeaad0_43 *v34;
    uint8_t local_74[40];
    uint8_t local_4c[28];

    v1 = (struct s_141aeaad0_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_141aeaad0_33 *)v1->f0x20_64;
    do {
        v3 = v2->f0xc_32;
        if (v3 == 0) goto continue_b7;
        v4 = (void *)v2->f0x10_64;
        v5 = (uint64_t)v3 << 3;
        v6 = 0;
        do {
            v7 = ((struct class_1465c6350 *)(*(ptr_u *)(((char *)(v4)) + v6)));
            if (v7 == NULL) goto continue_b6;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 0))(v7, 0x24e7293a)   == 0) goto continue_b6;
            v8 = (struct s_14004dc20_0 *)sub_1453e93c0(((struct s_140014c60_34 *)(a1->f0x10_64)), v7);
            v9 = (struct s_1450e1b40_0 *)sub_144e6ea00(v8, 0);
            if (v9 == NULL) {
                return;
            }
            v10 = (struct s_1450e1b40_1 *)sub_14047ce60(v8, 1);
            if (v10 == NULL) {
                return;
            }
            v11 = ((struct s_141aeaad0_35 *)(*(ptr_u *)&g_14a952388));
            v12 = v11->f0x88_16;
            if (v12 == 0) {
                return;
            }
            v13 = (struct s_141aeaad0_36 *)v11->f0x80_64;
            v14 = v12;
            v15 = v13;
            do {
                v16 = v14 >> 1;
                v17 = ((char *)((void *)v15)) + (v16 << 4);
                v18 = *(uint32_u *)v17;
                v14 = v18 > 0x1a10b2a0 ? v16 : ~v16 + v14;
                v15 = (struct s_141aeaad0_36 *)(v18 < 0x1a10b2a1 ? (uint64_t)v17 + 16 : (uint64_t)v15);
            } while ((int64_t)v14 > 0);
            if ((uint64_t)v15 == (uint64_t)v13 + ((uint32_t)v12 << 4) || v15->f0x0_32 != 0x1a10b2a1) {
                return;
            }
            v19 = (struct s_141aeaad0_37 *)v15->f0x8_64;
            v20 = (void *)v19->f0x0_64;
            if (((uint8_t (*)(FD_ANYARGS))VTCALL(v20, 5))(v19, 0xb80c9200, v20, v14)   == 0) {
                return;
            }
            v21 = (struct s_141aeaad0_38 *)sub_1450e1b40(v9, v10, 7);
            if (v21 == NULL) {
                return;
            }
            v22 = (struct s_141aeaad0_39 *)a1->f0x38_64;
            if (v22 != NULL) {
                sub_140d8a6f0(((struct s_140323f60_2 *)(v22->f0x10_64))); return;
            }
            *(uint64_u *)local_74 = 0x800000008;
            *(v256_u *)&local_74[8] = v256(0, 0, 0, 0);
            sub_141844080(((struct s_1404ae1e0_32 *)(v21->f0x10_64)), &local_74[12], 7);
            *(uint32_u *)&local_74[16] = 0x20230050;
            sub_143685bb0(((void *)(v19->f0xe8_64)), v19->f0xf0_16, ((struct s_140001550_33 *)(local_74)), ((struct s_1400763f0_34 *)(v8)), ((uint64_t)(&g_1465c4368)));
            v23 = (struct s_141aeaad0_40 *)sub_140d604b0(sub_143685aa0(((struct s_140183fc0_32 *)(v19)), ((struct s_1400763f0_34 *)(v8)), local_74));
            v24 = ((struct s_141aeaad0_41 *)(*(ptr_u *)&g_14a952388));
            v25 = v24->f0x88_16;
            if (v25 == 0) {
                return;
            }
            v26 = (struct s_141aeaad0_42 *)v24->f0x80_64;
            v27 = v23->f0x8_32;
            v28 = v25;
            v29 = v26;
            do {
                v30 = v28 >> 1;
                v31 = ((char *)((void *)v29)) + (v30 << 4);
                v32 = *(uint32_u *)v31;
                v28 = v32 >= v27 ? v30 : ~v30 + v28;
                v29 = (struct s_141aeaad0_42 *)(v32 < v27 ? (uint64_t)v31 + 16 : (uint64_t)v29);
            } while ((int64_t)v28 > 0);
            v33 = ((char *)((void *)v26)) + ((uint32_t)v25 << 4);
            if (v29 == v33 || v29->f0x0_32 != v27) {
                return;
            }
            v34 = (struct s_141aeaad0_43 *)v29->f0x8_64;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v34, 5))(v34, 0x32b0116f, v33, v28)   == 0) {
                return;
            }
            v35 = (struct s_141aeaad0_39 *)sub_144f97130(24);
            if (v35 != NULL) {
                sub_141912320(v35, 5);
            }
            a1->f0x38_64 = (uint64_t)v35;
            *(uint64_u *)local_4c = 0x500000005;
            *(uint128_u *)&local_4c[8] = 0;
            *(uint32_u *)&local_4c[24] = 0;
            *(uint32_u *)&local_4c[20] = 0x20230050;
            sub_143663280(((struct class_1464852c0 *)(((char *)((void *)v34)) + 80)), ((struct s_1400763f0_34 *)(v8)), ((struct s_140001550_33 *)(local_4c)), 1);
            sub_1436696b0(((struct s_1436696b0_0 *)(v34)), ((struct s_140001550_33 *)(local_4c)), ((struct s_14043a470_0 *)(a1->f0x38_64)));
            sub_140d8a6f0(((struct s_140323f60_2 *)(*(uint64_u *)(a1->f0x38_64 + 16))));
            return;
        continue_b6:
            v6 = v6 + 8;
        } while (v5 != v6);
    continue_b7:
        v2 = (struct s_141aeaad0_33 *)v2->f0x28_64;
    } while (v2 != NULL);
    return;
}
