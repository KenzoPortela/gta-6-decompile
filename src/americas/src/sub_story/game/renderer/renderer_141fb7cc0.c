#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb7cc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e80b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/network/network_1452c9e40.h"

void sub_141fb7cc0(struct s_141fb7cc0_0 *a1)
{
    void *v1;
    uint8_t v2;
    struct s_140a0ae50_0 *v3;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = a1->f0x3bb_8 & 0xfe;
    a1->f0x3bb_8 = v2;
    v3 = (struct s_140a0ae50_0 *)sub_1452c9e40(v1);
    if (v3 != NULL) {
        a1->f0x3bb_8 = v2 | ((uint32_t)sub_140a0ade0(v3) == 1);
    }
    return;
}
