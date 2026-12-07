#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458f2630.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/physics/physics_140bfd4b0.h"
#include "americas/src/sub_story/game/streaming/streaming_142eb0990.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1458f2630(struct s_1458f26a0_1 *a1)
{
    uint32_t v1, v3;
    uint64_t v2;
    void *v4;

    v1 = *(uint32_u *)&g_147ed1574;
    if (v1 != *(uint32_u *)&g_147ed1570) {
        v2 = v1;
    } else {
        v3 = v1 >> 1;
        ((void (*)(FD_ANYARGS))sub_1458f26c0)((v1 > 1 ? v3 : 1) + v1, (uint8_t)v3);
        v2 = *(uint32_u *)&g_147ed1574;
    }
    v4 = *(ptr_u *)&g_147ed1578;
    *(uint32_u *)&g_147ed1574 = v2 + 1;
    if (v4 == NULL) {
        return;
    }
    sub_1458f26a0(v4 + ((uint64_t)(uint32_t)v2 << 4), a1); return;
}

struct s_1458f26a0_0 *sub_1458f26a0(struct s_1458f26a0_0 *a1, struct s_1458f26a0_1 *a2)
{
    a1->f0x0_32 = a2->f0x0_32;
    a1->f0x4_32 = a2->f0x4_32;
    a1->f0x8_64 = a2->f0x8_64;
    return a1;
}

void sub_1458f26c0(uint32_t a1)
{
    struct s_1458f26a0_0 *v1, *v4;
    uint32_t v2;
    struct s_1458f26a0_1 *v3, *v5;
    uint64_t v6;

    v1 = (struct s_1458f26a0_0 *)sub_144d9c140(4, (uint64_t)a1 << 4);
    v2 = *(uint32_u *)&g_147ed1574;
    v3 = *(ptr_u *)&g_147ed1578;
    if (v2 != 0) {
        v4 = v1;
        v5 = v3;
        v6 = (uint64_t)v2 << 4;
        do {
            if (v4 != NULL) {
                sub_1458f26a0(v4, v5);
            }
            v4 = (void *)v4 + 16;
            v5 = (void *)v5 + 16;
            v6 = v6 - 16;
        } while (v6 != 0);
    }
    if (v3 != NULL) {
        sub_144d9c130(v3);
    }
    *(ptr_u *)&g_147ed1578 = v1;
    *(uint32_u *)&g_147ed1570 = a1;
    return;
}
