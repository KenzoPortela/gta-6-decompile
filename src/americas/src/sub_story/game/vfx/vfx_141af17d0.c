#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141af17d0.h"
#include "americas/src/sub_story/game/network/network_1400fa100.h"
#include "americas/src/sub_story/game/vfx/vfx_140293af0.h"

void sub_141af17d0(struct class_14646e660 *a1)
{
    struct class_1465f6d88 *v1;

    v1 = (struct class_1465f6d88 *)a1->f0x380_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if (__builtin_expect(!!(a1->f0x388_8 == 1), 0)) {
            v1->vt->vf0_deleting_dtor(v1, 1);
        }
        a1->f0x380_64 = 0;
        a1->f0x388_8 = 0;
    }
    return;
}
