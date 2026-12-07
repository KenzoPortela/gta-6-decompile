#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141aa71a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141aa7290.h"
#include "americas/src/sub_story/game/camera/camera_143854460.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc6490.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"

int32_t sub_141aa71a0(struct s_141aa71a0_0 *a1, struct s_141aa71a0_1 *a2, struct s_14096d100_1 *a3)
{
    void *v1;
    uint32_t local_2c;
    uint8_t local_28[16];

    local_2c = 0xffffffff;
    if ((uint8_t)(a2->f0xfa_8 - 12) < 3) {
        if ((uint8_t)sub_145311e80((void *)a1 + 768) != 0) {
            v1 = (void *)sub_144f200a0(a1->f0x328_32);
            if (v1 != NULL) {
                sub_143859490(a3, v1, a2, local_28, &local_2c);
                if (local_2c != -1) {
                    return local_2c;
                }
            }
        }
        sub_1438584b0(a3, a2, local_28, 1, &local_2c, 0, 0, 1, 1, 0, 0);
    } else if ((uint8_t)sub_144fc6490(*(uint32_u *)(a2->f0x20_64 + 92)) != 0) {
        sub_141aa7290(local_28, a3, a2, &local_2c, 1, 0, 0, 0);
    }
    return local_2c;
}
