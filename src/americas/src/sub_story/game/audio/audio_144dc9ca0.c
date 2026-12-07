#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144dc9ca0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_14000ed20.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/renderer/renderer_140034d40.h"
#include "americas/src/sub_story/game/network/network_14016cf40.h"
#include "americas/src/sub_story/game/system/system_1401ef610.h"
#include "americas/src/sub_story/game/audio/audio_144770b20.h"
#include "americas/src/sub_story/game/audio/audio_144dc9f90.h"
#include "americas/src/sub_story/game/peds/peds_144e28db0.h"

int8_t sub_144dc9ca0(struct s_144dc9cb0_0 *a1, uint32_t a2, uint32_t a3, void *a4)
{
    return sub_144dc9cb0(a1, a2, a3, a4);
}

int8_t sub_144dc9cb0(struct s_144dc9cb0_0 *a1, uint32_t a2, uint32_t a3, void *a4)
{
    uint8_t v1;
    void *v2;
    uint64_t local_48;

    v1 = a1->f0x18_8;
    if ((v1 & 4) == 0) {
        if ((v1 & 8) == 0) {
            return sub_144dc9ed0(a1, a2, a3, a4);
        }
        sub_144770b20(a1->f0x10_64, &local_48, a2, 4);
        v2 = (void *)local_48;
    } else {
        sub_144dc9d50(a1->f0x10_64, &local_48, a2, 4);
        v2 = (void *)local_48;
    }
    if (__builtin_expect(!!(v2 != NULL), 1)) {
        sub_14000ed40(*(uint32_u *)v2, a4);
        return 1;
    }
    return sub_144dc9ed0(a1, a2, a3, a4);
}

void sub_144dc9d50(struct s_144dc9d50_0 *a1, struct s_144dc9d50_1 *a2, uint32_t a3, uint8_t a4)
{
    int8_t v1;
    uint64_t v2;
    struct s_144dc9dc0_0 *v3;

    v1 = a1->f0x80_8;
    if (v1 < 1) {
        *(v256_u *)a2 = v256(0, 0, 0, 0);
        return;
    }
    v2 = 0;
    do {
        v3 = *(ptr_u *)((void *)a1 + (v2 << 3) + 64);
        if (v3 != NULL) {
            sub_144dc9dc0(v3, a2, a3, a4);
            if (a2->f0x0_64 != 0) {
                return;
            }
        }
        v2 = v2 + 1;
    } while ((uint8_t)v1 != v2);
    *(v256_u *)a2 = v256(0, 0, 0, 0);
    return;
}

void sub_144dc9dc0(struct s_144dc9dc0_0 *a1, struct s_144dc9dc0_1 *a2, uint32_t a3, uint8_t a4)
{
    uint64_t v1, v2, v3, v5, v7, v12, v14;
    struct s_144dc9dc0_32 *v4, *v6;
    void *v8, *v13;
    bool v9;
    struct s_144dc9dc0_33 *v10;
    uint16_t v11;

    v1 = (uint64_t)a1->f0x14_32 & 0x7fff;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        *(v256_u *)a2 = v256(0, 0, 0, 0);
        return;
    }
    v2 = a4;
    if (!((a1->f0x8_64 >> (v2 & 0x3f)) & 1)) {
        *(v256_u *)a2 = v256(0, 0, 0, 0);
        return;
    }
    if (!((a1->f0x10_32 >> (a3 & 0x1f)) & 1)) {
        *(v256_u *)a2 = v256(0, 0, 0, 0);
        return;
    }
    v3 = a3 | (v2 << 32);
    v4 = (struct s_144dc9dc0_32 *)a1->f0x0_64;
    v5 = v1;
    v6 = v4;
    do {
        v7 = v5 >> 1;
        v8 = (void *)v6 + (v7 << 5);
        v9 = *(uint64_u *)(v8 + 24) >= v3;
        v5 = v9 ? v7 : ~v7 + v5;
        v6 = (struct s_144dc9dc0_32 *)(v9 ? (uint64_t)v6 : (uint64_t)v8 + 32);
    } while ((int64_t)v5 > 0);
    if ((uint64_t)v6 == (uint64_t)v4 + ((uint32_t)v1 << 5) || v6->f0x18_64 != v3) {
        *(v256_u *)a2 = v256(0, 0, 0, 0);
        return;
    }
    a2->f0x0_64 = (uint64_t)v6;
    a2->f0x8_64 = 0;
    a2->f0x10_32 = 0;
    a2->f0x18_32 = a3;
    a2->f0x1c_8 = a4;
    a2->f0x1d_8 = 1;
    if (a4 != 26) {
        return;
    }
    v10 = (struct s_144dc9dc0_33 *)v6->f0x10_64;
    v11 = v10->f0x10_16;
    v12 = (uint16_t)(v11 + (uint32_t)(v11 == 0));
    v13 = (void *)(v10->f0x0_64 + 24);
    v14 = 0;
    while (*(uint64_u *)v13 == 0) {
        v14 = v14 + 1;
        if (v12 == v14) {
            v14 = v12;
            break;
        }
        v13 = v13 + 32;
    }
    a2->f0x10_32 = v14;
    a2->f0x8_64 = (uint64_t)v10;
    if ((uint32_t)v14 < v11) {
        return;
    }
    a2->f0x0_64 = 0;
    return;
}

int8_t sub_144dc9ed0(struct s_144dc9ed0_0 *a1, uint32_t a2, uint32_t a3, void *a4)
{
    struct s_144dc9ed0_32 *v1;
    uint32_t v2, v3;
    uint8_t v4;
    struct s_144dc9ed0_33 *v5;
    uint128_t local_38;

    if (__builtin_expect(!!((a1->f0x18_8 & 2) == 0), 0)) {
        return 0;
    }
    v1 = (struct s_144dc9ed0_32 *)sub_144dc9f90(a1->f0x0_64);
    v2 = a1->f0x1c_32;
    v3 = a1->f0x20_32;
    v4 = ((int16_t)v1->f0x2a_16 < 0) & ((v3 != 0) & (v2 != 0));
    if (__builtin_expect(!!(a3 != 0), 0)) {
        if (a3 == 2) goto L_b4;
        if (a3 == 1 && v4 == 0) {
            return 0;
        }
    } else if (v4 == 0) goto L_b4;
    local_38 = insert128((uint128_t)v2, v3, 32, 32);
    v5 = (struct s_144dc9ed0_33 *)sub_14000ed20(v1, a2, 4, &local_38);
    if (v5 != NULL) {
        *(uint32_u *)a4 = v5->f0x10_32;
        return 1;
    }
L_b4:
    v5 = (struct s_144dc9ed0_33 *)sub_144e28fc0(v1, a2, 4);
    if (v5 != NULL) {
        *(uint32_u *)a4 = v5->f0x10_32;
        return 1;
    }
    return 0;
}
