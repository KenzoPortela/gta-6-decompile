#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1419e54d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/renderer/renderer_140116260.h"
#include "americas/src/sub_story/game/peds/peds_1401eb240.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/audio/audio_1412e00a0.h"
#include "americas/src/sub_story/game/network/network_1419e5590.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"

void sub_1419e54d0(struct s_1419e54d0_0 *a1, uint32_t a2, void *a3)
{
    struct s_1419e54d0_32 *v1;
    uint32_t v2, v8, v10, v11;
    void *v3;
    struct s_1419e54d0_33 *v4;
    uint64_t v5, v6, v9;
    struct s_1419e54d0_34 *v7;

    v1 = (struct s_1419e54d0_32 *)sub_1450e1520(a2);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x17c_32;
    if (v2 != 0) {
        v3 = (void *)v1->f0x180_64;
        v4 = *(ptr_u *)&g_14abbe2e8;
        v5 = (uint64_t)v2 << 3;
        v6 = 0;
        do {
            v7 = *(ptr_u *)(v3 + v6);
            v8 = v7->f0x18_32;
            if (v8 == 0x1ffff) {
                v9 = 0;
            } else {
                v10 = v8 & 0x1ffff;
                v11 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v10 << 2));
                if ((~v11 & v4->f0x30_32) != 0) {
                    v9 = 0;
                } else if ((v11 & 0x7fe0000) != (v8 & 0xfffe0000)) {
                    v9 = 0;
                } else {
                    v9 = v10 * v4->f0x8_32 + v4->f0x0_64;
                }
            }
            if (v9 == (uint64_t)a3) {
                sub_1419e5590(v7, 0);
                goto L_b12;
            }
            v6 = v6 + 8;
        } while (v5 != v6);
    }
L_b12:
    sub_14099bfc0(a1);
    a1->f0x18_32 = 0x1ffff;
    return;
}
