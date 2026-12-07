#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cfd860.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/audio/audio_140321c30.h"
#include "americas/src/sub_story/game/renderer/renderer_14036a3b0.h"
#include "americas/src/sub_story/game/task/ai_145008a70.h"
#include "americas/src/sub_story/game/audio/audio_1451dc3c0.h"

int8_t sub_142cfd860(uint32_t a1, float a2)
{
    struct s_1451dc3c0_0 *v1;
    struct s_142cfd860_32 *v2;
    int32_t v3;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = (struct s_1451dc3c0_0 *)sub_145009180(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_142cfd860_32 *)sub_1451dc3c0(v1, (__clobbered_rdx & 0xffffffffffffff00) | 1);
    if (v2 == NULL) {
        return 0;
    }
    if (v2->f0x1f4_32 - 1 > 1) {
        return 0;
    }
    local_1c = 0;
    local_20 = 0;
    sub_14036a3b0(v2, &local_1c, &local_20);
    v3 = local_1c;
    if (v3 >= 1) {
        if ((float)(int32_t)local_20 / (float)v3 >= a2) {
            return 1;
        }
    }
    return 0;
}
