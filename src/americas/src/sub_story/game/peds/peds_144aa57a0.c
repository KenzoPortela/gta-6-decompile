#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144aa57a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a41a0.h"
#include "americas/src/sub_story/game/peds/peds_1406ca280.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc6490.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc64b0.h"

void sub_144aa57a0(struct s_144aa57a0_0 *a1, uint8_t a2)
{
    uint64_t v1, v2;
    struct s_144aa57a0_32 *v3;
    uint32_t v4;
    struct s_144aa57a0_34 *v5;
    uint8_t local_28[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_144aa57a0_32 *)sub_140d35050(local_28);
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x20_64 + 92);
    if ((uint8_t)sub_144fc6490(v4) == 0) {
        if ((uint8_t)sub_144fc64b0(v4) == 0) {
            return;
        }
    }
    v5 = (struct s_144aa57a0_34 *)sub_1406ca280(v3);
    if (v5 != NULL) {
        v5->f0x298_32 = (v5->f0x298_32 & 0xfffffff7) + ((uint64_t)a2 << 3);
    }
    return;
}
