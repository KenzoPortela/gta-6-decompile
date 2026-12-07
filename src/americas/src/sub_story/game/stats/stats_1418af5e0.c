#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1418af5e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/network/network_140863ea0.h"
#include "americas/src/sub_story/game/frontend/frontend_14105c410.h"
#include "americas/src/sub_story/game/peds/peds_14282f0d0.h"
#include "americas/src/sub_story/game/stats/stats_1457d4230.h"

int8_t sub_1418af5e0(struct s_1418af6c0_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_1418af5e0_32 *v1;
    uint32_t v2;
    int32_t v3;

    v1 = (struct s_1418af5e0_32 *)sub_1418af640(a1, a2);
    if (v1 == NULL) {
        return v1 != NULL;
    }
    if (*(uint32_u *)(v1->f0x10_64 + 8) != 0) {
        v2 = v1->f0x18_32;
        v3 = a3 - v2;
        if (__builtin_expect(!!(((a2 != 29) | (a3 == v2)) == 0), 0)) {
            sub_1457d4230((int64_t)v3);
        }
    }
    sub_1418af670(v1, a3);
    return v1 != NULL;
}

void *sub_1418af640(struct s_1418af6c0_0 *a1, uint32_t a2)
{
    void *v1;
    uint64_t v2;

    if (a1 == NULL) {
        return NULL;
    }
    if (a2 > 36) {
        v1 = NULL;
    } else {
        v2 = sub_1418af6c0(a1);
        if (v2 == 0) {
            v1 = NULL;
        } else {
            v1 = *(ptr_u *)(v2 + ((uint64_t)a2 << 3) + 48);
        }
    }
    return v1;
}

void sub_1418af670(struct s_1418af670_0 *a1, int32_t a2)
{
    uint32_t v1, v2, v4;
    struct s_1418af670_33 *v3;

    v1 = a1->f0x28_32;
    v2 = a2 < 0 ? 0 : (a2 < v1 ? a2 : v1);
    v3 = *(ptr_u *)(a1->f0x10_64 + 16);
    v4 = (uint32_t)v3->f0x10_16 - 1;
    sub_1418af6b0(a1, *(uint32_u *)(v3->f0x8_64 + ((uint64_t)(uint32_t)(v2 < 0 ? 0 : (v2 < v4 ? v2 : v4)) << 2)) - a1->f0x2c_32); return;
}

void sub_1418af6b0(struct s_1418af6b0_0 *a1, uint32_t a2)
{
    if (a2 == 0) {
        return;
    }
    sub_14105c540(a1, a2 + a1->f0x2c_32); return;
}

void *sub_1418af6c0(struct s_1418af6c0_0 *a1)
{
    void *v1;
    struct s_1418af6c0_32 *v2;

    v1 = (void *)sub_1408641a0(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = *(ptr_u *)&g_1499ab088;
        if (v2->f0xc_32 != v2->f0x10_32) {
            return sub_14282f0d0(*(uint64_u *)&g_14ab56e30, a1);
        }
        v1 = NULL;
    }
    return v1;
}
