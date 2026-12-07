#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1406affb0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/control/control_14006e5d0.h"
#include "americas/src/sub_story/game/streaming/streaming_142307a10.h"

void sub_1406affb0(struct s_1406affb0_0 *a1, uint16_t a2, void *a3, uint32_t a4)
{
    uint64_t v1, v3;
    struct s_1406affb0_0 *v2;
    void *v4, *v6;
    uint32_t v5;

    if (a2 == 0) {
        *(uint32_u *)a3 = 0;
        return;
    }
    v1 = a2;
    v2 = a1;
    do {
        v3 = v1 >> 1;
        v4 = (void *)v2 + (v3 << 4);
        v5 = *(uint32_u *)v4;
        v1 = v5 >= a4 ? v3 : ~v3 + v1;
        v2 = (struct s_1406affb0_0 *)(v5 < a4 ? (uint64_t)v4 + 16 : (uint64_t)v2);
    } while ((int64_t)v1 > 0);
    if ((uint64_t)v2 != (uint64_t)a1 + ((uint32_t)a2 << 4) && v2->f0x0_32 == a4) {
        v6 = (void *)v2->f0x8_64;
        if (v6 != NULL) {
            sub_142307af0(v6, a3); return;
        }
    }
    *(uint32_u *)a3 = 0;
    return;
}
