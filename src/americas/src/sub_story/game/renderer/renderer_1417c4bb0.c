#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1417c4bb0.h"
#include "americas/src/sub_story/game/camera/camera_1452a2660.h"

void sub_1417c4bb0(uint64_t a1, void *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1417c4bc0(a2); return;
}

void *sub_1417c4bc0(void *a1)
{
    *(uint64_u *)a1 = 0;
    sub_1452a2660(a1 + 8);
    return a1;
}
