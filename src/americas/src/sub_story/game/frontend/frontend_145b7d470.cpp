#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145b7d470.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140754e20.h"
#include "americas/src/sub_story/game/peds/peds_140b06e80.h"
#include "americas/src/sub_story/game/renderer/renderer_140cea900.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/audio/audio_141162450.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/peds/peds_143041730.h"
#include "americas/src/sub_story/game/physics/physics_144c89d60.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/frontend/frontend_145b7d5d0.h"
#include "americas/src/sub_story/game/frontend/frontend_145b7d5f0.h"

int32_t class_1466ffd70::vf15()
{
    struct s_140b07760_0 *v1;
    uint32_t v2, v5;
    struct s_140e3f3c0_1 *v3;
    struct s_145b7d470_32 *v4;
    struct s_140e3f3c0_0 *v6;
    struct s_141315380_0 *v7;
    uint32_t local_2c;
    uint64_t local_28;

    v1 = (struct s_140b07760_0 *)sub_145228e00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)));
    if (v1 == NULL) {
        v2 = 1;
    } else {
        v3 = (struct s_140e3f3c0_1 *)this->sub_145b7d5f0();
        v4 = (struct s_145b7d470_32 *)sub_145228e00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 152)));
        if ((uint8_t)sub_145b7d580((uint8_t)*(uint32_u *)(this->f0x8_64 + 104), v1, v4, v3) != 0) {
            return 0;
        }
        v5 = this->f0xd0_32;
        if (v5 == -1) {
            if (v3 == NULL) {
                return 5;
            }
            local_2c = 0xffffffff;
            local_28 = 0;
            if ((uint8_t)sub_140e3f4c0(&local_28, &local_2c) == 0) {
                return 2;
            }
            this->f0xd0_32 = local_2c;
            v6 = (struct s_140e3f3c0_0 *)local_28;
            sub_140e3f3c0(v6, v3, v1);
            if (v4 != NULL && v4->f0x30_8 == 3) {
                if ((uint8_t)sub_143045340(((struct s_143045340_0 *)(v3))) != 0) {
                    sub_143047b50(v6, v3, v4, v1);
                }
            }
        } else {
            v7 = (struct s_141315380_0 *)sub_141162480(v5);
            if (v7 != NULL) {
                if ((uint8_t)sub_141315380(v7) != 0) {
                    return 0;
                }
            }
        }
        v2 = 2;
    }
    return v2;
}

int8_t sub_145b7d580(uint8_t a1, struct s_140b07760_0 *a2, void *a3, void *a4)
{
    struct s_145b7d580_32 *v1;
    uint64_t v2;

    if ((a1 & 2) != 0 || a3 == NULL) {
        return 0;
    }
    v1 = (struct s_145b7d580_32 *)sub_140b07760(a2);
    if (v1 == NULL) {
        return 0;
    }
    v2 = sub_145b7d5d0(v1->f0xd0_32);
    if ((uint8_t)v2 != 0 && (a4 == NULL || v1->f0x150_64 == (uint64_t)a4)) {
        return 1;
    }
    return 0;
}
