#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1431c3fb0.h"
#include "americas/src/sub_story/game/scene/scene_1431c2b00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1431c2cd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_1458a3770.h"

struct class_1463d3790 *sub_1431c3fb0(void)
{
    struct class_1463d3790 *v1;

    v1 = (struct class_1463d3790 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(384, 8);
    if (v1 != NULL) {
        sub_1431c4000(v1);
    }
    return v1;
}

void sub_1431c3fe0(uint64_t a1, struct class_1463d3790 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1431c4000(a2); return;
}

uint64_t sub_1431c3ff0(uint64_t a1, struct class_1463d3790 *a2)
{
    return sub_1431c2cd0(a2);
}

struct class_1463d3790 *sub_1431c4000(struct class_1463d3790 *a1)
{
    ((struct class_1463d3790 *)(a1))->ctor();
    ((struct class_1463d3790 *)((struct class_1463d3790 *)((uint64_t)a1 + 64)))->ctor();
    ((struct class_1463d3790 *)((struct class_1463d3790 *)((uint64_t)a1 + 128)))->ctor();
    ((struct class_1463d3790 *)((struct class_1463d3790 *)((uint64_t)a1 + 192)))->ctor();
    ((struct class_1463d3790 *)((struct class_1463d3790 *)((uint64_t)a1 + 256)))->ctor();
    ((struct class_1463d3790 *)((struct class_1463d3790 *)((uint64_t)a1 + 320)))->ctor();
    return a1;
}
