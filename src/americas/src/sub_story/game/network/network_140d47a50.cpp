#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140d47a50.h"
#include "americas/src/sub_story/game/renderer/renderer_1401160e0.h"
#include "americas/src/sub_story/game/network/network_140d47b40.h"
#include "americas/src/sub_story/game/audio/audio_144ea4d00.h"
#include "americas/src/sub_story/game/stats/stats_144fc2390.h"
#include "americas/src/sub_story/game/renderer/renderer_145710fc0.h"

void class_1465b7d70::sub_140d47a50()
{
    struct s_140d47a50_32 *v1;
    uint32_t v2, v3, v4;
    uint8_t v5, v6, v7;

    if (this->f0x98_32 == 2) {
        return;
    }
    v1 = (struct s_140d47a50_32 *)sub_144ea4d00();
    v2 = (uint32_t)sub_140d47b40();
    v3 = *(uint32_u *)(((char *)((void *)this)) + ((uint64_t)v2 << 2) + 188);
    if ((int32_t)v1->f0x98_32 > -1) {
        if (this->f0xbc_32 == 0) {
            if ((v1->f0x130_8 & 8) == 0 && (v1->f0x131_8 & 1) != 0) {
                v4 = 0;
                sub_145710fc0(this, v4, 1); return;
            }
        }
        if ((v1->f0x132_8 & 0x20) == 0) {
            return;
        }
        v4 = v3;
    } else if (v3 == 0) {
        v5 = v1->f0x132_8;
        v6 = ((v5 & 0x20) >> 5) & (v1->f0x130_8 >> 3);
        if ((int32_t)v1->f0x88_32 > -1) {
            v7 = 0;
        } else {
            v7 = (v2 != 0) & ((v5 & 0x10) >> 4);
        }
        if ((v6 | v7) == 0) {
            return;
        }
        v4 = 0;
    } else {
        if ((v1->f0x132_8 & 0x20) == 0) {
            return;
        }
        if ((uint8_t)sub_144fc2390(this) != 0) {
            return;
        }
        v4 = v3;
    }
    sub_145710fc0(this, v4, 1); return;
}
