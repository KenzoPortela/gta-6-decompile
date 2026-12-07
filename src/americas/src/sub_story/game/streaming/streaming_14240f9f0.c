#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14240f9f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14240a0d0.h"

uint64_t sub_14240f9f0(void *a1, int32_t a2, void *a3)
{
    uint64_t v1;

    if (a2 < -1629516790) {
        if (a2 == -2127741248) {
            *(uint32_u *)a3 = 3;
            v1 = (uint64_t)a1 + 12;
        } else if (a2 == -1713224843) {
            *(uint32_u *)a3 = 13;
            v1 = (uint64_t)a1 + 32;
        } else {
            if (a2 != -1644816865) {
                return sub_14240a0d0(a1, (uint32_t)a2, a3);
            }
            *(uint32_u *)a3 = 13;
            v1 = (uint64_t)a1 + 48;
        }
    } else if (a2 > 1029388807) {
        if (a2 == 1029388808) {
            *(uint32_u *)a3 = 13;
            v1 = (uint64_t)a1 + 40;
        } else {
            if (a2 != 1627201452) {
                return sub_14240a0d0(a1, (uint32_t)a2, a3);
            }
            *(uint32_u *)a3 = 13;
            v1 = (uint64_t)a1 + 56;
        }
    } else if (a2 == -1629516790) {
        *(uint32_u *)a3 = 13;
        v1 = (uint64_t)a1 + 24;
    } else {
        if (a2 != 319998514) {
            return sub_14240a0d0(a1, (uint32_t)a2, a3);
        }
        *(uint32_u *)a3 = 13;
        v1 = (uint64_t)a1 + 16;
    }
    return v1;
}
