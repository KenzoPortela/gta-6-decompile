#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14156ef00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/network/network_1407d8c10.h"
#include "americas/src/sub_story/game/audio/audio_14156ef80.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_1453d8310.h"

int32_t sub_14156ef00(struct s_14156ef00_0 *a1)
{
    uint64_t rsi;
    uint32_t v1, v2, v4;
    uint64_t v3;
    struct s_14156ef00_32 *v5;
    struct s_14156ef00_33 *v6;

    v1 = a1->f0x24_32;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == 0) {
        return v2;
    }
    v3 = 0;
    v4 = v1;
    do {
        v5 = *(ptr_u *)((void *)a1 + (v3 << 3) + 40);
        if (v5 != NULL) {
            if (v5->f0x14_32 != 2) {
                return 0;
            }
            v6 = (struct s_14156ef00_33 *)sub_1453d8310(v5->f0x10_32, 2);
            if (v6 == NULL) goto continue_b11;
            if ((uint8_t)sub_144e238f0(v6->f0x9c_32) == 0) goto continue_b11;
            if ((uint8_t)sub_14156ef80(v6) == 0) {
                v4 = a1->f0x24_32;
                goto continue_b11;
            }
            return 0;
        }
    continue_b11:
        v3 = v3 + 1;
    } while (v3 < v4);
    return v2;
}
