#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_144d3e630.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/game/control/control_140d04ce0.h"
#include "americas/src/sub_story/game/network/network_141224430.h"
#include "americas/src/sub_story/game/network/network_141645070.h"

void sub_144d3e630(struct s_144d3e630_0 *a1, void *a2, uint64_t a3, struct s_144d3e630_3 *a4)
{
    struct class_1467499f0 *v1;

    v1 = (struct class_1467499f0 *)sub_140d04ce0(a1->f0x80_32, ((void *)(*(uint64_u *)(a1->f0x98_64 + 72))));
    if (v1 != NULL) {
        ((struct class_146732690 *)((struct class_146732690 *)v1))->ctor_2(a1);
        v1->vt = ((struct class_1467499f0_vtbl *)((void *)&g_1467499f0));
        v1->f0x48_64 = a3;
        v1->f0x50_64 = (uint64_t)a4;
        a4->f0x8_32 = (a4->f0x8_32 + 1) & 0x8fffffff;
    }
    *(ptr_u *)a2 = v1;
    return;
}
