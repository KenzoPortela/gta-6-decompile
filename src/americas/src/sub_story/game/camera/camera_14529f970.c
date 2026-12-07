#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14529f970.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/peds/peds_14044bd70.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/camera/camera_14529fa30.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"

void sub_14529f970(struct s_14529f970_0 *a1, struct s_14529f970_1 *a2)
{
    int32_t v1;
    void *v2, *v5;
    uint64_t v3, v4;
    struct s_1452dfd90_0 *v6;

    v1 = a1->f0x50_32;
    if (v1 >= 1) {
        v2 = (void *)a1 + 32;
        v3 = 0;
        for (;;) {
            v4 = v3 << 3;
            if (*(uint64_u *)((void *)a1 + v4 + 32) == (uint64_t)a2) break;
            v3 = v3 + 1;
            if ((uint64_t)v1 == v3) goto L_b10;
        }
        if (a2 != NULL) {
            v5 = v2 + v4;
            sub_140004b40(&g_14abbf350);
            v6 = *(ptr_u *)v5;
            if (v6 != NULL) {
                sub_1452dfd90(v6, v5);
            }
            *(uint64_u *)v5 = 0;
            sub_144d9dab0(&g_14abbf350);
        }
        sub_14529fa30(a1);
    }
L_b10:
    if (a2 == NULL) {
        return;
    }
    if (a1->f0xc0_64 == (uint64_t)a2) {
        a1->f0xc0_64 = 0;
    }
    a1->f0xc9_8 = a1->f0xc9_8 | 0x20;
    sub_140482220(a1, a2);
    a2->f0xc4_8 = a2->f0xc4_8 & 0xdf;
    sub_140482540(a2); return;
}
