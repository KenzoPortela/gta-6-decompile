#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142418e90.h"
#include "americas/src/sub_story/game/audio/audio_142418920.h"

uint64_t sub_142418e90(void *a1, int32_t a2, void *a3)
{
    uint64_t v1;

    if (a2 < -901021764) {
        if (__builtin_expect(!!(a2 == -1564158286), 0)) {
            *(uint32_u *)a3 = 13;
            v1 = (uint64_t)a1 + 40;
        } else if (a2 == -1448282270) {
            *(uint32_u *)a3 = 13;
            v1 = (uint64_t)a1 + 32;
        } else {
            if (a2 != -1444926180) {
                return sub_142418920(a1, (uint32_t)a2, a3);
            }
            *(uint32_u *)a3 = 13;
            v1 = (uint64_t)a1 + 16;
        }
    } else if (a2 > -297638871) {
        if (!(a2 == -297638870)) {
            if (a2 != 747377262) {
                return sub_142418920(a1, (uint32_t)a2, a3);
            }
            *(uint32_u *)a3 = 13;
            v1 = (uint64_t)a1 + 48;
        } else {
            *(uint32_u *)a3 = 12;
            v1 = (uint64_t)a1 + 56;
        }
    } else if (a2 == -901021764) {
        v1 = (uint64_t)a1 + 60;
        *(uint32_u *)a3 = 13;
    } else {
        if (a2 != -404919754) {
            return sub_142418920(a1, (uint32_t)a2, a3);
        }
        *(uint32_u *)a3 = 13;
        v1 = (uint64_t)a1 + 24;
    }
    return v1;
}
