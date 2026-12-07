#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142080740.h"
#include "americas/src/sub_story/game/physics/physics_140067a10.h"
#include "americas/src/sub_story/game/audio/audio_140084d70.h"
#include "americas/src/sub_story/game/camera/camera_1412aafa0.h"

int32_t sub_142080740(uint32_t a1, void *a2)
{
    uint64_t v1, v3;
    struct s_140067a10_0 *v2;
    uint32_t v4;
    void *v5;
    struct s_142080740_33 *v6;
    struct s_142080740_34 *v7;
    int32_t v8;

    if (a1 != 0) {
        v1 = (uint64_t)a1 << 4;
        v2 = *(ptr_u *)(*(uint64_u *)&g_149975a58 + 8);
        v3 = 0;
        v4 = 0;
        for (;;) {
            v5 = a2 + v3;
            if (*(uint32_u *)(v5 + 12) == 1) goto continue_b6;
            v6 = (struct s_142080740_33 *)sub_140067a10(v2, *(uint32_u *)v5);
            if (v6 == NULL) goto continue_b6;
            v7 = (struct s_142080740_34 *)v6->f0x6d0_64;
            if (v7 != NULL) {
                v8 = v7->f0xb0_16;
                v4 = (int32_t)v4 <= v8 ? (uint32_t)v8 : v4;
            }
        continue_b6:
            v3 = v3 + 16;
            if (v1 == v3) {
                return v4;
            }
        }
    }
    return 0;
}
