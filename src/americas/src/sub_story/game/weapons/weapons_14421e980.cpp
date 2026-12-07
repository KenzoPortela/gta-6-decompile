#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_14421e980.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/text/text_1401d63c0.h"
#include "americas/src/sub_story/game/weapons/weapons_1403099a0.h"
#include "americas/src/sub_story/game/stats/stats_14044f2b0.h"
#include "americas/src/sub_story/game/system/system_140763780.h"
#include "americas/src/sub_story/game/weapons/weapons_1420b9100.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/peds/peds_1450ea1c0.h"
#include "americas/src/sub_story/game/peds/peds_1451ec740.h"
#include "americas/src/sub_story/game/peds/peds_14526a080.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"

uint64_t class_1465b7b90::vf5()
{
    uint32_t v1, v2;
    uint64_t v3, v8;
    uint8_t v4, v7, v9, v10, v11;
    uint128_t v5;
    void *v6;
    struct s_1452dfd90_0 *v12;
    struct s_1452dfd90_0 *v13;
    uint64_t local_30;
    uint64_t local_28;

    v1 = *(uint32_u *)&g_14a958358;
    sub_14501bda0(*(uint64_u *)&g_14ab77bd8, *(uint8_t *)&g_14ab7a315, &local_28, *(uint16_u *)&g_14ab7a3c4, *(uint8_t *)&g_14ab7a3c6);
    sub_14501bda0(*(uint64_u *)&g_14ab77bd8, *(uint8_t *)&g_14ab7a315, &local_30, *(uint16_u *)&g_14ab7a3cc, *(uint8_t *)&g_14ab7a3ce);
    v2 = *(uint32_u *)&g_14a9b3f50;
    v3 = sub_140763780(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_28))))), 0, 0.5f, v2);
    if ((uint8_t)v3 != 0) {
        this->f0x54_32 = v1;
    } else {
        v3 = sub_140763780(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_30))))), 0, 0.5f, v2);
        if ((uint8_t)v3 != 0) {
            this->f0x54_32 = v1;
        }
    }
    if ((this->f0x5c_8 & 1) == 0) {
        return v3;
    }
    this->sub_14421eb60();
    v4 = this->f0x5c_8;
    ((void (*)(FD_ANYARGS))sub_14421ebf0)(*(uint32_u *)(this->f0x8_64 + 40), this->f0x48_32, ((char *)((void *)this)) + 80, (v4 & 6) != 0,   &v5);
    this->f0x4c_32 = v5;
    this->f0x5c_8 = (this->f0x5c_8 & 0xef) | ((this->f0x48_f32 > 0.999999f) << 4);
    v6 = (void *)sub_1450ea1c0();
    if (v6 == NULL) {
        v7 = 255;
    } else {
        v8 = VCALL(v6, 1)(v6, 0x3e9ed27f);
        v7 = -(uint8_t)v8 | 0xdf;
    }
    this->f0x5d_8 = this->f0x5d_8 & v7;
    v3 = sub_1451ed070();
    if ((v4 & 0x10) == 0) {
        v9 = __clobbered_rcx;
    } else {
        v10 = this->f0x5c_8;
        v9 = v10;
        if ((v10 & 6) == 0) {
            v11 = ~(uint8_t)v3 | v10;
            v3 = (v3 & 0xffffffffffffff00) | v11;
            if ((v11 & 1) != 0) goto L_b11;
            return v3;
        }
    }
    if (__builtin_expect(!!((uint8_t)v3 != 0), 1)) {
        return v3;
    }
    v9 = this->f0x5c_8;
L_b11:
    this->f0x5c_8 = v9 & 0xfe;
    if (this->f0x30_64 != 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v12 = (struct s_1452dfd90_0 *)this->f0x30_64;
        if (v12 != NULL) {
            sub_1452dfd90(v12, ((char *)((void *)this)) + 48);
        }
        this->f0x30_64 = 0;
        v3 = ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)))));
    }
    if (this->f0x38_64 != 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v13 = (struct s_1452dfd90_0 *)this->f0x38_64;
        if (v13 != NULL) {
            sub_1452dfd90(v13, ((char *)((void *)this)) + 56);
        }
        this->f0x38_64 = 0;
        v3 = ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)))));
    }
    this->f0x5c_8 = this->f0x5c_8 & 0xfb;
    this->f0x5d_8 = this->f0x5d_8 & 0x7f;
    return v3;
}

void class_1465b7b90::sub_14421eb60()
{
    uint8_t v1;
    struct class_1466459f0 *v2;
    int32_t v3, v4;
    float v5;

    v1 = this->f0x5c_8;
    if ((v1 & 8) != 0) {
        return;
    }
    v2 = (struct class_1466459f0 *)this->f0x8_64;
    v3 = this->f0x58_32;
    if (v3 >= v2->f0x20_16) {
        v4 = 750;
    } else {
        v4 = *(uint32_u *)(v2->f0x18_64 + ((uint64_t)(uint32_t)v3 << 2));
    }
    if ((v1 & 4) != 0) {
        this->f0x44_64 = 0x3f8000003f800000;
        return;
    }
    if ((int8_t)this->f0x5d_8 <= -1) {
        v4 = v2->f0x34_32;
    }
    if ((v1 & 0x10) == 0) {
        if (v4 != 0) {
            v5 = *(float_u *)&g_14a958364 * 1000.0f / (float)v4 + this->f0x44_f32;
            this->f0x44_f32 = v5;
            this->f0x48_32 = ~(uint128_t)(uint32_t)-(int32_t)(v5 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v5)), 0, 32);
            return;
        }
    }
    this->f0x44_64 = 0x3f8000003f800000;
    return;
}

void sub_14421ebf0(int32_t a1, uint128_t a2, void *a3, uint8_t a4)
{
    uint128_t v1;

    if (a4 == 0) {
        a2 = insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)a2)), 0, 32);
    }
    v1 = ~insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)a2))), 0, 32);
    *(uint32_u *)a3 = v1;
    sub_14526a080((uint32_t)a1, v1); return;
}
