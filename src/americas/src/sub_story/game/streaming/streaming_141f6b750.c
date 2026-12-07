#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141f6b750.h"
#include "americas/src/sub_story/game/streaming/streaming_140c753c0.h"
#include "americas/src/sub_story/game/network/network_1414e71b0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e9b630.h"

void sub_141f6b750(struct s_141f6b750_0 *a1, void *a2)
{
    uint64_t v1;

    sub_140c75480(a1);
    if (a1->f0x4988_8 == 1) {
        v1 = sub_1414e7960(a1, VCALL(a2, 3)(a2));
        if (v1 != 0) {
            VCALL(a2, 8)(a2, *(uint64_u *)v1);
        }
    }
    sub_144e9b630(a1); return;
}
