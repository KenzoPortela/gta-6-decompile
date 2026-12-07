#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140f60150.h"

void sub_140f60150(void *a1, uint32_t a2, uint32_t a3)
{
    *(uint32_u *)a1 = a2 != 0 ? a2 : a3;
    return;
}
