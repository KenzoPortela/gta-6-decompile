#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1444f7310.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_141095fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_141121170.h"
#include "americas/src/sub_story/game/streaming/streaming_1413b4260.h"
#include "americas/src/sub_story/game/vfx/vfx_141f7d080.h"
#include "americas/src/sub_story/game/vfx/vfx_141f7d0d0.h"
#include "americas/src/sub_story/game/vfx/vfx_141f7d210.h"
#include "americas/src/sub_story/game/camera/camera_14304c040.h"
#include "americas/src/sub_story/game/text/text_1444d1860.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"

void sub_1444f7310(struct s_1444f7310_0 *a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1, v4;
    struct s_1444f7310_32 *v2;
    struct s_1444f73b0_0 *v3;
    void *v5;
    uint32_t v6;

    if (a1 == NULL) {
        return;
    }
    v1 = sub_1444d1860(a2);
    v2 = (struct s_1444f7310_32 *)sub_141f7d210(a1, (uint32_t)v1);
    if (v2 != NULL) {
        v3 = (struct s_1444f73b0_0 *)v2->f0x18_64;
        v4 = sub_144da10f0(a1->f0x9c_32);
        if (((v4 == 0) | (v3 == NULL)) == 0) {
            v5 = (void *)(v4 + 1600);
            v6 = a3;
            if ((uint8_t)sub_1444f73b0(v3, v5, v2, 0, v6) == 0) {
                sub_1444f73b0(v3, v5, v2, 1, v6);
            }
        }
    }
    return;
}

int8_t sub_1444f73b0(struct s_1444f73b0_0 *a1, void *a2, struct s_141f7d080_0 *a3, uint8_t a4, uint32_t a5)
{
    uint64_t v1, v4;
    struct s_1444f73b0_32 *v2;
    uint32_t v3;
    uint8_t local_2c[4];

    v1 = (uint64_t)a2 + ((uint64_t)a4 << 3) + 16;
    v2 = *(ptr_u *)v1;
    if (v2->f0x20_64 == (uint64_t)a1) {
        v3 = 0;
    } else if (v2->f0x28_64 == (uint64_t)a1) {
        v3 = 1;
    } else if (v2->f0x30_64 == (uint64_t)a1) {
        v3 = 2;
    } else if (v2->f0x38_64 == (uint64_t)a1) {
        v3 = 3;
    } else if (v2->f0x40_64 == (uint64_t)a1) {
        v3 = 4;
    } else {
        if (v2->f0x48_64 != (uint64_t)a1) {
            return 0;
        }
        v3 = 5;
    }
    if ((a1->f0xc0_8 & 4) == 0) {
        v4 = VCALL(a1, 6)(a1, a5, 0, local_2c);
        if ((uint8_t)v4 == 0) {
            return 1;
        }
    }
    if ((a1->f0xd0_32 & 0x7ff) == 45) {
        sub_14304c040(a1);
    }
    sub_141121d40(*(uint64_u *)v1, v3);
    sub_141f7d080(a3);
    ((void (*)(FD_ANYARGS))sub_141f7d0d0)(a3,   &v4);
    return 1;
}
