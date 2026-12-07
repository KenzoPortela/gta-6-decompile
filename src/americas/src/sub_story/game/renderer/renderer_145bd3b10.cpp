#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145bd3b10.h"
#include "americas/src/sub_story/game/renderer/renderer_141dcefd0.h"
#include "americas/src/sub_story/game/animation/animation_142baedf0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_145963400.h"
#include "americas/src/sub_story/game/renderer/renderer_145b27f90.h"

int8_t sub_145bd3b10(void)
{
    sub_145bd3b30(2);
    return 1;
}

void sub_145bd3b30(uint32_t a1)
{
    struct class_14633ced0 *v1;

    if (a1 == 32) {
        sub_141dcefd0();
        sub_1459634c0(16); return;
    }
    if (a1 != 2) {
        return;
    }
    if (*(uint64_u *)&g_148004788 == 0) {
        v1 = (struct class_14633ced0 *)sub_144f97130(64);
        if (v1 != NULL) {
            *(v256_u *)&v1->f0x20_64 = v256(0, 0, 0, 0);
            *(v256_u *)v1 = v256(0, 0, 0, 0);
            ((struct class_14633cee0 *)((struct class_14633cee0 *)v1))->ctor();
            v1->vt = ((struct class_14633ced0_vtbl *)((void *)&g_14633ced0));
            v1->f0x20_64 = 0;
            v1->f0x28_32 = 0;
            v1->f0x30_64 = 0;
            v1->f0x38_32 = 0;
        }
        *(ptr_u *)&g_148004788 = v1;
    }
    return;
}
