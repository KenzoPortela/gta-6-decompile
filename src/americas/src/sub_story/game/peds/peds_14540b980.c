#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14540b980.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_1401272f0.h"
#include "americas/src/sub_story/game/script/script_14068adf0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int32_t sub_14540b980(struct s_14540b980_0 *a1)
{
    uint32_t v1, v3, v4, v5;
    struct s_14540b980_32 *v2;

    sub_140004b40(&g_147bc1488);
    v1 = a1->f0x8_32;
    if (v1 != 0x1ffff) {
        v2 = *(ptr_u *)&g_149eddc80;
        v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
        if ((v1 ^ v3) > 0x1ffff) {
            v4 = 0;
        } else {
            v5 = v2->f0x30_32;
            if ((v3 & v5) != v5) {
                v4 = 0;
            } else {
                v4 = v2->f0x0_64 != 0;
            }
        }
    } else {
        v4 = 0;
    }
    sub_144d9dab0(&g_147bc1488);
    return v4;
}
