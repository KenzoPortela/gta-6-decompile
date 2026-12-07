#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143797f40.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/network/network_1406d3150.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/task/ai_14535ccd0.h"
#include "americas/src/sub_story/game/task/ai_1453d8250.h"

int8_t class_14650c260__vf5(uint64_t a1, struct s_143797f40_1 *a2)
{
    uint8_t v1;
    struct s_140a22d30_0 *v2;
    uint32_t v3, v6;
    struct s_1453d8250_0 *v4;
    uint64_t v5, v8;
    struct s_14535ccd0_0 *v7;

    v1 = a2->f0x8_8;
    v2 = *(ptr_u *)a2->f0x0_64;
    v3 = *(uint32_u *)(sub_140a22d30(v2, v1) + 156);
    v4 = (struct s_1453d8250_0 *)sub_144eda820(v3);
    if (v4 != NULL) {
        v5 = sub_1453d8250(v4, 0, 0, 0);
        if ((uint8_t)v5 != 0) {
            return 1;
        }
    }
    v6 = *(uint32_u *)(sub_140a22d30(v2, v1) + 156);
    v7 = (struct s_14535ccd0_0 *)sub_1450f21c0(v6);
    if (v7 == NULL) {
        return 2;
    }
    v8 = sub_14535ccd0(v7, 1, 1);
    return 2 - (uint8_t)v8;
}
