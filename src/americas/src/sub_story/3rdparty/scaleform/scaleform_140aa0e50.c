#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa0e50.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140195f10.h"
#include "americas/src/sub_story/game/peds/peds_14031cc90.h"
#include "americas/src/sub_story/game/audio/audio_14043b7d0.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_145464030.h"

void sub_140aa0e50(void)
{
    if (*(uint8_t *)&g_14aa31c54 != 1) {
        return;
    }
    sub_140aa0e80();
    sub_145464030(); return;
}

void sub_140aa0e80(void)
{
    uint32_t v1, v2, v5, v6, v8, v13, v14;
    uint64_t v3, v4, v7, v10;
    void *v9;
    struct s_140aa0e80_32 *v11, *v12;

    sub_140004b40(&g_14764e2d8);
    v1 = *(uint32_u *)&g_149e38b88;
    v2 = v1 + (uint64_t)((v1 + 1) / 3 * 0xfffffffd) + 1;
    if (v2 != *(uint32_u *)&g_149e38b90) {
        *(uint32_u *)&g_149e38b88 = v2;
        v3 = (int64_t)*(int32_u *)&g_149e38b88 * 24;
        v4 = v3 + (uint64_t)g_149e38ba0;
        v5 = *(uint32_u *)(g_149e38ba8 + v3);
        if (v5 != 0) {
            v6 = *(uint32_u *)(g_149e38bb0 + v3);
            if (v6 != 0) {
                v7 = 0;
                v8 = v6;
                do {
                    v9 = *(ptr_u *)v4;
                    v10 = v7 << 3;
                    v11 = *(ptr_u *)(v9 + v10);
                    if (v11 == NULL) goto continue_b5;
                    do {
                        v12 = (struct s_140aa0e80_32 *)v11->f0x10_64;
                        ((void (*)(FD_ANYARGS))sub_144d9c130)(v11, 24);
                        v8 = v8 - 1;
                        v11 = v12;
                    } while (v11 != NULL);
                    v9 = *(ptr_u *)v4;
                continue_b5:
                    *(uint64_u *)(v9 + v10) = 0;
                    v7 = v7 + 1;
                } while (((v7 < v5) & (v8 != 0)) != 0);
            }
        }
        *(uint32_u *)(g_149e38bb0 + v3) = 0;
    }
    v13 = *(uint32_u *)&g_149e38b98;
    v14 = v13 + (uint64_t)((v13 + 1) / 3 * 0xfffffffd) + 1;
    if (v14 != *(uint32_u *)&g_149e38b94) {
        *(uint32_u *)&g_149e38b98 = v14;
    }
    sub_144d9dab0(&g_14764e2d8); return;
}
