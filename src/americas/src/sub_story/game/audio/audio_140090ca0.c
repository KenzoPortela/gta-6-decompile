#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140090ca0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_144eaa070.h"
#include "americas/src/sub_story/game/scene/scene_144efd450.h"

uint64_t sub_140090ca0(struct s_140090ca0_0 *a1, uint32_t a2, uint8_t a3)
{
    struct s_140090ca0_32 *v1;
    uint64_t v2, v3;
    uint8_t v4;

    v1 = (struct s_140090ca0_32 *)sub_144efd450(a1->f0x9c_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = v1->f0x18_64;
    v3 = v1->f0x20_64;
    if (v1->f0x14c_8 != 0) {
        ((void (*)(FD_ANYARGS))sub_144eaa070)(v1, a2,   &v1);
    }
    if (v2 != 0) {
        v1 = (struct s_140090ca0_32 *)sub_140090ca0(v2, a2, 1);
    }
    v4 = v3 == 0;
    if (((a3 ^ 1) | v4) != 0) {
        v1 = (struct s_140090ca0_32 *)(((uint64_t)v1 & 0xffffffffffffff00) | v4);
    } else {
        v1 = (struct s_140090ca0_32 *)sub_140090ca0(v3, a2, 1);
    }
    a1->f0xee_8 = a1->f0xee_8 & 0xfb;
    return (uint64_t)v1;
}
