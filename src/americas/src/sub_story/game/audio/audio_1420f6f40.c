#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420f6f40.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/script/script_14506cc20.h"

int8_t sub_1420f6f40(struct class_146629a40 *a1, void *a2)
{
    void *v1;
    uint64_t v2;
    uint8_t v3, v7;
    struct s_144dd3550_0 *v4;
    struct s_1420f6f40_32 *v5;
    uint128_t v6;
    uint32_t local_4c;

    if (a2 == NULL) {
        return 0;
    }
    v1 = a2 + 5;
    if (*(uint8_t *)v1 == 0) {
        return 0;
    }
    v2 = 0;
    v3 = 0;
    do {
        v4 = (struct s_144dd3550_0 *)sub_144ddb100(0);
        sub_144dd3330(*(uint32_u *)(a2 + (v2 << 2) + 8), &local_4c);
        v5 = (struct s_1420f6f40_32 *)sub_144dd3550(v4, local_4c, 285);
        if (v5 == NULL) goto continue_b8;
        ((void (*)(FD_ANYARGS))sub_14506cc20)(a1->f0xa2_16, v5->f0x8_32,   &v6);
        if (as_f32((uint32_t)v6) > 0.0f) {
            v7 = v3 + 1;
            if (v7 >= *(uint8_t *)(a2 + 4)) {
                return 1;
            }
            v3 = v7;
        }
    continue_b8:
        v2 = v2 + 1;
    } while (v2 < *(uint8_t *)v1);
    return 0;
}
