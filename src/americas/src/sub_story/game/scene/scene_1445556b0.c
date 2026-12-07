#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1445556b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140078fe0.h"
#include "americas/src/sub_story/game/peds/peds_1401a2420.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a85da0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a86650.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a86700.h"
#include "americas/src/sub_story/game/frontend/frontend_1420fdd50.h"
#include "americas/src/sub_story/game/peds/peds_142788e80.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/scene/scene_145213fe0.h"
#include "americas/src/sub_story/game/task/ai_1453b65a0.h"

uint64_t sub_1445556b0(void *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return sub_144dd9c70(VCALL(a1, 44)(a1), 0xac411d57);
}

void sub_1445556e0(struct s_1445556e0_0 *a1)
{
    uint8_t v1, v6, v8;
    struct s_1445556e0_33 *v2;
    struct s_1445556e0_32 *v3;
    uint32_t v4, v12;
    uint64_t v5, v9, v10, v11;
    struct s_1445556e0_34 *v7;
    struct s_1445556e0_36 *v13;
    uint64_t local_30;

    v1 = a1->f0x8_8;
    v2 = (struct s_1445556e0_33 *)sub_1420fdd50(sub_14506c3d0(*(uint32_u *)(a1->f0x0_64 + 156)), v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1445556e0_32 *)a1->f0x0_64;
    v4 = v2->f0x9c_32;
    v5 = sub_1453b65a0(v3, 4);
    v6 = a1->f0x8_8;
    if (v6 == 1) {
        if (v4 == 0) {
            v7 = (struct s_1445556e0_34 *)sub_144eb37f0(((uint64_t (*)(FD_ANYARGS))sub_144eb3780)(v3->f0x9c_32, 4)   + 64);
            if (v7 == NULL) {
                v8 = 0;
            } else {
                v8 = (uint8_t)sub_144da28f0(v7->f0x9c_32);
            }
            if ((((uint8_t)v5 ^ 1) | v8) != 1) {
                v2->f0xa8_32 = 0;
                v9 = 1;
            } else {
                v10 = *(uint64_u *)&g_14ab7ef38;
                v11 = (uint64_t)(uint32_t)v10 * 0x5cdcfaa7 + (v10 >> 32);
                *(uint64_u *)&g_14ab7ef38 = v11;
                v12 = (uint32_t)v11 & 0x7fffffff;
                v2->f0xa8_32 = v12 - (uint32_t)(((uint64_t)v12 * 0xbab65611) >> 40) * 351;
                if (__builtin_expect(!!((uint8_t)sub_1453b65a0(v3, 29) == 0), 0)) {
                    if (__builtin_expect(!!(a1->f0x9_8 != 1), 0)) {
                        v9 = 2 - (uint32_t)v8;
                    } else {
                        v9 = 4;
                    }
                } else {
                    v2->f0xd4_32 = 0;
                    v2->f0xd8_8 = 1;
                    v2->f0x98_32 = 0;
                    v9 = 7;
                }
            }
            sub_140a86700(v2, v9); return;
        }
    }
    if (v6 == 0 && v4 != 0) {
        sub_140a86700(v2, 0);
        if ((uint8_t)v5 != 0) {
            v13 = *(ptr_u *)(v2->f0x48_64 + 16);
            sub_145213fe0((uint8_t)v13->f0x34_32, v13->f0x38_32, &local_30);
            sub_140a86650(v2, local_30, 1); return;
        }
    }
    return;
}

int32_t sub_144555880(uint32_t a1)
{
    struct s_144555880_32 *v1;
    uint32_t v2;

    v1 = (struct s_144555880_32 *)sub_1445556b0(sub_14506c3d0(a1));
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x9c_32;
    }
    return v2;
}
