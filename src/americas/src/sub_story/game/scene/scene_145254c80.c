#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145254c80.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/scene/scene_145254d40.h"

void sub_145254c80(void *a1, uint128_t a2, uint128_t a3, float a4, uint8_t a5)
{
    uint8_t v1;
    struct s_145254c80_32 *v2;
    uint32_t v3;
    void *v4;
    uint64_t v5;

    v1 = a5;
    *(uint32_u *)a1 = *(uint32_u *)&g_149e5240c;
    v2 = (struct s_145254c80_32 *)sub_145254d40(a2, a3, 0.0f);
    if (v2 == NULL) {
        return;
    }
    v3 = f32_to_i64_trunc(f32_round_floor(f32_fma(a4, 4.0f, 0.5f)));
    if (v1 != 0) {
        if (v3 > 1) {
            if (v3 != 2) {
                if (v3 != 3) {
                    return;
                }
                v4 = (void *)v2 + 300;
            } else {
                v4 = (void *)v2 + 240;
            }
        } else {
            v4 = (void *)v2 + 180;
        }
    } else {
        if (v3 >= v2->f0x4_8) {
            return;
        }
        v5 = v3;
        v4 = (void *)v2 + (v5 * 9 + v5 * 18 + v5) + 8;
    }
    sub_144dd3330(*(uint32_u *)v4, a1); return;
}
