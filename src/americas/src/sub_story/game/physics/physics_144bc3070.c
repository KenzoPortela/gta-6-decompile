#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144bc3070.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/animation/animation_14036c0a0.h"
#include "americas/src/sub_story/game/network/network_1404d49a0.h"
#include "americas/src/sub_story/game/text/text_140e9e6b0.h"
#include "americas/src/sub_story/game/network/network_14191d850.h"
#include "americas/src/sub_story/game/vfx/vfx_141fc7af0.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"

void class_146335940__vf6(uint64_t a1, struct s_144bc3070_1 *a2, struct s_144bc3070_2 *a3)
{
    uint32_t v1;
    uint64_t v2, v3;
    void *v4;
    struct s_144bc3070_32 *v5;
    struct s_144bc3070_33 *v6;

    v1 = a3->f0x1c_32;
    if (v1 == 0) {
        return;
    }
    v2 = (uint64_t)v1 * 120;
    v3 = 0;
    do {
        v4 = (void *)a3 + v3;
        v5 = *(ptr_u *)(v4 + 88);
        if ((*(uint8_t *)((v5 == NULL ? (uint64_t)&g_14a9b1b90 : ((*(uint8_t *)(v4 + 144) & 1) != 0 ? (uint64_t)v5 : (uint64_t)&g_14a9b1b90)) + 192) & 4) == 0) goto continue_b5;
        v6 = (struct s_144bc3070_33 *)a2->f0x18_64;
        if ((uint8_t)sub_144e3fa30(v6->f0x9c_32) == 0) {
            sub_14191d9b0(v6, 0.0, 0);
            sub_141fc7af0(v6, 6);
        }
    continue_b5:
        v3 = v3 + 120;
    } while (v2 != v3);
    return;
}
