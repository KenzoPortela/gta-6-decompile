#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca72c0.h"
#include "americas/src/sub_story/game/peds/peds_141705790.h"
#include "americas/src/sub_story/game/streaming/streaming_1417057f0.h"
#include "americas/src/sub_story/game/control/control_14237c680.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461cd6d0 *sub_145ca72c0(void)
{
    struct class_1461cd6d0 *v1;

    v1 = (struct class_1461cd6d0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_1461c9e10 *)((struct class_1461c9e10 *)v1))->ctor();
        v1->vt = ((struct class_1461cd6d0_vtbl *)((void *)&g_1461cd6d0));
        *(uint128_u *)(((char *)((void *)v1)) + 16) = 0;
    }
    return v1;
}
