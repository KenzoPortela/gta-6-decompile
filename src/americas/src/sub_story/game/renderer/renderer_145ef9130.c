#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ef9130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf2b50.h"

void sub_145ef9130(uint64_t a1, struct class_14652cce0 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_14652cce0;
        *(uint64_u *)((void *)a2 + 8) = 0x434800003f000000;
        *(uint64_u *)((void *)a2 + 16) = 0x4316000043480000;
        a2->f0x18_32 = 0;
    }
    return;
}
