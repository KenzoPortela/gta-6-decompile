#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143794360.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/camera/camera_14089ba40.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/frontend/frontend_140b8d670.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"

int32_t class_14650d300__vf5(uint64_t a1, struct s_143794360_1 *a2)
{
    uint64_t rsi;
    uint32_t v1, v3;
    struct s_143794360_33 *v2;
    struct s_143794360_34 *v4;

    v1 = *(uint32_u *)(sub_140a22d30(*(uint64_u *)a2->f0x0_64, a2->f0x8_8) + 156);
    v2 = (struct s_143794360_33 *)sub_144da6540(v1);
    v3 = (rsi & 0xffffffffffffff00) | 2;
    if (v2 != NULL) {
        v4 = (struct s_143794360_34 *)v2->f0x10b8_64;
        if (v4 != NULL) {
            sub_140b8d670((void *)v4 + 3288, 0);
            v3 = (uint8_t)((v4->f0xe0e_8 < 5) + 1);
        }
    }
    return v3;
}
