#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14512ad40.h"
#include "americas/src/sub_story/game/peds/peds_140a02000.h"
#include "americas/src/sub_story/game/peds/peds_143e22260.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_1457a21c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cd120.h"

void sub_14512ad40(struct s_14512ad40_0 *a1)
{
    uint64_t v1, v2, v3, v5, v6;
    struct class_14655b820 *v4;

    if (__builtin_expect(!!(a1->f0x30_16 == 0), 1)) {
        if (__builtin_expect(!!(a1->f0x32_16 != 0), 0)) {
            v1 = a1->f0x28_64;
            if (v1 != 0) {
                sub_144d9c130(v1); return;
            }
        }
        return;
    }
    v2 = 8;
    v3 = 0;
    for (;;) {
        v4 = *(ptr_u *)(a1->f0x28_64 + v2);
        if (v4 != NULL) {
            v5 = (uint64_t)v4->vt->vf0_deleting_dtor;
            if (v5 != (uint64_t)sub_1457cd120) {
                if (v5 == (uint64_t)class_14655b820__deleting_dtor) {
                    v4->vt = (void *)&g_14655b820;
                    if (v4->f0x1a_16 != 0) {
                        v6 = v4->f0x10_64;
                        if (v6 != 0) {
                            sub_144d9c130(v6);
                        }
                    }
                } else if (v5 != (uint64_t)sub_1457cd120) {
                    ((fn_t)v5)(v4, 1);
                    goto L_b8;
                }
            }
            sub_144d9c130(v4);
        L_b8:;
        }
        v3 = v3 + 1;
        v2 = v2 + 16;
        if (v3 >= a1->f0x30_16) break;
    }
    if (__builtin_expect(!!(a1->f0x32_16 != 0), 0)) {
        v1 = a1->f0x28_64;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}
