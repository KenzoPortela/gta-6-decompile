#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142dbe800.h"
#include "americas/src/sub_story/game/task/ai_140cf0be0.h"
#include "americas/src/sub_story/game/audio/audio_144f205d0.h"
#include "americas/src/sub_story/game/scene/scene_144f54ee0.h"

int8_t sub_142dbe800(uint64_t a1, void *a2)
{
    struct s_142dbe800_33 *v1;
    uint64_t v2, v6, v7;
    uint8_t v3, v4;
    uint16_t v5;
    bool v8;

    v1 = (struct s_142dbe800_33 *)sub_144f54fa0(*(uint32_u *)(*(uint64_u *)((a1 & 0xfffffffffffffff0) + 32) + 648));
    if (v1 == NULL) {
        return 0;
    }
    v2 = sub_144f205d0(v1->f0x0_32);
    v3 = v2 == 0;
    v4 = v3;
    if (((a2 == NULL) | v3) != 0) {
        return 0;
    }
    v5 = v1->f0x28_16;
    if (v5 == 0) {
        return 0;
    }
    v6 = (uint64_t)v5 - 1;
    v7 = 0;
    for (;;) {
        v8 = *(float_u *)(a2 + (v7 << 2)) > 0.0f;
        v4 = v8;
        if (__builtin_expect(!!(v8), 1)) {
            return v4;
        }
        if (v6 != v7) {
            v7 = v7 + 1;
        } else {
            break;
        }
    }
    return v4;
}
