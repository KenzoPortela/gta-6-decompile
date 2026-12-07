#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145972b50.h"
#include "americas/src/sub_story/game/audio/audio_1400f62e0.h"
#include "americas/src/sub_story/game/network/network_141c86b60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145549000.h"
#include "americas/src/sub_story/game/network/network_145972bb0.h"

void sub_145972b50(struct s_145972b50_0 *a1)
{
    uint64_t v1, v2;

    if ((int32_t)strlen(a1) > 15) {
        a1->f0xf_8 = 0;
    }
    v1 = sub_141c86b60(a1, 1);
    v2 = sub_145972bb0();
    if ((uint8_t)v1 == 0 || (uint32_t)v2 == 2) {
        sub_145549000(a1, "Invalid Name", 21); return;
    }
    return;
}
