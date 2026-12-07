#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142ddc300.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/task/ai_1406983f0.h"
#include "americas/src/sub_story/game/audio/audio_140ae34f0.h"

uint64_t sub_142ddc300(struct class_14637e0e0 *a1, struct s_140ae43a0_1 *a2)
{
    struct s_142ddc300_32 *v1;
    uint128_t v2;
    uint64_t v3;
    struct s_142ddc300_33 *v4;
    uint128_t local_18;

    v1 = (struct s_142ddc300_32 *)a1->f0x18_64;
    if (v1 == NULL) {
        v2 = 0;
        v3 = 0;
    } else {
        v4 = (struct s_142ddc300_33 *)v1->f0x10_64;
        if (v4 == NULL) {
            v2 = 0;
            v3 = 0;
        } else {
            v2 = *(uint128_t *)((void *)v4 + 16);
            v3 = v4->f0x8_32;
        }
    }
    local_18 = v2;
    return sub_140ae43a0(a1, a2, &local_18, v3, 1);
}
