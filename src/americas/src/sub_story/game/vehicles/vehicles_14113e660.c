#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113e660.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113d760.h"
#include "americas/src/sub_story/game/renderer/renderer_14117a410.h"
#include "americas/src/sub_story/game/audio/audio_143b88030.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_14113e660(struct class_14652dd80 *a1, uint32_t a2)
{
    uint32_t v1, v3, v6, v8;
    void *v2;
    uint64_t v4, v5;
    struct s_14113e660_33 *v7;

    sub_140004b40(&g_149298b38);
    if (a1->f0x1670_32 == a2) {
        sub_144d9dab0(&g_149298b38); return;
    }
    a1->f0x1670_32 = a2;
    v1 = *(uint32_u *)(sub_14117ae30(a2) + 4);
    if (a1->f0x154c_32 < v1) {
        if (a1->f0x1548_32 < v1) {
            v2 = (void *)sub_144d9c140(1, v1);
            v3 = a1->f0x154c_32;
            if (v3 != 0) {
                memcpy(v2, a1->f0x1550_64, v3);
            }
            v4 = a1->f0x1550_64;
            if (v4 != 0) {
                sub_144d9c130(v4);
            }
            a1->f0x1550_64 = (uint64_t)v2;
            a1->f0x1548_32 = v1;
            a1->f0x154c_32 = v1;
            goto L_b7;
        }
    }
    a1->f0x154c_32 = v1;
    if (v1 != 0) {
    L_b7:
        v5 = 0;
        do {
            *(uint8_t *)(a1->f0x1550_64 + v5) = 0;
            v5 = v5 + 1;
        } while (v5 < a1->f0x154c_32);
    }
    if (a1->f0x133c_32 == 0) {
        sub_144d9dab0(&g_149298b38); return;
    }
    v6 = 0;
    do {
        v7 = (struct s_14113e660_33 *)sub_143b8abd0(a1, v6);
        if (v7 != NULL) {
            v7->f0x98_32 = 0xffffffff;
        }
        v8 = v6 + 1;
        v6 = v8;
    } while (v6 < a1->f0x133c_32);
    sub_144d9dab0(&g_149298b38); return;
}
