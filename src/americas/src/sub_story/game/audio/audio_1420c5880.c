#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420c5880.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1402bbd90.h"
#include "americas/src/sub_story/game/peds/peds_1404b8950.h"
#include "americas/src/sub_story/game/audio/audio_1405b62e0.h"
#include "americas/src/sub_story/game/audio/audio_1405b6560.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"

uint64_t class_1465d2880__vf1(uint64_t a1, struct s_1420c5880_1 *a2)
{
    struct s_1420c5880_32 *v1;
    struct s_1420c5880_33 *v2;
    struct s_1420c5880_34 *v3;
    uint64_t v4, v6, v8;
    struct s_1420c5880_35 *v5;
    struct s_1420c5880_36 *v7;
    void *v9, *v11;
    struct s_1404b8950_0 *v10;
    uint32_t local_14;

    v1 = (struct s_1420c5880_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_1420c5880_32 *)sub_144e6ea40(v1->f0x9c_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_1420c5880_33 *)sub_144f96a30(a2->f0x80_64);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = (struct s_1420c5880_34 *)v2->f0x18_64;
    if (v3 == NULL) {
        return (uint64_t)v2;
    }
    v4 = VCALL(v3, 0)(v3, 0x30141933);
    if ((uint8_t)v4 == 0) {
        return v4;
    }
    v5 = (struct s_1420c5880_35 *)v3->f0x18_64;
    if (v5 == NULL) {
        return v4;
    }
    v6 = VCALL(v5, 0)(v5, 0x64156488);
    if ((uint8_t)v6 == 0) {
        return v6;
    }
    v7 = (struct s_1420c5880_36 *)v5->f0x18_64;
    if (v7 == NULL) {
        v1 = (struct s_1420c5880_32 *)v6;
    } else {
        v8 = VCALL(v7, 0)(v7, 0x64156488);
        if ((uint8_t)v8 == 0) {
            v1 = (struct s_1420c5880_32 *)v8;
        } else {
            v9 = (void *)sub_1405b6560(v7->f0xd4_32, v7->f0xd8_64);
            if (v9 != NULL) {
                v10 = (struct s_1404b8950_0 *)sub_144e6e9f0(v1);
                v11 = *(ptr_u *)v9;
                local_14 = *(uint32_u *)(v11 == NULL ? (uint64_t)v9 + 8 : (uint64_t)v11 + 72);
                sub_1404b8950(v10, 0x739c90e9, &g_1465c48d8, 0x8000);
                sub_1404b8950(v10, 0x7a354bc0, &local_14, 0x8000);
                v1 = (struct s_1420c5880_32 *)sub_1404b8950(v10, 0x941c5ffb, &local_14, 0x8000);
            } else {
                v1 = (struct s_1420c5880_32 *)v9;
            }
        }
    }
    return (uint64_t)v1;
}
