#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145d8c5a0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/peds/peds_140fc5ae0.h"
#include "americas/src/sub_story/game/renderer/renderer_143747b00.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_145d8c5a0(void)
{
    int32_t v1, v5, v6;
    void *v2, *v7;
    uint64_t v3;
    struct s_145d8c5a0_32 *v4;
    int64_t v8;

    sub_140004b40(&g_148f05e20);
    v1 = *(uint32_u *)&g_148f05e10;
    if (v1 <= 0) {
        sub_144d9dab0(&g_148f05e20); return;
    }
    v2 = *(ptr_u *)&g_148f05e08;
    v3 = 0;
    for (;;) {
        v4 = *(ptr_u *)(v2 + (v3 << 3));
        if (v4 != NULL) break;
        v3 = v3 + 1;
        if ((uint32_t)v1 == v3) {
            sub_144d9dab0(&g_148f05e20); return;
        }
    }
    for (;;) {
        sub_143748090((void *)v4 + 24);
        v4->f0x10_32 = *(uint32_u *)&g_14abbef44;
        v4 = (struct s_145d8c5a0_32 *)v4->f0x28_64;
        if (v4 == NULL) {
            v5 = *(uint32_u *)&g_148f05e10;
            v6 = v3 + 1;
            if (v6 < v5) {
                v7 = *(ptr_u *)&g_148f05e08;
                v8 = (int64_t)v6 + 1;
                for (;;) {
                    v4 = *(ptr_u *)(v7 + (v8 << 3) - 8);
                    if (v4 != NULL) break;
                    if (v8 < v5) {
                        v8 = v8 + 1;
                    } else {
                        break;
                    }
                }
                v3 = v8 - 1;
            }
        }
        if (v4 == NULL) break;
    }
    sub_144d9dab0(&g_148f05e20); return;
}
