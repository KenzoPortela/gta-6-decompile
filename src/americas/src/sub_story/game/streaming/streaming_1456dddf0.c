#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1456dddf0.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/network/network_144e4ba80.h"

struct s_1456dddf0_0 *sub_1456dddf0(struct s_1456dddf0_0 *a1, void *a2)
{
    void *v1, *v2;
    uint32_t v3;
    uint64_t v4;

    v1 = *(ptr_u *)a2;
    if (v1 != NULL) {
        if ((uint32_t)strcmp(a1->f0x8_16 != 0 ? (uint64_t)a1 + 10 : (uint64_t)&g_14678d1bb, v1) == 0) {
            return a1;
        }
    }
    a1->f0x0_64 = (uint32_t)sub_144e4ba80();
    v2 = *(ptr_u *)a2;
    a1->f0x8_16 = 0;
    if (v2 == NULL) {
        return a1;
    }
    v3 = (uint32_t)strlen(v2);
    v4 = v3 < 63 ? (int64_t)(int32_t)v3 : 63;
    memcpy((void *)a1 + 10, v2, v4);
    *(uint8_t *)((void *)a1 + v4 + 10) = 0;
    a1->f0x8_16 = v4;
    return a1;
}
