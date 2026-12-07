#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141b5c4d0.h"
#include "americas/src/sub_story/game/streaming/streaming_141b5c530.h"
#include "americas/src/sub_story/game/network/network_145864320.h"

void sub_141b5c4d0(void *a1, struct s_141b5c4d0_1 *a2)
{
    struct s_141b5c4d0_32 *v1;
    void *v2;
    uint64_t v3, v4;

    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_141b5c4d0_32 *)a2->f0x18_64;
    v2 = (void *)a2 + 16;
    if (v1 == v2) {
        return;
    }
    do {
        v3 = v1->f0x10_64;
        v4 = *(uint64_u *)a1;
        if ((uint8_t)sub_141b5c530(v4, v3)   != 0) {
            sub_1458648d0(v4 + 24, v3);
        }
        v1 = (struct s_141b5c4d0_32 *)v1->f0x8_64;
    } while (v1 != v2);
    return;
}
