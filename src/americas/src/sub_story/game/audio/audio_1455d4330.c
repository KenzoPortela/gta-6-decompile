#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455d4330.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/system/system_140c9b750.h"

void sub_1455d4330(uint64_t a1, float a2)
{
    int32_t v1;
    struct s_1455d4330_32 *v2;
    uint64_t v3, v5;
    void *v4;

    if (!(a2 > 0.0f)) {
        return;
    }
    v1 = *(uint32_u *)&g_149e74b28;
    if (v1 != 0) {
        v2 = (struct s_1455d4330_32 *)g_149e74a28;
        v3 = (uint32_t)v1;
        do {
            if (v2->f0x0_64 != a1) goto continue_1455d4354;
            if (!(a2 > v2->f0x8_f32)) {
                return;
            }
            v4 = (void *)v2 + 8;
            *(float_u *)v4 = a2;
            return;
        continue_1455d4354:
            v2 = (void *)v2 + 16;
            v3 = v3 - 1;
        } while (v3 != 0);
        if (v1 > 15) {
            return;
        }
    }
    *(uint32_u *)&g_149e74b28 = v1 + 1;
    v5 = (int64_t)v1 << 4;
    *(uint64_u *)(g_149e74a28 + v5) = a1;
    v4 = (void *)&g_149e74a30 + v5;
    *(float_u *)v4 = a2;
    return;
}
