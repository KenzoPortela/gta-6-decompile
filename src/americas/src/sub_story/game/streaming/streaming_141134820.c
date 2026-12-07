#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141134820.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_140643c90.h"
#include "americas/src/sub_story/game/streaming/streaming_140968410.h"
#include "americas/src/sub_story/game/streaming/applyInheritance.h"

void sub_141134820(struct s_14128ba10_0 *a1, void *a2)
{
    void *v1;
    uint8_t v2, v3, v5;
    uint64_t v4;
    uint8_t local_128[3];
    uint8_t local_125;

    sub_14128ba10(a1, local_128, 256, a2, &g_14678d1bb, 0);
    v1 = (void *)sub_140968480(local_128, 0);
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_140643c90(local_128) == 0) {
        return;
    }
    v2 = local_125;
    v3 = v2;
    if (v2 == 0) {
        return;
    }
    v4 = (uint64_t)&local_125;
    for (;;) {
        if (v3 != 47) {
            if (v3 == 0) break;
            if (v3 != 92) {
                v4 = v4 + 1;
                v3 = *(uint8_t *)v4;
                continue;
            }
        }
        *(uint8_t *)v4 = 0;
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v1, 45))(v1, local_128)   == -1) {
            VCALL(v1, 26)(v1, local_128);
        }
        *(uint8_t *)v4 = v3;
        v4 = v4 + 1;
        v5 = *(uint8_t *)v4;
        if (v5 == 0) break;
        v3 = v5;
    }
    return;
}
