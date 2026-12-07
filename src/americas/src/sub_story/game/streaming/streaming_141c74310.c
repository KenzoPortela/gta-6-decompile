#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141c74310.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1406b9830.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"

void sub_141c74310(void *a1, uint32_t a2)
{
    uint64_t v1, v3;
    struct s_1406b9940_0 *v2;

    if (a2 != 0) {
        v1 = a2;
        v2 = a1 + 40;
        v3 = (v1 << 4) + (v1 << 5);
        do {
            sub_1406b9940(v2);
            sub_144fefc30(v2);
            v2 = (void *)v2 + 48;
            v3 = v3 - 48;
        } while (v3 != 0);
    }
    if (a1 != NULL) {
        sub_144d9c130(a1); return;
    }
    return;
}
