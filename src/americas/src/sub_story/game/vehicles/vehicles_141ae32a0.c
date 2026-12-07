#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ae32a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b59e40.h"

uint64_t sub_141ae32a0(struct s_141ae32a0_0 *a1)
{
    struct s_141ae32a0_32 *v1;

    v1 = (struct s_141ae32a0_32 *)a1->f0x0_64;
    if (v1 == NULL || v1->f0x8_64 == 0) {
        return 0;
    }
    return sub_140b5a5d0(a1, 0);
}
