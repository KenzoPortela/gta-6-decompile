#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1420c0c30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/stats/stats_1404f17e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405c8050.h"
#include "americas/src/sub_story/game/control/control_140df2510.h"
#include "americas/src/sub_story/game/network/network_141a2c5d0.h"
#include "americas/src/sub_story/game/peds/peds_143a27d00.h"
#include "americas/src/sub_story/game/peds/peds_1440e4650.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"

void *sub_1420c0c30(struct s_1420c0c30_0 *a1)
{
    struct s_1420c0c30_32 *v1;
    struct s_1420c0c30_34 *v2;
    bool v3;
    struct s_1420c0c30_35 *v4;
    struct s_1420c0c30_36 *v5;
    struct s_1420c0c30_37 *v6;
    struct s_1420c0c30_38 *v7;
    struct s_1420c0c30_39 *v8;
    struct s_1420c0c30_40 *v9;
    struct s_143a27d00_0 *v10;
    void *v11;
    struct s_1420c0c30_33 *v12;
    uint32_t v13, v14, v15;

    v1 = (struct s_1420c0c30_32 *)sub_1404f17e0(a1);
    if (v1 == NULL) {
        v2 = (struct s_1420c0c30_34 *)sub_144e6ea00(a1, 0);
        v3 = v2 == NULL;
        if (!v3) {
            v4 = (struct s_1420c0c30_35 *)sub_144da10f0(v2->f0x9c_32);
            if (v4 != NULL) {
                v5 = (struct s_1420c0c30_36 *)sub_144f3ea40(v4->f0x668_64, 61);
                if (v5 != NULL) {
                    return (void *)v5->f0x488_64;
                }
            }
        }
        v6 = (struct s_1420c0c30_37 *)sub_144f96a30(a1->f0x80_64);
        if (v6 != NULL) {
            v7 = (struct s_1420c0c30_38 *)v6->f0x18_64;
            if (v7 != NULL) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 0))(v7, 0x29122bf0)   != 0) {
                    v5 = (struct s_1420c0c30_36 *)v7->f0x108_64;
                    if (v5 != NULL) {
                        return (void *)v5->f0x488_64;
                    }
                }
            }
        }
        if (v3) {
            return NULL;
        }
        v8 = (struct s_1420c0c30_39 *)sub_144d9f7c0(v2->f0x9c_32);
        if (v8 != NULL) {
            v9 = (struct s_1420c0c30_40 *)v8->f0x1710_64;
            if (v9 != NULL) {
                v10 = (struct s_143a27d00_0 *)v9->f0x18_64;
                if ((uint8_t)sub_1440e4650(v10) != 0) {
                    return sub_140df34e0(v10);
                }
            }
        }
        v11 = NULL;
    } else {
        v11 = (void *)v1->f0x38_64;
        v12 = (struct s_1420c0c30_33 *)v1->f0x40_64;
        if (v12 == NULL) {
            return v11;
        }
        v13 = atomic_add32((uint64_t)&v12->f0x8_32, 1);
        v14 = atomic_add32((uint64_t)&v12->f0x8_32, 0xffffffff);
        if (v14 == 1) {
            VCALL(v12, 1)(v12);
            v15 = atomic_add32((uint64_t)&v12->f0xc_32, 0xffffffff);
            if (v15 == 1) {
                VCALL(v12, 2)(v12);
            }
        }
    }
    return v11;
}
