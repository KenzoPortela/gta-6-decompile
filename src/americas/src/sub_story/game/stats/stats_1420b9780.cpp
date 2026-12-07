#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1420b9780.h"
#include "americas/src/sub_story/game/renderer/renderer_1401160e0.h"
#include "americas/src/sub_story/game/system/system_14019bd50.h"
#include "americas/src/sub_story/game/audio/audio_140885a80.h"
#include "americas/src/sub_story/game/stats/stats_1442240b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/audio/audio_144eb0860.h"
#include "americas/src/sub_story/game/stats/stats_1450a0bf0.h"
#include "americas/src/sub_story/game/peds/peds_1450ea1c0.h"

void class_1465b7d70::sub_1420b9780()
{
    uint64_t v1, v2, v5;
    uint8_t v3, v9;
    struct s_1420b9780_32 *v4;
    uint32_t v6;
    int8_t v7;
    bool v8, v10;

    v1 = sub_1450a0bf0(this);
    v2 = ((uint64_t)(sub_1450ea1c0()));
    if (v2 == ((uint64_t)(sub_144e6be00()))) {
        v3 = (uint8_t)sub_140885d90();
    } else {
        v3 = 0;
    }
    v4 = (struct s_1420b9780_32 *)sub_144eb0860();
    if (this->f0xdd_8 == 1) {
        v5 = (__clobbered_rdx & 0xffffffffffffff00) | v4->f0x155_8;
    } else {
        v6 = this->f0x98_32;
        v7 = v4->f0x155_8;
        v5 = (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)v7;
        v8 = v6 == 0;
        v9 = (uint32_t)v1 != this->f0xb8_32;
        v10 = v7 < 0;
        if (this->f0xe5_8 == v3 && (uint8_t)v10 == (v7 & 0x10) >> 4 && v6 == this->f0xa0_32) {
            if ((v7 & 0x40) >> 6 == (v7 & 8) >> 3 && (v8 & v9) == 0) goto L_b8;
        }
    }
    this->sub_144224710(v5, v3);
L_b8:
    this->f0xe5_8 = v3;
    this->f0xb8_32 = (uint32_t)sub_1450a0bf0(this);
    return;
}
