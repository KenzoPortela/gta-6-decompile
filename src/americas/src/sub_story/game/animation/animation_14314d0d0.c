#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14314d0d0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1454f86a0.h"

int32_t sub_14314d0d0(uint32_t a1, uint32_t a2)
{
    struct s_140e23a00_0 *v1, *v2;
    uint64_t local_20;

    v1 = (struct s_140e23a00_0 *)sub_144eda390(a2);
    if (v1 == NULL) {
        v2 = v1;
    } else {
        sub_1454f86a0(&local_20, a1, 0);
        v2 = (struct s_140e23a00_0 *)((int32_t (*)(FD_ANYARGS))sub_140e23a00)(v1, local_20, 0);
    }
    return (__clobbered_rcx & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)(uint64_t)v2);
}
