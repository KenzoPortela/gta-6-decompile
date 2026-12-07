#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144057320.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/audio/audio_1400c0460.h"

uint64_t sub_144057320(uint32_t a1)
{
    if (a1 != 0) {
        return sub_144057330(a1);
    }
    return 0;
}

uint64_t sub_144057330(uint32_t a1)
{
    struct s_144057330_32 *v1;
    uint16_t v2;
    struct s_144057330_33 *v3, *v5;
    uint64_t v4, v6;
    void *v7;
    uint32_t v8;

    v1 = *(ptr_u *)&g_1499a2f70;
    v2 = v1->f0x1c0_16;
    if (v2 == 0) {
        return 0;
    }
    v3 = (struct s_144057330_33 *)v1->f0x1b8_64;
    v4 = v2;
    v5 = v3;
    do {
        v6 = v4 >> 1;
        v7 = (void *)v5 + (v6 << 4);
        v8 = *(uint32_u *)v7;
        v4 = v8 >= a1 ? v6 : ~v6 + v4;
        v5 = (struct s_144057330_33 *)(v8 < a1 ? (uint64_t)v7 + 16 : (uint64_t)v5);
    } while ((int64_t)v4 > 0);
    if ((uint64_t)v5 != (uint64_t)v3 + ((uint32_t)v2 << 4) && v5->f0x0_32 == a1) {
        return v5->f0x8_64;
    }
    return 0;
}
