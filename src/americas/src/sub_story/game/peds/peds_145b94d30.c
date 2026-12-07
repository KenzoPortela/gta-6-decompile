#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145b94d30.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/animation/animation_1407cc710.h"
#include "americas/src/sub_story/game/renderer/renderer_1417ae840.h"
#include "americas/src/sub_story/game/scene/scene_141da8a00.h"
#include "americas/src/sub_story/game/scene/scene_141da8be0.h"
#include "americas/src/sub_story/game/peds/peds_144dad4b0.h"

void sub_145b94d30(struct s_145b94d30_0 *a1)
{
    struct s_145b94d30_32 *v1;
    uint32_t v2, v3, v5;
    struct s_145b94d30_33 *v4;
    uint32_t local_58;
    uint32_t local_54;
    uint64_t local_50;
    uint8_t local_48[24];

    sub_1407cc710(&local_50);
    sub_1417ae840(&local_50, 0xa4ad7c5c);
    v1 = (struct s_145b94d30_32 *)local_50;
    if (v1 != NULL) {
        v2 = v1->f0x8_32;
        if (a1->f0x0_32 * 1392 / 100 < v2) {
            sub_141da8be0(a1, v2);
        }
    }
    v3 = 0;
    for (;;) {
        v4 = (struct s_145b94d30_33 *)local_50;
        if (v4 == NULL) {
            v5 = 0;
        } else {
            v5 = v4->f0x8_32;
        }
        if (v3 >= v5) {
            return;
        }
        local_54 = f32_to_i64_trunc(as_f32((uint32_t)sub_144db5c70(v4, v3)));
        local_58 = (uint32_t)sub_144db5d00(v4, v3);
        sub_141da8a00(a1, local_48, &local_58, &local_54);
        v3 = v3 + 1;
    }
}
