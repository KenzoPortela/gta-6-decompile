#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14026af60.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/stats/stats_14026b040.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14536b340.h"

void sub_14026af60(struct s_14026af60_0 *a1, struct s_14026af60_1 *a2, void *a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1, v5;
    void *v2;
    struct s_14026af60_32 *v3;
    uint32_t v4;

    v1 = a5;
    v2 = (void *)a1 + 32;
    sub_140004b40(v2);
    a2->f0x0_32 = 4;
    a2->f0x4_64 = 0x3f40000000000000;
    a2->f0x10_64 = 0;
    a2->f0x18_8 = 0;
    v3 = (struct s_14026af60_32 *)sub_14536b340(a1->f0xc_32, a1->f0x10_64, a3);
    if (v3 == NULL) {
        sub_144d9dab0(v2); return;
    }
    v4 = v3->f0x8_32;
    if (((uint8_t)v4 & 2) == 0) {
        sub_144d9dab0(v2); return;
    }
    if (((uint8_t)v4 & 4) != 0) {
        if (a4 == 0) {
            sub_144d9dab0(v2); return;
        }
        if (((uint8_t)v4 & 8) == 0) {
            v5 = v4;
        } else {
            VCALL(a1, 6)(a1, a2, a3);
            v5 = v3->f0x8_32;
        }
        if ((v5 & 1) != 0) {
            sub_144d9dab0(v2); return;
        }
    } else {
        if (((uint8_t)v4 & 0x10) == 0) {
            if (v1 == 0) {
                sub_144d9dab0(v2); return;
            }
            a2->f0x0_64 = 0x3e80000000000001;
            sub_144d9dab0(v2); return;
        }
        VCALL(a1, 7)(a1, a2, a3);
    }
    sub_14026b040(a1, a3);
    sub_144d9dab0(v2); return;
}
