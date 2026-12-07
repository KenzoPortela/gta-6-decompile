#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1400e9fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/physics/physics_14017dc60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1400e9fd0(struct s_1400e9fd0_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v5, v6, v9, v11, v12;
    void *v3, *v4, *v8, *v10;
    struct s_14017dc60_0 *v7;

    if (a1->f0xea_8 != 1) {
        return;
    }
    v1 = a1->f0xd0_32;
    if (v1 != 12) {
        if (v1 > 11) {
            v2 = a1->f0xd8_64;
            if (v2 == 0) {
                return;
            }
            sub_144d9c130(v2); return;
        }
        switch ((uint64_t)v1) {
        case 0: case 1: case 2: case 4: case 6: case 7: case 8: case 9: case 10: case 11:
            goto L_b3;
        case 3:
            v3 = (void *)a1->f0xc0_64;
            if (v3 == NULL) {
                v2 = a1->f0xd8_64;
                if (v2 == 0) {
                    return;
                }
                sub_144d9c130(v2); return;
            }
            v4 = v3 - 16;
            v5 = *(uint64_u *)v4;
            if (v5 != 0) {
                v6 = v5 * 368;
                do {
                    v7 = *(ptr_u *)(v3 + v6 - 48);
                    if (v7 != NULL) {
                        sub_14017dc60(v7, 1);
                    }
                    v6 = v6 - 368;
                } while (v6 != 0);
            }
            break;
        case 5:
            v8 = (void *)a1->f0xc0_64;
            if (v8 == NULL) {
                v2 = a1->f0xd8_64;
                if (v2 == 0) {
                    return;
                }
                sub_144d9c130(v2); return;
            }
            v4 = v8 - 16;
            v9 = *(uint64_u *)v4;
            if (v9 != 0) {
                v10 = v8 - 240;
                v11 = v9 * 240;
                do {
                    sub_1400e9fd0(v10 + v11);
                    v11 = v11 - 240;
                } while (v11 != 0);
            }
            break;
        default:
            __unreachable();
        }
        sub_140108890(v4);
        v2 = a1->f0xd8_64;
        if (v2 == 0) {
            return;
        }
        sub_144d9c130(v2); return;
    }
L_b3:
    v12 = a1->f0xc0_64;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    v2 = a1->f0xd8_64;
    if (v2 != 0) {
        sub_144d9c130(v2); return;
    }
    return;
}
