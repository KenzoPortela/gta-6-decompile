#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445d1480.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/control/control_1402bc2a0.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"

void sub_1445d1480(struct s_1445d1480_0 *a1, uint8_t a2)
{
    struct s_1445d1480_33 *v1, *v3;
    bool v2, v4;
    uint64_t local_20;

    v1 = *(ptr_u *)(a1->f0xe0_64 + 208);
    v2 = v1 == NULL;
    if (v2) {
        if (a2 == 0) {
            return;
        }
    } else {
        sub_14503e5b0(v1);
        if (a2 == 0) {
            v1->f0xa0_8 = v1->f0xa0_8 & 0xfd;
            sub_14503e5c0(v1); return;
        }
    }
    sub_140d0b650(a1, &local_20);
    v3 = (struct s_1445d1480_33 *)local_20;
    v4 = v3 == NULL;
    if (!v4) {
        sub_14503e5b0(v3);
    }
    if (!v2) {
        sub_14503e5c0(v1);
    }
    if (!v4) {
        sub_14503e5c0(v3);
    }
    v3->f0xa0_8 = v3->f0xa0_8 | 2;
    v1 = v3;
    sub_14503e5c0(v1); return;
}
