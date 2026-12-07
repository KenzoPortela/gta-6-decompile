#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142dc8030.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_14147b9e0.h"
#include "americas/src/sub_story/game/scene/scene_141fdb6a0.h"

int8_t sub_142dc8030(struct s_142dc8030_0 *a1)
{
    uint16_t v1, v4;
    uint8_t v2;
    void *v3, *v5;
    struct s_142dc8030_32 *v6;
    uint32_t v7;

    v1 = a1->f0x638_16;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)a1->f0x630_64;
        v4 = v1;
        v5 = v3;
        do {
            v6 = *(ptr_u *)v3;
            if (v6 == NULL) continue;
            v7 = v6->f0x8_32;
            if (v7 >= *(uint32_u *)&g_14abbef40) {
                v3 = v3 + 8;
            } else {
                VCALL(v6, 0)(v6, 1, v7);
                sub_14147b9e0((void *)a1 + 1584, v3);
                v4 = a1->f0x638_16;
                v5 = (void *)a1->f0x630_64;
            }
        } while ((uint64_t)v3 != (uint64_t)v5 + ((uint64_t)v4 << 3));
        if (v4 == v1) {
            v2 = 1;
        } else {
            sub_141fdb6a0(a1->f0x8_64);
            v2 = a1->f0x638_16 != 0;
        }
    }
    return v2;
}
