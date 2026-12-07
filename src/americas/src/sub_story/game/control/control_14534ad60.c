#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14534ad60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_140074070.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/task/ai_140626740.h"
#include "americas/src/sub_story/game/network/network_140ac20f0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/physics/physics_144f566d0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"

int32_t sub_14534ad60(struct s_14534ad60_0 *a1, void *a2)
{
    uint64_t rbp;
    uint32_t v1, v2;
    uint64_t v3;
    struct s_14534ad60_32 *v4;
    uint8_t local_38[16];

    v1 = a1->f0x9c_32;
    *(uint8_t *)a2 = 0;
    if (sub_144d9f7c0(v1) == 0) {
        v2 = v1;
    } else {
        v3 = sub_14534aec0(v1);
        rbp = (rbp & 0xffffffffffffff00) | 1;
        if ((uint8_t)v3 != 0) {
            return rbp;
        }
        *(uint128_t *)local_38 = 0;
        sub_14534ae00(a1, local_38);
        v4 = *(ptr_u *)local_38;
        if (__builtin_expect(!!(v4 == NULL || *(int8_t *)(v4->f0x10_64 + 849) < 0), 0)) {
            if ((uint8_t)sub_140628140(v1) != 0) {
                return rbp;
            }
            v2 = a1->f0x9c_32;
        } else {
            v2 = v1;
        }
    }
    if ((uint8_t)sub_144f566e0(v2) != 0) {
        *(uint8_t *)a2 = 1;
        rbp = (rbp & 0xffffffffffffff00) | 1;
        return rbp;
    }
    rbp = 0;
    return rbp;
}

uint64_t sub_14534ae00(struct s_14534ae00_0 *a1, struct s_14534ae00_1 *a2)
{
    uint64_t v1;

    a2->f0x0_64 = sub_14534ae40(a1->f0x9c_32, 0, 0);
    v1 = sub_14534ae40(a1->f0x9c_32, 1, 0);
    a2->f0x8_64 = v1;
    return v1;
}

void *sub_14534ae40(uint32_t a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1, v2;
    struct s_14534ae40_32 *v3;
    struct s_14534ae40_33 *v4;
    struct s_14534ae40_34 *v5;

    v1 = a2;
    v2 = sub_1450e1520(a1);
    if (v2 == 0) {
        return NULL;
    }
    if (__builtin_expect(!!(((uint64_t)1551 >> (v1 & 0x3f)) & 1), 1)) {
        v3 = (struct s_14534ae40_32 *)(v2 + (int64_t)*(int32_u *)(g_14670ec90 + (v1 << 2)) * 40 + 136);
    } else {
        v3 = (struct s_14534ae40_32 *)&g_14ab6c948;
    }
    if (v3->f0x20_32 == -1) {
        return NULL;
    }
    if (__builtin_expect(!!(a3 != 0), 0)) {
        v4 = (struct s_14534ae40_33 *)v3->f0x8_64;
    } else {
        v4 = (struct s_14534ae40_33 *)v3->f0x0_64;
    }
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        v5 = (struct s_14534ae40_34 *)v4->f0x20_64;
        if (v5 != NULL) {
            return (void *)v5->f0x28_64;
        }
    }
    return NULL;
}

int8_t sub_14534aec0(uint32_t a1)
{
    struct s_14534aec0_32 *v1;
    struct s_14534aec0_33 *v2;
    void *v3, *v7, *v9;
    uint32_t v4, v5, v6, v8, v10, v11, v13;
    struct s_14534aec0_34 *v12;

    v1 = (struct s_14534aec0_32 *)sub_144d9f7c0(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14534aec0_33 *)v1->f0x1eb0_64;
    if (v2 == NULL) {
        return 0;
    }
    v4 = v2->f0x4f0_32 - 1;
    v3 = (void *)v2->f0x4f8_64;
    v5 = 0x774b77;
    for (;;) {
        v6 = v5 & v4;
        v7 = v3 + (uint64_t)v6 * 400;
        v8 = movemask8x16(v_eq8x16(*(uint128_u *)v7, u128(0x1818181818181818, 0x1818181818181818)));
        if (v8 == 0) goto continue_14534af70;
        v9 = v7 + 16;
        v10 = (uint16_t)v8;
        do {
            v11 = ctz32(v10);
            if (*(uint32_u *)(v9 + (uint64_t)v11 * 24) != 0x12110fe4) goto continue_14534af69;
            v12 = *(ptr_u *)(v3 + (uint64_t)(((v6 << 4) | v11) >> 4) * 400 + (uint64_t)(v11 & 0xf) * 24 + 24);
            if (v12 == NULL) {
                return 0;
            }
            return v12->f0x293_8;
        continue_14534af69:
            v13 = (v10 - 1) & v10;
            v10 = v13;
        } while (v10 != 0);
    continue_14534af70:
        v5 = v6 + 1;
    }
}
