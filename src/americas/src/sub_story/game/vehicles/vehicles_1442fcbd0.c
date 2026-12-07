#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1442fcbd0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/network/network_14079f5d0.h"
#include "americas/src/sub_story/game/audio/audio_144ef65c0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d6e00.h"

uint64_t sub_1442fcbd0(struct s_1442fcbd0_0 *a1)
{
    struct s_1442fcbd0_33 *v1;
    struct s_1442fcbd0_32 *v2;
    uint32_t v3;
    struct s_1442fcbd0_34 *v4;

    sub_1456d6e00(*(uint32_u *)(a1->f0x0_64 + 156), 0, 0);
    if (a1->f0x10_8 == 1) {
        v1 = (struct s_1442fcbd0_33 *)a1->f0x8_64;
        sub_1403c4850((void *)v1 + 1232, v1->f0x4e4_32);
    }
    v2 = (struct s_1442fcbd0_32 *)a1->f0x0_64;
    v3 = v2->f0x9c_32;
    v4 = (struct s_1442fcbd0_34 *)sub_144ef65c0(v2->f0x20_64, v3, 0, 1, 1);
    if (v4 == NULL) {
        return (uint64_t)v4;
    }
    v4 = (struct s_1442fcbd0_34 *)v4->f0x10_64;
    if (*(int8_t *)((void *)v4 + 849) >= 0 && (*(uint8_t *)((void *)v4 + 847) & 0x20) == 0) {
        v4 = (struct s_1442fcbd0_34 *)a1->f0x8_64;
        if (*(uint32_u *)((void *)v4 + 1348) == 3) {
            v4 = (struct s_1442fcbd0_34 *)sub_144f3a1d0(v3);
            if (v4 != NULL) {
                return sub_14079f5d0(v4);
            }
        }
    }
    return (uint64_t)v4;
}
