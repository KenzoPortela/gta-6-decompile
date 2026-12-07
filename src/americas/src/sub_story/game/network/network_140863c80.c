#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140863c80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/frontend/frontend_14026bca0.h"
#include "americas/src/sub_story/game/network/network_140863d60.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"

int32_t sub_140863c80(uint64_t a1, uint8_t a2)
{
    uint64_t rsi;
    uint32_t v1, v2;
    struct s_140863c80_32 *v3;
    uint16_t v4;
    struct s_140863c80_33 *v5;
    struct s_140863c80_37 *v6;
    struct s_140863c80_34 *v7;
    struct s_140863c80_35 *v8;
    struct s_140863c80_36 *v9;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if ((a2 & 8) != 0) {
        return v1;
    }
    v2 = *(uint32_u *)((a1 & 0xfffffffffffffff0) + 156);
    v3 = (struct s_140863c80_32 *)sub_144dd7540(v2);
    if (v3 != NULL) {
        v4 = v3->f0x10_32;
        v5 = (struct s_140863c80_33 *)v3->f0x8e8_64;
        if (((v5 == NULL) | !((v4 >> 11) & 1)) == 0) {
            v6 = (struct s_140863c80_37 *)sub_144e591d0(v5->f0x9c_32);
            if (v6 != NULL && (v6->f0x10_8 & 8) != 0) {
                return v1;
            }
        }
        if (((uint8_t)v4 & 0x20) != 0) {
            v7 = (struct s_140863c80_34 *)v3->f0x898_64;
            if (v7 != NULL) {
                if ((uint8_t)sub_140863d60(v7) != 0) {
                    return 0;
                }
                if ((v7->f0xe8_32 & 0x380000) != 0x180000) {
                    return v1;
                }
            }
        }
    }
    v8 = (struct s_140863c80_35 *)sub_144de6230(v2);
    if (v8 != NULL) {
        if (v8->f0x30_8 != 2) {
            v1 = 0;
        } else {
            v9 = (struct s_140863c80_36 *)sub_144eb34d0(v8->f0x9c_32);
            if (v9 != NULL && (v9->f0x10_8 & 2) != 0) {
                v1 = 0;
            }
        }
    } else {
        v1 = 0;
    }
    return v1;
}
