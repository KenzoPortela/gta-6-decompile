#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144a502d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf7660.h"
#include "americas/src/sub_story/game/scene/scene_144f031d0.h"

void sub_144a502d0(struct s_144a502d0_0 *a1, void *a2, uint64_t a3, uint64_t a4)
{
    struct s_144a502d0_32 *v1;
    struct s_144a502d0_33 *v2;
    int32_t v3;
    uint64_t v4;

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return;
    }
    v1 = (struct s_144a502d0_32 *)sub_144f031d0(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144a502d0_33 *)v1->f0x70_64;
    v3 = v2->f0x10_32;
    if (v3 < 0) {
        v4 = 0;
    } else {
        v4 = *(uint64_u *)((void *)v2 + ((int64_t)v3 << 3) + 32);
    }
    if (v4 == (uint64_t)a2) {
        sub_142bf8430(a1, 0, 0, (a4 & 0xffffffffffffff00) | 1); return;
    }
    return;
}
