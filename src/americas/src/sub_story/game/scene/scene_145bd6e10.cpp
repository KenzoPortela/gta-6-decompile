#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145bd6e10.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/network/network_14041fe20.h"
#include "americas/src/sub_story/game/renderer/renderer_1406ae4d0.h"
#include "americas/src/sub_story/game/animation/animation_1407cc8e0.h"
#include "americas/src/sub_story/game/animation/animation_1407cc8f0.h"
#include "americas/src/sub_story/game/audio/audio_142722070.h"
#include "americas/src/sub_story/game/scene/scene_145bd6f00.h"

uint128_t sub_145bd6e10(struct s_145bd6e10_0 *a1)
{
    uint64_t v1, v8;
    uint128_t v2;
    struct class_14640af60 *v3;
    struct s_145bd6e10_32 *v4;
    uint32_t v5;
    struct s_145bd6e10_33 *v6;
    struct s_145bd6e10_34 *v7;
    uint8_t v9;
    struct s_145bd6e10_35 *v10;
    struct s_145bd6e10_36 *v11;
    struct s_145bd6e10_37 *v12;

    v1 = VCALL(a1, 1)(a1,   &v2);
    if ((uint32_t)v1 != 2) {
        return v2;
    }
    v3 = (struct class_14640af60 *)((void * (*)(FD_ANYARGS))sub_140388470)(  &v2);
    v4 = (struct s_145bd6e10_32 *)a1->f0x8_64;
    v5 = v4->f0x100_32;
    if (v5 == 0 || v5 == 2) {
        if (v3 != NULL) {
            v6 = (struct s_145bd6e10_33 *)((struct class_14640af60 *)(v3))->vf6();
            v7 = (struct s_145bd6e10_34 *)((struct class_14640af60 *)((struct class_14640af60 *)((uint64_t)v4 + 16)))->vf6();
            v8 = v6->f0x0_64;
            v9 = v6->f0x8_8;
            if ((uint8_t)sub_1407cc8f0(v8, v9, v7->f0x0_64, v7->f0x8_8) != 0) {
                v10 = ((struct s_145bd6e10_35 *)(*(ptr_u *)&g_1499aa6c0));
                if ((uint8_t)sub_1407cc8e0(v8, v9, v10->f0x138_64, v10->f0x140_8) != 0) {
                    return ((struct class_1462e7bc0 *)(v10))->sub_145bd6f00();
                }
            }
        }
    } else if (v5 == 1) {
        v11 = ((struct s_145bd6e10_35 *)(*(ptr_u *)&g_1499aa6c0));
        v12 = (struct s_145bd6e10_37 *)((struct class_14640af60 *)((struct class_14640af60 *)((uint64_t)v4 + 16)))->vf6();
        if ((uint8_t)sub_1407cc8f0(v11->f0x138_64, v11->f0x140_8, v12->f0x0_64, v12->f0x8_8) != 0) {
            return ((struct class_1462e7bc0 *)(v11))->sub_142722070();
        }
    }
    return v2;
}
