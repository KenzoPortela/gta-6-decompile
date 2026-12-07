#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1402e5290.h"
#include "americas/src/sub_story/game/audio/audio_1451a46f0.h"

void sub_1402e5290(void)
{
    uint64_t v1, v7;
    uint8_t v2;
    uint32_t v3, v6;
    void *v4, *v5;
    bool v8;

    if (*(uint32_u *)&g_14a4a5a44 == 0) {
        return;
    }
    v1 = 0;
    v2 = 0;
    v3 = 0;
    do {
        v4 = (void *)(*(uint64_u *)&g_14a4a5a48 + v1 * 24);
        v5 = v4 + 16;
        v6 = *(uint32_u *)v5;
        if (v6 != 1) {
            if (v6 != 2) goto L_1402e52d7;
        } else {
            if (*(int32_u *)&g_14a4a7780 >= 1) goto L_1402e52d7;
            *(uint32_u *)v5 = 2;
        }
        if (*(int32_u *)&g_14a4a7784 <= 0) {
            *(uint32_u *)v5 = 3;
        }
    L_1402e52d7:
        if ((v2 & 1) != 0) {
            v2 = 1;
        } else {
            v7 = (uint64_t)v3 * 104;
            if (*(uint32_u *)(g_14a4a77ac + v7) == *(uint32_u *)(g_14a4a77a8 + v7)) {
                if (v3 > 5) {
                    v2 = 0;
                    v3 = 6;
                } else {
                    for (;;) {
                        v8 = *(uint32_u *)(g_14a4a77ac + v7) != *(uint32_u *)(g_14a4a77a8 + v7);
                        v2 = v8;
                        if (v8) {
                            v3 = 0;
                            break;
                        }
                        if (v7 == 520) {
                            v3 = 6;
                            break;
                        }
                        v7 = v7 + 104;
                    }
                }
            } else {
                v2 = 0;
            }
        }
        sub_1451a46f0(&g_14a4a2a00, v4, v3);
        v1 = v1 + 1;
    } while (v1 < *(uint32_u *)&g_14a4a5a44);
    return;
}
