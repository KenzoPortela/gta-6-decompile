#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14050e400.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fec40.h"

int32_t sub_14050e400(uint32_t a1)
{
    struct s_14050e400_32 *v1;
    uint64_t v2;

    if ((uint8_t)sub_144da28f0(a1) == 0) {
        return 0;
    }
    v1 = (struct s_14050e400_32 *)sub_144f3e9a0(a1, 0, 0xffffffff);
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_1452fec40(v1->f0xd0_32, v1->f0x1e0_64, 0) == 0) {
        return 0;
    }
    v2 = sub_144ef6280(a1);
    if (v2 != 0) {
        if ((*(uint8_t *)(v2 + 115) & 4) != 0) {
            return 1;
        }
        return (uint32_t)((*(uint8_t *)(v2 + 255) & 4) >> 2);
    }
    return 0;
}
