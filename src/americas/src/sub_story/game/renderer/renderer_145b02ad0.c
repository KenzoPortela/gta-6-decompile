#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b02ad0.h"
#include "americas/src/sub_story/game/network/network_140006410.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/physics/physics_1451d2260.h"
#include "americas/src/sub_story/game/renderer/renderer_1456c3500.h"
#include "americas/src/sub_story/game/network/network_1458631d0.h"

int32_t sub_145b02ad0(struct s_145b02ae0_0 *a1, struct s_1451d2260_0 *a2)
{
    return sub_145b02ae0(a1, a2);
}

int32_t sub_145b02ae0(struct s_145b02ae0_0 *a1, struct s_1451d2260_0 *a2)
{
    uint32_t v1;
    uint64_t v2, v3, v5, v6;
    void *v4;

    sub_1451d2260(a2, (void *)a1 + 8, 4);
    v1 = a1->f0x8_32;
    v2 = sub_1456c3500(v1);
    v3 = sub_1458631d0(v1);
    if ((uint32_t)v2 != 2) {
        if ((uint32_t)v2 != 1) {
            v4 = (void *)a1 + 12;
            v5 = v3;
            if ((uint32_t)v3 != 2) {
                return v5;
            }
            return sub_1451d2260(a2, v4, 4);
        }
        sub_1451d2260(a2, (void *)a1 + 12, 4);
        v5 = sub_1451d2260(a2, (void *)a1 + 16, 4);
        v4 = (void *)a1 + 20;
        if (a1->f0xc_32 == 3) {
            if ((uint32_t)v3 != 2) {
                return v5;
            }
            return sub_1451d2260(a2, v4, 4);
        }
        v6 = 24;
    } else {
        v4 = (void *)a1 + 12;
        v6 = 16;
    }
    v5 = sub_1451d2260(a2, v4, 4);
    v4 = (void *)a1 + v6;
    if ((uint32_t)v3 != 2) {
        return v5;
    }
    return sub_1451d2260(a2, v4, 4);
}
