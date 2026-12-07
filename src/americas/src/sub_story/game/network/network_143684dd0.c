#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143684dd0.h"
#include "americas/src/sub_story/game/vfx/vfx_140003910.h"
#include "americas/src/sub_story/game/peds/peds_140003970.h"
#include "americas/src/sub_story/game/peds/peds_1400039c0.h"
#include "americas/src/sub_story/game/scene/scene_140003d30.h"
#include "americas/src/sub_story/game/peds/peds_140003d40.h"
#include "americas/src/sub_story/game/scene/scene_140003f60.h"
#include "americas/src/sub_story/game/scene/scene_140003f90.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/animation/animation_143684ec0.h"

void sub_143684dd0(struct s_140003f60_0 *a1)
{
    sub_140003f60(a1, 7);
    sub_140003f90((void *)a1 + 40, 7); return;
}

void sub_143684e00(struct s_143684e00_0 *a1, uint64_t a2)
{
    void *v1;

    if (a1->f0x4_32 == 0) {
        sub_140003d30(a1, 0, 0);
        sub_140003970(a1);
    } else {
        sub_140003d30(a1, (a2 & 0xffffffffffffff00) | 1, 0);
    }
    v1 = (void *)a1 + 40;
    if (a1->f0x2c_32 == 0) {
        sub_140003d40(v1, 0);
        sub_1400039c0(v1); return;
    }
    sub_140003d40(v1, (__clobbered_rdx & 0xffffffffffffff00) | 1); return;
}

void sub_143684e60(struct s_140003f60_0 *a1, void *a2)
{
    uint64_t local_38;
    uint8_t local_30[32];

    sub_143684dd0(a1);
    *(ptr_u *)local_30 = &local_38;
    *(ptr_u *)&local_30[8] = (void *)sub_143684ec0;
    *(ptr_u *)&local_30[16] = (void *)sub_1401167b0;
    local_38 = (uint64_t)a1;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    VCALL(a2, 15)(a2, local_30, sub_1401167b0);
    sub_143684e00(a1, __noarg);
    return;
}
