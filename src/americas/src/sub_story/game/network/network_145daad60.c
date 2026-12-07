#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145daad60.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/renderer/renderer_140c51680.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb4f10.h"

void sub_145daad60(void *a1, struct s_145daad60_1 *a2, uint32_t a3)
{
    uint64_t v1, v2;
    void *v3;
    uint8_t local_28[16];

    *(uint128_t *)a1 = 0;
    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (void *)sub_140c51680(local_28);
    if (v3 != NULL) {
        if (VCALL(v3, 21)(v3)   != 0) {
            if (*(uint32_u *)(VCALL(v3, 21)(v3)   + 468) > a3) {
                sub_144fb4f10(VCALL(v3, 21)(v3), a1, a3); return;
            }
        }
    }
    return;
}
