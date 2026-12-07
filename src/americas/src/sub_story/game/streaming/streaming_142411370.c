#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142411370.h"
#include "americas/src/sub_story/game/streaming/streaming_14240a0d0.h"

uint64_t sub_142411370(void *a1, int32_t a2, void *a3)
{
    uint64_t v1;

    if (a2 < 431248267) {
        if (a2 == -1190215607) {
            *(uint32_u *)a3 = 9;
            v1 = (uint64_t)a1 + 32;
        } else if (a2 == -360801057) {
            *(uint32_u *)a3 = 9;
            v1 = (uint64_t)a1 + 20;
        } else {
            if (a2 != -72244926) {
                return sub_14240a0d0(a1, (uint32_t)a2, a3);
            }
            *(uint32_u *)a3 = 9;
            v1 = (uint64_t)a1 + 12;
        }
    } else if (a2 > 1477033706) {
        if (a2 == 1477033707) {
            *(uint32_u *)a3 = 9;
            v1 = (uint64_t)a1 + 16;
        } else {
            if (a2 != 1696710954) {
                return sub_14240a0d0(a1, (uint32_t)a2, a3);
            }
            *(uint32_u *)a3 = 9;
            v1 = (uint64_t)a1 + 28;
        }
    } else if (a2 == 431248267) {
        *(uint32_u *)a3 = 9;
        v1 = (uint64_t)a1 + 36;
    } else {
        if (a2 != 1240901064) {
            return sub_14240a0d0(a1, (uint32_t)a2, a3);
        }
        *(uint32_u *)a3 = 9;
        v1 = (uint64_t)a1 + 24;
    }
    return v1;
}
