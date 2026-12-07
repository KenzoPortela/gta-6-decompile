#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141226570.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c16380.h"
#include "americas/src/sub_story/game/stats/stats_140d8f5d0.h"
#include "americas/src/sub_story/game/camera/camera_140ea5930.h"
#include "americas/src/sub_story/game/peds/peds_1439a8a80.h"
#include "americas/src/sub_story/game/peds/peds_1439a8c80.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/peds/peds_1450ade90.h"
#include "americas/src/sub_story/game/network/network_1451c4110.h"

int32_t sub_141226570(struct s_141226570_0 *a1)
{
    uint64_t rbx;
    struct s_140ea5930_1 *v1;
    uint64_t v2;
    uint32_t v3;
    uint8_t v4;
    struct s_141226600_0 *v5;

    v1 = (struct s_140ea5930_1 *)sub_1451c4110(a1, 1);
    ((void (*)(FD_ANYARGS))sub_140ea5930)(sub_1451c4110(a1, 0), v1,   &v2);
    if ((uint8_t)v2 == 0) {
        return 0;
    }
    v3 = (rbx & 0xffffffffffffff00) | a1->f0xd9_8;
    v4 = a1->f0xda_8;
    if ((uint8_t)sub_141226660(*(uint64_u *)&g_149dc5c30, a1->f0x70_32, v3, v4) != 0) {
        v5 = (struct s_141226600_0 *)a1->f0x60_64;
        if (v5 != NULL) {
            if ((uint8_t)sub_141226600(v5, v3, v4) != 0) {
                return sub_1412266c0(a1->f0x60_64, a1);
            }
        }
    }
    return 0;
}

int8_t sub_141226600(struct s_141226600_0 *a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1, v4, v5, v6;
    uint32_t v2;
    uint8_t v3;

    v1 = sub_141226650(a2, a3);
    v2 = a1->f0x30_32;
    if (__builtin_expect(!!(((v2 == 0) | (uint8_t)v1) != 0), 0)) {
        v3 = 1;
    } else {
        v4 = sub_144fd53c0();
        v5 = sub_144dc06d0(v2, (uint32_t)v4);
        v6 = VCALL(a1, 7)(a1, (uint32_t)v4);
        v3 = (uint32_t)v5 >= (uint32_t)v6;
    }
    return v3;
}

int8_t sub_141226650(uint8_t a1, uint8_t a2)
{
    return ~a1 & a2 & 1;
}

int32_t sub_141226660(void *a1, uint32_t a2, uint32_t a3, uint8_t a4)
{
    uint64_t rbx;
    uint64_t v1, v5;
    uint32_t v2, v4;
    struct s_141226660_32 *v3;

    v1 = sub_141226650(a3, a4);
    v2 = (rbx & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((uint8_t)v1 == 0), 1)) {
        v3 = (struct s_141226660_32 *)sub_140d914c0(a1 + 104, a2);
        if (v3 != NULL) {
            v4 = v3->f0x28_32;
            if (v4 != 0) {
                v5 = sub_144fd53c0();
                v2 = (rbx & 0xffffffffffffff00) | (uint8_t)(v4 + v3->f0x24_16 <= (uint32_t)v5);
            }
        }
    }
    return v2;
}

int32_t sub_1412266c0(struct s_1412266c0_0 *a1, void *a2)
{
    struct s_1412266c0_32 *v1;
    struct s_1412266c0_33 *v2;
    uint32_t v3, v7;
    uint64_t v4, v5, v6, v10, v11;
    struct s_1412266c0_34 *v8;
    struct s_1412266c0_35 *v9;

    v1 = (struct s_1412266c0_32 *)sub_1451c4110(a2, 0);
    v2 = (struct s_1412266c0_33 *)sub_1451c4110(a2, 1);
    v3 = a1->f0x8_32;
    v4 = VCALL(a1, 8)(a1);
    v5 = sub_144fd53c0();
    v6 = sub_141226650((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)(a2 + 217), *(uint8_t *)(a2 + 218));
    v7 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((uint8_t)v6 != 0), 0)) {
        return v7;
    }
    if (v1 == NULL) {
        v8 = NULL;
    } else {
        v8 = (struct s_1412266c0_34 *)sub_1450ade90(v1->f0x9c_32);
    }
    if (v2 == NULL) {
        v9 = NULL;
    } else {
        v9 = (struct s_1412266c0_35 *)sub_1450ade90(v2->f0x9c_32);
    }
    if (v8 == NULL) {
        return 0;
    }
    v10 = sub_1439a8a80(v8->f0x38_64, v8->f0x40_32, v3);
    if ((uint32_t)v10 != 0) {
        if ((uint32_t)sub_144dc06d0((uint32_t)v10, (uint32_t)v5) < (uint32_t)v4) {
            return 0;
        }
    }
    if (v9 == NULL) {
        return v7;
    }
    v11 = sub_1439a8c80(v9->f0x38_64, v9->f0x40_32, v3);
    if ((uint32_t)v11 == 0) {
        return v7;
    }
    if ((uint32_t)sub_144dc06d0((uint32_t)v11, (uint32_t)v5) >= (uint32_t)v4) {
        return v7;
    }
    return 0;
}
