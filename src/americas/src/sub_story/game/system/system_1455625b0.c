#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1455625b0.h"
#include "americas/src/sub_story/game/audio/audio_1400400b0.h"
#include "americas/src/sub_story/game/scene/scene_145099c80.h"

int32_t sub_1455625b0(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    uint32_t v1;
    struct s_1455625b0_32 *v2;

    v1 = a5;
    v2 = (struct s_1455625b0_32 *)a7;
    if (v2->f0x138_8 != 0) {
        return sub_145099ec0(v2, v1);
    }
    return sub_145099f50(v2, v1);
}
