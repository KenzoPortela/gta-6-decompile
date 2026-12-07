#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141c39210.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140077fc0.h"
#include "americas/src/sub_story/game/scene/scene_1400ea470.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/audio/audio_1401272f0.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/stats/stats_14034f950.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405de930.h"
#include "americas/src/sub_story/game/audio/audio_140669640.h"
#include "americas/src/sub_story/game/peds/peds_140ba4f70.h"
#include "americas/src/sub_story/game/peds/peds_140ba5010.h"
#include "americas/src/sub_story/game/peds/peds_140f4a1b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410cabd0.h"
#include "americas/src/sub_story/game/peds/peds_141c39670.h"
#include "americas/src/sub_story/game/peds/peds_141c39690.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1c0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/peds/peds_14554a420.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145923b30.h"

void *sub_141c39210(struct s_141c39210_0 *a1, uint64_t a2, uint8_t a3)
{
    uint128_t v1;
    uint64_t v2, v9;
    struct s_141c39210_34 *v3;
    struct s_141c39210_35 *v4;
    struct s_141c39210_36 *v5;
    bool v6;
    struct s_141c39590_0 *v7;
    uint32_t v8;
    struct s_141c39210_38 *v10;
    struct s_141c39210_39 *v11;
    struct s_141c39210_40 *v12;
    struct s_1452e2b10_0 *v13;
    uint128_t local_498;
    uint8_t local_488[104];
    uint8_t local_268[104];

    if (a1 == NULL) {
        return NULL;
    }
    if ((*(uint8_t *)&g_14a1e8940 & 0x2a) != 0 || *(uint8_t *)&g_147efbe68 > 31) {
        return NULL;
    }
    v1 = *(uint128_t *)((void *)a1 + 32);
    *(v256_u *)local_268 = v256(0, 0, 0, 0);
    *(uint128_t *)&local_268[32] = v1;
    *(uint64_u *)&local_268[48] = 0;
    *(uint8_t *)&local_268[56] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)&g_14ab76f8c;
    *(uint32_u *)&local_268[88] = 109;
    *(uint128_u *)&local_268[72] = 0;
    *(uint128_u *)&local_268[60] = 0;
    *(uint32_u *)&local_268[64] = 0x20000;
    *(uint32_u *)&local_268[92] = 2;
    *(uint64_u *)&local_268[96] = v2;
    v3 = (struct s_141c39210_34 *)sub_140ba5010(local_268);
    if (v3 != NULL) {
        v4 = (struct s_141c39210_35 *)sub_144f93d60(v3->f0x24_32, v3->f0x28_64, 49);
        if (v4 != NULL && (v4->f0x1c_8 & 8) != 0) {
            return NULL;
        }
    }
    v5 = (struct s_141c39210_36 *)sub_144de7c70(a1->f0x90_32);
    v6 = v5 == NULL;
    if (v6 || (v5->f0xb4_32 & 0x3e) != 6) {
        v7 = (struct s_141c39590_0 *)sub_141c39500(a1);
        if (v7 != NULL) {
            return (void *)v7;
        }
        if (a3 == 0) {
            local_498 = v1;
            if ((uint32_t)sub_145923b30(v5, &local_498) != 0) {
                return NULL;
            }
        }
        if (a2 != 0) {
            v8 = 0;
        } else {
            *(v256_u *)local_488 = v256(0, 0, 0, 0);
            *(uint128_t *)&local_488[32] = v1;
            *(uint64_u *)&local_488[48] = 0;
            *(uint8_t *)&local_488[56] = 0;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v9 = *(uint64_u *)&g_14ab77214;
            *(uint32_u *)&local_488[88] = 109;
            *(uint128_u *)&local_488[72] = 0;
            *(uint128_u *)&local_488[60] = 0;
            *(uint32_u *)&local_488[72] = 128;
            *(uint32_u *)&local_488[92] = 2;
            *(uint64_u *)&local_488[96] = v9;
            v10 = (struct s_141c39210_38 *)sub_140ba5010(local_488);
            if (v10 != NULL) {
                v11 = (struct s_141c39210_39 *)sub_144f93d60(v10->f0x24_32, v10->f0x28_64, 103);
                if (v11 != NULL) {
                    v12 = *(ptr_u *)&g_149e40a68;
                    a2 = sub_141c39670(v12->f0x168_64, v12->f0x170_16, v11->f0x14_32);
                    v8 = v11->f0x10_32;
                    if (a2 != 0) goto L_b18;
                    goto L_b17;
                }
            }
            v12 = *(ptr_u *)&g_149e40a68;
            v8 = 0;
        L_b17:
            a2 = sub_141c39670(v12->f0x168_64, v12->f0x170_16, v12->f0xcc_32);
        L_b18:;
        }
        *(ptr_u *)&local_488[8] = v5;
        if (!v6) {
            *(uint16_u *)local_488 = (uint16_t)sub_1450caf90(v5, &local_488[8]);
        }
        *(uint32_u *)&local_488[16] = 0x1ffff;
        *(uint64_u *)&local_488[24] = a2;
        *(uint128_t *)&local_488[32] = v1;
        *(uint32_u *)&local_488[48] = v8;
        *(uint32_u *)&local_488[52] = 2;
        v7 = (struct s_141c39590_0 *)sub_141c39690(local_488, 0);
        if (v7 != NULL) {
            sub_141c39590(v7, a1);
        }
        v13 = *(ptr_u *)&local_488[8];
        if (v13 != NULL) {
            sub_1452e2b10(v13, *(uint16_u *)local_488);
        }
    } else {
        v7 = NULL;
    }
    return (void *)v7;
}

