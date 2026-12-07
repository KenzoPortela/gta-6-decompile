#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14130e080.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/control/control_1417f52d0.h"
#include "americas/src/sub_story/game/control/control_1417f52e0.h"
#include "americas/src/sub_story/game/control/control_1417f5300.h"
#include "americas/src/sub_story/game/scene/scene_141848be0.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"

void sub_14130e080(struct s_14130e080_0 *a1, void *a2, uint32_t a3, void *a4, uint64_t a5)
{
    uint32_t v1, v5, v8;
    void *v2;
    uint8_t v3;
    uint64_t v4;
    struct s_14130e080_32 *v6;
    struct s_14130e080_34 *v7;
    uint8_t local_49;
    uint8_t local_48[24];

    v1 = a1->f0x20_64;
    if (((v1 <= a3) & a1->f0x8_8) != 1 && v1 >= a3) {
        if (v1 == a3) {
            sub_141848be0(a1, local_48, a3 + 1);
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
            v4 = a3;
            *(uint64_u *)(a1->f0x18_64 + (v4 << 3)) = *(uint64_u *)&local_48[16];
            v3 = 1;
        }
        *(uint8_t *)a2 = v3;
        v5 = *(uint32_u *)local_48;
        if ((v5 & 0x1e) < 10) {
            return;
        }
        if ((v5 >> 9) & 1) {
            sub_141a1bbd0(local_48);
            return;
        }
        sub_145282af0(local_48);
        return;
    }
    v6 = (struct s_14130e080_32 *)a1->f0x10_64;
    sub_1417f52e0(local_48, 1125, *(uint64_u *)(v6->f0x10_64 + 536));
    sub_1417f52d0(v6, local_48);
    v7 = *(ptr_u *)&local_48[8];
    v8 = v7->f0x18_32;
    v7->f0x18_32 = v8 - 1;
    if (v8 == 1) {
        sub_140d0a190(v7, __noarg);
    }
    *(uint8_t *)a2 = 0;
    return;
}
