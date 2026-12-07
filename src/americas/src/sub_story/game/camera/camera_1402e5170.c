#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1402e5170.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"

int8_t sub_1402e5170(struct s_1402e5170_0 *a1)
{
    return sub_1402e5180(a1->f0x9c_32);
}

int8_t sub_1402e5180(uint32_t a1)
{
    uint64_t v1;
    uint8_t v2;
    struct s_1402e5180_32 *v3;

    v1 = sub_144e23950(a1);
    if (__builtin_expect(!!((uint32_t)v1 == 6), 0)) {
        v2 = 2;
    } else {
        v3 = (struct s_1402e5180_32 *)sub_144e59150(a1);
        v2 = 2 - *(uint8_t *)(v3->f0x18_64 + 51);
    }
    return v2;
}
