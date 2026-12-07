#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145d94710.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/task/ai_1453d8250.h"

int8_t class_14650ba90__vf5(uint64_t a1, struct s_145d94710_1 *a2)
{
    uint32_t v1;
    struct s_1453d8250_0 *v2;
    uint8_t v3;
    uint64_t v4;

    v1 = *(uint32_u *)(sub_140a22d30(*(uint64_u *)a2->f0x0_64, a2->f0x8_8) + 156);
    v2 = (struct s_1453d8250_0 *)sub_144eda820(v1);
    if (v2 == NULL) {
        v3 = 2;
    } else {
        v4 = sub_1453d8250(v2, 1, 0, 1);
        v3 = 2 - (uint8_t)v4;
    }
    return v3;
}
