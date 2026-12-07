#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140094900.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_1400947e0.h"
#include "americas/src/sub_story/game/audio/audio_140094c10.h"
#include "americas/src/sub_story/game/audio/audio_144f25d40.h"
#include "americas/src/sub_story/game/peds/peds_1456a4a10.h"

void sub_140094900(struct class_14639dce0 *a1)
{
    void *v1, *v2, *v3, *v6, *v7, *v10, *v11, *v17, *v18;
    uint32_t v4, v5, v9, v12, v20;
    uint64_t v8, v13, v15, v16, v19;
    struct s_140094900_32 *v14;
    uint8_t local_a0[8];
    uint8_t local_94[12];
    uint8_t local_88[8];
    uint64_t local_80;
    uint64_t local_78;
    uint8_t local_70[20];
    uint8_t local_58[20];

    v1 = (void *)a1->f0x8_64;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 7))(v1)   != 0) {
        return;
    }
    v2 = (void *)a1->f0x10_64;
    VCALL(v2, 57)(v2, 1);
    v3 = (void *)a1->f0x8_64;
    v4 = ((uint32_t (*)(FD_ANYARGS))VCALL(v3, 52))(v3);
    if (__builtin_expect(!!(v4 < 2), 0)) {
        v5 = a1->f0x1c_32;
        *(uint32_u *)&local_a0[4] = 1;
        *(uint32_u *)local_a0 = v5 + 1;
        sub_140094bc0(a1->f0x28_64, local_94, local_a0);
        v6 = (void *)a1->f0x8_64;
        VCALL(v6, 13)(v6, local_a0);
        if (__builtin_expect(!!(a1->f0x1c_32 != 0), 0)) {
            if ((uint8_t)sub_140094c10(local_94, local_a0) == 0) {
                return;
            }
        }
        v7 = (void *)a1->f0x10_64;
        VCALL(v7, 13)(v7, &local_80);
        *(uint64_u *)local_70 = *(uint64_u *)local_a0;
        v8 = local_80;
        *(uint64_u *)&local_70[8] = v8;
        *(uint32_u *)&local_70[16] = 0;
        sub_1456a4a10(a1, local_70);
    } else {
        v9 = 0;
        do {
            v10 = (void *)a1->f0x8_64;
            v11 = (void *)VCALL(v10, 53)(v10, v9);
            if (v11 == NULL) goto continue_b5;
            VCALL(v11, 13)(v11, local_a0);
            if (*(uint32_u *)local_a0 == 0) goto continue_b5;
            v12 = a1->f0x1c_32;
            if (v12 == 0) {
                v13 = 0;
            } else {
                v14 = (struct s_140094900_32 *)a1->f0x20_64;
                v13 = 0;
                v15 = v12;
                for (;;) {
                    if (v14->f0x10_32 != v9) goto continue_b12;
                    if ((uint8_t)sub_140094b60(v14, local_a0) != 0) goto continue_b5;
                    v13 = (uint32_t)v13 + 1;
                continue_b12:
                    if (v15 == 1) break;
                    v14 = (void *)v14 + 20;
                    v15 = v15 - 1;
                }
            }
            *(uint32_u *)&local_94[4] = 1;
            *(uint32_u *)local_94 = v13 + 1;
            sub_140094bc0(a1->f0x28_64, local_88, local_94);
            if ((uint32_t)v13 != 0) {
                if ((uint8_t)sub_140094c10(local_88, local_a0) == 0) goto continue_b5;
                v16 = (uint64_t)local_a0;
            } else {
                v16 = __clobbered_rdx;
            }
            v17 = (void *)VCALL(v11, 44)(v11, v16, local_94);
            if (v17 == NULL) {
                *(uint64_u *)local_94 = 0;
                *(uint32_u *)&local_94[8] = 0;
            } else {
                VCALL(v17, 6)(v17, local_94);
            }
            v18 = (void *)a1->f0x10_64;
            VCALL(v18, 13)(v18, &local_78);
            v19 = local_78;
            *(uint64_u *)local_58 = *(uint64_u *)local_a0;
            *(uint64_u *)&local_58[8] = v19;
            *(uint32_u *)&local_58[16] = v9;
            sub_1456a4a10(a1, local_58);
        continue_b5:
            v20 = v9 + 1;
            v9 = v20;
        } while (v9 != v4);
    }
    return;
}

uint64_t class_14639c610__vf7(struct class_14639c610 *self)
{
    uint64_t rax;
    void *v1, *v3;
    uint64_t v2;

    v1 = (void *)self->f0x8_64;
    v2 = (rax & 0xffffffffffffff00) | 1;
    if (v1 == NULL) {
        return v2;
    }
    if (self->f0x10_64 != 0) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 7))(v1)   != 0) {
            v3 = (void *)self->f0x10_64;
            return VCALL(v3, 7)(v3);
        }
        v2 = 0;
    }
    return v2;
}

int8_t sub_140094b60(struct s_140094b60_0 *a1, struct s_1400947e0_0 *a2)
{
    uint32_t v1, v5;
    uint8_t v2;
    float v3;
    uint128_t v4;
    uint64_t v6;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 != 1), 0)) {
        if (v1 != 2) {
            v2 = 0;
        } else {
            v3 = a1->f0x0_f32;
            ((int32_t (*)(FD_ANYARGS))sub_1400947e0)(a2,   &v4);
            v2 = as_f32((uint32_t)v4) == v3;
        }
    } else {
        v5 = a1->f0x0_32;
        v6 = sub_144f260b0(a2);
        v2 = v5 == (uint32_t)v6;
    }
    return v2;
}

void sub_140094bc0(uint64_t a1, struct s_140094bc0_1 *a2, struct s_1400947e0_0 *a3)
{
    a2->f0x0_64 = a1;
    sub_140094bd0(a2, a3); return;
}

struct s_140094bd0_0 *sub_140094bd0(struct s_140094bd0_0 *a1, struct s_1400947e0_0 *a2)
{
    uint32_t v1;
    uint64_t v2;
    uint128_t v3;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 != 2), 0)) {
        if (v1 == 1) {
            v2 = sub_144f260b0(a2);
            a1->f0x0_32 = (uint32_t)v2 * a1->f0x0_32;
        }
    } else {
        ((int32_t (*)(FD_ANYARGS))sub_1400947e0)(a2,   &v3);
        a1->f0x0_32 = as_u32(as_f32((uint32_t)v3) * as_f32(a1->f0x0_32));
    }
    return a1;
}
