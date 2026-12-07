#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_140f18a80.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/scene/scene_1406f0740.h"
#include "americas/src/sub_story/game/text/text_140f18bf0.h"
#include "americas/src/sub_story/game/frontend/frontend_1419f6f00.h"
#include "americas/src/sub_story/game/vfx/vfx_141b0c140.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/streaming/streaming_145722790.h"
#include "americas/src/sub_story/game/streaming/streaming_1457227c0.h"
#include "americas/src/sub_story/game/streaming/streaming_145722840.h"

void sub_140f18a80(struct s_140f18a80_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2;

    sub_140f18bf0(a1, (a2 & 0xffffffffffffff00) | 1, (a3 & 0xffffffffffffff00) | 1, 0);
    sub_140f18b40(a1);
    sub_140f18af0((void *)a1 + 600);
    v1 = a1->f0x2a8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    v2 = a1->f0x2b0_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x2b0_64 = 0;
    a1->f0x2b8_32 = 0;
    return;
}

void sub_140f18af0(struct s_140f18af0_0 *a1)
{
    struct s_1419f6f00_16 *v1;

    if (a1->f0x0_64 == 0) {
        return;
    }
    for (;;) {
        v1 = (struct s_1419f6f00_16 *)sub_1419f6f00(a1);
        if (v1 != NULL) {
            sub_141b0c140(v1);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 40);
        }
        if (a1->f0x0_64 == 0) break;
    }
    return;
}

void sub_140f18b40(struct s_140f18b40_0 *a1)
{
    void *v1, *v3;
    int32_t v2;
    struct s_140f18b40_32 *v4;
    struct s_140f18b40_33 *v5;

    v1 = (void *)a1 + 640;
    sub_140004b40(v1);
    v2 = a1->f0x250_32;
    if ((a1->f0x2ea_8 & 2) != 0) {
        if (v2 >= 1) {
            v3 = (void *)a1 + 576;
            for (;;) {
                v4 = (struct s_140f18b40_32 *)sub_145722790(v3);
                sub_145722840(v4->f0x0_64, a1);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 16);
                if ((int32_t)a1->f0x250_32 < 1) break;
            }
        }
    } else if (v2 > 0) {
        v5 = (struct s_140f18b40_33 *)sub_145722790((void *)a1 + 576);
        sub_1457227c0(v5->f0x0_64, a1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 16);
    }
    sub_144d9dab0(v1); return;
}
