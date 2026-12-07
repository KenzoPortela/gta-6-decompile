#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145b80be0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/peds/peds_1401a2420.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/peds/peds_140203990.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/script/script_1407e7e40.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/peds/peds_1411cd990.h"
#include "americas/src/sub_story/game/audio/audio_14129c7e0.h"
#include "americas/src/sub_story/game/task/ai_1412f1d80.h"
#include "americas/src/sub_story/game/peds/peds_1415156b0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/network/network_14502b780.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd00.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd90.h"
#include "americas/src/sub_story/game/scene/scene_145214010.h"
#include "americas/src/sub_story/game/physics/physics_1453c08a0.h"

int32_t class_1461d8700::vf7()
{
    struct s_145b80be0_32 *v1, *v2;
    uint8_t v3;
    struct s_145b80be0_33 *v4;
    uint64_t v5;
    uint128_t v6;
    struct s_145b80be0_35 *v7;

    v1 = (struct s_145b80be0_32 *)this->f0x8_64;
    if (v1 == NULL) {
        return 0;
    }
    if (((uint32_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1)   != 0xcc97486a) {
        return 0;
    }
    v2 = (struct s_145b80be0_32 *)this->f0x8_64;
    if (this->f0x29_8 != 0) {
        v3 = 1;
    } else {
        v3 = this->f0x28_32;
    }
    v4 = (struct s_145b80be0_33 *)sub_1401a2ae0(v2);
    if (v4 != NULL) {
        if (this->f0x20_32 == 0x4f40f76c) {
            v5 = ((uint64_t)v4 & 0xffffffffffffff00) | (uint8_t)((v4->f0x4_32 & 0xc0) == 64);
        } else {
            v5 = 0;
        }
        v3 = (uint8_t)v5 | v3;
    }
    ((void (*)(FD_ANYARGS))sub_14083c180)(v2->f0xa2_16,   &v6);
    if (((!f32_lessgreater(as_f32((uint32_t)v6), 1.0f) & !f32_unordered(as_f32((uint32_t)v6), 1.0f)) | v3) != 0) {
        v7 = (struct s_145b80be0_35 *)sub_14502b780(*(uint32_u *)(v2->f0xb0_64 + 156));
        if (v7 != NULL) {
            v7->f0x254_32 = v7->f0x254_32 | (((uint32_t)this->f0x28_8 << 9) + 512);
        }
    }
    sub_145b80cb0(v2, this->f0x20_32, this->f0x24_32);
    return 0;
}

void sub_145b80cb0(struct s_145b80cb0_0 *a1, uint32_t a2, uint128_t a3)
{
    struct s_145b80cb0_32 *v1;
    uint64_t v2;
    struct s_1451fcd90_0 *v3;
    uint32_t v4;
    struct s_1450bc1b0_1 *v5;
    uint128_t v6;
    uint8_t local_d8[24];
    uint64_t local_c0;
    uint64_t local_b8;
    uint8_t local_b0[20];
    uint128_t local_98;
    uint8_t local_88[60];

    v1 = (struct s_145b80cb0_32 *)sub_1401a2ae0(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0xac_64;
    if ((uint32_t)sub_144e66270((uint32_t)v2) == 0) {
        return;
    }
    *(uint64_u *)local_b0 = 0;
    *(uint64_u *)&local_b0[8] = 0xffffffff00000000;
    *(uint32_u *)&local_b0[16] = 0;
    sub_1453c08a0(((struct s_14132ad80_0 *)(local_b0)), v2);
    v3 = ((struct s_1407e85d0_32 *)(*(ptr_u *)local_b0));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)&local_b0[12];
    *(uint64_u *)local_d8 = 0;
    *(uint64_u *)&local_d8[8] = 0xffffffff00000000;
    *(uint32_u *)&local_d8[16] = 0;
    sub_1451fcd00(v3, v4, ((struct s_140196350_32 *)(&local_b8)), a2);
    if ((uint8_t)sub_145214010(((struct s_1400076c0_32 *)(local_d8)), local_b8) == 0) {
        sub_1451fcd00(v3, v4, ((struct s_140196350_32 *)(&local_c0)), 0xe4df46d5);
        sub_145214010(((struct s_1400076c0_32 *)(local_d8)), local_c0);
    }
    if (*(uint64_u *)local_d8 != 0) {
        v5 = (struct s_1450bc1b0_1 *)a1->f0xb0_64;
        *(uint128_t *)local_88 = 0;
        *(uint64_u *)&local_88[48] = 0x3f8000003f800000;
        local_98 = *(uint128_t *)(((char *)((void *)v5)) + 112);
        sub_144dc3790(&local_98, local_88);
        v6 = *(uint128_u *)local_d8;
        *(uint64_u *)&local_88[32] = *(uint64_u *)&local_d8[16];
        *(uint128_t *)&local_88[16] = v6;
        *(float_u *)&local_88[52] = as_f32((uint32_t)a3) * v1->f0xb4_f32;
        *(uint32_u *)&local_88[56] = 3;
        *(uint64_u *)&local_88[40] = VCALL(a1, 20)(a1, 0);
        sub_145b80e60(a1, ((struct s_140368160_0 *)(local_88)), v5);
        sub_145b80f50(a1, ((struct s_1412f1d80_0 *)(local_88)), v5);
    }
    return;
}

void sub_145b80e60(struct s_1404a7680_0 *a1, struct s_140368160_0 *a2, struct s_1450bc1b0_1 *a3)
{
    uint64_t v1, v2, v3, v4, v6, v7;
    uint32_t v5;
    uint8_t local_ef8[8];
    uint8_t local_b6e[38];
    uint8_t local_b48[2848];

    if (a1 == NULL) {
        return;
    }
    *(uint64_u *)local_ef8 = 4;
    sub_140368160(a2, ((struct s_140001550_33 *)(local_ef8)));
    if (*(uint32_u *)&local_ef8[4] == 0) {
        return;
    }
    v1 = (uint64_t)local_b48;
    v2 = 0;
    do {
        *(uint32_u *)(v1 - 252) = 0x1324c9da;
        v3 = v1 - 928;
        v4 = *(uint64_u *)v1;
        if (a3 == NULL) {
            sub_140203990(a1, v4, 0, ((void *)(v3)));
        } else {
            sub_1415156b0(a1, v4, a3, ((void *)(v3)), 0, 0, 0);
        }
        v5 = *(uint32_u *)&local_ef8[4];
        v2 = v2 + 1;
        v1 = v1 + 944;
    } while (v2 < v5);
    if (v5 != 0) {
        v6 = (uint64_t)local_b6e;
        v7 = (uint64_t)v5 * 944;
        do {
            sub_144de1380(((void *)(v6)));
            *(uint64_u *)(v6 - 826) = 32;
            v6 = v6 + 944;
            v7 = v7 - 944;
        } while (v7 != 0);
    }
    return;
}

void sub_145b80f50(struct s_1404a7680_0 *a1, struct s_1412f1d80_0 *a2, struct s_1450bc1b0_1 *a3)
{
    uint64_t v1, v2, v3, v4, v6, v7;
    uint32_t v5;
    uint8_t local_ef8[8];
    uint8_t local_b6e[38];
    uint8_t local_b48[2848];

    if (a1 == NULL) {
        return;
    }
    *(uint64_u *)local_ef8 = 4;
    sub_1412f1d80(a2, ((uint64_t)(local_ef8)), 0xffffffff);
    if (*(uint32_u *)&local_ef8[4] == 0) {
        return;
    }
    v1 = (uint64_t)local_b48;
    v2 = 0;
    do {
        *(uint32_u *)(v1 - 252) = 0x1324c9da;
        v3 = v1 - 928;
        v4 = *(uint64_u *)v1;
        if (a3 == NULL) {
            sub_140203990(a1, v4, 0, ((void *)(v3)));
        } else {
            sub_1415156b0(a1, v4, a3, ((void *)(v3)), 0, 0, 0);
        }
        v5 = *(uint32_u *)&local_ef8[4];
        v2 = v2 + 1;
        v1 = v1 + 944;
    } while (v2 < v5);
    if (v5 != 0) {
        v6 = (uint64_t)local_b6e;
        v7 = (uint64_t)v5 * 944;
        do {
            sub_144de1380(((void *)(v6)));
            *(uint64_u *)(v6 - 826) = 32;
            v6 = v6 + 944;
            v7 = v7 - 944;
        } while (v7 != 0);
    }
    return;
}
