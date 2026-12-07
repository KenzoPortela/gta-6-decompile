#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142329370.h"
#include "americas/src/sub_story/game/streaming/streaming_14230bae0.h"
#include "americas/src/sub_story/game/control/control_1423295d0.h"

int8_t class_1461ba660__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_1423295d0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_14230bae0(v1);
    }
    return 1;
}
