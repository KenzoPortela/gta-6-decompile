#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145d652e0.h"
#include "americas/src/sub_story/game/streaming/streaming_143604540.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14647a470 *sub_145d652e0(void)
{
    struct class_14647a470 *v1;

    v1 = (struct class_14647a470 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14647a470;
        *(uint128_u *)((void *)v1 + 8) = 0;
    }
    return v1;
}
