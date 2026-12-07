#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144e98af0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"

uint64_t sub_144e98af0(uint64_t a1)
{
    struct s_144e98af0_32 *v1;
    uint64_t v2;

    v1 = (struct s_144e98af0_32 *)sub_144e25990(*(uint32_u *)((a1 & 0xfffffffffffffff0) + 156));
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x18_64;
    }
    return v2;
}
