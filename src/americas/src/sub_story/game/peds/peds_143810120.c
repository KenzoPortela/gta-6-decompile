#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143810120.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1433945f0.h"
#include "americas/src/sub_story/game/audio/audio_143d2e540.h"
#include "americas/src/sub_story/game/renderer/renderer_144553580.h"
#include "americas/src/sub_story/game/renderer/renderer_144553610.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbf10.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/network/network_145883d30.h"
#include "americas/src/sub_story/game/renderer/renderer_145a3ebb0.h"

void sub_143810120(struct s_143810120_0 *a1, uint32_t a2, uint8_t a3)
{
    uint32_t v1, v2, v5;
    struct s_145056820_0 *v3;
    uint64_t v4;
    struct s_143810120_32 *v6;
    struct s_144553580_0 *v7;

    sub_1438101e0(a1, a2 == 1);
    if (a2 == 0) {
        if (a3 == 0) {
            return;
        }
        v1 = a1->f0x9c_32;
    } else {
        v2 = a1->f0x9c_32;
        if (((uint8_t)sub_1402cde80(v2) & a3) == 0) {
            return;
        }
        v1 = v2;
    }
    v3 = (struct s_145056820_0 *)sub_144ebbf10(v1);
    if (v3 != NULL) {
        v4 = sub_145056820(v3, a2);
        v5 = a1->f0x9c_32;
        if ((uint8_t)v4 == 0) {
            v1 = v5;
        } else {
            v6 = (struct s_143810120_32 *)sub_1450572a0(v5);
            if (v6 == NULL) {
                v1 = v5;
            } else {
                sub_145883d30(v6, 1);
                sub_143d30e70(v6->f0xec_32, v6->f0xf0_64);
                v1 = a1->f0x9c_32;
            }
        }
    }
    v7 = (struct s_144553580_0 *)sub_14018f470(sub_14506c3d0(v1));
    if (v7 == NULL) {
        return;
    }
    sub_144553580(v7); return;
}

void sub_1438101e0(struct s_1438101e0_0 *a1, uint8_t a2)
{
    uint64_t r8;
    struct s_144553610_0 *v1;

    if ((uint8_t)sub_145a3ef00(a1->f0x9c_32, a2, r8)   != 0) {
        sub_1433945f0(a1, a2);
        if (a2 != 0) {
            v1 = (struct s_144553610_0 *)sub_14018f470(sub_14506c3d0(a1->f0x9c_32));
            if (v1 != NULL) {
                sub_144553610(v1); return;
            }
        }
    }
    return;
}
