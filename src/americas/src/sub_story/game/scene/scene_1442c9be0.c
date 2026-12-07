#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1442c9be0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/task/ai_140140130.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/scene/scene_1405295a0.h"
#include "americas/src/sub_story/game/audio/audio_1405b62e0.h"
#include "americas/src/sub_story/game/audio/audio_1405b6560.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"

void *class_1465d7840__vf1(uint64_t a1, void *a2, struct s_1442c9be0_2 *a3)
{
    struct s_1442c9be0_32 *v1;
    uint32_t v2, v5, v13, v15;
    struct s_1442c9be0_33 *v3;
    uint64_t v4, v8, v11, v16;
    void *v6, *v9, *v12;
    struct s_1442c9be0_34 *v7;
    struct s_1442c9be0_35 *v10;
    struct s_1442c9be0_37 *v14;
    uint32_t local_2c;

    v1 = (struct s_1442c9be0_32 *)sub_144f96a30(a3->f0x80_64);
    if (v1 == NULL) {
        v2 = 0;
        *(uint32_u *)a2 = v2;
        return a2;
    }
    v3 = (struct s_1442c9be0_33 *)v1->f0x10_64;
    if (v3 == NULL) {
        v2 = 0;
        *(uint32_u *)a2 = v2;
        return a2;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 0))(v3, 0x64156488)   == 0) {
        v2 = 0;
        *(uint32_u *)a2 = v2;
        return a2;
    }
    v4 = sub_1405b6560(v3->f0xd4_32, v3->f0xd8_64);
    if (v4 == 0) {
        v5 = 0;
    } else {
        v6 = *(ptr_u *)v4;
        v5 = *(uint32_u *)(v6 == NULL ? v4 + 8 : (uint64_t)v6 + 72);
    }
    v7 = (struct s_1442c9be0_34 *)v3->f0x18_64;
    if (v7 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 0))(v7, 0x64156488)   != 0) {
            v8 = sub_1405b6560(v7->f0xd4_32, v7->f0xd8_64);
            if (v8 != 0) {
                v9 = *(ptr_u *)v8;
                v5 = *(uint32_u *)(v9 == NULL ? v8 + 8 : (uint64_t)v9 + 72);
            }
            v10 = (struct s_1442c9be0_35 *)v7->f0x18_64;
            if (v10 != NULL) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 0))(v10, 0x64156488)   != 0) {
                    v11 = sub_1405b6560(v10->f0xd4_32, v10->f0xd8_64);
                    if (v11 != 0) {
                        v12 = *(ptr_u *)v11;
                        v5 = *(uint32_u *)(v12 == NULL ? v11 + 8 : (uint64_t)v12 + 72);
                    }
                }
            }
        }
    }
    if (v5 == 0xb65cba9d) {
        v2 = v5;
        *(uint32_u *)a2 = v2;
        return a2;
    }
    v13 = *(uint32_u *)(sub_144e6ea00(a3, 0) + 156);
    v14 = (struct s_1442c9be0_37 *)sub_1405295a0(v13);
    if (v14 != NULL) {
        v15 = v14->f0x5b4_32;
        if (v15 != 0x8451f94f) {
            v2 = v15;
            *(uint32_u *)a2 = v2;
            return a2;
        }
    }
    v16 = sub_144e6ea40(v13);
    if (v16 != 0) {
        if ((uint8_t)sub_140140130(sub_144e6e9f0(v16), 0x6d7d619c, &local_2c) != 0) {
            v2 = local_2c;
            *(uint32_u *)a2 = v2;
            return a2;
        }
    }
    v2 = v5;
    *(uint32_u *)a2 = v2;
    return a2;
}
