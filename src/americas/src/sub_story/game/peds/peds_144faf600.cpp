#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144faf600.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/system/system_1406b9aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e9390.h"
#include "americas/src/sub_story/game/renderer/InstanceCount.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"

void sub_144faf600(struct s_144faf600_0 *a1)
{
    struct s_144faf600_32 *v1;
    uint64_t v2;

    if (a1 == NULL) {
        return;
    }
    if ((a1->f0x10_8 & 4) != 0) {
        sub_144faf650(a1); return;
    }
    v1 = (struct s_144faf600_32 *)a1->f0x30_64;
    if (v1 == NULL) {
        sub_144faf650(a1); return;
    }
    for (;;) {
        v2 = v1->f0x0_64;
        if (((uint32_t)v2 & 7) == 2) {
            if (v1->f0x11_8 == 255) break;
            sub_142478080(a1); return;
        }
        v1 = (struct s_144faf600_32 *)(v2 & 0xfffffffffffffff8);
        if (v1 == NULL) break;
    }
    sub_144faf650(a1); return;
}

void sub_144faf650(struct s_144faf650_0 *a1)
{
    uint64_t v1;

    v1 = *(uint64_u *)a1->f0x0_64;
    if (v1 != (uint64_t)class_1461e0360__deleting_dtor) {
        ((fn_t)v1)(a1, 1); return;
    }
    ((struct class_1461e0350 *)((struct class_1461e0350 *)a1))->dtor((uint64_t)(class_1461e0360__deleting_dtor));
    ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 64); return;
}
