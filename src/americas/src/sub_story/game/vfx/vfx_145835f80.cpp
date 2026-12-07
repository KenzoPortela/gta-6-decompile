#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145835f80.h"
#include "americas/src/sub_story/game/vfx/vfx_141af1590.h"
#include "americas/src/sub_story/game/streaming/streaming_142ad56b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_14579e940.h"

struct class_14632df10 *sub_145835f80(void)
{
    struct class_14632df10 *v1;

    v1 = (struct class_14632df10 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        ((struct class_1463258e0 *)((struct class_1463258e0 *)v1))->ctor();
        v1->vt = ((struct class_14632df10_vtbl *)((void *)&g_14632df10));
        v1->f0x28_32 = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 48) = 0;
    }
    return v1;
}
