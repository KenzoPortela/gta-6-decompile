#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14240de70.h"
#include "americas/src/sub_story/game/streaming/streaming_14240a0f0.h"

uint64_t sub_14240de70(void *a1, int32_t a2, void *a3)
{
    uint64_t v1;

    if (a2 > 866754582) {
        if (a2 < 1109200716) {
            if (a2 == 866754583) {
                v1 = (uint64_t)a1 + 120;
                *(uint32_u *)a3 = 13;
            } else {
                if (__builtin_expect(!!(a2 != 998490486), 0)) {
                    return sub_14240a0f0(a1, (uint32_t)a2, a3);
                }
                *(uint32_u *)a3 = 13;
                v1 = (uint64_t)a1 + 112;
            }
        } else if (a2 == 1109200716) {
            *(uint32_u *)a3 = 12;
            v1 = (uint64_t)a1 + 136;
        } else if (a2 == 1557946531) {
            *(uint32_u *)a3 = 12;
            v1 = (uint64_t)a1 + 148;
        } else {
            if (a2 != 1720991626) {
                return sub_14240a0f0(a1, (uint32_t)a2, a3);
            }
            *(uint32_u *)a3 = 12;
            v1 = (uint64_t)a1 + 128;
        }
    } else if (a2 < -519598958) {
        if (a2 == -1928328941) {
            v1 = (uint64_t)a1 + 96;
            *(uint32_u *)a3 = 13;
        } else {
            if (a2 != -1045044189) {
                return sub_14240a0f0(a1, (uint32_t)a2, a3);
            }
            *(uint32_u *)a3 = 12;
            v1 = (uint64_t)a1 + 132;
        }
    } else if (a2 == -519598958) {
        *(uint32_u *)a3 = 12;
        v1 = (uint64_t)a1 + 140;
    } else if (a2 == -369275320) {
        *(uint32_u *)a3 = 12;
        v1 = (uint64_t)a1 + 144;
    } else {
        if (a2 != 640670275) {
            return sub_14240a0f0(a1, (uint32_t)a2, a3);
        }
        *(uint32_u *)a3 = 13;
        v1 = (uint64_t)a1 + 104;
    }
    return v1;
}
