#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee3b40.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140067900.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/stats/stats_1404e2f40.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"
#include "americas/src/sub_story/game/scene/scene_14095c970.h"
#include "americas/src/sub_story/game/streaming/streaming_140b1ed80.h"
#include "americas/src/sub_story/game/streaming/streaming_141450350.h"
#include "americas/src/sub_story/game/peds/peds_1427c64b0.h"
#include "americas/src/sub_story/game/streaming/streaming_142eb5c70.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebd1a0.h"

int8_t sub_142ee3b40(struct s_142ebe5c0_0 *a1)
{
    uint8_t v1;

    v1 = (uint8_t)sub_142ebe5c0(a1) ^ 1;
    return v1;
}

int32_t sub_142ee3b50(void *a1, uint16_t a2, uint32_t a3)
{
    uint64_t v1, v2, v4;
    uint32_t v3, v5;

    if (a2 == 0) {
        return 0;
    }
    v1 = (uint32_t)a2 << 3;
    v2 = 0;
    v3 = 0;
    do {
        v4 = v2 + 8;
        v5 = v3 + (*(uint32_u *)(*(uint64_u *)(a1 + v2) + 64) == a3);
        v2 = v4;
        v3 = v5;
    } while (v1 != v2);
    return v5;
}

int32_t sub_142ee3b80(struct s_1408f7ec0_3 *a1, uint32_t a2)
{
    return sub_1408f7ec0(*(uint64_u *)&g_149df78e0, *(uint32_u *)(a1 != NULL ? (uint64_t)a1 + 8 : (uint64_t)&g_14671a1d0), a2, a1);
}

uint64_t sub_142ee3bb0(void *a1, uint16_t a2, uint32_t a3)
{
    uint64_t v1, v2, v3;
    struct s_142ee3bb0_32 *v4;

    if (a2 == 0) {
        return 0;
    }
    v1 = (uint32_t)a2 << 3;
    v2 = 0;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(a1 + v2);
        if (v4->f0x40_32 == a3) {
            v3 = v3 + v4->f0x18_64;
        }
        v2 = v2 + 8;
    } while (v1 != v2);
    return v3;
}

int32_t sub_142ee3be0(void *a1, uint32_t a2)
{
    struct s_142ee3be0_32 *v1;
    uint32_t v2;

    if (a1 != NULL) {
        v1 = *(ptr_u *)a1;
        if (v1 != NULL) {
            v2 = (uint32_t)sub_1408f8420(v1->f0x18_64, v1->f0x20_16, a2);
            return v2;
        }
    }
    return 0;
}

int32_t sub_142ee3c10(struct s_142ee3c10_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    uint64_t rbx;
    void *v1, *v6;
    int64_t v2, v3;
    uint32_t v4;
    uint16_t v5;
    struct s_142ee3c10_32 *v7;
    uint128_t local_58;

    v1 = (void *)a5;
    local_58 = *(uint128_u *)((void *)a1 + 32);
    v2 = sub_142eb6bb0(a4, v1, a2, &local_58, a3);
    v3 = sub_142ee3be0(a1->f0x38_64, a3);
    v4 = (rbx & 0xffffffffffffff00) | 1;
    if (((v3 == 0) | (v2 == 0)) != 0) {
        return v4;
    }
    v5 = a1->f0x10_16;
    v6 = (void *)a1->f0x8_64;
    if (v3 >= 1) {
        if ((int64_t)sub_142ee3bb0(v6, v5, a3) >= v3) {
            return 0;
        }
    }
    v7 = (struct s_142ee3c10_32 *)sub_142eb6ca0(v6, v5, a2, a3);
    if (v7 != NULL) {
        if ((uint8_t)sub_142ee3b40(v7->f0x38_64) != 0) {
            return v4;
        }
        if (v2 == -1) {
            return 0;
        }
        if ((int64_t)v7->f0x18_64 >= v2) {
            return v4;
        }
    }
    return sub_142ee3d00(a1, a3);
}

int8_t sub_142ee3d00(struct s_142ee3d00_0 *a1, uint32_t a2)
{
    int32_t v1;
    uint8_t v2;
    uint64_t v3;

    v1 = (uint32_t)sub_142ee3b80(a1->f0x38_64, a2);
    if (v1 < 0) {
        v2 = 0;
    } else {
        v3 = sub_142ee3b50(a1->f0x8_64, a1->f0x10_16, a2);
        v2 = (int32_t)v3 >= v1;
    }
    return v2;
}

void *sub_142ee3d40(void *a1, uint16_t a2, uint32_t a3)
{
    uint64_t v1, v2;
    struct s_142ee3d40_32 *v3;
    void *v4;

    if (a2 != 0) {
        v1 = (uint32_t)a2 << 3;
        v2 = 0;
        do {
            v3 = *(ptr_u *)(a1 + v2);
            v4 = (void *)v3->f0x38_64;
            if (*(uint32_u *)(v4 == NULL ? (uint64_t)&g_14671a1d0 : (uint64_t)v4 + 8) == a3) {
                return (void *)v3;
            }
            v2 = v2 + 8;
        } while (v1 != v2);
    }
    return NULL;
}

void sub_142ee3d80(struct s_142ee3d80_0 *a1, void *a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    uint64_t v1, v2, v9;
    void *v3, *v8;
    struct s_142ee3d80_32 *v4;
    struct s_142ee3d80_33 *v5;
    uint16_t v6, v7;
    uint32_t v10;

    v1 = a5;
    v2 = sub_140b1ed80(*(uint64_u *)&g_14abb75a0, a3);
    if (v2 == 0) {
        v3 = (void *)&g_14671a200;
        *(uint32_u *)a2 = *(uint32_u *)v3;
        return;
    }
    v4 = *(ptr_u *)v2;
    if (v4 == NULL) {
        v3 = (void *)&g_14671a200;
        *(uint32_u *)a2 = *(uint32_u *)v3;
        return;
    }
    v5 = *(ptr_u *)a1->f0x38_64;
    if (v5 == NULL) {
        v3 = (void *)&g_14671a200;
        *(uint32_u *)a2 = *(uint32_u *)v3;
        return;
    }
    v6 = v5->f0x20_16;
    if (v6 == 0) {
        v3 = (void *)&g_14671a200;
        *(uint32_u *)a2 = *(uint32_u *)v3;
        return;
    }
    v7 = v4->f0x30_16;
    v8 = (void *)v4->f0x28_64;
    v3 = (void *)v5->f0x18_64;
    v9 = v6;
    do {
        v10 = *(uint32_u *)v3;
        if ((uint8_t)sub_141450350(v8, v7, v10) == 0) goto continue_b7;
        if ((uint8_t)sub_142ee3c10(a1, a3, v10, a4, v1) == 0) {
            *(uint32_u *)a2 = *(uint32_u *)v3;
            return;
        }
    continue_b7:
        v3 = v3 + 12;
        v9 = v9 - 1;
    } while (v9 != 0);
    v3 = (void *)&g_14671a200;
    *(uint32_u *)a2 = *(uint32_u *)v3;
    return;
}
