#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14240b6a0.h"

uint64_t sub_14240b6a0(void *a1, int32_t a2, void *a3)
{
    uint64_t v1;

    if (a2 > -97327898) {
        if (a2 > 836363292) {
            if (a2 > 1715345277) {
                if (__builtin_expect(!!(a2 == 1715345278), 1)) {
                    v1 = 28;
                } else {
                    if (a2 != 1838435905) {
                        return 0;
                    }
                    v1 = 44;
                }
            } else if (a2 == 836363293) {
                v1 = 56;
            } else {
                if (a2 != 900877504) {
                    return 0;
                }
                v1 = 4;
            }
        } else if (a2 > 236304891) {
            if (a2 == 236304892) {
                v1 = 60;
            } else {
                if (a2 != 425250019) {
                    return 0;
                }
                v1 = 40;
            }
        } else if (a2 == -97327897) {
            v1 = 64;
        } else {
            if (a2 != 65744444) {
                return 0;
            }
            v1 = 52;
        }
    } else if (a2 > -745730552) {
        if (a2 > -459009916) {
            if (a2 == -459009915) {
                v1 = 36;
            } else {
                if (a2 != -181165070) {
                    return 0;
                }
                v1 = 8;
            }
        } else if (a2 == -745730551) {
            v1 = 48;
        } else {
            if (a2 != -502849738) {
                return 0;
            }
            v1 = 12;
        }
    } else if (a2 > -1406986791) {
        if (__builtin_expect(!!(a2 == -1406986790), 0)) {
            v1 = 20;
        } else {
            if (a2 != -946500022) {
                return 0;
            }
            v1 = 24;
        }
    } else if (a2 == -2047511422) {
        v1 = 32;
    } else {
        if (a2 != -1746780092) {
            return 0;
        }
        v1 = 16;
    }
    *(uint32_u *)a3 = 12;
    return (uint64_t)a1 + v1;
}
