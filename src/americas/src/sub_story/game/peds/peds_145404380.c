#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145404380.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/network/network_140614030.h"
#include "americas/src/sub_story/game/system/system_142228210.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/audio/audio_144ee6e90.h"

void sub_145404380(void)
{
    struct s_145404380_32 *v1;
    uint32_t v2, v3, v5, v13, v14;
    void *v4, *v6, *v7, *v9, *v11, *v15;
    struct s_145404380_33 *v8;
    struct s_145404380_34 *v10;
    struct s_145404380_35 *v12;

    v1 = *(ptr_u *)&g_14abbe8c8;
    *(v256_u *)&g_14744667c = v256(0, 0, 0, 0);
    *(v256_u *)&g_147446670 = v256(0, 0, 0, 0);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        return;
    }
    v3 = v2 - 1;
    do {
        v4 = (void *)v1->f0x0_64;
        v5 = v3 & 0x1ffff;
        if (((v4 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v5 << 2)) & v1->f0x30_32) != 0)) != 0) goto continue_b5;
        v6 = v4 + v5 * v1->f0x8_32;
        v7 = (void *)sub_144e3bfa0(v6);
        v8 = (struct s_145404380_33 *)sub_144e8f430(v7, *(uint32_u *)&g_14aae383c);
        if (__builtin_expect(!!(v8 != NULL), 0)) {
            *(uint32_u *)&g_147446694 = *(uint32_u *)&g_147446694 + 1;
            if (VCALL(&v8->f0x8_64, 7)((void *)v8 + 8)   != 0) {
                *(uint32_u *)&g_147446698 = *(uint32_u *)&g_147446698 + 1;
            }
        }
        if (__builtin_expect(!!((*(uint32_u *)(v6 + 232) & 0x380000) == 0x180000), 0)) {
            v9 = (void *)&g_147446670;
        } else {
            v10 = (struct s_145404380_34 *)sub_144eb34d0(*(uint32_u *)(v6 + 156));
            if (__builtin_expect(!!(v10 == NULL || (v10->f0x10_8 & 2) == 0), 0)) {
                v9 = (void *)&g_147446678;
            } else {
                v9 = (void *)&g_147446674;
            }
        }
        *(uint32_u *)v9 = *(uint32_u *)v9 + 1;
        v11 = v6 + 156;
        v12 = (struct s_145404380_35 *)sub_144da0df0(*(uint32_u *)v11);
        if (v12 == NULL) goto continue_b5;
        v13 = v12->f0x28_32;
        if (((uint8_t)v13 & 2) != 0) {
            v14 = 2;
        } else {
            v14 = ((v13 & 4) >> 1) + 1;
        }
        if (v14 == 3) {
            v15 = (void *)&g_147446688;
        } else if (v14 != 1) {
            v15 = (void *)&g_147446684;
        } else {
            *(uint32_u *)&g_14744667c = *(uint32_u *)&g_14744667c + 1;
            if ((uint8_t)sub_144ee7290(*(uint32_u *)v11) == 0) goto continue_b5;
            v15 = (void *)&g_147446680;
        }
        *(uint32_u *)v15 = *(uint32_u *)v15 + 1;
    continue_b5:
        v3 = v3 - 1;
    } while (v3 != -1);
    return;
}
