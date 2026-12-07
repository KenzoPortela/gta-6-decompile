#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14240e480.h"
#include "americas/src/sub_story/game/streaming/streaming_14240a0f0.h"

uint64_t sub_14240e480(void *a1, int32_t a2, void *a3)
{
    uint64_t v1;

    if (a2 < -54149287) {
        if (a2 > -963183457) {
            if (!(a2 == -963183456)) {
                if (a2 != -85519508) {
                    return sub_14240a0f0(a1, (uint32_t)a2, a3);
                }
                v1 = (uint64_t)a1 + 160;
                *(uint32_u *)a3 = 13;
            } else {
                *(uint32_u *)a3 = 13;
                v1 = (uint64_t)a1 + 112;
            }
        } else if (a2 == -1796102827) {
            v1 = (uint64_t)a1 + 152;
            *(uint32_u *)a3 = 13;
        } else {
            if (a2 != -1332821941) {
                return sub_14240a0f0(a1, (uint32_t)a2, a3);
            }
            *(uint32_u *)a3 = 13;
            v1 = (uint64_t)a1 + 96;
        }
    } else if (a2 < 231941441) {
        if (!(a2 == -54149287)) {
            if (a2 != 86306021) {
                return sub_14240a0f0(a1, (uint32_t)a2, a3);
            }
            *(uint32_u *)a3 = 13;
            v1 = (uint64_t)a1 + 120;
        } else {
            *(uint32_u *)a3 = 13;
            v1 = (uint64_t)a1 + 144;
        }
    } else if (a2 == 231941441) {
        v1 = (uint64_t)a1 + 104;
        *(uint32_u *)a3 = 13;
    } else if (a2 == 1841096179) {
        *(uint32_u *)a3 = 13;
        v1 = (uint64_t)a1 + 128;
    } else {
        if (a2 != 1933964100) {
            return sub_14240a0f0(a1, (uint32_t)a2, a3);
        }
        *(uint32_u *)a3 = 13;
        v1 = (uint64_t)a1 + 136;
    }
    return v1;
}
