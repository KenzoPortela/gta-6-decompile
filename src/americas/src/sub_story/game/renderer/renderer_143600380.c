#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143600380.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118050.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3aeb0.h"

void sub_143600380(uint32_t a1, void *a2)
{
    struct s_143600380_32 *v1;

    v1 = (struct s_143600380_32 *)sub_144f3aeb0(a1);
    if (v1 != NULL) {
        *(uint64_u *)a2 = v1->f0x90_64;
    }
    return;
}
