#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14576abf0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_1400580d0.h"
#include "americas/src/sub_story/game/scene/scene_141555cd0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/script/script_144f61a50.h"
#include "americas/src/sub_story/game/camera/camera_1453ff470.h"
#include "americas/src/sub_story/game/task/ai_145416760.h"
#include "americas/src/sub_story/game/task/ai_145488a10.h"
#include "americas/src/sub_story/game/text/text_14554ad40.h"

int8_t sub_14576abf0(struct s_14576abf0_0 *a1, struct s_14576abf0_1 *a2)
{
    uint32_t v1, v2, v5;
    uint16_t v3;
    uint64_t v4;
    struct s_14576abf0_33 *v6;

    if ((a2->f0x53_8 & 8) != 0) {
        a1->f0x1c_32 = 0;
    } else {
        v1 = a2->f0x70_32;
        if ((v1 >> 22) & 1) {
            a1->f0x1c_32 = 6;
        } else if ((v1 >> 23) & 1) {
            a1->f0x1c_32 = 10;
        } else if ((v1 >> 10) & 1) {
            a1->f0x1c_32 = 7;
        } else if ((v1 >> 11) & 1) {
            a1->f0x1c_32 = 8;
        } else if ((v1 >> 12) & 1) {
            a1->f0x1c_32 = 9;
        } else if ((uint8_t)sub_144f61a50(a2) == 0) {
            a1->f0x1c_32 = 11;
        } else {
            v2 = a2->f0x70_32;
            if ((uint8_t)sub_1453ff470(v2) != 0) {
                a1->f0x1c_32 = 12;
            } else if (((uint8_t)v2 & 4) != 0) {
                a1->f0x1c_32 = 13;
            } else {
                v3 = a2->f0x4c_16;
                if (sub_145416760(a2) != 0) {
                    if ((uint8_t)sub_140005970(a2->f0x70_32) != 0) {
                        a1->f0x1c_32 = 14;
                        return 0;
                    }
                }
                if ((uint8_t)sub_145488a10(&g_14ab5cdd0, a2, v3) != 0) {
                    v4 = sub_14554ad40(a2);
                    if (v4 == 0) {
                        return 1;
                    }
                    v5 = *(uint32_u *)v4;
                    if ((int32_t)v5 >= 0) {
                        v6 = (struct s_14576abf0_33 *)sub_144eb3780(*(uint32_u *)(a1->f0x0_64 + 156));
                        if (v6 == NULL) {
                            return 0;
                        }
                        v4 = sub_144db6280(v6->f0x8_64);
                        if (v5 < (uint32_t)v4) {
                            return 0;
                        }
                    }
                    return 1;
                }
                a1->f0x1c_32 = 15;
            }
        }
    }
    return 0;
}
