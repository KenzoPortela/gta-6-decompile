#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14129ba10.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/renderer/renderer_145037ec0.h"

uint64_t sub_14129ba10(struct s_145038240_0 *a1, uint16_t a2, int32_t a3, uint8_t a4)
{
    struct s_14129ba10_32 *v1;

    v1 = (struct s_14129ba10_32 *)sub_145038240(a1, a2, (uint32_t)a3);
    if (v1 == NULL) {
        return 0;
    }
    if (__builtin_expect(!!(a4 != 0), 0)) {
        return sub_14129ba50(v1->f0x4_32);
    }
    return sub_14129ba50(v1->f0x0_32);
}

uint64_t sub_14129ba50(uint32_t a1)
{
    return sub_14129ba60(a1);
}

uint64_t sub_14129ba60(uint32_t a1)
{
    int16_t v1;
    struct s_14129ba60_32 *v2, *v4;
    uint64_t v3, v5;
    void *v6;
    uint32_t v7;

    v1 = *(uint16_u *)&g_1499fb490;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_1499fb488;
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = (void *)v4 + (v5 << 4);
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a1 ? v5 : ~v5 + v3;
        v4 = (struct s_14129ba60_32 *)(v7 < a1 ? (uint64_t)v6 + 16 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if ((uint64_t)v4 != (uint64_t)v2 + ((uint32_t)v1 << 4) && v4->f0x0_32 == a1) {
        return v4->f0x8_64;
    }
    return 0;
}
