#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140ddde00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140057af0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/streaming/streaming_14031ef90.h"
#include "americas/src/sub_story/game/audio/audio_1404dec70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1428552d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1439df950.h"
#include "americas/src/sub_story/game/network/network_143e46560.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/control/control_1457185d0.h"

int8_t sub_140ddde00(struct s_140ddde10_0 *a1)
{
    sub_140ddde10(a1);
    return 1;
}

void sub_140ddde10(struct s_140ddde10_0 *a1)
{
    struct s_140ddde10_32 *v1;
    struct s_140ddde10_33 *v2;

    v1 = (struct s_140ddde10_32 *)sub_144e59150(a1->f0x9c_32);
    if ((uint8_t)sub_1404dec70(a1) == 0) {
        return;
    }
    if (__builtin_expect(!!(v1 != NULL && (v1->f0x2b_8 & 2) != 0), 1)) {
        return;
    }
    v2 = (struct s_140ddde10_33 *)v1->f0x58_64;
    if (v2 != NULL) {
        if ((uint8_t)sub_140dde090(v2->f0x0_32, v2->f0x180_64) != 0) {
            sub_14285ba20(v2->f0x180_64);
        }
    }
    if ((uint8_t)sub_140ddde90(a1->f0x20_64, a1->f0x9c_32) != 0) {
        sub_1457185d0(a1); return;
    }
    return;
}

int32_t sub_140ddde90(struct s_140ddde90_0 *a1, uint32_t a2)
{
    uint64_t v1, v5;
    struct s_140ddde90_32 *v2;
    uint32_t v3, v4;
    struct s_140ddde90_33 *v6;

    v1 = sub_144ead9e0(a1->f0x264_32);
    v2 = (struct s_140ddde90_32 *)sub_144e59150(a2);
    v3 = v2->f0x40_32;
    v4 = (uint32_t)v2->f0x48_8 & 0xf;
    if (v4 != 4) {
        if (v4 == 3 || v4 == 0) {
            v5 = v3;
            return sub_140dddf00(((uint64_t)(uint32_t)v1 & 0xffffffffffffff00) | ((uint8_t)v1 ^ 1), v5);
        }
    } else {
        v6 = (struct s_140ddde90_33 *)sub_140dddf80(a1->f0x60_64, v3);
        if (v6 != NULL) {
            v5 = v6->f0x4_32;
            return sub_140dddf00(((uint64_t)(uint32_t)v1 & 0xffffffffffffff00) | ((uint8_t)v1 ^ 1), v5);
        }
    }
    return 0;
}

int8_t sub_140dddf00(uint64_t a1, uint32_t a2)
{
    struct s_140dddf00_32 *v1;
    uint32_t v2, v6;
    void *v3;
    uint64_t v4, v5, v7, v8;

    v1 = (struct s_140dddf00_32 *)sub_143e479a0(a1, a2);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x3c_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)v1->f0x40_64;
    v4 = (uint64_t)v2 << 3;
    v5 = 0;
    do {
        v6 = *(uint32_u *)(v3 + v5);
        v7 = sub_143e479a0((uint8_t)a1, v6);
        if (v7 == 0) {
            v8 = sub_143e47b90((uint8_t)a1, v6, 0xbdf5d5a4);
        } else {
            v8 = sub_140dddf00((uint32_t)a1, *(uint32_u *)v7);
        }
        if ((uint8_t)v8 != 0) {
            return 1;
        }
        v5 = v5 + 8;
    } while (v4 != v5);
    return 0;
}

void *sub_140dddf80(uint64_t a1, uint32_t a2)
{
    struct s_140dddf80_32 *v1;
    struct s_140dddf80_33 *v2;
    uint32_t v3, v4, v6, v9, v12, v13;
    uint64_t v5, v7, v15;
    struct s_140dddf80_34 *v8;
    uint8_t v10;
    void *v11, *v14;

    v1 = *(ptr_u *)&g_1478a9640;
    if (((a1 == 0) | (v1 == NULL)) != 0) {
        return NULL;
    }
    v2 = (struct s_140dddf80_33 *)sub_1400bf810(a1, 0, 0);
    if (v2 == NULL) {
        return NULL;
    }
    if ((v2->f0x99_8 & 7) != 6) {
        return NULL;
    }
    v3 = v1->f0x0_32;
    if (v3 == 0) {
        return NULL;
    }
    v4 = v2->f0x21c_32;
    if (v4 == 0) {
        return NULL;
    }
    v6 = v3 - 1;
    v5 = v1->f0x8_64;
    v7 = v4 & v6;
    v8 = (struct s_140dddf80_34 *)(v5 + v7 * 24);
    v9 = *(uint32_u *)v8;
    v10 = v9 != 0;
    if (((v9 == v4) | (v9 == 0)) == 0) {
        v11 = (void *)(v5 + 24);
        for (;;) {
            v7 = ((uint32_t)(((uint64_t)v11 + v7 * 24 - v5) >> 3) * 0xaaaaaaab) & v6;
            v8 = (struct s_140dddf80_34 *)(v5 + v7 * 24);
            v12 = *(uint32_u *)v8;
            v10 = v12 != 0;
            if (v12 == 0) break;
            if (v12 == v4) break;
        }
    }
    if (__builtin_expect(!!(v10 == 0), 1)) {
        return NULL;
    }
    v13 = v8->f0xc_32;
    if (v13 == 0) {
        return NULL;
    }
    v14 = (void *)v8->f0x10_64;
    v15 = (uint64_t)v13 << 5;
    while (*(uint32_u *)v14 != a2) {
        if (v15 == 32) {
            return NULL;
        }
        v14 = v14 + 32;
        v15 = v15 - 32;
    }
    return v14;
}

int32_t sub_140dde090(uint32_t a1, struct s_140dde090_1 *a2)
{
    uint64_t rsi;
    uint64_t v1;
    uint32_t v2;
    struct s_140dde090_32 *v3;

    v1 = sub_1439eb2a0(a1);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 != 0) {
        return v2;
    }
    if (a2 != NULL) {
        v3 = (struct s_140dde090_32 *)a2->f0x38_64;
        if (v3 != NULL) {
            if ((uint8_t)sub_142855950(*(uint64_u *)(v3->f0x20_64 + 80)) != 0) {
                return v2;
            }
        }
    }
    return 0;
}
