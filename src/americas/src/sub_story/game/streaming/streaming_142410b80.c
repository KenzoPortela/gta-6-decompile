#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142410b80.h"
#include "americas/src/sub_story/game/streaming/streaming_14240a0d0.h"

uint64_t sub_142410b80(void *a1, int32_t a2, void *a3)
{
    uint64_t v1;

    if (a2 > 463260233) {
        if (a2 < 764044972) {
            if (a2 == 463260234) {
                v1 = (uint64_t)a1 + 60;
                *(uint32_u *)a3 = 13;
            } else {
                if (__builtin_expect(!!(a2 != 733817898), 0)) {
                    return sub_14240a0d0(a1, (uint32_t)a2, a3);
                }
                *(uint32_u *)a3 = 13;
                v1 = (uint64_t)a1 + 84;
            }
        } else if (a2 == 764044972) {
            *(uint32_u *)a3 = 13;
            v1 = (uint64_t)a1 + 28;
        } else if (a2 == 1290611819) {
            *(uint32_u *)a3 = 13;
            v1 = (uint64_t)a1 + 36;
        } else {
            if (a2 != 1471032221) {
                return sub_14240a0d0(a1, (uint32_t)a2, a3);
            }
            *(uint32_u *)a3 = 13;
            v1 = (uint64_t)a1 + 76;
        }
    } else if (a2 < 147070421) {
        if (a2 == -978869084) {
            v1 = (uint64_t)a1 + 68;
            *(uint32_u *)a3 = 13;
        } else {
            if (a2 != -644727240) {
                return sub_14240a0d0(a1, (uint32_t)a2, a3);
            }
            *(uint32_u *)a3 = 13;
            v1 = (uint64_t)a1 + 12;
        }
    } else if (a2 == 147070421) {
        *(uint32_u *)a3 = 13;
        v1 = (uint64_t)a1 + 20;
    } else if (a2 == 154107547) {
        *(uint32_u *)a3 = 13;
        v1 = (uint64_t)a1 + 44;
    } else {
        if (a2 != 218085367) {
            return sub_14240a0d0(a1, (uint32_t)a2, a3);
        }
        *(uint32_u *)a3 = 13;
        v1 = (uint64_t)a1 + 52;
    }
    return v1;
}
