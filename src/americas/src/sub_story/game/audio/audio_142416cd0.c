#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142416cd0.h"

uint64_t sub_142416cd0(void *a1, int32_t a2, void *a3)
{
    uint64_t v1;
    uint32_t v2;

    if (a2 < 1311029541) {
        if (a2 == -1138560272) {
            v1 = 16;
        } else if (a2 == -916428453) {
            v1 = 8;
        } else {
            if (__builtin_expect(!!(a2 != 152436526), 1)) {
                return 0;
            }
            v1 = 32;
        }
    } else if (a2 > 1957613547) {
        if (a2 == 1957613548) {
            v1 = 40;
        } else {
            if (a2 != 2096267097) {
                return 0;
            }
            v1 = 48;
        }
    } else {
        if (a2 == 1311029541) {
            v1 = 4;
            v2 = 9;
            *(uint32_u *)a3 = v2;
            return (uint64_t)a1 + v1;
        }
        if (a2 != 1720512705) {
            return 0;
        }
        v1 = 24;
    }
    v2 = 17;
    *(uint32_u *)a3 = v2;
    return (uint64_t)a1 + v1;
}
