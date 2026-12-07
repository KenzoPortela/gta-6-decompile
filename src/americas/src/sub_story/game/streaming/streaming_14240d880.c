#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14240d880.h"

uint64_t sub_14240d880(void *a1, int32_t a2, void *a3)
{
    uint64_t v1;
    uint32_t v2;

    if (__builtin_expect(!!(a2 > -136653019), 0)) {
        if (__builtin_expect(!!(a2 > 1268248507), 0)) {
            if (__builtin_expect(!!(a2 == 1869082956), 1)) {
                v1 = 16;
                v2 = 9;
            } else {
                if (a2 != 1268248508) {
                    return 0;
                }
                v1 = 12;
                v2 = 9;
            }
        } else if (a2 == -136653018) {
            v1 = 20;
            v2 = 9;
        } else {
            if (__builtin_expect(!!(a2 != 456112299), 0)) {
                return 0;
            }
            v1 = 32;
            v2 = 9;
        }
    } else if (a2 > -642311930) {
        if (__builtin_expect(!!(a2 == -642311929), 1)) {
            v1 = 8;
            v2 = 9;
        } else {
            if (a2 != -315993186) {
                return 0;
            }
            v1 = 28;
            v2 = 9;
        }
    } else if (a2 == -1242970163) {
        v1 = 24;
        v2 = 9;
    } else {
        if (a2 != -814147132) {
            return 0;
        }
        v1 = 36;
        v2 = 4;
    }
    *(uint32_u *)a3 = v2;
    return (uint64_t)a1 + v1;
}
