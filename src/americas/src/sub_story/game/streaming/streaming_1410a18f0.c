#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a18f0.h"
#include "americas/src/sub_story/game/network/network_140302de0.h"

void sub_1410a18f0(struct s_1410a18f0_0 *a1)
{
    void *v1, *v2;

    v1 = (void *)a1->f0x38_64;
    if (v1 != NULL) {
        VCALL(v1, 1)(v1, 1);
        a1->f0x38_64 = 0;
    }
    if (a1->f0x69_8 == 1) {
        v2 = (void *)a1->f0x58_64;
        if (v2 != NULL) {
            VCALL(v2, 0)(v2, 1);
            a1->f0x58_64 = 0;
        }
        a1->f0x69_8 = 0;
    }
    a1->f0x68_8 = 0;
    return;
}
