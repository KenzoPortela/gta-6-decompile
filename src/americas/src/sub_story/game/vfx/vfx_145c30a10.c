#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145c30a10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/network/network_1403766b0.h"
#include "americas/src/sub_story/game/peds/peds_140437210.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/renderer/renderer_14133bbd0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7520.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"
#include "americas/src/sub_story/game/renderer/renderer_1452feab0.h"

void *sub_145c30a10(struct s_145c30a10_0 *a1, uint64_t a2, uint8_t a3)
{
    uint64_t v1, v2, v7, v8, v9, v10, v13, v14, v17;
    struct s_145c30a10_34 *v3;
    struct s_145c30a10_35 *v4;
    struct s_145c30a10_39 *v5;
    void *v6;
    struct s_145c30a10_32 *v11;
    struct s_145c30a10_33 *v12;
    struct s_145c30a10_36 *v15;
    struct s_145c30a10_37 *v16;
    uint8_t local_28[16];

    *(uint128_t *)local_28 = *(uint128_u *)a1;
    if ((uint8_t)sub_145c30bf0(local_28) != 0) {
        v1 = a1->f0x0_64;
        v2 = a1->f0x8_64;
        *(uint64_u *)local_28 = v1;
        *(uint64_u *)&local_28[8] = v2;
        if (v1 == 0) {
            return NULL;
        }
        v3 = (struct s_145c30a10_34 *)sub_14526e340(local_28);
        if (v3 == NULL) {
            return NULL;
        }
        v4 = (struct s_145c30a10_35 *)sub_144da10f0(v3->f0x9c_32);
        if (v4 == NULL) {
            return NULL;
        }
        if (a3 == 0) {
            v5 = *(ptr_u *)(v4->f0x658_64 + 40);
            if (v5 == NULL) {
                return NULL;
            }
            return (v5->f0xd0_32 & 0x7ff) == 1 ? (void *)v5 : NULL;
        }
        v6 = (void *)v4->f0x650_64;
        v7 = 1;
        v8 = 3;
    } else {
        *(uint128_t *)local_28 = *(uint128_u *)a1;
        if ((uint8_t)sub_145c30c20(local_28) == 0) {
            *(uint128_t *)local_28 = *(uint128_u *)a1;
            if ((uint8_t)sub_145c30c50(local_28) == 0) {
                return NULL;
            }
            v9 = a1->f0x0_64;
            v10 = a1->f0x8_64;
            *(uint64_u *)local_28 = v9;
            *(uint64_u *)&local_28[8] = v10;
            if (v9 == 0) {
                v11 = NULL;
            } else {
                v11 = (struct s_145c30a10_32 *)sub_140d35050(local_28);
            }
            if (v11 == NULL) {
                return NULL;
            }
            v12 = (struct s_145c30a10_33 *)sub_144fe39f0(v11->f0x9c_32);
            if (v12 != NULL) {
                return sub_1408a3b20(v12->f0x80_64, 1);
            }
            return NULL;
        }
        v13 = a1->f0x0_64;
        v14 = a1->f0x8_64;
        *(uint64_u *)local_28 = v13;
        *(uint64_u *)&local_28[8] = v14;
        if (v13 == 0) {
            v15 = NULL;
        } else {
            v15 = (struct s_145c30a10_36 *)sub_14133bbd0(local_28);
        }
        if (v15 == NULL) {
            return NULL;
        }
        v16 = (struct s_145c30a10_37 *)sub_1452feab0(v15->f0x9c_32);
        if (v16 == NULL) {
            return NULL;
        }
        if (a3 != 0) {
            v17 = sub_144f3ea60(v16->f0x70_64, 1, 0);
            if (v17 != 0) {
                return (void *)v17;
            }
            return sub_144f3ea60(v16->f0x78_64, 1, 0);
        }
        v6 = (void *)v16->f0x78_64;
        v7 = 1;
        v8 = 0;
    }
    return sub_144eb7520(v6, v7, v8);
}

uint64_t sub_145c30bf0(struct s_1404372d0_0 *a1)
{
    void *v1;

    v1 = (void *)sub_1404372d0(a1);
    if (v1 == NULL) {
        return 0;
    }
    return VCALL(v1, 1)(v1, 0x94821659);
}

uint64_t sub_145c30c20(struct s_1404372d0_0 *a1)
{
    void *v1;

    v1 = (void *)sub_1404372d0(a1);
    if (v1 == NULL) {
        return 0;
    }
    return VCALL(v1, 1)(v1, 0x9cec50b6);
}

uint64_t sub_145c30c50(struct s_1404372d0_0 *a1)
{
    void *v1;

    v1 = (void *)sub_1404372d0(a1);
    if (v1 == NULL) {
        return 0;
    }
    return VCALL(v1, 1)(v1, 0xf820aaa9);
}
