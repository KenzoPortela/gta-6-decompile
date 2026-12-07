#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140072810.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/network/network_140289570.h"
#include "americas/src/sub_story/game/audio/audio_144e587b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ed5a70.h"
#include "americas/src/sub_story/game/frontend/frontend_144ed5ad0.h"
#include "americas/src/sub_story/game/vfx/vfx_144ed5cb0.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"

int8_t class_1464f6fb0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_140072880_0 *v1;
    uint8_t v2, v5;
    uint64_t v3, v6;
    uint128_t v4;

    v1 = (struct s_140072880_0 *)sub_144e587b0(a2, this->f0x10_32);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v3 = sub_140072880(v1);
        if (__builtin_expect(!!((uint8_t)v3 != 0), 0)) {
            v2 = 1;
        } else {
            v4 = this->f0x14_32;
            v5 = this->f0x18_8;
            if (this->f0x19_8 == 1) {
                return sub_140072a80(v1, v4, v5);
            }
            v6 = sub_1400728a0(v1, v4, v5);
            v2 = (uint8_t)v6 ^ 1;
        }
    }
    return v2;
}

int8_t sub_140072880(struct s_140072880_0 *a1)
{
    struct s_140072880_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_140072880_32 *)a1->f0x20_64;
        if (__builtin_expect(!!(v1 != NULL && (v1->f0x41a_8 & 2) != 0), 0)) {
            return 1;
        }
    }
    return 0;
}

int32_t sub_1400728a0(struct s_1400728a0_0 *a1, uint128_t a2, uint8_t a3)
{
    uint128_t v1, v4;
    struct s_140072980_0 *v2;
    uint64_t v3, v7;
    struct s_140072a40_0 *v5;
    struct s_140072a40_0 *v6;

    if (a1 == NULL) {
        return 0;
    }
    v1 = *(uint32_u *)&g_149e43f40;
    v2 = (struct s_140072980_0 *)sub_144f1bf10(a1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = sub_144ed5a70(a1, 9);
    if ((uint32_t)v3 == -1) {
        return 0;
    }
    v4 = v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.0f), 0, 32), v1, a2);
    v5 = (struct s_140072a40_0 *)sub_140072980(v2, (uint32_t)v3);
    v6 = (struct s_140072a40_0 *)sub_1400729e0(v2, (uint32_t)v3);
    if (__builtin_expect(!!(v5 == NULL), 1)) {
        v7 = 0;
    } else {
        v7 = sub_140072a40(v5, v4, a3);
    }
    if (((v6 == NULL) | (uint8_t)v7) == 0) {
        return sub_140072a40(v6, v4, a3);
    }
    return v7;
}

uint64_t sub_140072980(struct s_140072980_0 *a1, uint32_t a2)
{
    void *v1;
    struct s_140072980_32 *v2;
    uint32_t v3;
    uint32_t local_14;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = (struct s_140072980_32 *)sub_144ed5ad0(((struct s_1400016d0_33 *)(v1)), a2);
    if (v2 != NULL) {
        v3 = v2->f0x10_32;
        if (v3 != 0) {
            if ((uint8_t)sub_140289570(v1, v3, &local_14) != 0) {
                return ((uint64_t)(sub_144ed5cb0(a1->f0x24_32, ((void *)(a1->f0x30_64)), local_14)));
            }
        }
    }
    return 0;
}

uint64_t sub_1400729e0(struct s_1400729e0_0 *a1, uint32_t a2)
{
    void *v1;
    struct s_1400729e0_32 *v2;
    uint32_t v3;
    uint32_t local_14;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = (struct s_1400729e0_32 *)sub_144ed5ad0(((struct s_1400016d0_33 *)(v1)), a2);
    if (v2 != NULL) {
        v3 = v2->f0x14_32;
        if (v3 != 0) {
            if (__builtin_expect(!!((uint8_t)sub_140289570(v1, v3, &local_14) != 0), 0)) {
                return ((uint64_t)(sub_144ed5cb0(a1->f0x24_32, ((void *)(a1->f0x30_64)), local_14)));
            }
        }
    }
    return 0;
}

int8_t sub_140072a40(struct s_140072a40_0 *a1, float a2, uint8_t a3)
{
    struct s_140072a40_32 *v1;
    uint8_t v2;
    float v3;
    bool v4;

    v1 = (struct s_140072a40_32 *)a1->f0x8_64;
    if (__builtin_expect(!!((v1->f0x18_8 & 1) != 0), 0)) {
        v2 = 0;
    } else {
        if (a3 == 0) {
            v3 = v1->f0x8_f32;
            v4 = !(a2 > as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v3 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v3)), 0, 32))));
        } else {
            v4 = !(a2 > v1->f0xc_f32);
        }
        v2 = !v4;
    }
    return v2;
}

int8_t sub_140072a80(struct s_140072a80_0 *a1, uint128_t a2, uint8_t a3)
{
    uint128_t v1, v6;
    struct s_140072980_0 *v2;
    uint64_t v3, v7, v8;
    struct s_140072a40_0 *v4;
    struct s_140072a40_0 *v5;

    if (a1 == NULL) {
        return 0;
    }
    v1 = *(uint32_u *)&g_149e43f40;
    v2 = (struct s_140072980_0 *)sub_144f1bf10(a1->f0x9c_32);
    if (v2 != NULL) {
        v3 = sub_144ed5a70(a1, 9);
        if ((uint32_t)v3 != -1) {
            v4 = (struct s_140072a40_0 *)sub_140072980(v2, (uint32_t)v3);
            v5 = (struct s_140072a40_0 *)sub_1400729e0(v2, (uint32_t)v3);
            if (__builtin_expect(!!(((v5 == NULL) | (v4 == NULL)) == 0), 0)) {
                v6 = v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.0f), 0, 32), v1, a2);
                v7 = sub_140072a40(v4, v6, a3);
                v8 = sub_140072a40(v5, v6, a3);
                return (uint8_t)v8 ^ (uint8_t)v7;
            }
        }
    }
    return 0;
}
