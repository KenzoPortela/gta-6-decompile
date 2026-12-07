#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142a72150.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/peds/peds_140427a00.h"
#include "americas/src/sub_story/game/control/control_14232a690.h"

int32_t sub_142a72150(struct s_142a72150_0 *a1, struct s_142a72150_1 *a2)
{
    uint8_t v1, v2;
    void *v3, *v4;

    v1 = a1->f0x119_8;
    v2 = a2->f0x119_8;
    if (v1 != v2) {
        return ((uint32_t)(v1 < v2) - 1) | 1;
    }
    v3 = (void *)sub_142a721c0(a1->f0xc0_64, a1->f0xc8_32);
    v4 = (void *)sub_142a721c0(a2->f0xc0_64, a2->f0xc8_32);
    return _stricmp(v3, v4);
}

void *sub_142a721c0(uint64_t a1, uint32_t a2)
{
    uint64_t v1;

    v1 = sub_14232b930(a1, a2);
    return (void *)(v1 == 0 ? (uint64_t)&g_14678d1bb : v1);
}
