#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14411afd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/system/system_14006d100.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/camera/camera_141fec1c0.h"
#include "americas/src/sub_story/game/scene/scene_143bfc490.h"
#include "americas/src/sub_story/game/peds/peds_1451620d0.h"

uint64_t sub_14411afd0(struct s_14411afd0_0 *a1, void *a2)
{
    uint32_t v1, v3, v4, v7;
    struct s_14411afd0_32 *v2;
    void *v5, *v8;
    struct s_14411afd0_33 *v6;
    uint64_t v9;

    if (a1->f0x4_8 != 1) {
        return ((uint64_t (*)(FD_ANYARGS))sub_1451620d0)(a2, a1->f0x5_8, a1->f0x6_8);
    }
    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        return ((uint64_t (*)(FD_ANYARGS))sub_1451620d0)(a2, a1->f0x5_8, a1->f0x6_8);
    }
    v2 = *(ptr_u *)&g_14abbe8c8;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return ((uint64_t (*)(FD_ANYARGS))sub_1451620d0)(a2, a1->f0x5_8, a1->f0x6_8);
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return ((uint64_t (*)(FD_ANYARGS))sub_1451620d0)(a2, a1->f0x5_8, a1->f0x6_8);
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return ((uint64_t (*)(FD_ANYARGS))sub_1451620d0)(a2, a1->f0x5_8, a1->f0x6_8);
    }
    v6 = (struct s_14411afd0_33 *)sub_140d23460(*(uint32_u *)(v5 + v3 * v2->f0x8_32 + 156));
    if (v6 == NULL) {
        return ((uint64_t (*)(FD_ANYARGS))sub_1451620d0)(a2, a1->f0x5_8, a1->f0x6_8);
    }
    v7 = v6->f0xc4_32;
    v8 = (void *)v6->f0xc8_64;
    v9 = sub_143bfc490(v7, v8, 1);
    if (v9 == 0) {
        v9 = sub_143bfc490(v7, v8, 6);
    }
    if (((v9 != (uint64_t)a2) | (v9 == 0)) == 0) {
        sub_141fec1c0(v9, 0, 31, __noarg);
    }
    return ((uint64_t (*)(FD_ANYARGS))sub_1451620d0)(a2, a1->f0x5_8, a1->f0x6_8);
}
