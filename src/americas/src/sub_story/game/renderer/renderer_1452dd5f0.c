#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dd5f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14050e400.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fec40.h"

int32_t sub_1452dd5f0(uint32_t a1, uint8_t a2)
{
    struct s_1452dd5f0_32 *v1;

    v1 = (struct s_1452dd5f0_32 *)sub_144f3e9a0(a1, 0, 0xffffffff);
    if (v1 != NULL) {
        return sub_1452fec40(v1->f0xd0_32, v1->f0x1e0_64, a2);
    }
    return 0;
}
