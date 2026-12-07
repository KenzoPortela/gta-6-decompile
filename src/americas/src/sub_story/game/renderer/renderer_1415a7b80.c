#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1415a7b80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/system/system_14006bc20.h"
#include "americas/src/sub_story/game/renderer/renderer_141284f30.h"
#include "americas/src/sub_story/game/scene/scene_1415a7750.h"
#include "americas/src/sub_story/game/animation/animation_142b89900.h"
#include "americas/src/sub_story/game/scene/scene_143d1d7f0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/renderer/renderer_1451f88f0.h"

void sub_1415a7b80(struct class_1466b2310 *a1, struct s_1415a7b80_1 *a2)
{
    struct s_1415a7b80_32 *v1;
    struct s_1415a7b80_33 *v2;
    uint64_t v3, v7, v8, v9, v10;
    struct s_1415a7b80_34 *v4;
    uint8_t v5;
    struct s_143d20140_0 *v6;
    uint32_t local_58;
    uint32_t local_50;
    uint32_t local_48;
    uint32_t local_40;

    v1 = (struct s_1415a7b80_32 *)a2->f0x20_64;
    v2 = (struct s_1415a7b80_33 *)sub_144f1bf10(a2->f0x9c_32);
    if (v2 == NULL) {
        if (v1->f0x248_8 == 0) {
            v3 = sub_144f1bda0(a2->f0x68_32);
        } else {
            v3 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
        }
    } else {
        v4 = (struct s_1415a7b80_34 *)sub_1451f88f0(v2->f0x24_32, v2->f0x30_64, v1->f0x24c_32);
        if (v1->f0x248_8 != 0) {
            v3 = ((uint64_t)v4 & 0xffffffffffffff00) | 1;
            if (v4 != NULL && (*(uint8_t *)(v4->f0x8_64 + 24) & 1) == 0) {
                if ((v4->f0x58_32 & 0x40008) == 0) {
                    v3 = sub_144f1bda0(a2->f0x68_32);
                }
            }
        } else {
            v3 = sub_144f1bda0(a2->f0x68_32);
        }
    }
    a1->f0x275_8 = v3;
    if (a1->f0x273_8 != 1) {
        return;
    }
    a1->f0x273_8 = 0;
    v5 = (uint8_t)sub_142b89900(a2, v1->f0x24c_32);
    if (a1->f0x274_8 == v5) {
        a1->f0x274_8 = v5;
        return;
    }
    v6 = (struct s_143d20140_0 *)sub_144ec2d10(a2->f0x9c_32);
    if (v6 == NULL) {
        a1->f0x274_8 = v5;
        return;
    }
    if (v5 == 0) {
        local_50 = 0;
        sub_144ec3e30(&local_50, 51);
        local_58 = 0;
        v7 = (uint64_t)&local_58;
        v8 = 50;
        v9 = (uint64_t)&local_58;
        v10 = (uint64_t)&local_50;
    } else {
        local_40 = 0;
        sub_144ec3e30(&local_40, 52);
        local_48 = 0;
        v7 = (uint64_t)&local_48;
        v8 = 52;
        v9 = (uint64_t)&local_48;
        v10 = (uint64_t)&local_40;
    }
    sub_144ec3e30(v7, v8);
    sub_143d20140(v6, 0x2071354c00000000, v9, v10);
    a1->f0x274_8 = v5;
    return;
}
