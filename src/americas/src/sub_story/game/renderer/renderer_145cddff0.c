#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145cddff0.h"
#include "americas/src/sub_story/game/frontend/frontend_142a45b30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14631a7b0 *sub_145cddff0(void)
{
    struct class_14631a7b0 *v1;

    v1 = (struct class_14631a7b0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14631a7b0;
        v1->f0x8_64 = (uint64_t)&g_14631a7d0;
        *(v256_u *)((void *)v1 + 16) = v256(0, 0, 0, 0);
    }
    return v1;
}
