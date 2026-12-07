#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141dbf920.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1412b3860.h"
#include "americas/src/sub_story/game/renderer/renderer_1420b1f30.h"

void sub_141dbf920(struct s_141dbf920_0 *a1, uint32_t a2, uint16_t a3)
{
    struct s_141dbf920_32 *v1;
    int32_t v2, v4;
    void *v3;

    if (((uint8_t)a3 & 1) != 0) {
        sub_1420b1f30(a1, a2, 5);
    }
    if (((uint8_t)a3 & 2) != 0) {
        sub_1420b1f30(a1, a2, 6);
    }
    if (((uint8_t)a3 & 4) != 0) {
        sub_1420b1f30(a1, a2, 7);
    }
    if (((uint8_t)a3 & 8) != 0) {
        sub_1420b1f30(a1, a2, 8);
    }
    if (((uint8_t)a3 & 0x10) != 0) {
        sub_1420b1f30(a1, a2, 9);
    }
    if (((uint8_t)a3 & 0x20) != 0) {
        sub_1420b1f30(a1, a2, 10);
    }
    if (((uint8_t)a3 & 0x40) != 0) {
        sub_1420b1f30(a1, a2, 11);
    }
    if ((int8_t)a3 <= -1) {
        sub_1420b1f30(a1, a2, 12);
    }
    if ((a3 >> 8) & 1) {
        sub_1420b1f30(a1, a2, 22);
    }
    if ((a3 >> 9) & 1) {
        sub_1420b1f30(a1, a2, 23);
    }
    if ((a3 >> 10) & 1) {
        sub_1420b1f30(a1, a2, 27);
    }
    if ((a3 >> 11) & 1) {
        sub_1420b1f30(a1, a2, 29);
    }
    if (!((a3 >> 12) & 1)) {
        return;
    }
    v1 = (struct s_141dbf920_32 *)sub_1412b3d10(a1->f0x9c_32);
    if ((uint8_t)a2 == 0) {
        if (v1 == NULL) {
            return;
        }
        v2 = v1->f0x10_32;
        if (v2 > -1) {
            return;
        }
        v1->f0x10_32 = (uint32_t)v2 & 0x7fffffff;
        if ((v1->f0x28_64 | v1->f0x18_64) == 0) {
            return;
        }
        v3 = (void *)v1 + 24;
    } else {
        if (v1 == NULL) {
            sub_14052a0c0(*(uint64_u *)&g_14ab56e30, a1, a1->f0xc0_16, 59, 1, 1, 1, 1, 5);
            v1 = (struct s_141dbf920_32 *)sub_1412b3d10(a1->f0x9c_32);
            if (v1 == NULL) {
                return;
            }
        }
        v4 = v1->f0x10_32;
        if (v4 < 0) {
            return;
        }
        v1->f0x10_32 = (uint32_t)v4 | 0x80000000;
        if ((v1->f0x28_64 | v1->f0x18_64) == 0) {
            return;
        }
        v3 = (void *)v1 + 24;
    }
    ((fn_t)v1->f0x30_64)(v3, 31); return;
}
