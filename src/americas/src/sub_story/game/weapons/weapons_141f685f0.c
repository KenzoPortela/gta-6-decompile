#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141f685f0.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/physics/physics_140048c90.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/streaming/streaming_141d75520.h"

uint64_t sub_141f685f0(void *a1, void *a2)
{
    uint8_t v1, v2, v3;

    v1 = 1;
    if (a2 == NULL) {
        return sub_140048c90(sub_140643cd0(), a1, &g_14678d1bb, v1 & 1);
    }
    v2 = 0;
    for (;;) {
        v3 = *(uint8_t *)a2;
        if (v3 == 0) break;
        if (v3 == 97) {
            v1 = 0;
        }
        a2 = a2 + 1;
        v2 = v2 | (v3 == 119);
    }
    if ((v2 & 1) != 0) {
        return sub_141d75520(sub_140643cd0(), a1, &g_14678d1bb);
    }
    return sub_140048c90(sub_140643cd0(), a1, &g_14678d1bb, v1 & 1);
}
