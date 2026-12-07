#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1406bd160.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/physics/physics_140037f30.h"
#include "americas/src/sub_story/game/network/network_1400f9e50.h"
#include "americas/src/sub_story/game/scene/scene_140536a70.h"
#include "americas/src/sub_story/game/streaming/streaming_140613660.h"
#include "americas/src/sub_story/game/renderer/renderer_140613720.h"
#include "americas/src/sub_story/game/renderer/renderer_140613740.h"
#include "americas/src/sub_story/game/network/network_141fb2310.h"

uint64_t sub_1406bd160(struct s_1406bd160_0 *a1, struct s_1406bd160_1 *a2)
{
    uint16_t v1;
    struct s_1406bd160_32 *v2;
    uint32_t v3;
    void *v4, *v7, *v9;
    uint64_t v5, v6, v8;
    uint64_t local_38;

    v1 = a2->f0x4_16;
    v2 = (struct s_1406bd160_32 *)sub_141fb2310();
    if ((uint8_t)sub_140536a70(v2, a2) == 0) {
        return 0;
    }
    v3 = a1->f0x8_32;
    if (v3 == 0) {
        return sub_140613740(v2->f0x8_64);
    }
    v4 = (void *)a1->f0x0_64;
    v5 = (uint64_t)v3 << 4;
    if ((uint16_t)(v1 - 3) > 2) {
        v6 = 0;
        for (;;) {
            v7 = (void *)v2->f0x8_64;
            local_38 = *(uint32_u *)(v4 + v6 + 8);
            if ((uint8_t)sub_140613720(v7) == 0) {
                return 0;
            }
            v6 = v6 + 16;
            if (v5 == v6) {
                return sub_140613740(v2->f0x8_64);
            }
        }
    } else {
        v8 = 0;
    }
    do {
        v9 = (void *)v2->f0x8_64;
        local_38 = *(uint32_u *)(v4 + v8 + 8);
        if ((uint8_t)sub_140613720(v9) == 0) {
            return 0;
        }
        if ((uint8_t)sub_140613740(v2->f0x8_64) == 0) {
            return 0;
        }
        v8 = v8 + 16;
    } while (v5 != v8);
    return sub_140613740(v2->f0x8_64);
}
