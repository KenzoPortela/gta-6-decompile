#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142411dd0.h"
#include "americas/src/sub_story/game/streaming/streaming_14240a0d0.h"

uint64_t sub_142411dd0(void *a1, int32_t a2, void *a3)
{
    uint64_t v1;

    if (a2 > -745712585) {
        if (__builtin_expect(!!(a2 == -745712584), 0)) {
            v1 = (uint64_t)a1 + 44;
            *(uint32_u *)a3 = 13;
        } else if (a2 == 570672504) {
            *(uint32_u *)a3 = 13;
            v1 = (uint64_t)a1 + 20;
        } else {
            if (a2 != 909203683) {
                return sub_14240a0d0(a1, (uint32_t)a2, a3);
            }
            *(uint32_u *)a3 = 13;
            v1 = (uint64_t)a1 + 36;
        }
    } else if (a2 == -1888567232) {
        *(uint32_u *)a3 = 13;
        v1 = (uint64_t)a1 + 28;
    } else if (a2 == -1490009537) {
        *(uint32_u *)a3 = 13;
        v1 = (uint64_t)a1 + 52;
    } else {
        if (a2 != -1479170415) {
            return sub_14240a0d0(a1, (uint32_t)a2, a3);
        }
        *(uint32_u *)a3 = 13;
        v1 = (uint64_t)a1 + 12;
    }
    return v1;
}
