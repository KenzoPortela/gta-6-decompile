#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14207ad70.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"

int8_t sub_14207ad70(uint32_t a1, uint32_t a2)
{
    struct s_14207ad70_32 *v1;
    uint64_t v2;

    if (__builtin_expect(!!((a2 & 0x380000) != 0x180000), 0)) {
        return 0;
    }
    v1 = (struct s_14207ad70_32 *)sub_144e591d0(a1);
    v2 = sub_144e238f0(a1);
    if (__builtin_expect(!!((uint8_t)v2 == 0 && (v1 == NULL || (v1->f0x10_8 & 0x10) == 0)), 1)) {
        return 1;
    }
    return 0;
}
