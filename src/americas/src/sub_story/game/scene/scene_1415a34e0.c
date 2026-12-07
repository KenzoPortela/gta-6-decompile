#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1415a34e0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/network/network_1412be990.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"

void sub_1415a34e0(struct s_1415a34e0_0 *a1)
{
    struct s_1415a3510_0 *v1;

    v1 = (struct s_1415a3510_0 *)sub_144f93d60(a1->f0x24_32, a1->f0x28_64, 123);
    if (v1 == NULL) {
        return;
    }
    sub_1415a3510(v1); return;
}

void sub_1415a3510(struct s_1415a3510_0 *a1)
{
    uint16_t v1;
    uint64_t v2, v5, v6, v7;
    void *v3, *v9;
    uint32_t v4, v8;

    v1 = a1->f0x10_16;
    a1->f0x1c_32 = 0;
    v2 = a1->f0x20_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x20_64 = 0;
    a1->f0x18_32 = 0;
    if (v1 == 0) {
        return;
    }
    v3 = (void *)sub_144d9c140(8, (uint64_t)v1 << 3);
    v4 = a1->f0x1c_32;
    if (v4 != 0) {
        memcpy(v3, a1->f0x20_64, (uint64_t)v4 << 3);
    }
    v5 = a1->f0x20_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    a1->f0x20_64 = (uint64_t)v3;
    a1->f0x18_32 = v1;
    v6 = 0;
    do {
        v7 = sub_1412c2690(*(uint32_u *)(a1->f0x8_64 + (v6 << 2)));
        if (v7 != 0) {
            v8 = a1->f0x1c_32;
            v9 = (void *)a1->f0x20_64;
            a1->f0x1c_32 = v8 + 1;
            *(uint64_u *)(v9 + ((uint64_t)v8 << 3)) = v7;
        }
        v6 = v6 + 1;
    } while (v1 != v6);
    return;
}
