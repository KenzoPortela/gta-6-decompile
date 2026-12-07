#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14582edd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/control/control_140df2510.h"
#include "americas/src/sub_story/game/renderer/renderer_141adc3c0.h"
#include "americas/src/sub_story/game/peds/peds_14361b330.h"
#include "americas/src/sub_story/game/camera/camera_1452be290.h"

void sub_14582edd0(struct s_14582edd0_0 *a1, void *a2, uint64_t a3, uint32_t a4)
{
    uint64_t v1, v2;

    sub_14582ee50(a1->f0xb0_64, a1->f0xb8_64, __noarg, a4);
    v1 = a1->f0x98_64;
    if (v1 == 0) {
        return;
    }
    v2 = a1->f0x90_64;
    if (v2 == 0) {
        ((fn_t)v1)(a1, a2); return;
    }
    ((fn_t)v1)(v2, a1, a2); return;
}

void sub_14582ee30(struct s_1436226c0_0 *a1, struct s_14582ee30_1 *a2, struct s_1436226c0_2 *a3)
{
    if (a2 == NULL || a2->f0xd8_8 != 1) {
        return;
    }
    sub_1436226c0(a1, a2, a3); return;
}

void sub_14582ee50(uint64_t a1, struct s_1452c44c0_0 *a2, uint64_t a3, uint64_t a4)
{
    if (a1 == 0) {
        return;
    }
    sub_141adc3c0(a2, 0x4526fce9, a1 + 28, (a4 & 0xffffffffffff0000) | 0x8000); return;
}
