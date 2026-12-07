#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1425a2320.h"
#include "americas/src/sub_story/game/script/script_140196a70.h"
#include "americas/src/sub_story/game/audio/audio_140196ad0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140347ca0.h"

int32_t sub_1425a2320(uint32_t a1)
{
    uint32_t v1, v2;
    struct s_1425a2320_32 *v3;
    uint64_t v4;
    uint64_t local_18;

    sub_140347fd0(&local_18, &g_14764b500);
    v1 = *(uint32_u *)&g_149e675f4;
    if (v1 == 0) {
        v2 = 0;
        sub_1402c59f0(local_18);
        return v2;
    }
    v3 = (struct s_1425a2320_32 *)&g_149e675f8;
    v4 = (uint64_t)v1 << 5;
    while (v3->f0x1c_32 != a1) {
        if (v4 == 32) {
            v2 = 0;
            sub_1402c59f0(local_18);
            return v2;
        }
        v3 = (void *)v3 + 32;
        v4 = v4 - 32;
    }
    v2 = v3->f0x10_16;
    sub_1402c59f0(local_18);
    return v2;
}
