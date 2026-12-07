#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1424177a0.h"

uint64_t sub_1424177a0(void *a1, int32_t a2, void *a3)
{
    uint64_t v1;
    uint32_t v2;

    if (a2 < 912130360) {
        if (__builtin_expect(!!(a2 > -949394696), 0)) {
            if (__builtin_expect(!!(a2 == -949394695), 0)) {
                v1 = 52;
            } else {
                if (a2 != -571522268) {
                    if (a2 != 835092576) {
                        return 0;
                    }
                    v1 = 4;
                    v2 = 13;
                    *(uint32_u *)a3 = v2;
                    return (uint64_t)a1 + v1;
                }
                v1 = 48;
            }
        } else if (a2 == -1993402986) {
            v1 = 20;
        } else if (a2 == -1454632483) {
            v1 = 24;
        } else {
            if (a2 != -1068310873) {
                return 0;
            }
            v1 = 12;
        }
    } else if (a2 < 1257482212) {
        if (__builtin_expect(!!(a2 == 912130360), 0)) {
            v1 = 40;
            v2 = 4;
            *(uint32_u *)a3 = v2;
            return (uint64_t)a1 + v1;
        }
        if (a2 == 1170359895) {
            v1 = 16;
        } else {
            if (a2 != 1208378050) {
                return 0;
            }
            v1 = 32;
        }
    } else if (a2 > 1811798167) {
        if (a2 == 1811798168) {
            v1 = 44;
        } else {
            if (a2 != 1812882135) {
                return 0;
            }
            v1 = 36;
        }
    } else {
        if (__builtin_expect(!!(a2 != 1257482212), 0)) {
            if (a2 != 1506411751) {
                return 0;
            }
            v1 = 56;
            v2 = 6;
            *(uint32_u *)a3 = v2;
            return (uint64_t)a1 + v1;
        }
        v1 = 28;
    }
    v2 = 9;
    *(uint32_u *)a3 = v2;
    return (uint64_t)a1 + v1;
}
