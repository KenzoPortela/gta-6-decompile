#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140079220.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"

int8_t sub_140079220(struct s_144eea850_0 *a1, uint64_t a2)
{
    struct s_140079220_32 *v1;
    uint32_t v2;

    if (__builtin_expect(!!((uint8_t)a2 == 0), 0)) {
        v1 = (struct s_140079220_32 *)sub_144edcaf0(a1);
        a2 = (uint32_t)a2;
    } else {
        v1 = (void *)a1 + 5264;
    }
    v2 = v1->f0xc_32;
    if (__builtin_expect(!!(v2 == 5), 0)) {
        return sub_144eea850(a1, a2);
    }
    return v2 > 2;
}
