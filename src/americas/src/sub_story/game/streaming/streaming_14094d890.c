#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14094d890.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_1401a7520.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/peds/peds_1408a62e0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/network/network_1451c3a20.h"
#include "americas/src/sub_story/game/animation/animation_1452feca0.h"
#include "americas/src/sub_story/game/physics/physics_145440e00.h"

int32_t sub_14094d890(struct class_1463c0050 *a1, struct s_14094d890_1 *a2)
{
    bool v1, v2;

    v1 = (uint8_t)sub_14094d8d0(a1, 7) != 0;
    v2 = (uint8_t)sub_14094d8d0(a1, 13) != 0;
    return sub_14094d930(a2->f0x9c_32, v1, v2);
}

int32_t sub_14094d8d0(struct s_14094d8d0_0 *a1, uint8_t a2)
{
    struct s_1452feca0_0 *v1;
    struct s_14094d8d0_32 *v2;
    uint64_t v3;

    v1 = (struct s_1452feca0_0 *)a1->f0x1e0_64;
    if (v1 != NULL) {
        v2 = (struct s_14094d8d0_32 *)sub_145440e00(v1, a1->f0x3f0_64);
        if (v2 != NULL) {
            v3 = sub_1408a62e0(a1->f0x550_32);
            return sub_1451c3a20(v2->f0x5c_32, v2->f0x60_32, a2, (uint8_t)v3);
        }
    }
    return 0;
}

int32_t sub_14094d930(uint32_t a1, uint8_t a2, uint8_t a3)
{
    struct s_14094d930_32 *v1;
    struct s_14094d930_33 *v2;
    struct s_14094d930_34 *v3;
    uint64_t v4, v7;
    uint32_t v5;
    struct s_140066b50_0 *v6;
    uint8_t v8;

    v1 = (struct s_14094d930_32 *)sub_144da10f0(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14094d930_33 *)sub_144f3ea40(v1->f0x668_64, 61);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_14094d930_34 *)v2->f0x498_64;
    if (v3 == NULL || v3->f0x40_32 - 1 >= 2) {
        v4 = sub_144e6ea40(a1);
        v5 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
        if (v4 == 0) {
            return v5;
        }
        v6 = (struct s_140066b50_0 *)sub_144e6e9f0(v4);
        v7 = sub_140066b50(v6, 0x1db3c37da);
        v8 = (uint8_t)sub_140066b50(v6, 0x1be159195);
        if (((v8 & a3) | (uint8_t)((uint8_t)v7 == 0 ? (uint32_t)(v8 ^ 1) : (uint32_t)a2)) != 0) {
            return v5;
        }
    }
    return 0;
}
