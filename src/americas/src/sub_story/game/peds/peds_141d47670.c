#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141d47670.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/audio/audio_1410aa2f0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"
#include "americas/src/sub_story/game/audio/audio_144ef66b0.h"
#include "americas/src/sub_story/game/network/network_145097580.h"
#include "americas/src/sub_story/game/audio/audio_145097710.h"
#include "americas/src/sub_story/game/frontend/frontend_14588a9f0.h"
#include "americas/src/sub_story/game/streaming/streaming_145cab940.h"
#include "americas/src/sub_story/game/network/network_145ded8d0.h"

int32_t sub_141d47670(struct s_141d47670_0 *a1, struct s_141d47670_1 *a2)
{
    uint32_t v1, v3;
    struct s_141d47670_32 *v2;
    uint64_t v4, v7, v9;
    void *v5;
    struct s_141d47670_33 *v6;
    struct s_14588ad20_0 *v8;

    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_144e72530(v1) != 0) {
        v2 = (struct s_141d47670_32 *)a2->f0x20_64;
        if (v2 != NULL) {
            v3 = v2->f0x188_32;
            v4 = sub_144e7e0f0(sub_144ddb100(0), v3, 76);
            if (v4 == 0) {
                return 0;
            }
            v5 = (void *)(v4 + 61);
            return sub_145ded8d0(a1, *(uint32_u *)v5);
        }
    }
    v6 = (struct s_141d47670_33 *)sub_145097580(v1, 0);
    if (v6 == NULL) {
        v7 = sub_144ef66b0(a2->f0x20_64);
        v6 = (struct s_141d47670_33 *)sub_145097710((uint32_t)v7);
        if (v6 == NULL) {
            return 0;
        }
    }
    v8 = (struct s_14588ad20_0 *)v6->f0x690_64;
    if (v8 == NULL) {
        return 0;
    }
    a1->f0x8_64 = 0;
    if (v6->f0x490_32 == 1) {
        v9 = sub_145cab940((void *)v6 + 848);
        a1->f0x8_64 = v9;
        if (v9 != 0) {
            v5 = (void *)(v9 + 16);
            return sub_145ded8d0(a1, *(uint32_u *)v5);
        }
    }
    v9 = sub_14588ac40(v8);
    a1->f0x8_64 = v9;
    if (v9 == 0) {
        return 0;
    }
    v5 = (void *)(v9 + 16);
    return sub_145ded8d0(a1, *(uint32_u *)v5);
}
