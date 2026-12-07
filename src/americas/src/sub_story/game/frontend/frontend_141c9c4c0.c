#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141c9c4c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/peds/peds_14130e080.h"
#include "americas/src/sub_story/game/control/control_1417f52d0.h"
#include "americas/src/sub_story/game/control/control_1417f52e0.h"
#include "americas/src/sub_story/game/control/control_1417f5300.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/text/text_141bee670.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"

void sub_141c9c4c0(struct s_141c9c4c0_0 *a1, void *a2, uint32_t a3, void *a4, uint64_t a5)
{
    uint32_t v1, v8, v9, v12;
    void *v2, *v5, *v6;
    uint8_t v3;
    struct s_141c9c4c0_35 *v4;
    struct s_141c9c4c0_36 *v7;
    struct s_141c9c4c0_32 *v10;
    struct s_141c9c4c0_34 *v11;
    uint8_t local_49;
    uint8_t local_48[24];

    v1 = a1->f0x20_64;
    if (((v1 <= a3) & a1->f0x8_8) != 1 && v1 >= a3) {
        if (v1 == a3) {
            sub_141bee670(a1, local_48, a3 + 1);
            if (*(uint8_t *)local_48 == 0) {
                *(uint8_t *)a2 = 0;
                return;
            }
        }
        v2 = (void *)a5;
        *(uint32_u *)local_48 = 0;
        *(uint64_u *)&local_48[8] = 0;
        sub_1417f5300(a1, &local_49, v2, a4, local_48);
        if (local_49 != 1) {
            v3 = 0;
        } else {
            v4 = *(ptr_u *)&local_48[16];
            v5 = (void *)a1->f0x18_64;
            if (v4 != NULL) {
                v4->f0x18_32 = v4->f0x18_32 + 1;
            }
            v6 = v5 + ((uint64_t)a3 << 3);
            v7 = *(ptr_u *)v6;
            if (v7 != NULL) {
                v8 = v7->f0x18_32;
                v7->f0x18_32 = v8 - 1;
                if (v8 == 1) {
                    sub_140d0a190(v7, __noarg);
                }
            }
            *(ptr_u *)v6 = v4;
            v3 = 1;
        }
        *(uint8_t *)a2 = v3;
        v9 = *(uint32_u *)local_48;
        if ((v9 & 0x1e) < 10) {
            return;
        }
        if ((v9 >> 9) & 1) {
            sub_141a1bbd0(local_48);
            return;
        }
        sub_145282af0(local_48);
        return;
    }
    v10 = (struct s_141c9c4c0_32 *)a1->f0x10_64;
    sub_1417f52e0(local_48, 1125, *(uint64_u *)(v10->f0x10_64 + 536));
    sub_1417f52d0(v10, local_48);
    v11 = *(ptr_u *)&local_48[8];
    v12 = v11->f0x18_32;
    v11->f0x18_32 = v12 - 1;
    if (v12 == 1) {
        sub_140d0a190(v11, __noarg);
    }
    *(uint8_t *)a2 = 0;
    return;
}
