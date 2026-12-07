#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141dcf580.h"
#include "americas/src/sub_story/game/audio/audio_140048260.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/camera/camera_140a42a50.h"
#include "americas/src/sub_story/game/renderer/renderer_141831070.h"
#include "americas/src/sub_story/game/network/network_141d28560.h"
#include "americas/src/sub_story/game/renderer/renderer_143768640.h"
#include "americas/src/sub_story/game/renderer/renderer_145a61190.h"
#include "americas/src/sub_story/game/renderer/renderer_145b26a40.h"

void sub_141dcf580(void *a1)
{
    uint32_t v1, v5, v8, v9, v11, v13, v14, v15, v16;
    uint64_t v2, v6;
    struct s_141dcf580_32 *v3;
    struct s_141dcf580_33 *v4;
    void *v7, *v10, *v12;

    if (*(uint16_u *)&g_14a9e88e0 != 0) {
        return;
    }
    sub_145a611a0();
    sub_145b26a40(a1, &g_14a9e88d8);
    sub_141d28560();
    v1 = *(uint32_u *)&g_14a9e88f8;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = *(ptr_u *)(*(uint64_u *)&g_14a9e88f0 + ((0x6ee4e672 % (uint64_t)v1) << 3));
        if (v3 == NULL) {
            v2 = 0;
        } else {
            while (v3->f0x0_32 != 0x6ee4e672) {
                v3 = (struct s_141dcf580_32 *)v3->f0x10_64;
                if (v3 == NULL) {
                    v2 = 0;
                    goto L_b10;
                }
            }
            v2 = v3->f0x8_64;
        }
    }
L_b10:
    v4 = *(ptr_u *)&g_14a9e90e0;
    *(uint64_u *)&g_14a9e88e8 = v2;
    v5 = v4->f0xc_32;
    if (v5 == 0) {
        v6 = 0;
    } else {
        v7 = (void *)v4->f0x28_64;
        v8 = v4->f0x30_32;
        v6 = 0;
        for (;;) {
            if ((~*(uint32_u *)(v7 + ((uint64_t)((uint32_t)v6 & 0x1ffff) << 2)) & v8) == 0) break;
            v9 = (uint32_t)v6 + 1;
            if (v5 == v9) {
                return;
            }
            v6 = v9;
        }
    }
    if ((uint32_t)v6 == v5) {
        return;
    }
    v10 = (void *)v4->f0x0_64;
    v11 = v4->f0x8_32;
    do {
        v12 = v10 + v11 * (uint32_t)v6;
        *(uint32_u *)(v12 + 432) = (uint32_t)sub_143768640(v12);
        v13 = v6 + 1;
        v14 = v5 > v13 ? v5 : v13;
        v15 = v14 - 1;
        for (;;) {
            if (v15 == (uint32_t)v6) {
                v6 = v14;
                break;
            }
            v16 = (uint32_t)v6 + 1;
            if ((~*(uint32_u *)(v4->f0x28_64 + ((uint64_t)(v16 & 0x1ffff) << 2)) & v4->f0x30_32) == 0) {
                v6 = v16;
                break;
            }
            v6 = v16;
        }
    } while ((uint32_t)v6 != v5);
    return;
}
