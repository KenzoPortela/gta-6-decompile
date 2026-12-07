#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14240b270.h"
#include "americas/src/sub_story/game/peds/peds_140ca69e0.h"

uint64_t sub_14240b270(void *a1, int32_t a2, void *a3)
{
    uint64_t v1;

    if (a2 > -1193573839) {
        if (a2 == 1509277591) {
            *(uint32_u *)a3 = 13;
            v1 = (uint64_t)a1 + 92;
        } else {
            if (a2 != -1193573838) {
                return sub_140ca69e0(a1, (uint32_t)a2, a3);
            }
            *(uint32_u *)a3 = 13;
            v1 = (uint64_t)a1 + 84;
        }
    } else if (a2 == -2114426009) {
        *(uint32_u *)a3 = 12;
        v1 = (uint64_t)a1 + 100;
    } else {
        if (a2 != -1989827774) {
            return sub_140ca69e0(a1, (uint32_t)a2, a3);
        }
        *(uint32_u *)a3 = 4;
        v1 = (uint64_t)a1 + 104;
    }
    return v1;
}
