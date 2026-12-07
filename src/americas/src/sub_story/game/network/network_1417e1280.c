#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1417e1280.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/camera/camera_140441520.h"
#include "americas/src/sub_story/game/renderer/renderer_1415a81d0.h"
#include "americas/src/sub_story/game/network/network_1417e1430.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/camera/camera_144f8c2c0.h"

int32_t sub_1417e1280(struct s_1417e1280_0 *a1, struct s_1417e1280_1 *a2, uint64_t a3, uint64_t a4)
{
    float v1, v2;
    uint64_t v3;
    uint32_t v4;
    uint128_t v5;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_50[18];

    if (a2 == NULL) {
        return 0;
    }
    if (a1->f0xc_8 != 0) {
        v1 = 50.0f;
    } else {
        v1 = 250.0f;
    }
    sub_144e43930(a2, local_50);
    v2 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(a2, 7))(a2, *(uint64_u *)local_50, 1, 1, 0));
    if (!(v1 > v2)) {
        v3 = sub_1417e13b0(a2);
        return v3;
    }
    v4 = a2->f0xf8_64;
    if ((v4 & 0x2000ac0) == 0) {
        if (((15.0f > v2) & (((uint8_t)v4 & 4) == 0)) != 0) {
            return 0;
        }
        *(uint64_u *)local_50 = a1->f0x0_64;
        *(uint64_u *)&local_50[8] = 0xffffffff00000000;
        *(uint16_u *)&local_50[16] = 1;
        sub_144e43930(a2, &local_58);
        if ((uint8_t)sub_140441670(a2, local_58, local_50) != 0) {
            return 0;
        }
        v5 = a1->f0x8_32;
        sub_144e43930(a1->f0x0_64, &local_60);
        sub_144e43930(a2, &local_68);
        if ((uint8_t)sub_1417e1430(local_68, local_60, v5) != 0) {
            return 0;
        }
    }
    v3 = sub_1417e13b0(a2);
    return v3;
}

int32_t sub_1417e13b0(struct s_1417e13b0_0 *a1)
{
    uint64_t rsi;
    struct s_1417e13b0_32 *v1;
    uint32_t v2;
    void *v3;

    if ((a1->f0x19_8 & 0x10) != 0) {
        return 0;
    }
    v1 = (struct s_1417e13b0_32 *)sub_144f8c2c0(a1);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == NULL) {
        return v2;
    }
    if (*(int8_t *)(v1->f0x20_64 + 81) < 0) {
        return 0;
    }
    if (0.25f > as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v1, 66))(v1))) {
        return 0;
    }
    if (v1->f0x30_8 != 2) {
        return v2;
    }
    v3 = (void *)v1->f0x20_64;
    if (v3 == NULL || (*(uint8_t *)(v3 + 1052) & 8) == 0) {
        return v2;
    }
    if ((uint8_t)sub_1415a8240(v1->f0x9c_32) != 0) {
        return v2;
    }
    return 0;
}
