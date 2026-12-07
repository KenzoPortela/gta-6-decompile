#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143b62af0.h"
#include "americas/src/sub_story/game/streaming/streaming_142acfdb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143b62af0(struct s_143b62af0_0 *a1)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)a1->f0x18_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
        a1->f0x18_64 = 0;
    }
    if (a1->f0x12_16 != 0) {
        v2 = a1->f0x8_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}
