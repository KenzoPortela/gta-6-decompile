#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142412030.h"
#include "americas/src/sub_story/game/streaming/streaming_14240a0f0.h"

uint64_t sub_142412030(void *a1, int32_t a2, void *a3)
{
    uint64_t v1;

    if (a2 < 418485082) {
        if (a2 > -1039293135) {
            if (!(a2 == -1039293134)) {
                if (a2 != -732346322) {
                    return sub_14240a0f0(a1, (uint32_t)a2, a3);
                }
                v1 = (uint64_t)a1 + 156;
                *(uint32_u *)a3 = 13;
            } else {
                *(uint32_u *)a3 = 13;
                v1 = (uint64_t)a1 + 112;
            }
        } else if (a2 == -1889155081) {
            v1 = (uint64_t)a1 + 132;
            *(uint32_u *)a3 = 13;
        } else {
            if (a2 != -1272190067) {
                return sub_14240a0f0(a1, (uint32_t)a2, a3);
            }
            *(uint32_u *)a3 = 13;
            v1 = (uint64_t)a1 + 148;
        }
    } else if (a2 < 921085493) {
        if (!(a2 == 418485082)) {
            if (a2 != 742526614) {
                return sub_14240a0f0(a1, (uint32_t)a2, a3);
            }
            *(uint32_u *)a3 = 13;
            v1 = (uint64_t)a1 + 96;
        } else {
            *(uint32_u *)a3 = 13;
            v1 = (uint64_t)a1 + 104;
        }
    } else if (a2 == 921085493) {
        v1 = (uint64_t)a1 + 124;
        *(uint32_u *)a3 = 13;
    } else if (a2 == 1147688384) {
        *(uint32_u *)a3 = 9;
        v1 = (uint64_t)a1 + 120;
    } else {
        if (a2 != 1902609120) {
            return sub_14240a0f0(a1, (uint32_t)a2, a3);
        }
        *(uint32_u *)a3 = 13;
        v1 = (uint64_t)a1 + 140;
    }
    return v1;
}
