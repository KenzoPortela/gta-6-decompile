#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142db7130.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1400601e0.h"
#include "americas/src/sub_story/game/streaming/streaming_14109c820.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/network/network_1416445e0.h"
#include "americas/src/sub_story/game/camera/camera_141fec1c0.h"
#include "americas/src/sub_story/game/network/network_142b45e90.h"
#include "americas/src/sub_story/game/peds/peds_143030db0.h"
#include "americas/src/sub_story/game/text/text_1440c9cd0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"

uint64_t sub_142db7130(struct s_142db7130_0 *a1)
{
    uint32_t v1, v4, v5, v9, v10, v11;
    struct s_142db7130_33 *v2;
    struct s_142db7130_32 *v3;
    void *v6, *v7, *v8;

    v1 = a1->f0x0_32;
    v2 = (struct s_142db7130_33 *)((uint64_t)v1 & 0x1ffff);
    if ((uint64_t)v2 == 0x1ffff) {
        return (uint64_t)v2;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return (uint64_t)v2;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return (uint64_t)v2;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return (uint64_t)v2;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return (uint64_t)v2;
    }
    v7 = v6 + (uint32_t)(uint64_t)v2 * v3->f0x8_32;
    v8 = v7 + 156;
    v2 = (struct s_142db7130_33 *)sub_1450da490(*(uint32_u *)v8);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    if (a1->f0x8_8 != 0 || v2->f0x1269_8 == 0) {
        sub_1440c9cd0(v2, a1->f0x4_32, 0);
        v2->f0x1269_8 = 1;
        sub_141fec1c0(v7, 0, 31, __noarg);
        v9 = v2->f0x10_32;
        if (!((v9 >> 27) & 1)) {
            v2->f0x10_32 = v9 | 0x8000000;
            if ((v2->f0x28_64 | v2->f0x18_64) != 0) {
                ((fn_t)v2->f0x30_64)((void *)v2 + 24, 27);
            }
        }
        v10 = v2->f0x14_32;
        if ((v10 >> 13) & 1) {
            v2->f0x14_32 = v10 & 0xffffdfff;
            if ((v2->f0x28_64 | v2->f0x18_64) != 0) {
                ((fn_t)v2->f0x30_64)((void *)v2 + 24, 45);
            }
        }
    }
    v2 = (struct s_142db7130_33 *)sub_141314150(v7);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    if ((*(uint8_t *)((void *)v2 + 199) & 1) == 0) {
        return (uint64_t)v2;
    }
    v2 = (struct s_142db7130_33 *)sub_144de6230(*(uint32_u *)v8);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v11 = *(uint32_u *)&v2->f0x30_64;
    if (!(((uint32_t)28 >> (v11 & 0x1f)) & 1)) {
        return 28;
    }
    if ((uint8_t)sub_14109c820(v2, v7, 1, 0, 0) == 0) {
        return sub_143030db0(v2, v7, 0, 1);
    }
    v2 = (struct s_142db7130_33 *)sub_1416445e0((uint8_t)v11, *(uint32_u *)((void *)v2 + 156));
    if (v2 != NULL) {
        v2 = (struct s_142db7130_33 *)sub_142b45e90(v2, v7);
        if (v2 != NULL) {
            *(uint8_t *)((void *)v2 + 563) = *(uint8_t *)((void *)v2 + 563) | 2;
        }
    }
    return (uint64_t)v2;
}
