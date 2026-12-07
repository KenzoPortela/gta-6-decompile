#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145da84b0.h"
#include "americas/src/sub_story/game/frontend/frontend_143b9b190.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146534970 *sub_145da84b0(void)
{
    struct class_146534970 *v1;

    v1 = (struct class_146534970 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->f0x48_64 = 0;
        *(v256_u *)((void *)v1 + 40) = v256(0, 0, 0, 0);
        v1->vt = (void *)&g_146534970;
    }
    return v1;
}
