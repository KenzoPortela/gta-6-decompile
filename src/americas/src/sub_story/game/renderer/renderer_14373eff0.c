#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14373eff0.h"
#include "americas/src/sub_story/game/network/network_1412db420.h"
#include "americas/src/sub_story/game/renderer/renderer_141cecbb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_145893eb0.h"
#include "americas/src/sub_story/game/streaming/streaming_145a4c9e0.h"

void sub_14373eff0(void)
{
    struct s_14373eff0_32 *v1;

    if (*(uint64_u *)&g_148effc20 != 0) {
        sub_145893eb0();
        v1 = *(ptr_u *)&g_148effc20;
        if (v1 != NULL) {
            sub_145a4c9f0(v1->f0x8_64, v1->f0x12_16);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 24);
        }
        *(uint64_u *)&g_148effc20 = 0;
    }
    return;
}
