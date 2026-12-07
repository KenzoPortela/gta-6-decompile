#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14240fc00.h"
#include "americas/src/sub_story/game/streaming/streaming_14240a0d0.h"

uint64_t sub_14240fc00(void *a1, int32_t a2, void *a3)
{
    uint64_t v1;

    if (a2 < -481964360) {
        if (a2 == -2065283106) {
            v1 = (uint64_t)a1 + 20;
            *(uint32_u *)a3 = 13;
        } else {
            if (a2 != -795815484) {
                return sub_14240a0d0(a1, (uint32_t)a2, a3);
            }
            *(uint32_u *)a3 = 13;
            v1 = (uint64_t)a1 + 28;
        }
    } else if (a2 == 277467367) {
        *(uint32_u *)a3 = 13;
        v1 = (uint64_t)a1 + 36;
    } else if (a2 == 228475208) {
        *(uint32_u *)a3 = 13;
        v1 = (uint64_t)a1 + 44;
    } else {
        if (a2 != -481964360) {
            return sub_14240a0d0(a1, (uint32_t)a2, a3);
        }
        *(uint32_u *)a3 = 13;
        v1 = (uint64_t)a1 + 12;
    }
    return v1;
}
