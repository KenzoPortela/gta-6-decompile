#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141aa4300.h"
#include "americas/src/sub_story/game/physics/physics_1416d23b0.h"
#include "americas/src/sub_story/game/scene/scene_141e3fef0.h"
#include "americas/src/sub_story/game/streaming/streaming_145559500.h"
#include "americas/src/sub_story/game/network/network_145b2c790.h"

void sub_141aa4300(void)
{
    v256_t v1;
    uint64_t v2, v3, v4, v5;
    uint8_t local_98[85];
    uint8_t local_43[67];

    v1 = *(v256_u *)&g_146300b0d;
    *(v256_u *)&local_98[52] = *(v256_u *)&g_146300b21;
    *(v256_u *)&local_98[32] = v1;
    *(uint8_t *)&local_98[84] = 1;
    v2 = 0;
    do {
        v3 = (uint64_t)local_98 + v2;
        *(uint8_t *)(v3 + 85) = (uint8_t)(v2 + 121) ^ *(uint8_t *)(v3 + 32);
        v2 = v2 + 1;
    } while (v2 != 52);
    v4 = sub_145b2c790(local_43);
    if (*(uint8_t *)&local_98[84] == 1) {
        v5 = 0xffffffffffffffcc;
        do {
            *(uint8_t *)(local_98 + v5 + 137) = 0;
            v5 = v5 + 1;
        } while (v5 != 0);
    }
    if ((uint8_t)v4 != 0) {
        sub_1416d23b0();
        sub_145559500();
        sub_141e3fef0();
    }
    return;
}
