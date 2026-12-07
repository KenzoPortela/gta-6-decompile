#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143d37c20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/network/network_145883d30.h"

void sub_143d37c20(struct s_143d37c20_0 *a1, uint64_t a2)
{
    void *v1;
    uint64_t v2;
    float v3, v4;
    struct s_145883d30_0 *v5;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if ((uint8_t)(*(uint8_t *)(v1 + 250) - 5) > 1) {
        return;
    }
    v2 = VCALL(v1, 144)(v1, 1);
    a1->f0x2ad_8 = 0;
    v3 = (float)(int64_t)(uint64_t)(*(uint32_u *)&g_14abbef40 - a1->f0x27c_32);
    if (!(5.0f > v3 * 0.001f)) {
        v4 = -0.5f;
    } else {
        v4 = f32_min_x86(1.0f, v3 * 0.00020000001f) * -0.5f;
    }
    a1->f0x29c_32 = as_u32(v4);
    if ((uint8_t)v2 == 0) {
        v5 = (struct s_145883d30_0 *)sub_1450572a0(*(uint32_u *)(v1 + 156));
        if (v5 != NULL) {
            sub_145883d30(v5, 1); return;
        }
    }
    return;
}
