#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14493fd50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14493fdd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14493fdf0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14493fe20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14493fe70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14493fec0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_14493fd50(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(492, 4);
    if (v1 != NULL) {
        sub_14493fd90(v1);
    }
    return v1;
}

void sub_14493fd80(uint64_t a1, void *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_14493fd90(a2); return;
}

void *sub_14493fd90(void *a1)
{
    sub_14493fdd0(a1);
    sub_14493fdf0(a1 + 8);
    sub_14493fe20(a1 + 28);
    sub_14493fe70(a1 + 140);
    sub_14493fec0(a1 + 480);
    return a1;
}
