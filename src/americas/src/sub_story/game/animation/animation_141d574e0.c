#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141d574e0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/renderer/renderer_14015aa60.h"
#include "americas/src/sub_story/game/streaming/streaming_140d2fc30.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_141d574e0(struct s_141d574e0_0 *a1, struct s_140d2fdb0_0 *a2)
{
    void *v1;

    if (a2 != NULL) {
        sub_14015b560(a1);
        if ((uint8_t)sub_140d2fdb0(a2, a1) != 0) {
            v1 = (void *)a1 + 16;
            sub_140004b40(v1);
            a1->f0x8_64 = (uint64_t)a2;
            sub_144d9dab0(v1); return;
        }
    }
    return;
}
