#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14243d300.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144f22a30.h"

void sub_14243d300(struct s_14243d310_0 *a1)
{
    sub_14243d310(a1); return;
}

void sub_14243d310(struct s_14243d310_0 *a1)
{
    uint64_t v1, v5, v7;
    uint16_t v2;
    uint32_t v3;
    void *v4, *v6, *v8;

    v1 = sub_144f22cb0(0x9a7b653d);
    if (v1 == 0) {
        return;
    }
    v2 = a1->f0x8_16;
    v3 = *(uint32_u *)v1;
    v4 = (void *)a1->f0x0_64;
    if (v2 != a1->f0xa_16) {
        v5 = v2;
        v6 = v4;
    } else {
        v7 = (uint64_t)v2 << 3;
        v6 = (void *)sub_144d9c140(4, v7 + 128);
        memcpy(v6, v4, v7);
        if (v4 != NULL) {
            sub_144d9c130(v4);
        }
        a1->f0xa_16 = v2 + 16;
        a1->f0x0_64 = (uint64_t)v6;
        v5 = a1->f0x8_16;
    }
    a1->f0x8_16 = v5 + 1;
    v8 = v6 + ((uint64_t)(uint16_t)v5 << 3);
    *(uint32_u *)v8 = 0x9a7b653d;
    *(uint32_u *)(v8 + 4) = v3;
    return;
}
