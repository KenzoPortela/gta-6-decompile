#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14240eb90.h"
#include "americas/src/sub_story/game/streaming/streaming_14240e830.h"

uint64_t sub_14240eb90(void *a1, int32_t a2, void *a3)
{
    uint64_t v1;

    if (a2 > 1145003771) {
        if (!(a2 == 1145003772)) {
            if (a2 != 1867903688) {
                return sub_14240e830(a1, (uint32_t)a2, a3);
            }
            *(uint32_u *)a3 = 13;
            v1 = (uint64_t)a1 + 784;
        } else {
            *(uint32_u *)a3 = 13;
            v1 = (uint64_t)a1 + 776;
        }
    } else if (a2 == -753483683) {
        *(uint32_u *)a3 = 13;
        v1 = (uint64_t)a1 + 768;
    } else {
        if (a2 != 574158443) {
            return sub_14240e830(a1, (uint32_t)a2, a3);
        }
        *(uint32_u *)a3 = 13;
        v1 = (uint64_t)a1 + 760;
    }
    return v1;
}
