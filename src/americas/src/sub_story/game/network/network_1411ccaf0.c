#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1411ccaf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/streaming/streaming_14031fd00.h"
#include "americas/src/sub_story/game/vfx/vfx_14041dea0.h"

int8_t sub_1411ccaf0(struct s_1411ccaf0_0 *a1)
{
    struct s_14031fd00_0 *v1;
    struct s_1411ccaf0_32 *v2;
    uint64_t v3;

    if ((a1->f0xa2a_8 & 8) == 0) {
        return 0;
    }
    v1 = (struct s_14031fd00_0 *)sub_14041e240(a1->f0x328_32);
    if (v1 != NULL) {
        v2 = (struct s_1411ccaf0_32 *)sub_14031fd00(v1);
        if (v2 != NULL && (v2->f0x3ac_8 & 1) == 0) {
            v3 = v2->f0x8b0_64;
            return v3 == a1->f0x10_64;
        }
    }
    return 0;
}