uint64_t sub_141c39500(void *a1)
{
    struct s_141c39500_32 *v1;
    int32_t v2;
    uint32_t v3, v5, v7;
    void *v4, *v6;

    v1 = *(ptr_u *)&g_14a02ceb8;
    v2 = v1->f0xc_32;
    if (v2 < 1) {
        return 0;
    }
    v3 = 0;
    do {
        v4 = (void *)v1->f0x0_64;
        v5 = v3 & 0x1ffff;
        if (((v4 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v5 << 2)) & v1->f0x30_32) != 0)) != 0) goto continue_b3;
        v6 = v4 + v5 * v1->f0x8_32;
        if (*(uint32_u *)(v6 + 0x2b58) != 2) goto continue_b3;
        if ((uint8_t)sub_14554a420(v6, a1) != 0) {
            sub_141c39590(v6, a1);
            return (uint64_t)v6;
        }
    continue_b3:
        v7 = v3 + 1;
        v3 = v7;
    } while ((uint32_t)v2 != v3);
    return 0;
}

void sub_141c39590(struct s_141c39590_0 *a1, void *a2)
{
    uint32_t v1, v2, v3, v5;
    int32_t v4;
    void *v6;

    v1 = ((int64_t)((uint64_t)a2 - *(uint64_u *)&g_14ab83ed0) >> 4) * 1495681951922396077;
    if (v1 >= *(uint64_u *)&g_14ab83ef0 || v1 == -1) {
        v2 = ((int64_t)((uint64_t)a2 - *(uint64_u *)&g_14ab83f00) >> 4) * -8737931403336103397;
        if (((v2 == -1) | (v2 >= *(uint64_u *)&g_14ab83f20)) != 0) {
            v3 = 0x3fff;
        } else {
            v3 = ((uint32_t)*(uint16_u *)(*(uint64_u *)&g_14ab83f18 + ((uint64_t)v2 << 1)) << 16) + (uint64_t)(v2 & 0x3fff) + 0x4000;
        }
    } else {
        v3 = ((uint32_t)*(uint16_u *)(*(uint64_u *)&g_14ab83ee8 + ((uint64_t)v1 << 1)) << 16) | (v1 & 0x3fff);
    }
    v4 = a1->f0x2ec0_32;
    v5 = v4 + 1;
    v6 = (void *)a1 + ((int64_t)v4 << 5);
    a1->f0x2ec0_32 = v5;
    *(uint32_u *)(v6 + 0x2cc0) = v3;
    ((void (*)(FD_ANYARGS))sub_144fdb1c0)(v6 + 0x2cc8, 0, (uint8_t)v5);
    *(uint32_u *)(v6 + 0x2cd8) = 0;
    return;
}
