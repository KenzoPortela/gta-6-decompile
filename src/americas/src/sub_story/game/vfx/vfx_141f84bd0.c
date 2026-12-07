#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141f84bd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/streaming/streaming_140c65040.h"
#include "americas/src/sub_story/game/vfx/vfx_140f03270.h"
#include "americas/src/sub_story/game/network/network_141966e70.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f998c0.h"

void sub_141f84bd0(uint32_t a1, void *a2, struct s_141f84bd0_2 *a3, struct s_141f84bd0_3 *a4, uint64_t a5)
{
    struct s_141f84bd0_32 *v1;
    uint16_t v2;
    uint32_t v3;
    uint64_t v4, v5;
    void *v6;

    v1 = (struct s_141f84bd0_32 *)a5;
    v2 = a3->f0x10_16;
    if (v2 >= a3->f0x12_16) {
        return;
    }
    v3 = v1->f0x10_32;
    if (v3 == 0) {
        return;
    }
    if (a4 != NULL) {
        v4 = sub_140c65040(a1);
        if (*(uint8_t *)(v4 + 144) == 1) {
            if (a4->f0x30_8 != 3) {
                return;
            }
            if ((uint8_t)sub_144e23920(a4->f0x9c_32) != 0) {
                return;
            }
        }
        if ((*(uint8_t *)(v4 + 145) & (a2 == a4)) != 0) {
            return;
        }
    }
    v5 = a3->f0x20_16;
    v6 = (void *)a3->f0x8_64;
    a3->f0x10_16 = v2 + 1;
    *(uint64_u *)(v6 + ((uint64_t)v2 << 3)) = (v5 << 32) | v3;
    return;
}

void sub_141f84c70(struct s_141f84c70_0 *a1, struct s_141f84c70_1 *a2, uint32_t a3)
{
    struct s_141f84c70_32 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (struct s_141f84c70_32 *)sub_144f99da0(a3);
    for (;;) {
        if (v1 == NULL) break;
        if (a2->f0x10_16 >= a2->f0x12_16) break;
        if (v1->f0x30_8 != 3) goto continue_b5;
        v2 = v1->f0x9c_32;
        if (sub_144e58980(v2) == 0) {
            v3 = *(uint64_u *)(sub_144e25990(v2) + 24);
            sub_141f84bd0(a1->f0x0_32, a1->f0x10_64, a2, v1, v3);
        }
    continue_b5:
        v1 = (struct s_141f84c70_32 *)sub_144f99dc0(v1->f0x9c_32);
    }
    return;
}
