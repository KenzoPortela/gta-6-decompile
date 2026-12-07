#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141d65210.h"
#include "americas/src/sub_story/game/network/network_14025e3c0.h"
#include "americas/src/sub_story/game/camera/camera_145159860.h"
#include "americas/src/sub_story/game/camera/camera_14515ba70.h"

void sub_141d65210(struct s_141d65210_0 *a1, struct class_1466321a0 *a2)
{
    struct s_141d65210_32 *v1;
    struct class_1466321a0 *v2;

    v1 = (struct s_141d65210_32 *)sub_14515ba70(a1, 1024);
    VCALL(&a2->f0x10_64, 1)((void *)a2 + 16);
    v2 = (struct class_1466321a0 *)v1->f0x90_64;
    if (v2 != NULL) {
        VCALL(&v2->f0x10_64, 2)((void *)v2 + 16);
    }
    v1->f0x90_64 = (uint64_t)a2;
    if (a1->f0x38_64 == 0) {
        sub_1451598a0(a1); return;
    }
    return;
}
