#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142419cf0.h"

void *sub_142419cf0(void *a1, int32_t a2, void *a3)
{
    uint64_t v1;
    uint32_t v2;

    if (__builtin_expect(!!(a2 < 1546866671), 0)) {
        if (a2 > -491196115) {
            if (a2 == -491196114) {
                v1 = 24;
                v2 = 17;
                *(uint32_u *)a3 = v2;
                return a1 + v1;
            }
            if (__builtin_expect(!!(a2 == 1040661634), 0)) {
                v1 = 8;
                v2 = 17;
                *(uint32_u *)a3 = v2;
                return a1 + v1;
            }
            return NULL;
        }
        if (a2 == -560361081) {
            v1 = 40;
            v2 = 17;
            *(uint32_u *)a3 = v2;
            return a1 + v1;
        }
        if (a2 != -496289395) {
            return NULL;
        }
        v1 = 72;
    } else {
        if (__builtin_expect(!!(a2 < 1971413913), 0)) {
            if (a2 == 1546866671) {
                v1 = 16;
                v2 = 17;
                *(uint32_u *)a3 = v2;
                return a1 + v1;
            }
            if (a2 != 1847911863) {
                return NULL;
            }
            v1 = 60;
            v2 = 17;
            *(uint32_u *)a3 = v2;
            return a1 + v1;
        }
        if (a2 != 1971413913) {
            if (a2 == 1996103397) {
                v1 = 48;
                v2 = 17;
                *(uint32_u *)a3 = v2;
                return a1 + v1;
            }
            if (__builtin_expect(!!(a2 != 2104184022), 0)) {
                return NULL;
            }
            v1 = 32;
            v2 = 17;
            *(uint32_u *)a3 = v2;
            return a1 + v1;
        }
        v1 = 56;
    }
    v2 = 9;
    *(uint32_u *)a3 = v2;
    return a1 + v1;
}
