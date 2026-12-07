#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14213f3b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_140079270.h"
#include "americas/src/sub_story/game/network/network_140280e60.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"
#include "americas/src/sub_story/game/peds/peds_1450af8d0.h"

int32_t sub_14213f3b0(uint32_t a1)
{
    struct s_1450b0480_0 *v1;
    struct s_140079270_0 *v2;
    uint32_t v3;

    v1 = *(ptr_u *)(sub_144dd79f0(a1) + 4584);
    v2 = (struct s_140079270_0 *)sub_144d9f7c0(a1);
    v3 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((uint8_t)sub_144eea730(v2, 1, 0) != 0), 0)) {
        return v3;
    }
    if (v1 == NULL) {
        v3 = 0;
    } else if ((uint8_t)sub_1450b0480(v1, 1) == 0) {
        if ((uint8_t)sub_1450b0480(v1, 2) == 0) {
            return sub_1450b0480(v1, 4);
        }
    }
    return v3;
}
